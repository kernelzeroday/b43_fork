/// Board-level MAC (BMAC) — hardware abstraction layer
///
/// 1:1 translation from wl.ko disassembly. This is the layer between
/// the MAC/MLME code and the actual hardware registers.
///
/// Key functions:
///   wlc_bmac_attach     @ 0x0806984f (4,626 bytes) — hardware probe & init
///   wlc_bmac_init       @ 0x0806828a (5,071 bytes) — hardware bringup
///   wlc_bmac_corereset  @ 0x08065e12 (553 bytes)   — D11 core reset
///   wlc_bmac_phy_reset  @ 0x080659ae (1,124 bytes)  — PHY reset sequence
///   wlc_bmac_set_chanspec @ 0x08067918 (984 bytes)  — channel change
///   wlc_bmac_hw_up      @ 0x08065656 (794 bytes)   — power up sequence
///   wlc_bmac_recv       @ 0x08067d4b (434 bytes)   — RX processing
///   wlc_bmac_txstatus   @ 0x08064143 (1,003 bytes) — TX completion

use crate::bus::BusOps;
use crate::d11::D11Core;
use crate::d11::regs;
use crate::dma::{DmaRing, RxFrame, process_rx_frames};
use crate::fw::FirmwareSet;
use crate::mac::rx::D11RxHeader;
use crate::phy::acphy::AcPhyInfo;
use crate::phy::types::ChanSpec;
use crate::si;
use crate::srom::SpromData;

/// Maximum number of DMA channels iterated during recv/corereset.
/// The BCM4360 uses up to 6 DMA channels (TX FIFOs 0-5), but recv
/// typically iterates channels 0..NFIFO.
pub const NFIFO: usize = 6;

/// Default RX ring size (per channel)
pub const RX_RING_SIZE: usize = 64;

/// AMT (Address Match Table) entry count for core_rev >= 0x27
pub const AMT_COUNT_GE27: u8 = 64;

/// Supported chip IDs for wlc_chipmatch — from 0x08069ce8
const SUPPORTED_CHIPS: &[u32] = &[
    0x4313, 0x4331, 0x4360, 0x4352, 0xAA06, 0x43A0,
    0x43B1, 0x4350, 0x43A1, 0x43A2, 0x43BC,
];

/// PHY type constants from wlc_bmac_attach PHY version read
pub const PHY_TYPE_AC: u8 = 11;
pub const PHY_TYPE_N: u8 = 4;
pub const PHY_TYPE_HT: u8 = 7;
pub const PHY_TYPE_LCN: u8 = 8;
pub const PHY_TYPE_LCN40: u8 = 10;

/// PHY version register (read via phy_reg_read(0x0000))
pub const PHY_REG_VERSION: u16 = 0x0000;
/// Bits [3:0] of PHY version register = phy_rev
/// Bits [7:4] = phy_minor_rev
/// Bits [11:8] = phy_type
/// Bits [15:12] = 0 (reserved)

/// BTC (Bluetooth Coexistence) wire modes
pub const BTC_WIRE_NONE: u8 = 0;
pub const BTC_WIRE_2: u8 = 2;
pub const BTC_WIRE_3: u8 = 3;
pub const BTC_WIRE_4: u8 = 4;

/// DMA FIFO register base addresses (0x200 + fifo * 0x40)
pub const DMA_FIFO_BASE: u32 = 0x0200;
pub const DMA_FIFO_STRIDE: u32 = 0x40;

/// Number of DMA FIFOs attached during wlc_bmac_attach
pub const DMA_ATTACH_NFIFO: usize = 4;

/// Chip access validation pattern — from wlc_bmac_validate_chip_access
pub const CHIP_ACCESS_PATTERN: u32 = 0xAA55_55AA;
pub const CHIP_ACCESS_REG: u32 = 0x0120; // objdata register used for validation

/// AMT register offsets (for core_rev >= 0x27)
/// Each AMT entry has: info (16-bit), addr_lo (32-bit), addr_hi (16-bit)
pub const D11_AMT_INFO_BASE: u32 = 0x01A0;
pub const D11_AMT_INFO_BLK: u32 = 0x01A2;
pub const D11_AMT_VAL_A1: u32 = 0x01A4;
pub const D11_AMT_VAL_A2: u32 = 0x01A8;

/// TX Status register offsets (for core_rev >= 0x27)
/// Read from IHR space for TX completion processing.
pub const D11_TXS_STATUS: u32 = 0x0170;
pub const D11_TXS_STATUS2: u32 = 0x0174;
pub const D11_TXS_STATUS3: u32 = 0x0178;
pub const D11_TXS_STATUS4: u32 = 0x017C;

/// Interrupt status/mask register offsets
pub const D11_MACINTSTATUS: u32 = 0x0128;
pub const D11_MACINTMASK: u32 = 0x012C;

/// MAC Interrupt status bits — from wlc_bmac_isr / wlc_dpc
///
/// These are the MI_* constants from the wl.ko driver, derived from
/// disassembly of the interrupt handler at wlc_isr (0x0804E900)
/// and the DPC at wlc_dpc (0x0804EC70).
pub const MI_MACSSPNDD: u32 = 0x0000_0001; // MAC suspended
pub const MI_BCNTPL: u32 = 0x0000_0002;    // Beacon template
pub const MI_TBTT: u32 = 0x0000_0004;      // Target Beacon Transmission Time
pub const MI_BCNSUCCESS: u32 = 0x0000_0008; // Beacon transmitted successfully
pub const MI_BCNCNCL: u32 = 0x0000_0010;   // Beacon cancelled
pub const MI_ATIMWINEND: u32 = 0x0000_0020; // ATIM window end
pub const MI_PMQ: u32 = 0x0000_0040;       // Power Management Queue
pub const MI_NSPECGEN_0: u32 = 0x0000_0080; // Non-specific general 0
pub const MI_NSPECGEN_1: u32 = 0x0000_0100; // Non-specific general 1
pub const MI_MACTXERR: u32 = 0x0000_0200;  // MAC TX error
pub const MI_NSPECGEN_3: u32 = 0x0000_0400; // PHY TX error
pub const MI_PHYTXERR: u32 = 0x0000_0800;  // PHY TX error (alternate)
pub const MI_PME: u32 = 0x0000_1000;       // Power management event
pub const MI_GP0: u32 = 0x0000_2000;       // General purpose 0
pub const MI_GP1: u32 = 0x0000_4000;       // General purpose 1
pub const MI_DMAINT: u32 = 0x0000_8000;    // DMA interrupt
pub const MI_TXSTOP: u32 = 0x0001_0000;    // TX DMA stop
pub const MI_CCA: u32 = 0x0002_0000;       // CCA measurement complete
pub const MI_BG_NOISE: u32 = 0x0004_0000;  // Background noise measurement
pub const MI_DTIM_TBTT: u32 = 0x0008_0000; // DTIM TBTT
pub const MI_PRQ: u32 = 0x0010_0000;       // Probe request queue
pub const MI_PWRUP: u32 = 0x0020_0000;     // Power up
pub const MI_BT_RFACT_STUCK: u32 = 0x0800_0000; // BT RF stuck
pub const MI_BT_PRED_REQ: u32 = 0x1000_0000;    // BT prediction request
pub const MI_TFS: u32 = 0x0100_0000;       // TX Frame Status
pub const MI_RFDISABLE: u32 = 0x1000_0000; // RF disable

/// Default interrupt mask — bits the driver enables during normal operation.
///
/// From wlc_bmac_init step 16 (intrs_restore): the mask is built up
/// during wlc_attach based on features enabled.
pub const MI_DEF_MASK: u32 = MI_TBTT
    | MI_TXSTOP
    | MI_DMAINT
    | MI_TFS
    | MI_BG_NOISE
    | MI_ATIMWINEND
    | MI_PMQ
    | MI_BCNTPL
    | MI_PME
    | MI_MACTXERR
    | MI_PHYTXERR;

/// Interrupt processing result — returned by the ISR to tell the
/// caller what deferred work needs to happen.
#[derive(Clone, Copy, Debug, Default)]
pub struct IntStatus {
    pub raw: u32,
    pub needs_tx_status: bool,
    pub needs_rx: bool,
    pub needs_beacon_update: bool,
    pub needs_noise_sample: bool,
    pub tbtt: bool,
    pub mac_suspended: bool,
    pub tx_error: bool,
}

/// DPC (Deferred Procedure Call) result — what was processed.
#[derive(Clone, Copy, Debug, Default)]
pub struct DpcResult {
    pub tx_status_count: u32,
    pub beacon_update_needed: bool,
    pub noise_sample_ready: bool,
    pub tbtt_count: u32,
    pub tx_error_count: u32,
}

/// GPIO control registers
pub const D11_PSM_GPIO_CTL: u32 = 0x01A0;
pub const D11_PSM_GPIO_OUT: u32 = 0x01A4;
pub const D11_PSM_GPIO_OE: u32 = 0x01A8;

/// MHF (MAC Hardware Flags) SHM offsets
pub const SHM_MHF1: u16 = 0x0062;
pub const SHM_MHF2: u16 = 0x0064;
pub const SHM_MHF3: u16 = 0x0066;
pub const SHM_MHF4: u16 = 0x0068;
pub const SHM_MHF5: u16 = 0x006A;

/// MHF SHM offsets as an array for indexed access
const MHF_OFFSETS: [u16; 5] = [SHM_MHF1, SHM_MHF2, SHM_MHF3, SHM_MHF4, SHM_MHF5];

/// maccontrol value for init: IHR_EN | WAKE | DISCARD_PMQ
pub const MCTL_INIT_VAL: u32 = 0x0400_0404;

/// Template RAM base and size for BCM4360 (core_rev 42)
pub const TEMPLATE_RAM_BASE: u32 = 0x0000;
pub const TEMPLATE_RAM_SIZE_REV42: u32 = 0x8000;

pub struct BmacInfo {
    pub chip_id: u32,
    pub chip_rev: u32,
    pub core_rev: u8,
    pub mac_addr: [u8; 6],
    pub band_type: BandType,
    pub up: bool,
    pub maccontrol: u32,
    pub phy_pll_on: bool,
    pub phy_reset_pending: bool,
    pub phy_present: bool,
    pub mac_suspended: bool,
    pub intrs_saved: u32,
    pub btc_mode: u32,
    pub amt_count: u8,
    pub chanspec: u16,
    // Fields populated by attach_hw
    pub phy_type: u8,
    pub phy_rev: u8,
    pub nbands: u8,
    pub board_rev: u16,
    pub board_flags: u32,
    pub board_flags2: u32,
    pub board_flags3: u32,
    pub srom_rev: u8,
    pub antswitch: u8,
    pub btc_wire: u8,
    pub hw_attached: bool,
    pub dma_fifo_count: u8,
    pub machwcap: u32,
    pub device_id: u16,
    pub vendor_id: u16,
}

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum BandType {
    Band2G,
    Band5G,
    Auto,
}

pub const BCMA_IOCTL: u32 = 0x0408;
pub const BCMA_RESET_CTL: u32 = 0x0800;

pub const BCMA_IOCTL_CLK: u32 = 0x0001;
pub const BCMA_IOCTL_FGC: u32 = 0x0002;
pub const BCMA_RESET_CTL_RESET: u32 = 0x0001;

pub const BCMA_IOCTL_PHYPLL_REQ: u32 = 0x0004;
pub const BCMA_IOSTATUS: u32 = 0x0500;
pub const BCMA_IOSTATUS_PHYPLL_LOCKED: u32 = 0x0004;
pub const BCMA_CORE_FLAGS: u32 = 0x0408;

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum PhyType {
    Ofdm,
    Cck,
    Ht,
    Vht,
    Unknown(u8),
}

impl PhyType {
    pub fn from_rx_status(phy_rxstat0: u16) -> Self {
        match (phy_rxstat0 >> 11) & 0x7 {
            0 => PhyType::Ofdm,
            1 => PhyType::Cck,
            2 => PhyType::Ht,
            3 => PhyType::Vht,
            other => PhyType::Unknown(other as u8),
        }
    }
}

#[derive(Clone, Debug)]
pub struct BmacRxPacket {
    pub buf_addr: u64,
    pub len: u16,
    pub rssi: i8,
    pub phy_type: PhyType,
    pub chanspec: u16,
    pub tsf_low: u32,
    pub tsf_high: u32,
}

impl BmacInfo {
    pub fn attach(chip_id: u32, chip_rev: u32, core_rev: u8) -> Self {
        let amt_count = if core_rev >= 0x27 {
            AMT_COUNT_GE27
        } else {
            0
        };
        Self {
            chip_id,
            chip_rev,
            core_rev,
            mac_addr: [0; 6],
            band_type: BandType::Auto,
            up: false,
            maccontrol: 0,
            phy_pll_on: false,
            phy_reset_pending: false,
            phy_present: true,
            mac_suspended: true,
            intrs_saved: 0,
            btc_mode: 0,
            amt_count,
            chanspec: 0,
            phy_type: 0,
            phy_rev: 0,
            nbands: 0,
            board_rev: 0,
            board_flags: 0,
            board_flags2: 0,
            board_flags3: 0,
            srom_rev: 0,
            antswitch: 0,
            btc_wire: BTC_WIRE_NONE,
            hw_attached: false,
            dma_fifo_count: 0,
            machwcap: 0,
            device_id: 0,
            vendor_id: 0,
        }
    }

    /// Check if a chip ID is supported — wlc_chipmatch @ 0x08069ce8
    pub fn chip_match(chip_id: u32) -> bool {
        SUPPORTED_CHIPS.contains(&chip_id)
    }

    /// Validate chip access — wlc_bmac_validate_chip_access @ 0x08069754
    ///
    /// Writes a test pattern to D11 ObjData and reads it back.
    /// This confirms the PCIe bus and D11 core are responsive.
    pub fn validate_chip_access<B: BusOps>(d11: &D11Core<B>) -> bool {
        d11.bus.write32(regs::D11_OBJADDR, 0);
        d11.bus.write32(regs::D11_OBJDATA, CHIP_ACCESS_PATTERN);
        let readback = d11.bus.read32(regs::D11_OBJDATA);
        if readback != CHIP_ACCESS_PATTERN {
            return false;
        }
        d11.bus.write32(regs::D11_OBJDATA, !CHIP_ACCESS_PATTERN);
        let readback2 = d11.bus.read32(regs::D11_OBJDATA);
        if readback2 != !CHIP_ACCESS_PATTERN {
            return false;
        }
        d11.bus.write32(regs::D11_OBJDATA, 0);
        true
    }

    /// Full hardware attach sequence — wlc_bmac_attach @ 0x0806984f
    ///
    /// This performs hardware discovery and initialization:
    ///   1. Chip match validation
    ///   2. D11 core reset
    ///   3. Validate chip access (bus probe)
    ///   4. Read SROM fields (boardrev, boardflags, etc.)
    ///   5. Determine number of bands from chip ID
    ///   6. PHY version detection
    ///   7. DMA FIFO attach
    ///   8. BTC (Bluetooth Coex) wire setup
    ///   9. MAC address read
    ///  10. Core disable + xtal off
    pub fn attach_hw<B: BusOps>(
        &mut self,
        d11: &D11Core<B>,
        sprom: &SpromData,
    ) -> Result<(), BmacAttachError> {
        // Step 1: Chip match
        if !Self::chip_match(self.chip_id) {
            return Err(BmacAttachError::UnsupportedChip(self.chip_id));
        }

        // Step 2: Core reset to bring D11 into known state
        self.corereset(d11);

        // Step 3: Validate chip access
        if !Self::validate_chip_access(d11) {
            return Err(BmacAttachError::ChipAccessFailed);
        }

        // Step 4: Read SROM fields
        self.srom_rev = sprom.rev;
        self.board_rev = sprom.board_rev;
        self.board_flags = sprom.board_flags;
        self.board_flags2 = sprom.board_flags2;
        self.board_flags3 = sprom.board_flags3;
        self.antswitch = 0; // BCM4360 doesn't use antenna switch
        self.vendor_id = 0x14E4; // Broadcom
        self.device_id = self.chip_id as u16;

        // Step 5: Determine number of bands from chip ID
        // From the big switch in wlc_bmac_attach: BCM4360 is 5GHz-only (1 band)
        // but some boards have dual-band support
        self.nbands = match self.chip_id {
            0x4360 | 0x4352 | 0xAA06 => {
                if self.board_flags & 0x1000 != 0 {
                    2 // BFL_NOPCI bit set = dual band
                } else {
                    1
                }
            }
            0x4331 | 0x4313 => 2, // Dual band N-PHY chips
            _ => 1,
        };

        // Step 6: PHY version detection
        // Read PHY version register to determine phy_type and phy_rev
        // The register format is: [15:12]=0, [11:8]=phy_type, [7:4]=minor, [3:0]=rev
        let phy_ver = d11.phy_reg_read(PHY_REG_VERSION);
        self.phy_type = ((phy_ver >> 8) & 0xF) as u8;
        self.phy_rev = (phy_ver & 0xF) as u8;

        // Validate PHY type for this chip
        if self.chip_id == 0x4360 && self.phy_type != PHY_TYPE_AC {
            return Err(BmacAttachError::PhyTypeMismatch {
                expected: PHY_TYPE_AC,
                got: self.phy_type,
            });
        }

        // Step 7: Read MAC HW capabilities
        self.machwcap = d11.bus.read32(regs::D11_MACHWCAP);

        // Step 8: DMA FIFO attach
        // BCM4360 uses 4 TX FIFOs (0-3) with DMA64 format
        // FIFO 0: AC_BE (best effort) — TX + RX
        // FIFO 1: AC_BK (background) — TX only
        // FIFO 2: AC_VI (video) — TX only
        // FIFO 3: AC_VO (voice) — TX only
        self.dma_fifo_count = DMA_ATTACH_NFIFO as u8;

        // Step 9: BTC wire setup
        // For BCM4360, BTC is typically disabled (wire=0)
        // Other chips: phy_type 6 → mode 1, phy_type+rev match → mode 5
        self.btc_wire = BTC_WIRE_NONE;
        self.btc_mode = 0;

        // Step 10: MAC address from SROM
        self.mac_addr = sprom.mac_addr;
        if !Self::validate_mac_addr(&self.mac_addr) {
            return Err(BmacAttachError::InvalidMacAddr);
        }

        // Step 11: Core disable for low power until driver up
        d11.bus.write32(BCMA_IOCTL, 0);
        d11.bus.write32(BCMA_RESET_CTL, BCMA_RESET_CTL_RESET);

        // Step 12: si_pmu_rfldo for applicable chips
        if self.chip_id == si::CHIP_BCM4360
            || self.chip_id == si::CHIP_BCM4352
        {
            d11.bus.write32(si::CC_PMU_REGCTL_ADDR, 0x4);
            let val = d11.bus.read32(si::CC_PMU_REGCTL_DATA);
            d11.bus.write32(si::CC_PMU_REGCTL_DATA, val & !0x1);
        }

        self.hw_attached = true;
        Ok(())
    }

    /// Validate a MAC address — must not be all-zeros, all-ones, or multicast
    fn validate_mac_addr(addr: &[u8; 6]) -> bool {
        if addr == &[0x00; 6] {
            return false;
        }
        if addr == &[0xFF; 6] {
            return false;
        }
        // Bit 0 of first byte = multicast flag
        if addr[0] & 0x01 != 0 {
            return false;
        }
        true
    }

    /// Get DMA FIFO base address for a given FIFO index
    pub fn dma_fifo_base(fifo: u8) -> u32 {
        DMA_FIFO_BASE + (fifo as u32) * DMA_FIFO_STRIDE
    }

    /// Read PHY type string for debug
    pub fn phy_type_name(&self) -> &'static str {
        match self.phy_type {
            PHY_TYPE_AC => "AC-PHY",
            PHY_TYPE_N => "N-PHY",
            PHY_TYPE_HT => "HT-PHY",
            PHY_TYPE_LCN => "LCN-PHY",
            PHY_TYPE_LCN40 => "LCN40-PHY",
            _ => "Unknown",
        }
    }

    /// Full hardware initialization -- wlc_bmac_init @ 0x0806828a
    pub fn init<B: BusOps>(
        &mut self,
        d11: &D11Core<B>,
        fw: &FirmwareSet,
        acphy: &mut AcPhyInfo,
    ) {
        // Step 1: Disable interrupts
        self.intrs_off(d11);

        // Step 2: For chip_id 0x4360, si_pmu_rfldo(1)
        if self.chip_id == si::CHIP_BCM4360 {
            d11.bus.write32(si::CC_PMU_REGCTL_ADDR, 0x4);
            let val = d11.bus.read32(si::CC_PMU_REGCTL_DATA);
            d11.bus.write32(si::CC_PMU_REGCTL_DATA, val | 0x1);
        }

        // Step 3: Core reset + PHY reset
        self.corereset(d11);
        self.phy_reset(d11);

        // Step 4: Set band type from chanspec
        if self.band_type == BandType::Auto {
            self.band_type = BandType::Band5G;
        }

        // Step 5: Write maccontrol (IHR_EN | WAKE | DISCARD_PMQ)
        self.mctrl(d11, 0xFFFF_FFFF, MCTL_INIT_VAL);

        // Step 6: BTC mode set (no-op for 4360)
        self.btc_mode = 0;

        // Step 7: For core_rev >= 0x27: clear AMT (64 entries)
        if self.core_rev >= 0x27 {
            self.clear_amt(d11);
        }

        // Step 8: Read maccontrol from PSM for sanity check
        let _psm_macctl = d11.bus.read32(regs::D11_MACCONTROL);

        // Step 9: Upload microcode + initvals
        d11.upload_microcode(&fw.ucode);
        d11.apply_initvals(&fw.initvals);
        d11.apply_initvals(&fw.bsinitvals);

        // Step 10: For core_rev >= 0x27: clear template RAM
        if self.core_rev >= 0x27 {
            self.template_clear(d11);
        }

        // Step 11: GPIO configuration
        d11.bus.write32(regs::D11_MACCONTROL, self.maccontrol);

        // Step 12: Write SHM 0xC2 = 6
        d11.shm_write16(0x00C2, 6);

        // Step 13: MHF writes
        self.mhf_set(d11, 0, 0);
        self.mhf_set(d11, 1, 0);
        self.mhf_set(d11, 2, 0);
        self.mhf_set(d11, 3, 0);
        self.mhf_set(d11, 4, 0);

        // Step 14: Wait for PSM ready
        for _ in 0..1000 {
            let status = d11.shm_read16(0x0040);
            if status != 0 {
                break;
            }
        }

        // Step 15: Initialize PHY
        acphy.init(d11);

        // Step 16: Restore interrupts
        self.intrs_restore(d11);

        self.up = true;
    }

    /// D11 core reset sequence -- wlc_bmac_corereset @ 0x08065e12
    pub fn corereset<B: BusOps>(&mut self, d11: &D11Core<B>) {
        let bus = d11.bus;

        bus.write32(BCMA_RESET_CTL, BCMA_RESET_CTL_RESET);
        for _ in 0..300 {
            if bus.read32(BCMA_RESET_CTL) & BCMA_RESET_CTL_RESET != 0 {
                break;
            }
        }

        bus.write32(BCMA_IOCTL, 0);
        bus.write32(BCMA_IOCTL, BCMA_IOCTL_CLK | BCMA_IOCTL_FGC);

        bus.write32(BCMA_RESET_CTL, 0);
        for _ in 0..300 {
            if bus.read32(BCMA_RESET_CTL) == 0 {
                break;
            }
        }

        bus.write32(BCMA_IOCTL, BCMA_IOCTL_CLK);

        if self.core_rev < 11 || self.core_rev >= 17 {
            let flags = bus.read32(BCMA_CORE_FLAGS);
            bus.write32(BCMA_CORE_FLAGS, flags | 0x4);
        }

        self.phy_reset_pending = true;
        self.core_phypll_ctl(d11, true);

        if self.phy_present {
            self.phy_reset(d11);
            self.phy_reset_pending = false;
        }

        self.mctrl(d11, regs::MCTL_IHR_EN, regs::MCTL_IHR_EN);

        if self.core_rev == 0x21 {
            d11.ihr_write16(regs::D11_IHR_0049 as u16, 0x4002);
            d11.ihr_write16(regs::D11_IHR_0049 as u16, 0x0002);
        }

        if self.core_rev >= 0x28 {
            let flags = bus.read32(BCMA_CORE_FLAGS);
            let phy_mode_bits = 0x3 << 16;
            bus.write32(BCMA_CORE_FLAGS, (flags & !(0x3 << 16)) | phy_mode_bits);
        }
    }

    pub fn phy_reset<B: BusOps>(&self, d11: &D11Core<B>) {
        let bus = d11.bus;
        let ctl = bus.read32(BCMA_IOCTL);
        bus.write32(BCMA_IOCTL, ctl | 0x0040);
        let _ = bus.read32(BCMA_IOCTL);
        bus.write32(BCMA_IOCTL, ctl & !0x0040);
        let _ = bus.read32(BCMA_IOCTL);
    }

    pub fn set_chanspec<B: BusOps>(
        &mut self,
        d11: &D11Core<B>,
        acphy: &mut AcPhyInfo,
        chanspec: u16,
    ) {
        self.chanspec = chanspec;
        let new_band = if chanspec & 0x1000 != 0 {
            BandType::Band5G
        } else {
            BandType::Band2G
        };
        acphy.chanspec_set(d11, ChanSpec(chanspec));
        self.band_type = new_band;
        d11.shm_write16(0x0040, 0);
    }

    /// Hardware power-up sequence -- wlc_bmac_hw_up @ 0x08065656 (794 bytes)
    pub fn hw_up<B: BusOps>(&mut self, d11: &D11Core<B>) {
        if self.up {
            return;
        }

        // PCIe Gen2 workaround for 4360/4352
        if self.chip_id == si::CHIP_BCM4360 || self.chip_id == si::CHIP_BCM4352 {
            self.pcie_war_4360(d11.bus);
        }

        // si_clkctl_init: set HT clock request via PMU min resources
        d11.bus.write32(si::CC_PMU_MIN_RES, si::PMU_RES_HT_AVAIL | si::PMU_RES_MACPHY_CLK);

        // si_pcie_ltr_war: PCIe Latency Tolerance Reporting
        d11.bus.write32(regs::D11_CLK_CTL_ST, 0);

        // Inform PHY of POR (power-on reset)
        self.phy_reset_pending = true;

        self.up = true;
    }

    pub fn pcie_war_4360<B: BusOps>(&self, _bus: &B) {
        if self.chip_id != si::CHIP_BCM4360 && self.chip_id != si::CHIP_BCM4352 {
            return;
        }
    }

    // ---- Interrupt management ----

    /// Save and disable MAC interrupts.
    pub fn intrs_off<B: BusOps>(&mut self, d11: &D11Core<B>) {
        self.intrs_saved = d11.bus.read32(D11_MACINTMASK);
        d11.bus.write32(D11_MACINTMASK, 0);
    }

    /// Restore MAC interrupts to previously saved state.
    pub fn intrs_restore<B: BusOps>(&mut self, d11: &D11Core<B>) {
        d11.bus.write32(D11_MACINTMASK, self.intrs_saved);
    }

    /// Set the interrupt mask to the default operating mask.
    pub fn intrs_on<B: BusOps>(&mut self, d11: &D11Core<B>) {
        d11.bus.write32(D11_MACINTMASK, MI_DEF_MASK);
        self.intrs_saved = MI_DEF_MASK;
    }

    /// Interrupt Service Routine — first half interrupt handler.
    ///
    /// From wlc_isr (0x0804E900):
    ///   1. Read MACINTSTATUS
    ///   2. If zero or 0xFFFFFFFF → spurious, return false
    ///   3. Mask out disabled interrupts (AND with MACINTMASK)
    ///   4. Acknowledge all handled interrupts (write back to MACINTSTATUS)
    ///   5. Disable further interrupts (write 0 to MACINTMASK)
    ///   6. Return true to schedule DPC
    pub fn isr<B: BusOps>(&mut self, d11: &D11Core<B>) -> Option<IntStatus> {
        let raw = d11.bus.read32(D11_MACINTSTATUS);

        // Spurious interrupt check
        if raw == 0 || raw == 0xFFFF_FFFF {
            return None;
        }

        let mask = d11.bus.read32(D11_MACINTMASK);
        let status = raw & mask;
        if status == 0 {
            return None;
        }

        // Acknowledge handled interrupts
        d11.bus.write32(D11_MACINTSTATUS, status);

        // Disable further interrupts until DPC completes
        d11.bus.write32(D11_MACINTMASK, 0);

        Some(IntStatus {
            raw: status,
            needs_tx_status: status & MI_TFS != 0,
            needs_rx: status & MI_DMAINT != 0,
            needs_beacon_update: status & MI_BCNTPL != 0,
            needs_noise_sample: status & MI_BG_NOISE != 0,
            tbtt: status & MI_TBTT != 0,
            mac_suspended: status & MI_MACSSPNDD != 0,
            tx_error: status & (MI_MACTXERR | MI_PHYTXERR) != 0,
        })
    }

    /// Deferred Procedure Call — second half interrupt handler.
    ///
    /// From wlc_dpc (0x0804EC70): processes the interrupt status bits
    /// that were captured by the ISR.
    ///
    /// Returns the number of TX status entries processed and RX frames received.
    pub fn dpc<B: BusOps>(
        &mut self,
        d11: &D11Core<B>,
        status: &IntStatus,
    ) -> DpcResult {
        let mut result = DpcResult::default();

        // Process TX status
        if status.needs_tx_status {
            loop {
                match self.process_txstatus(d11) {
                    Some(_txs) => result.tx_status_count += 1,
                    None => break,
                }
            }
        }

        // Beacon template update request
        if status.needs_beacon_update {
            result.beacon_update_needed = true;
        }

        // Background noise measurement
        if status.needs_noise_sample {
            result.noise_sample_ready = true;
        }

        // TBTT (beacon timing)
        if status.tbtt {
            result.tbtt_count += 1;
        }

        // TX errors
        if status.tx_error {
            result.tx_error_count += 1;
        }

        // Re-enable interrupts
        d11.bus.write32(D11_MACINTMASK, self.intrs_saved);

        result
    }

    // ---- AMT management ----

    /// Clear all Address Match Table entries.
    pub fn clear_amt<B: BusOps>(&self, d11: &D11Core<B>) {
        for i in 0..self.amt_count as u32 {
            d11.bus.write32(D11_AMT_INFO_BASE, i);
            d11.bus.write32(D11_AMT_VAL_A1, 0);
            d11.bus.write32(D11_AMT_VAL_A2, 0);
            d11.bus.write32(D11_AMT_INFO_BLK, 0);
        }
    }

    // ---- MHF management ----

    /// Set a MAC Hardware Flag value in SHM.
    pub fn mhf_set<B: BusOps>(&self, d11: &D11Core<B>, index: usize, value: u16) {
        if index < MHF_OFFSETS.len() {
            d11.shm_write16(MHF_OFFSETS[index], value);
        }
    }

    // ---- Template RAM management ----

    /// Clear template RAM region.
    pub fn template_clear<B: BusOps>(&self, d11: &D11Core<B>) {
        let size = TEMPLATE_RAM_SIZE_REV42;
        let mut offset = TEMPLATE_RAM_BASE;
        while offset < size {
            d11.template_write32(offset, 0);
            offset += 4;
        }
    }

    // ---- TX status processing ----

    /// Process TX completion status -- wlc_bmac_txstatus @ 0x08064143
    pub fn process_txstatus<B: BusOps>(&self, d11: &D11Core<B>) -> Option<TxStatus> {
        if self.core_rev >= 0x27 {
            let s1 = d11.bus.read32(D11_TXS_STATUS);
            if s1 & (1 << 16) == 0 {
                return None;
            }
            let s2 = d11.bus.read32(D11_TXS_STATUS2);
            let s3 = d11.bus.read32(D11_TXS_STATUS3);
            let s4 = d11.bus.read32(D11_TXS_STATUS4);

            let frame_id = (s1 & 0xFFFF) as u16;
            let status_bits = (s1 >> 16) as u16;
            let status = (status_bits & 0xFF) as u8;
            let supr_status = ((status_bits >> 2) & 0x7) as u8;
            let was_acked = status_bits & (1 << 1) != 0;
            let intermediate = status_bits & (1 << 6) != 0;
            let pm_indicated = status_bits & (1 << 7) != 0;
            let nacks = (s2 & 0xFF) as u8;
            let frag_tx_cnt = ((s2 >> 8) & 0xF) as u8;
            let seq = ((s2 >> 16) & 0xFFF) as u16;

            Some(TxStatus {
                frame_id,
                status,
                supr_status,
                was_acked,
                intermediate,
                pm_indicated,
                nacks,
                frag_tx_cnt,
                seq,
                raw_bits: s1,
                s3,
                s4,
            })
        } else {
            let s1 = d11.shm_read32(0x0044);
            if s1 == 0 {
                return None;
            }
            let s2 = d11.shm_read32(0x0048);
            let status = ((s1 >> 16) & 0xFF) as u8;
            Some(TxStatus {
                frame_id: (s1 & 0xFFFF) as u16,
                status,
                supr_status: ((s1 >> 18) & 0x7) as u8,
                was_acked: status & 0x2 != 0,
                intermediate: status & 0x40 != 0,
                pm_indicated: status & 0x80 != 0,
                nacks: (s2 & 0xFF) as u8,
                frag_tx_cnt: ((s2 >> 8) & 0xF) as u8,
                seq: ((s2 >> 16) & 0xFFF) as u16,
                raw_bits: s1,
                s3: 0,
                s4: 0,
            })
        }
    }

    // ---- Down sequence ----

    /// Prepare for down — wlc_bmac_down_prep @ 0x08066148
    ///
    /// Sequence: disable interrupts, suspend MAC, disable PHY clocks.
    /// Returns true if device was active (had pending work).
    pub fn down_prep<B: BusOps>(&mut self, d11: &D11Core<B>) -> bool {
        let was_active = !self.mac_suspended;

        self.intrs_off(d11);

        if !self.mac_suspended {
            self.suspend_mac(d11);
        }

        // Disable PHY clock to save power
        self.core_phypll_ctl(d11, false);

        // Read interrupt status to clear pending
        let _ = d11.bus.read32(D11_MACINTSTATUS);
        d11.bus.write32(D11_MACINTSTATUS, 0xFFFF_FFFF);

        was_active
    }

    /// Finish down — wlc_bmac_down_finish @ 0x08066378
    ///
    /// Sequence: disable core, mark as down.
    /// Returns 0 on success.
    pub fn down_finish<B: BusOps>(&mut self, d11: &D11Core<B>) -> i32 {
        if !self.up {
            return 0;
        }

        // Disable the D11 core
        d11.bus.write32(BCMA_IOCTL, 0);
        d11.bus.write32(BCMA_RESET_CTL, BCMA_RESET_CTL_RESET);

        self.phy_pll_on = false;
        self.up = false;

        0
    }

    // ---- Mute / TX FIFO control ----

    /// Mute/unmute TX — wlc_bmac_mute @ 0x080645a5
    ///
    /// When muting: suspend TX FIFOs, clear AMT entry 63, inform PHY.
    /// When unmuting: resume TX FIFOs 0-3, restore AMT, inform PHY.
    pub fn mute<B: BusOps>(&mut self, d11: &D11Core<B>, mute_on: bool) {
        if !mute_on {
            // Unmute: resume TX FIFOs
            self.tx_fifo_resume(d11, 3);
            self.tx_fifo_resume(d11, 0);
            self.tx_fifo_resume(d11, 1);
            self.tx_fifo_resume(d11, 2);

            // Clear AMT entry 63 (used as mute marker for core_rev >= 0x27)
            if self.core_rev >= 0x27 {
                d11.bus.write32(D11_AMT_INFO_BASE, 63);
                d11.bus.write32(D11_AMT_VAL_A1, 0);
                d11.bus.write32(D11_AMT_VAL_A2, 0);
                d11.bus.write32(D11_AMT_INFO_BLK, 0);
            }
        }

        // Inform PHY about mute state
        // wlc_phy_mute_upd: writes to PHY register to enable/disable TX
        let mute_val: u16 = if mute_on { 1 } else { 0 };
        d11.phy_reg_write(0x0448, mute_val);
    }

    /// Suspend a TX FIFO — halts DMA transmission on the specified channel.
    /// fifo: 0-5 for the six TX DMA channels.
    pub fn tx_fifo_suspend<B: BusOps>(&self, d11: &D11Core<B>, fifo: u8) {
        if fifo as usize >= NFIFO {
            return;
        }
        let dma_base = 0x0200 + (fifo as u32) * 0x40;
        let ctl = d11.bus.read32(dma_base);
        d11.bus.write32(dma_base, ctl | 0x0000_0002); // DMA_TX_SUSPEND
    }

    /// Resume a TX FIFO — re-enables DMA transmission.
    pub fn tx_fifo_resume<B: BusOps>(&self, d11: &D11Core<B>, fifo: u8) {
        if fifo as usize >= NFIFO {
            return;
        }
        let dma_base = 0x0200 + (fifo as u32) * 0x40;
        let ctl = d11.bus.read32(dma_base);
        d11.bus.write32(dma_base, ctl & !0x0000_0002); // Clear DMA_TX_SUSPEND
    }

    // ---- Radio control ----

    /// Radio hardware on/off — wlc_bmac_radio_hw @ 0x08063e76
    ///
    /// enable=true: enable radio via PHY + PMU, then enable MAC
    /// enable=false: suspend MAC, disable radio via PHY + PMU
    pub fn radio_hw<B: BusOps>(&mut self, d11: &D11Core<B>, enable: bool) {
        if enable {
            // PHY switch radio ON
            d11.phy_reg_write(0x0000, 0x0001); // wlc_phy_switch_radio(1)
            self.enable_mac(d11);
        } else {
            self.suspend_mac(d11);
            // PHY switch radio OFF
            d11.phy_reg_write(0x0000, 0x0000); // wlc_phy_switch_radio(0)
            // PHY anacore OFF
            d11.phy_reg_write(0x0001, 0x0000); // wlc_phy_anacore(0)
        }
    }

    // ---- MAC control register ----

    pub fn mctrl<B: BusOps>(&mut self, d11: &D11Core<B>, mask: u32, val: u32) {
        self.maccontrol = (self.maccontrol & !mask) | (val & mask);
        d11.bus.write32(regs::D11_MACCONTROL, self.maccontrol);
    }

    pub fn mctrl_read(&self) -> u32 {
        self.maccontrol
    }

    // ---- TSF timer ----

    pub fn read_tsf<B: BusOps>(&self, d11: &D11Core<B>) -> (u32, u32) {
        let low = d11.bus.read32(regs::D11_TSF_TIMER_LOW);
        let high = d11.bus.read32(regs::D11_TSF_TIMER_HIGH);
        (low, high)
    }

    // ---- PHY PLL control ----

    pub fn core_phypll_ctl<B: BusOps>(&mut self, d11: &D11Core<B>, enable: bool) {
        let bus = d11.bus;
        if enable {
            let ctl = bus.read32(BCMA_IOCTL);
            bus.write32(BCMA_IOCTL, ctl | BCMA_IOCTL_PHYPLL_REQ);
            for _ in 0..1000 {
                let status = bus.read32(BCMA_IOSTATUS);
                if status & BCMA_IOSTATUS_PHYPLL_LOCKED != 0 {
                    break;
                }
            }
            self.phy_pll_on = true;
        } else {
            let ctl = bus.read32(BCMA_IOCTL);
            bus.write32(BCMA_IOCTL, ctl & !BCMA_IOCTL_PHYPLL_REQ);
            self.phy_pll_on = false;
        }
    }

    // ---- MAC suspend/enable ----

    pub fn suspend_mac<B: BusOps>(&mut self, d11: &D11Core<B>) {
        self.mctrl(d11, regs::MCTL_EN_MAC, 0);
        for _ in 0..1000 {
            let status = d11.bus.read32(regs::D11_MACCOMMAND);
            if status & 0x1 == 0 {
                break;
            }
        }
        self.mac_suspended = true;
    }

    pub fn enable_mac<B: BusOps>(&mut self, d11: &D11Core<B>) {
        self.mctrl(d11, regs::MCTL_EN_MAC, regs::MCTL_EN_MAC);
        self.mac_suspended = false;
    }

    // ---- RX processing ----

    pub fn recv<B: BusOps>(
        &self,
        d11: &D11Core<B>,
        dma_frames: &[RxFrame],
        rx_data_fn: impl Fn(u64, u16) -> Option<Vec<u8>>,
    ) -> Vec<BmacRxPacket> {
        let (tsf_low, tsf_high) = self.read_tsf(d11);
        let mut packets = Vec::new();

        for frame in dma_frames {
            let data = match rx_data_fn(frame.buf_addr, frame.len) {
                Some(d) => d,
                None => continue,
            };
            let rxhdr = match D11RxHeader::from_bytes(&data) {
                Some(h) => h,
                None => continue,
            };
            let rssi = (rxhdr.phy_rxstat_1 & 0xFF) as i8;
            let phy_type = PhyType::from_rx_status(rxhdr.phy_rxstat0);
            let chanspec = if self.core_rev >= 0x27 {
                chanspec_fixup(rxhdr.rx_chan)
            } else {
                rxhdr.rx_chan
            };
            packets.push(BmacRxPacket {
                buf_addr: frame.buf_addr,
                len: frame.len,
                rssi,
                phy_type,
                chanspec,
                tsf_low,
                tsf_high,
            });
        }
        packets
    }

    pub fn recv_from_ring<const N: usize, B: BusOps>(
        &self,
        d11: &D11Core<B>,
        ring: &mut DmaRing<N>,
        dma_base: u32,
        rx_data_fn: impl Fn(u64, u16) -> Option<Vec<u8>>,
    ) -> Vec<BmacRxPacket> {
        let dma_frames = process_rx_frames(ring, d11.bus, dma_base);
        self.recv(d11, &dma_frames, rx_data_fn)
    }
}

fn chanspec_fixup(raw: u16) -> u16 {
    let channel = raw & 0xFF;
    let band = raw & 0x3000;
    let hw_89 = (raw >> 8) & 0x3;
    let hw_1011 = (raw >> 10) & 0x3;
    channel | (hw_1011 << 8) | (hw_89 << 10) | band
}

/// Full TX status from wlc_bmac_txstatus.
#[derive(Clone, Copy, Debug)]
pub struct TxStatus {
    pub frame_id: u16,
    pub status: u8,
    pub supr_status: u8,
    pub was_acked: bool,
    pub intermediate: bool,
    pub pm_indicated: bool,
    pub nacks: u8,
    pub frag_tx_cnt: u8,
    pub seq: u16,
    pub raw_bits: u32,
    pub s3: u32,
    pub s4: u32,
}

/// Errors from wlc_bmac_attach hardware discovery
#[derive(Debug)]
pub enum BmacAttachError {
    UnsupportedChip(u32),
    ChipAccessFailed,
    PhyTypeMismatch { expected: u8, got: u8 },
    InvalidMacAddr,
    DmaAttachFailed(u8),
    SromReadFailed,
}

impl std::fmt::Display for BmacAttachError {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            BmacAttachError::UnsupportedChip(id) => {
                write!(f, "unsupported chip 0x{:04x}", id)
            }
            BmacAttachError::ChipAccessFailed => {
                write!(f, "chip access validation failed")
            }
            BmacAttachError::PhyTypeMismatch { expected, got } => {
                write!(f, "PHY type mismatch: expected {} got {}", expected, got)
            }
            BmacAttachError::InvalidMacAddr => write!(f, "invalid MAC address"),
            BmacAttachError::DmaAttachFailed(fifo) => {
                write!(f, "DMA attach failed for FIFO {}", fifo)
            }
            BmacAttachError::SromReadFailed => write!(f, "SROM read failed"),
        }
    }
}

impl std::error::Error for BmacAttachError {}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::bus::SimBus;
    use crate::d11::D11Core;
    use crate::dma::RxFrame;

    fn make_d11(bus: &SimBus, core_rev: u8) -> D11Core<'_, SimBus> {
        D11Core::new(bus, core_rev)
    }

    #[test]
    fn test_bmac_attach_defaults() {
        let bmac = BmacInfo::attach(0x4360, 4, 42);
        assert_eq!(bmac.maccontrol, 0);
        assert!(!bmac.phy_pll_on);
        assert!(!bmac.phy_reset_pending);
        assert!(bmac.phy_present);
        assert!(bmac.mac_suspended);
        assert_eq!(bmac.intrs_saved, 0);
        assert_eq!(bmac.btc_mode, 0);
        assert_eq!(bmac.amt_count, 64);
        assert_eq!(bmac.chanspec, 0);
    }

    #[test]
    fn test_bmac_attach_old_core_no_amt() {
        let bmac = BmacInfo::attach(0x4360, 4, 30);
        assert_eq!(bmac.amt_count, 0);
    }

    #[test]
    fn test_mctrl_shadow() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);

        bmac.mctrl(&d11, regs::MCTL_IHR_EN, regs::MCTL_IHR_EN);
        assert_eq!(bmac.maccontrol & regs::MCTL_IHR_EN, regs::MCTL_IHR_EN);

        bmac.mctrl(&d11, regs::MCTL_GMODE, regs::MCTL_GMODE);
        assert_eq!(bmac.maccontrol & regs::MCTL_IHR_EN, regs::MCTL_IHR_EN);
        assert_eq!(bmac.maccontrol & regs::MCTL_GMODE, regs::MCTL_GMODE);

        bmac.mctrl(&d11, regs::MCTL_GMODE, 0);
        assert_eq!(bmac.maccontrol & regs::MCTL_GMODE, 0);
        assert_eq!(bmac.maccontrol & regs::MCTL_IHR_EN, regs::MCTL_IHR_EN);
    }

    #[test]
    fn test_read_tsf() {
        let bus = SimBus::new();
        bus.preset(regs::D11_TSF_TIMER_LOW, 0xDEADBEEF);
        bus.preset(regs::D11_TSF_TIMER_HIGH, 0x12345678);
        let d11 = make_d11(&bus, 42);
        let bmac = BmacInfo::attach(0x4360, 4, 42);
        let (low, high) = bmac.read_tsf(&d11);
        assert_eq!(low, 0xDEADBEEF);
        assert_eq!(high, 0x12345678);
    }

    #[test]
    fn test_core_phypll_ctl_on() {
        let bus = SimBus::new();
        bus.preset(BCMA_IOCTL, BCMA_IOCTL_CLK);
        bus.preset(BCMA_IOSTATUS, BCMA_IOSTATUS_PHYPLL_LOCKED);
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.core_phypll_ctl(&d11, true);
        assert!(bmac.phy_pll_on);
    }

    #[test]
    fn test_core_phypll_ctl_off() {
        let bus = SimBus::new();
        bus.preset(BCMA_IOCTL, BCMA_IOCTL_CLK | BCMA_IOCTL_PHYPLL_REQ);
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.phy_pll_on = true;
        bmac.core_phypll_ctl(&d11, false);
        assert!(!bmac.phy_pll_on);
    }

    #[test]
    fn test_suspend_enable_mac() {
        let bus = SimBus::new();
        bus.preset(regs::D11_MACCOMMAND, 0);
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.enable_mac(&d11);
        assert!(!bmac.mac_suspended);
        assert_ne!(bmac.maccontrol & regs::MCTL_EN_MAC, 0);
        bmac.suspend_mac(&d11);
        assert!(bmac.mac_suspended);
        assert_eq!(bmac.maccontrol & regs::MCTL_EN_MAC, 0);
    }

    #[test]
    fn test_corereset_expanded() {
        let bus = SimBus::new();
        bus.preset(BCMA_RESET_CTL, BCMA_RESET_CTL_RESET);
        bus.preset(BCMA_IOCTL, 0);
        bus.preset(BCMA_IOSTATUS, BCMA_IOSTATUS_PHYPLL_LOCKED);
        bus.preset(BCMA_CORE_FLAGS, 0);
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.corereset(&d11);
        assert!(bmac.phy_pll_on);
        assert!(!bmac.phy_reset_pending);
        assert_ne!(bmac.maccontrol & regs::MCTL_IHR_EN, 0);
    }

    #[test]
    fn test_corereset_rev33_ihr_workaround() {
        let bus = SimBus::new();
        bus.preset(BCMA_RESET_CTL, BCMA_RESET_CTL_RESET);
        bus.preset(BCMA_IOCTL, 0);
        bus.preset(BCMA_IOSTATUS, BCMA_IOSTATUS_PHYPLL_LOCKED);
        bus.preset(BCMA_CORE_FLAGS, 0);
        let d11 = make_d11(&bus, 0x21);
        let mut bmac = BmacInfo::attach(0x4360, 4, 0x21);
        bmac.corereset(&d11);
        let log = bus.access_log();
        let ihr_writes: Vec<_> = log.iter().filter(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset, .. }
            | crate::bus::BusAccess::Read32 { offset, .. }
            if *offset == regs::D11_IHR_0049 || *offset == (regs::D11_IHR_0049 & !0x3)
        )).collect();
        assert!(!ihr_writes.is_empty(), "Expected IHR 0x49 writes for core_rev 0x21");
    }

    #[test]
    fn test_chanspec_fixup() {
        let hw_chanspec: u16 = 0x24 | (2 << 8) | (0 << 10) | 0x1000;
        let fixed = chanspec_fixup(hw_chanspec);
        assert_eq!(fixed & 0xFF, 0x24);
        assert_eq!((fixed >> 10) & 0x3, 2);
        assert_eq!((fixed >> 8) & 0x3, 0);
        assert_eq!(fixed & 0x3000, 0x1000);
    }

    #[test]
    fn test_chanspec_fixup_with_sideband() {
        let hw: u16 = 40 | (1 << 8) | (1 << 10) | 0x1000;
        let fixed = chanspec_fixup(hw);
        assert_eq!(fixed & 0xFF, 40);
        assert_eq!((fixed >> 10) & 0x3, 1);
        assert_eq!((fixed >> 8) & 0x3, 1);
    }

    #[test]
    fn test_phy_type_from_rx_status() {
        assert_eq!(PhyType::from_rx_status(0 << 11), PhyType::Ofdm);
        assert_eq!(PhyType::from_rx_status(1 << 11), PhyType::Cck);
        assert_eq!(PhyType::from_rx_status(2 << 11), PhyType::Ht);
        assert_eq!(PhyType::from_rx_status(3 << 11), PhyType::Vht);
        assert_eq!(PhyType::from_rx_status(5 << 11), PhyType::Unknown(5));
    }

    #[test]
    fn test_recv_basic() {
        let bus = SimBus::new();
        bus.preset(regs::D11_TSF_TIMER_LOW, 0x0000_1000);
        bus.preset(regs::D11_TSF_TIMER_HIGH, 0x0000_0002);
        let d11 = make_d11(&bus, 42);
        let bmac = BmacInfo::attach(0x4360, 4, 42);
        let mut rx_data = vec![0u8; 64];
        rx_data[0..2].copy_from_slice(&50u16.to_le_bytes());
        rx_data[2..4].copy_from_slice(&0x1800u16.to_le_bytes());
        rx_data[6..8].copy_from_slice(&0x00D0u16.to_le_bytes());
        let hw_chan: u16 = 36 | (2 << 8) | (0 << 10) | 0x1000;
        rx_data[20..22].copy_from_slice(&hw_chan.to_le_bytes());
        let dma_frames = vec![RxFrame { buf_addr: 0x1000, len: 64, desc_idx: 0 }];
        let packets = bmac.recv(&d11, &dma_frames, |addr, _len| {
            if addr == 0x1000 { Some(rx_data.clone()) } else { None }
        });
        assert_eq!(packets.len(), 1);
        let pkt = &packets[0];
        assert_eq!(pkt.buf_addr, 0x1000);
        assert_eq!(pkt.phy_type, PhyType::Vht);
        assert_eq!(pkt.tsf_low, 0x1000);
        assert_eq!(pkt.tsf_high, 0x0002);
        assert_eq!(pkt.rssi, -48);
        assert_eq!(pkt.chanspec & 0xFF, 36);
    }

    #[test]
    fn test_recv_no_fixup_old_core() {
        let bus = SimBus::new();
        bus.preset(regs::D11_TSF_TIMER_LOW, 0);
        bus.preset(regs::D11_TSF_TIMER_HIGH, 0);
        let d11 = make_d11(&bus, 30);
        let bmac = BmacInfo::attach(0x4360, 4, 30);
        let mut rx_data = vec![0u8; 64];
        rx_data[0..2].copy_from_slice(&50u16.to_le_bytes());
        let raw_chan: u16 = 0x1234;
        rx_data[20..22].copy_from_slice(&raw_chan.to_le_bytes());
        let dma_frames = vec![RxFrame { buf_addr: 0x2000, len: 64, desc_idx: 0 }];
        let packets = bmac.recv(&d11, &dma_frames, |addr, _len| {
            if addr == 0x2000 { Some(rx_data.clone()) } else { None }
        });
        assert_eq!(packets.len(), 1);
        assert_eq!(packets[0].chanspec, 0x1234);
    }

    #[test]
    fn test_recv_skips_invalid_data() {
        let bus = SimBus::new();
        bus.preset(regs::D11_TSF_TIMER_LOW, 0);
        bus.preset(regs::D11_TSF_TIMER_HIGH, 0);
        let d11 = make_d11(&bus, 42);
        let bmac = BmacInfo::attach(0x4360, 4, 42);
        let dma_frames = vec![
            RxFrame { buf_addr: 0x1000, len: 10, desc_idx: 0 },
            RxFrame { buf_addr: 0x2000, len: 0, desc_idx: 1 },
        ];
        let packets = bmac.recv(&d11, &dma_frames, |addr, len| {
            if addr == 0x1000 { Some(vec![0u8; len as usize]) } else { None }
        });
        assert_eq!(packets.len(), 0);
    }

    // ---- intrs_off / intrs_restore tests ----

    #[test]
    fn test_intrs_off_saves_and_disables() {
        let bus = SimBus::new();
        bus.preset(D11_MACINTMASK, 0xDEAD_BEEF);
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.intrs_off(&d11);
        assert_eq!(bmac.intrs_saved, 0xDEAD_BEEF);
        let last_write = bus.writes_to(D11_MACINTMASK).last().copied().unwrap();
        assert_eq!(last_write, 0);
    }

    #[test]
    fn test_intrs_restore_writes_saved() {
        let bus = SimBus::new();
        bus.preset(D11_MACINTMASK, 0xCAFE_1234);
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.intrs_off(&d11);
        assert_eq!(bmac.intrs_saved, 0xCAFE_1234);
        bmac.intrs_restore(&d11);
        let writes = bus.writes_to(D11_MACINTMASK);
        assert_eq!(*writes.last().unwrap(), 0xCAFE_1234);
    }

    // ---- clear_amt tests ----

    #[test]
    fn test_clear_amt_writes_64_entries() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let bmac = BmacInfo::attach(0x4360, 4, 42);
        assert_eq!(bmac.amt_count, 64);
        bus.clear_log();
        bmac.clear_amt(&d11);
        let info_writes = bus.writes_to(D11_AMT_INFO_BASE);
        assert_eq!(info_writes.len(), 64);
        assert_eq!(info_writes[0], 0);
        assert_eq!(info_writes[63], 63);
        let a1_writes = bus.writes_to(D11_AMT_VAL_A1);
        let a2_writes = bus.writes_to(D11_AMT_VAL_A2);
        let blk_writes = bus.writes_to(D11_AMT_INFO_BLK);
        assert_eq!(a1_writes.len(), 64);
        assert_eq!(a2_writes.len(), 64);
        assert_eq!(blk_writes.len(), 64);
        assert!(a1_writes.iter().all(|&v| v == 0));
        assert!(a2_writes.iter().all(|&v| v == 0));
        assert!(blk_writes.iter().all(|&v| v == 0));
    }

    #[test]
    fn test_clear_amt_skipped_for_old_core() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 30);
        let bmac = BmacInfo::attach(0x4360, 4, 30);
        assert_eq!(bmac.amt_count, 0);
        bus.clear_log();
        bmac.clear_amt(&d11);
        assert_eq!(bus.writes_to(D11_AMT_INFO_BASE).len(), 0);
    }

    // ---- mhf_set tests ----

    #[test]
    fn test_mhf_set_writes_to_correct_shm() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.mhf_set(&d11, 0, 0x1234);
        assert_eq!(d11.shm_read16(SHM_MHF1), 0x1234);
        bmac.mhf_set(&d11, 4, 0xABCD);
        assert_eq!(d11.shm_read16(SHM_MHF5), 0xABCD);
    }

    #[test]
    fn test_mhf_set_out_of_range_ignored() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let bmac = BmacInfo::attach(0x4360, 4, 42);
        let count_before = bus.access_count();
        bmac.mhf_set(&d11, 5, 0x1234);
        assert_eq!(count_before, bus.access_count());
    }

    // ---- template_clear tests ----

    #[test]
    fn test_template_clear_writes_zeroes() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let bmac = BmacInfo::attach(0x4360, 4, 42);
        bus.clear_log();
        bmac.template_clear(&d11);
        let ptr_writes = bus.writes_to(regs::D11_TPLATEWRPTR);
        let data_writes = bus.writes_to(regs::D11_TPLATEWRDATA);
        assert_eq!(ptr_writes.len(), TEMPLATE_RAM_SIZE_REV42 as usize / 4);
        assert_eq!(data_writes.len(), TEMPLATE_RAM_SIZE_REV42 as usize / 4);
        assert!(data_writes.iter().all(|&v| v == 0));
        assert_eq!(ptr_writes[0], 0);
        assert_eq!(ptr_writes[1], 4);
        assert_eq!(*ptr_writes.last().unwrap(), TEMPLATE_RAM_SIZE_REV42 - 4);
    }

    // ---- hw_up tests ----

    #[test]
    fn test_hw_up_skips_if_already_up() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.up = true;
        let count_before = bus.access_count();
        bmac.hw_up(&d11);
        assert_eq!(count_before, bus.access_count());
    }

    #[test]
    fn test_hw_up_sets_up_flag() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        assert!(!bmac.up);
        bmac.hw_up(&d11);
        assert!(bmac.up);
    }

    #[test]
    fn test_hw_up_writes_pmu_resources() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.hw_up(&d11);
        let pmu_writes = bus.writes_to(si::CC_PMU_MIN_RES);
        assert!(!pmu_writes.is_empty());
        assert_eq!(pmu_writes[0], si::PMU_RES_HT_AVAIL | si::PMU_RES_MACPHY_CLK);
    }

    #[test]
    fn test_hw_up_sets_phy_reset_pending() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.hw_up(&d11);
        assert!(bmac.phy_reset_pending);
    }

    // ---- process_txstatus tests ----

    #[test]
    fn test_txstatus_new_core_valid() {
        let bus = SimBus::new();
        let s1: u32 = 0x1234 | (1 << 16) | (1 << 17);
        bus.preset(D11_TXS_STATUS, s1);
        let s2: u32 = 2 | (1 << 8) | (0x42 << 16);
        bus.preset(D11_TXS_STATUS2, s2);
        bus.preset(D11_TXS_STATUS3, 0xAAAA_BBBB);
        bus.preset(D11_TXS_STATUS4, 0xCCCC_DDDD);
        let d11 = make_d11(&bus, 42);
        let bmac = BmacInfo::attach(0x4360, 4, 42);
        let txs = bmac.process_txstatus(&d11).unwrap();
        assert_eq!(txs.frame_id, 0x1234);
        assert!(txs.was_acked);
        assert_eq!(txs.supr_status, 0);
        assert!(!txs.intermediate);
        assert!(!txs.pm_indicated);
        assert_eq!(txs.nacks, 2);
        assert_eq!(txs.frag_tx_cnt, 1);
        assert_eq!(txs.seq, 0x42);
        assert_eq!(txs.raw_bits, s1);
        assert_eq!(txs.s3, 0xAAAA_BBBB);
        assert_eq!(txs.s4, 0xCCCC_DDDD);
    }

    #[test]
    fn test_txstatus_new_core_invalid() {
        let bus = SimBus::new();
        bus.preset(D11_TXS_STATUS, 0x0000_1234);
        let d11 = make_d11(&bus, 42);
        let bmac = BmacInfo::attach(0x4360, 4, 42);
        assert!(bmac.process_txstatus(&d11).is_none());
    }

    #[test]
    fn test_txstatus_new_core_suppressed() {
        let bus = SimBus::new();
        let s1: u32 = 0x5678 | (1 << 16) | (3 << 18);
        bus.preset(D11_TXS_STATUS, s1);
        bus.preset(D11_TXS_STATUS2, 0);
        bus.preset(D11_TXS_STATUS3, 0);
        bus.preset(D11_TXS_STATUS4, 0);
        let d11 = make_d11(&bus, 42);
        let bmac = BmacInfo::attach(0x4360, 4, 42);
        let txs = bmac.process_txstatus(&d11).unwrap();
        assert_eq!(txs.frame_id, 0x5678);
        assert_eq!(txs.supr_status, 3);
        assert!(!txs.was_acked);
    }

    #[test]
    fn test_txstatus_new_core_intermediate_pm() {
        let bus = SimBus::new();
        let s1: u32 = 0x0001 | (1 << 16) | (1 << (16 + 6)) | (1 << (16 + 7));
        bus.preset(D11_TXS_STATUS, s1);
        bus.preset(D11_TXS_STATUS2, 0);
        bus.preset(D11_TXS_STATUS3, 0);
        bus.preset(D11_TXS_STATUS4, 0);
        let d11 = make_d11(&bus, 42);
        let bmac = BmacInfo::attach(0x4360, 4, 42);
        let txs = bmac.process_txstatus(&d11).unwrap();
        assert!(txs.intermediate);
        assert!(txs.pm_indicated);
    }

    #[test]
    fn test_txstatus_legacy_core() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 30);
        let bmac = BmacInfo::attach(0x4360, 4, 30);

        // With SHM indirection, shm_read32(0x0044) returns 0 initially
        assert!(bmac.process_txstatus(&d11).is_none());

        // Write s1 to SHM offset 0x0044 (legacy TX status word 1)
        let status_byte: u32 = 0x02 | 0x40;
        let s1: u32 = 0xABCD | (status_byte << 16);
        d11.shm_write32(0x0044, s1);
        // Write s2 to SHM offset 0x0048 (legacy TX status word 2)
        let s2: u32 = 0x0305_0002; // nacks=2, frag_tx_cnt=0, seq=0x305
        d11.shm_write32(0x0048, s2);

        let txs = bmac.process_txstatus(&d11).unwrap();
        assert_eq!(txs.frame_id, 0xABCD);
        assert!(txs.was_acked);
        assert!(txs.intermediate);
        assert!(!txs.pm_indicated);
        assert_eq!(txs.nacks, 2);
        assert_eq!(txs.s3, 0);
        assert_eq!(txs.s4, 0);
    }

    #[test]
    fn test_txstatus_legacy_empty() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 30);
        let bmac = BmacInfo::attach(0x4360, 4, 30);
        assert!(bmac.process_txstatus(&d11).is_none());
    }

    // ---- set_chanspec tests ----

    #[test]
    fn test_set_chanspec_saves_chanspec() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        let mut acphy = make_test_acphy();
        let chanspec: u16 = 36 | (2 << 10) | (1 << 12);
        bmac.set_chanspec(&d11, &mut acphy, chanspec);
        assert_eq!(bmac.chanspec, chanspec);
    }

    #[test]
    fn test_set_chanspec_5g_band() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        let mut acphy = make_test_acphy();
        let chanspec: u16 = 36 | (2 << 10) | (1 << 12);
        bmac.set_chanspec(&d11, &mut acphy, chanspec);
        assert_eq!(bmac.band_type, BandType::Band5G);
    }

    #[test]
    fn test_set_chanspec_2g_band() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        let mut acphy = make_test_acphy();
        bmac.set_chanspec(&d11, &mut acphy, 6);
        assert_eq!(bmac.band_type, BandType::Band2G);
    }

    #[test]
    fn test_set_chanspec_writes_shm_sync() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        let mut acphy = make_test_acphy();
        d11.shm_write16(0x0040, 0xFFFF);
        bmac.set_chanspec(&d11, &mut acphy, 36 | (2 << 10) | (1 << 12));
        assert_eq!(d11.shm_read16(0x0040), 0);
    }

    #[test]
    fn test_set_chanspec_updates_acphy() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        let mut acphy = make_test_acphy();
        let chanspec: u16 = 36 | (2 << 10) | (1 << 12);
        bmac.set_chanspec(&d11, &mut acphy, chanspec);
        assert_eq!(acphy.cur_chanspec.0, chanspec);
    }

    // ---- TxStatus struct tests ----

    #[test]
    fn test_txstatus_struct_fields() {
        let txs = TxStatus {
            frame_id: 0x1234,
            status: 0x03,
            supr_status: 2,
            was_acked: true,
            intermediate: false,
            pm_indicated: true,
            nacks: 1,
            frag_tx_cnt: 3,
            seq: 0x0FFF,
            raw_bits: 0xDEAD_BEEF,
            s3: 0x1111_2222,
            s4: 0x3333_4444,
        };
        assert_eq!(txs.frame_id, 0x1234);
        assert_eq!(txs.status, 0x03);
        assert_eq!(txs.supr_status, 2);
        assert!(txs.was_acked);
        assert!(!txs.intermediate);
        assert!(txs.pm_indicated);
        assert_eq!(txs.nacks, 1);
        assert_eq!(txs.frag_tx_cnt, 3);
        assert_eq!(txs.seq, 0x0FFF);
        assert_eq!(txs.raw_bits, 0xDEAD_BEEF);
        assert_eq!(txs.s3, 0x1111_2222);
        assert_eq!(txs.s4, 0x3333_4444);
    }

    // ---- down_prep / down_finish tests ----

    #[test]
    fn test_down_prep_disables_intrs_and_suspends() {
        let bus = SimBus::new();
        bus.preset(D11_MACINTMASK, 0xDEAD);
        bus.preset(regs::D11_MACCOMMAND, 0);
        bus.preset(D11_MACINTSTATUS, 0x1234);
        bus.preset(BCMA_IOCTL, BCMA_IOCTL_CLK | BCMA_IOCTL_PHYPLL_REQ);
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.mac_suspended = false;
        bmac.phy_pll_on = true;

        let was_active = bmac.down_prep(&d11);
        assert!(was_active);
        assert!(bmac.mac_suspended);
        assert!(!bmac.phy_pll_on);
        // Interrupts should be disabled
        let mask_writes = bus.writes_to(D11_MACINTMASK);
        assert!(mask_writes.contains(&0));
    }

    #[test]
    fn test_down_prep_already_suspended() {
        let bus = SimBus::new();
        bus.preset(D11_MACINTMASK, 0);
        bus.preset(D11_MACINTSTATUS, 0);
        bus.preset(BCMA_IOCTL, 0);
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.mac_suspended = true;

        let was_active = bmac.down_prep(&d11);
        assert!(!was_active);
    }

    #[test]
    fn test_down_finish_marks_not_up() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.up = true;
        bmac.phy_pll_on = true;

        let result = bmac.down_finish(&d11);
        assert_eq!(result, 0);
        assert!(!bmac.up);
        assert!(!bmac.phy_pll_on);
        // D11 core should be reset
        let reset_writes = bus.writes_to(BCMA_RESET_CTL);
        assert!(reset_writes.contains(&BCMA_RESET_CTL_RESET));
    }

    #[test]
    fn test_down_finish_noop_when_not_up() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        assert!(!bmac.up);
        let count_before = bus.access_count();
        let result = bmac.down_finish(&d11);
        assert_eq!(result, 0);
        assert_eq!(count_before, bus.access_count());
    }

    // ---- mute tests ----

    #[test]
    fn test_mute_on_writes_phy_reg() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.mute(&d11, true);
        // PHY reg 0x0448 should be written with 1 (mute on)
        let phy_data_writes = bus.writes_to(regs::D11_PHY_REG_DATA);
        assert!(phy_data_writes.contains(&1));
    }

    #[test]
    fn test_mute_off_resumes_fifos_and_clears_amt() {
        let bus = SimBus::new();
        // Pre-seed DMA registers so resume reads work
        for fifo in 0..4u32 {
            bus.preset(0x0200 + fifo * 0x40, 0x02); // DMA suspended
        }
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.mute(&d11, false);
        // AMT entry 63 should be cleared
        let amt_writes = bus.writes_to(D11_AMT_INFO_BASE);
        assert!(amt_writes.contains(&63));
        // PHY reg should be written with 0 (mute off)
        let phy_data_writes = bus.writes_to(regs::D11_PHY_REG_DATA);
        assert!(phy_data_writes.contains(&0));
    }

    // ---- tx_fifo_suspend / tx_fifo_resume tests ----

    #[test]
    fn test_tx_fifo_suspend_sets_bit() {
        let bus = SimBus::new();
        let dma_base: u32 = 0x0200;
        bus.preset(dma_base, 0x0001); // TX enabled
        let d11 = make_d11(&bus, 42);
        let bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.tx_fifo_suspend(&d11, 0);
        let writes = bus.writes_to(dma_base);
        assert_eq!(*writes.last().unwrap(), 0x0003); // EN | SUSPEND
    }

    #[test]
    fn test_tx_fifo_resume_clears_bit() {
        let bus = SimBus::new();
        let dma_base: u32 = 0x0200;
        bus.preset(dma_base, 0x0003); // TX enabled + suspended
        let d11 = make_d11(&bus, 42);
        let bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.tx_fifo_resume(&d11, 0);
        let writes = bus.writes_to(dma_base);
        assert_eq!(*writes.last().unwrap(), 0x0001); // EN only
    }

    #[test]
    fn test_tx_fifo_suspend_out_of_range() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let bmac = BmacInfo::attach(0x4360, 4, 42);
        let count_before = bus.access_count();
        bmac.tx_fifo_suspend(&d11, 6); // Out of range
        assert_eq!(count_before, bus.access_count());
    }

    #[test]
    fn test_tx_fifo_suspend_fifo_5() {
        let bus = SimBus::new();
        let dma_base: u32 = 0x0200 + 5 * 0x40;
        bus.preset(dma_base, 0x0001);
        let d11 = make_d11(&bus, 42);
        let bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.tx_fifo_suspend(&d11, 5);
        let writes = bus.writes_to(dma_base);
        assert_eq!(*writes.last().unwrap(), 0x0003);
    }

    // ---- radio_hw tests ----

    #[test]
    fn test_radio_hw_enable() {
        let bus = SimBus::new();
        bus.preset(regs::D11_MACCOMMAND, 0);
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.mac_suspended = true;
        bmac.radio_hw(&d11, true);
        assert!(!bmac.mac_suspended);
    }

    #[test]
    fn test_radio_hw_disable() {
        let bus = SimBus::new();
        bus.preset(regs::D11_MACCOMMAND, 0);
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.mac_suspended = false;
        bmac.radio_hw(&d11, false);
        assert!(bmac.mac_suspended);
    }

    fn make_test_acphy() -> AcPhyInfo {
        AcPhyInfo {
            chip_id: 0x4360,
            subband5g_ver: 4,
            extpa_gain_2g: 0,
            extpa_gain_5g: 0,
            femctrl: 0,
            pdgain_2g: 0,
            pdgain_5g: 0,
            cck_dig_filt_type: 1,
            rpcal_2g: 0,
            rpcal_5g: [0; 4],
            txidx_cap_2g: 0,
            txidx_cap_5g: 0,
            bf3_lo3: 0,
            bf3_bit3: false,
            bf3_phy_coex: false,
            bf3_bit7: false,
            bf3_bit8: false,
            bf3_bits4_6: 0,
            bf3_bit9: false,
            bf3_bit10: false,
            bf3_bit11: false,
            bf3_bit12: false,
            bf3_bit13: false,
            bf3_bit14: false,
            bf3_bit15: false,
            bf3_from_info_bit0: false,
            bf3_from_info_bit1: false,
            saved_reg_0739: 0,
            saved_reg_073a: 0,
            saved_reg_0725: 0,
            saved_reg_0729: 0,
            saved_reg_0721: 0,
            saved_reg_0728: 0,
            saved_reg_0720: 0,
            saved_reg_0408: 0,
            saved_reg_0417: 0,
            saved_reg_0416: 0,
            cal_inhibit: false,
            cal_enable_flags: [false; 8],
            init_complete: false,
            carrier_search_depth: 0,
            saved_classifier: 0,
            gain_tbl_indices: [0; 6],
            core_defaults: [0x80; 4],
            band_cap_mask: 0,
            board_feature: false,
            num_rx_cores: 3,
            phy_rev: 3,
            radio_id: 0x2069,
            radio_rev: 0,
            txctl0_coeffs: crate::phy::acphy::TxCtlCoeffs::default(),
            tx_pwr_idx: [0x80; 3],
            cur_chanspec: ChanSpec(0),
            watchdog_count: 0,
            cal_period: 30,
            last_cal_time: 0,
            last_temp: 0,
            temp_threshold: 20,
            aci_active: false,
            aci_detection_count: 0,
            aci_detection_threshold: 5,
            noise_dbm: [0; 3],
            noise_moving_avg: [0; 3],
            noise_sample_count: 0,
            papd_cal_done: false,
            papd_epsilon_offset: [0; 3],
            tx_pwr_max_2g: 19,
            tx_pwr_max_5g: 17,
            tx_pwr_target_per_core: [0; 3],
            radio_on: false,
            radio_chanentry_idx: None,
            tempsense_slope: 0,
            temp_offset: 0,
            tx_iq_coeffs: [[0; 6]; 3],
        }
    }

    fn make_test_sprom() -> crate::srom::SpromData {
        crate::srom::SpromData {
            rev: 11,
            board_rev: 0x1100,
            board_flags: 0x0000_1000,
            board_flags2: 0,
            board_flags3: 0,
            board_type: 0x00D1,
            board_num: 1,
            mac_addr: [0x00, 0x10, 0x18, 0xAB, 0xCD, 0xEF],
            country_code: [b'U', b'S'],
            reg_rev: 0,
            aa2g: 7,
            aa5g: 7,
            agbg: [2, 2, 2],
            aga: [2, 2, 2],
            txchain: 7,
            rxchain: 7,
            extpa_gain_2g: 0,
            extpa_gain_5g: 0,
            femctrl: 0,
            pa2ga: [[0; 4]; 3],
            pa5ga: [[0; 16]; 3],
            maxp2ga: [76, 76, 76],
            maxp5ga: [[68; 4]; 3],
            rxgainerr_2g: [0; 3],
            rxgainerr_5g: [0; 3],
            noiselvl_2g: [0; 3],
            noiselvl_5g: [0; 3],
            tempsense_slope: 0,
            tempsense_option: 0,
            temp_offset: 0,
            rxgains_2g_elna_gain: [0; 3],
            rxgains_2g_trelna_byp: [0; 3],
            rxgains_2g_triso: [0; 3],
            rxgains_5g_elna_gain: [0; 3],
            rxgains_5g_trelna_byp: [0; 3],
            rxgains_5g_triso: [0; 3],
            rpcal_2g: 0,
            rpcal_5g: [0; 4],
            pdgain_2g: 0,
            pdgain_5g: 0,
            txidx_cap_2g: 0,
            txidx_cap_5g: 0,
            mcsbw20_2g_po: 0,
            mcsbw40_2g_po: 0,
            mcsbw20_5gl_po: 0,
            mcsbw40_5gl_po: 0,
            mcsbw20_5gm_po: 0,
            mcsbw40_5gm_po: 0,
            mcsbw20_5gh_po: 0,
            mcsbw40_5gh_po: 0,
            mcsbw80_5gl_po: 0,
            mcsbw80_5gm_po: 0,
            mcsbw80_5gh_po: 0,
        }
    }

    fn make_attach_bus() -> SimBus {
        let bus = SimBus::new();
        // Setup for corereset
        bus.preset(BCMA_RESET_CTL, BCMA_RESET_CTL_RESET);
        bus.preset(BCMA_IOCTL, 0);
        bus.preset(BCMA_IOSTATUS, BCMA_IOSTATUS_PHYPLL_LOCKED);
        bus.preset(BCMA_CORE_FLAGS, 0);
        // Setup for validate_chip_access — ObjData returns what was last written
        bus.preset(regs::D11_OBJDATA, CHIP_ACCESS_PATTERN);
        // Setup for PHY version read: type=11 (AC), rev=3
        // PHY version register: bits [11:8]=type, [3:0]=rev
        bus.preset_phy(PHY_REG_VERSION, (PHY_TYPE_AC as u16) << 8 | 3);
        // MACHWCAP
        bus.preset(regs::D11_MACHWCAP, 0x000F_1234);
        // PMU regctl
        bus.preset(si::CC_PMU_REGCTL_DATA, 0);
        bus
    }

    // ---- chip_match tests ----

    #[test]
    fn test_chip_match_supported() {
        assert!(BmacInfo::chip_match(0x4360));
        assert!(BmacInfo::chip_match(0x4352));
        assert!(BmacInfo::chip_match(0x4331));
        assert!(BmacInfo::chip_match(0xAA06));
    }

    #[test]
    fn test_chip_match_unsupported() {
        assert!(!BmacInfo::chip_match(0x0000));
        assert!(!BmacInfo::chip_match(0x1234));
        assert!(!BmacInfo::chip_match(0xFFFF));
    }

    // ---- validate_chip_access tests ----

    #[test]
    fn test_validate_chip_access_pass() {
        let bus = SimBus::new();
        bus.preset(regs::D11_OBJDATA, CHIP_ACCESS_PATTERN);
        let d11 = make_d11(&bus, 42);
        assert!(BmacInfo::validate_chip_access(&d11));
    }

    // ---- validate_mac_addr tests ----

    #[test]
    fn test_validate_mac_addr_good() {
        assert!(BmacInfo::validate_mac_addr(&[0x00, 0x10, 0x18, 0xAB, 0xCD, 0xEF]));
    }

    #[test]
    fn test_validate_mac_addr_all_zeros() {
        assert!(!BmacInfo::validate_mac_addr(&[0; 6]));
    }

    #[test]
    fn test_validate_mac_addr_all_ones() {
        assert!(!BmacInfo::validate_mac_addr(&[0xFF; 6]));
    }

    #[test]
    fn test_validate_mac_addr_multicast() {
        assert!(!BmacInfo::validate_mac_addr(&[0x01, 0x00, 0x5E, 0x00, 0x00, 0x01]));
    }

    // ---- attach_hw tests ----

    #[test]
    fn test_attach_hw_success() {
        let bus = make_attach_bus();
        let d11 = make_d11(&bus, 42);
        let sprom = make_test_sprom();
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        assert!(bmac.attach_hw(&d11, &sprom).is_ok());
        assert!(bmac.hw_attached);
        assert_eq!(bmac.phy_type, PHY_TYPE_AC);
        assert_eq!(bmac.phy_rev, 3);
        assert_eq!(bmac.srom_rev, 11);
        assert_eq!(bmac.board_rev, 0x1100);
        assert_eq!(bmac.mac_addr, [0x00, 0x10, 0x18, 0xAB, 0xCD, 0xEF]);
        assert_eq!(bmac.dma_fifo_count, 4);
        assert_eq!(bmac.machwcap, 0x000F_1234);
    }

    #[test]
    fn test_attach_hw_unsupported_chip() {
        let bus = make_attach_bus();
        let d11 = make_d11(&bus, 42);
        let sprom = make_test_sprom();
        let mut bmac = BmacInfo::attach(0x9999, 4, 42);
        match bmac.attach_hw(&d11, &sprom) {
            Err(BmacAttachError::UnsupportedChip(0x9999)) => {}
            other => panic!("expected UnsupportedChip, got {:?}", other.err()),
        }
    }

    #[test]
    fn test_attach_hw_invalid_mac() {
        let bus = make_attach_bus();
        let d11 = make_d11(&bus, 42);
        let mut sprom = make_test_sprom();
        sprom.mac_addr = [0; 6]; // all-zeros
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        match bmac.attach_hw(&d11, &sprom) {
            Err(BmacAttachError::InvalidMacAddr) => {}
            other => panic!("expected InvalidMacAddr, got {:?}", other.err()),
        }
    }

    #[test]
    fn test_attach_hw_reads_srom_fields() {
        let bus = make_attach_bus();
        let d11 = make_d11(&bus, 42);
        let mut sprom = make_test_sprom();
        sprom.board_flags = 0xDEAD_BEEF;
        sprom.board_flags2 = 0xCAFE_1234;
        sprom.board_flags3 = 0x5678_9ABC;
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.attach_hw(&d11, &sprom).unwrap();
        assert_eq!(bmac.board_flags, 0xDEAD_BEEF);
        assert_eq!(bmac.board_flags2, 0xCAFE_1234);
        assert_eq!(bmac.board_flags3, 0x5678_9ABC);
    }

    #[test]
    fn test_attach_hw_nbands_4360_single() {
        let bus = make_attach_bus();
        let d11 = make_d11(&bus, 42);
        let mut sprom = make_test_sprom();
        sprom.board_flags = 0; // no BFL_NOPCI
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.attach_hw(&d11, &sprom).unwrap();
        assert_eq!(bmac.nbands, 1);
    }

    #[test]
    fn test_attach_hw_nbands_4360_dual() {
        let bus = make_attach_bus();
        let d11 = make_d11(&bus, 42);
        let mut sprom = make_test_sprom();
        sprom.board_flags = 0x1000; // BFL_NOPCI = dual band
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.attach_hw(&d11, &sprom).unwrap();
        assert_eq!(bmac.nbands, 2);
    }

    #[test]
    fn test_attach_hw_core_disabled_after() {
        let bus = make_attach_bus();
        let d11 = make_d11(&bus, 42);
        let sprom = make_test_sprom();
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.attach_hw(&d11, &sprom).unwrap();
        // After attach, core should be disabled (reset asserted)
        let reset_writes = bus.writes_to(BCMA_RESET_CTL);
        assert!(reset_writes.last().copied() == Some(BCMA_RESET_CTL_RESET));
    }

    #[test]
    fn test_attach_hw_rfldo_disabled() {
        let bus = make_attach_bus();
        let d11 = make_d11(&bus, 42);
        let sprom = make_test_sprom();
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.attach_hw(&d11, &sprom).unwrap();
        // Should have programmed PMU regctl for rfldo disable
        let regctl_addr_writes = bus.writes_to(si::CC_PMU_REGCTL_ADDR);
        assert!(regctl_addr_writes.contains(&0x4));
    }

    #[test]
    fn test_attach_hw_btc_disabled_for_4360() {
        let bus = make_attach_bus();
        let d11 = make_d11(&bus, 42);
        let sprom = make_test_sprom();
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.attach_hw(&d11, &sprom).unwrap();
        assert_eq!(bmac.btc_wire, BTC_WIRE_NONE);
        assert_eq!(bmac.btc_mode, 0);
    }

    // ---- dma_fifo_base tests ----

    #[test]
    fn test_dma_fifo_base_addresses() {
        assert_eq!(BmacInfo::dma_fifo_base(0), 0x0200);
        assert_eq!(BmacInfo::dma_fifo_base(1), 0x0240);
        assert_eq!(BmacInfo::dma_fifo_base(2), 0x0280);
        assert_eq!(BmacInfo::dma_fifo_base(3), 0x02C0);
        assert_eq!(BmacInfo::dma_fifo_base(5), 0x0340);
    }

    // ---- phy_type_name tests ----

    #[test]
    fn test_phy_type_name() {
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.phy_type = PHY_TYPE_AC;
        assert_eq!(bmac.phy_type_name(), "AC-PHY");
        bmac.phy_type = PHY_TYPE_N;
        assert_eq!(bmac.phy_type_name(), "N-PHY");
        bmac.phy_type = 99;
        assert_eq!(bmac.phy_type_name(), "Unknown");
    }

    // ---- Interrupt handling tests ----

    #[test]
    fn test_isr_spurious_zero() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bus.preset(D11_MACINTSTATUS, 0);
        assert!(bmac.isr(&d11).is_none());
    }

    #[test]
    fn test_isr_spurious_all_ones() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bus.preset(D11_MACINTSTATUS, 0xFFFF_FFFF);
        assert!(bmac.isr(&d11).is_none());
    }

    #[test]
    fn test_isr_masked_out() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bus.preset(D11_MACINTSTATUS, MI_TBTT);
        bus.preset(D11_MACINTMASK, 0); // mask disables everything
        assert!(bmac.isr(&d11).is_none());
    }

    #[test]
    fn test_isr_tx_status() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bus.preset(D11_MACINTSTATUS, MI_TFS);
        bus.preset(D11_MACINTMASK, MI_DEF_MASK);
        let status = bmac.isr(&d11).unwrap();
        assert!(status.needs_tx_status);
        assert!(!status.needs_rx);
        assert!(!status.tbtt);
    }

    #[test]
    fn test_isr_dma_interrupt() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bus.preset(D11_MACINTSTATUS, MI_DMAINT);
        bus.preset(D11_MACINTMASK, MI_DEF_MASK);
        let status = bmac.isr(&d11).unwrap();
        assert!(status.needs_rx);
        assert!(!status.needs_tx_status);
    }

    #[test]
    fn test_isr_tbtt() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bus.preset(D11_MACINTSTATUS, MI_TBTT | MI_BCNTPL);
        bus.preset(D11_MACINTMASK, MI_DEF_MASK);
        let status = bmac.isr(&d11).unwrap();
        assert!(status.tbtt);
        assert!(status.needs_beacon_update);
    }

    #[test]
    fn test_isr_tx_error() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bus.preset(D11_MACINTSTATUS, MI_MACTXERR);
        bus.preset(D11_MACINTMASK, MI_DEF_MASK);
        let status = bmac.isr(&d11).unwrap();
        assert!(status.tx_error);
    }

    #[test]
    fn test_isr_disables_interrupts() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bus.preset(D11_MACINTSTATUS, MI_TBTT);
        bus.preset(D11_MACINTMASK, MI_DEF_MASK);
        bmac.isr(&d11);
        // ISR should have written 0 to MACINTMASK
        assert_eq!(bus.peek(D11_MACINTMASK), 0);
    }

    #[test]
    fn test_dpc_restores_interrupts() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.intrs_saved = MI_DEF_MASK;
        let status = IntStatus {
            raw: MI_TBTT,
            tbtt: true,
            ..IntStatus::default()
        };
        bmac.dpc(&d11, &status);
        // DPC should restore interrupts
        assert_eq!(bus.peek(D11_MACINTMASK), MI_DEF_MASK);
    }

    #[test]
    fn test_dpc_beacon_update() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.intrs_saved = MI_DEF_MASK;
        let status = IntStatus {
            raw: MI_BCNTPL,
            needs_beacon_update: true,
            ..IntStatus::default()
        };
        let result = bmac.dpc(&d11, &status);
        assert!(result.beacon_update_needed);
    }

    #[test]
    fn test_intrs_on() {
        let bus = SimBus::new();
        let d11 = make_d11(&bus, 42);
        let mut bmac = BmacInfo::attach(0x4360, 4, 42);
        bmac.intrs_on(&d11);
        assert_eq!(bus.peek(D11_MACINTMASK), MI_DEF_MASK);
        assert_eq!(bmac.intrs_saved, MI_DEF_MASK);
    }

    #[test]
    fn test_mi_def_mask_bits() {
        assert_ne!(MI_DEF_MASK & MI_TBTT, 0);
        assert_ne!(MI_DEF_MASK & MI_DMAINT, 0);
        assert_ne!(MI_DEF_MASK & MI_TFS, 0);
        assert_ne!(MI_DEF_MASK & MI_BCNTPL, 0);
        assert_ne!(MI_DEF_MASK & MI_BG_NOISE, 0);
    }
}
