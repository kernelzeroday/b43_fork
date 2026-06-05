/// Silicon Backplane (SI) interface
///
/// The BCM4360 uses the BCMA (Broadcom-specific AMBA) backplane.
/// The SI layer provides core enumeration, clock control, and
/// power management.
///
/// BCMA cores on BCM4360 (from bus enumeration):
///   Core 0: ChipCommon      (0x800, rev 0x2b)
///   Core 1: IEEE 802.11 D11 (0x812, rev 0x2a = 42)
///   Core 2: ARM CR4          (0x83e, rev 0x02)
///   Core 3: PCIe Gen2       (0x83c, rev 0x01)
///   Core 4: USB 2.0 Device  (0x81a, rev 0x11)

use crate::bus::BusOps;

pub const CHIP_BCM4360: u32 = 0x4360;
pub const CHIP_BCM4352: u32 = 0x4352;

pub const BCMA_CORE_CHIPCOMMON: u16 = 0x800;
pub const BCMA_CORE_D11: u16 = 0x812;
pub const BCMA_CORE_80211: u16 = 0x812;
pub const BCMA_CORE_ARM_CR4: u16 = 0x83e;
pub const BCMA_CORE_PCIE2: u16 = 0x83c;

// BCMA agent register offsets within a core's register block
pub const BCMA_RESET_CTL: u32 = 0x0800;
pub const BCMA_RESET_CTL_RESET: u32 = 0x0001;
pub const BCMA_IOCTL: u32 = 0x0408;
pub const BCMA_IOCTL_CLK: u32 = 0x0001;
pub const BCMA_IOCTL_FGC: u32 = 0x0002;
pub const BCMA_IOST: u32 = 0x0500;

// ChipCommon register offsets
pub const CC_CHIPID: u32 = 0x0000;
pub const CC_CAPABILITIES: u32 = 0x0004;
pub const CC_CHIPCTL: u32 = 0x0028;
pub const CC_PMU_CTL: u32 = 0x0600;
pub const CC_PMU_CAP: u32 = 0x0604;
pub const CC_PMU_TIMER: u32 = 0x0614;
pub const CC_PMU_MIN_RES: u32 = 0x0618;
pub const CC_PMU_MAX_RES: u32 = 0x061c;
pub const CC_PMU_CHIPCTL_ADDR: u32 = 0x0650;
pub const CC_PMU_CHIPCTL_DATA: u32 = 0x0654;
pub const CC_PMU_REGCTL_ADDR: u32 = 0x0658;
pub const CC_PMU_REGCTL_DATA: u32 = 0x065c;
pub const CC_PMU_PLLCTL_ADDR: u32 = 0x0660;
pub const CC_PMU_PLLCTL_DATA: u32 = 0x0664;

// OTP register offsets within ChipCommon
pub const CC_OTP_CTRL: u32 = 0x0040;
pub const CC_OTP_STATUS: u32 = 0x0044;
pub const CC_OTP_ADDR: u32 = 0x0048;
pub const CC_OTP_DATA: u32 = 0x004C;

// si_core_cflags masks for AC-PHY (from wlc_bmac_corereset)
pub const SICF_PCLKE: u32 = 0x0004;
pub const SICF_PRST: u32 = 0x0008;
pub const SICF_MPCLKE: u32 = 0x0010;
pub const SICF_MCLKE: u32 = 0x0040;
pub const SICF_PHY_MODE_MASK: u32 = 0x0300;
pub const SICF_PHY_MODE_AC: u32 = 0x0100;
pub const SICF_BW_MASK: u32 = 0x0006;

// CC_CAPABILITIES bit definitions
pub const CC_CAP_PMU: u32 = 1 << 18;
pub const CC_CAP_SECI: u32 = 1 << 22;

// PMU resources for BCM4360
pub const PMU_RES_HT_AVAIL: u32 = 1 << 4;
pub const PMU_RES_MACPHY_CLK: u32 = 1 << 5;

// ALP clock frequency (default backplane clock)
pub const ALP_CLOCK_HZ: u32 = 20_000_000;
// HT clock frequency for BCM4360
pub const HT_CLOCK_HZ: u32 = 80_000_000;

// BCMA Enumeration ROM (EROM) base offset from ChipCommon
pub const BCMA_EROM_OFFSET: u32 = 0x1000;

// EROM descriptor type markers
pub const EROM_TAG_CI: u32 = 0x01;     // Core Info descriptor
pub const EROM_TAG_ADDR: u32 = 0x05;   // Address descriptor
pub const EROM_TAG_END: u32 = 0x0F;    // End of table marker

// EROM Core Info descriptor field positions
pub const EROM_CI_ID_MASK: u32 = 0x0FFF_0000;
pub const EROM_CI_ID_SHIFT: u32 = 16;
pub const EROM_CI_REV_MASK: u32 = 0x0000_FF00;
pub const EROM_CI_REV_SHIFT: u32 = 8;

// EROM Address descriptor field positions
pub const EROM_ADDR_BASE_MASK: u32 = 0xFFFF_F000;

// PMU resource indices for BCM4360 (from si_pmu_res_init)
pub const PMU_RES_LNLDO: u32 = 0;
pub const PMU_RES_XTALLDO: u32 = 1;
pub const PMU_RES_LDO3P3: u32 = 2;
pub const PMU_RES_OTP: u32 = 3;
pub const PMU_RES_XTAL: u32 = 4;
pub const PMU_RES_ALP: u32 = 5;
pub const PMU_RES_HT: u32 = 6;
pub const PMU_RES_BBPLL: u32 = 7;
pub const PMU_RES_MACPHY: u32 = 8;
pub const PMU_RES_RADIO: u32 = 9;

// PMU resource up/down timing register offset
pub const CC_PMU_RES_TABLE_SEL: u32 = 0x0620;
pub const CC_PMU_RES_DEP: u32 = 0x0624;
pub const CC_PMU_RES_UPDN: u32 = 0x0628;

// CC_CAPABILITIES additional bit definitions
pub const CC_CAP_OTP: u32 = 1 << 26;
pub const CC_CAP_FLASH_MASK: u32 = 0x03 << 24;
pub const CC_CAP_FLASH_SHIFT: u32 = 24;
pub const CC_CAP_NUARTS_MASK: u32 = 0x0E;
pub const CC_CAP_NUARTS_SHIFT: u32 = 1;

pub struct SiInfo {
    pub chip_id: u32,
    pub chip_rev: u32,
    pub chip_pkg: u32,
    pub board_type: u32,
    pub board_rev: u32,
    pub board_vendor: u32,
    pub board_flags: u32,
    pub board_flags2: u32,
    pub board_flags3: u32,
    pub num_cores: u8,
    pub cores: Vec<BcmaCore>,
    pub pmu_rev: u8,
}

/// Discovered BCMA core from EROM enumeration
#[derive(Clone, Copy, Debug, PartialEq)]
pub struct BcmaCore {
    pub id: u16,
    pub rev: u8,
    pub base_addr: u32,
}

impl BcmaCore {
    pub fn new(id: u16, rev: u8, base_addr: u32) -> Self {
        Self { id, rev, base_addr }
    }
}

/// PMU resource up/down timing table entry
#[derive(Clone, Copy, Debug, PartialEq)]
pub struct PmuResEntry {
    pub res_mask: u32,
    pub updown_time: u32,
}

/// Parsed ChipCommon capabilities register (offset 0x04)
///
/// Bit layout (from si_cc_caps in the decompilation):
///   bit 28: has_pmu
///   bit 27: has_seci (serial communication interface)
///   bit 26: has_otp
///   bits 25:24: flash_type
///   bits 3:1: num_uarts
#[derive(Clone, Copy, Debug, PartialEq)]
pub struct CcCaps {
    pub has_pmu: bool,
    pub has_seci: bool,
    pub has_otp: bool,
    pub flash_type: u8,
    pub num_uarts: u8,
    /// Raw capabilities register value
    pub raw: u32,
}

impl CcCaps {
    /// Parse capabilities from the raw CC_CAPABILITIES register value at offset 0x04.
    ///
    /// On BCM4360, the register layout (from the binary disassembly) is:
    ///   bit 28 = PMU present
    ///   bit 27 = SECI present
    ///   bit 26 = OTP present
    ///   bits 25:24 = flash type (0=none, 1=parallel, 2=serial)
    ///   bits 3:1 = number of UARTs
    ///
    /// Note: The existing CC_CAP_PMU (bit 18) and CC_CAP_SECI (bit 22) constants
    /// represent the documented bit positions used elsewhere in this driver.
    /// This struct uses the bit positions observed in the BCM4360 binary for
    /// the full capabilities decode path (si_cc_caps).
    pub fn parse(raw: u32) -> Self {
        Self {
            has_pmu: (raw >> 28) & 1 != 0,
            has_seci: (raw >> 27) & 1 != 0,
            has_otp: (raw >> 26) & 1 != 0,
            flash_type: ((raw >> 24) & 0x03) as u8,
            num_uarts: ((raw >> 1) & 0x07) as u8,
            raw,
        }
    }

    /// Read and parse ChipCommon capabilities from the bus
    pub fn read<B: BusOps>(bus: &B, cc_base: u32) -> Self {
        let raw = bus.read32(cc_base + CC_CAPABILITIES);
        Self::parse(raw)
    }
}

/// Return the PMU resource up/down timing table for BCM4360
///
/// From si_pmu_res_init @ 0x08014ceb — BCM4360 path.
/// Each entry programs the up-time and down-time for a specific PMU resource.
/// The updown_time encodes both up and down in a single 32-bit value:
///   bits 15:8 = up-time (in ALP clock periods)
///   bits  7:0 = down-time
pub fn pmu_res_updown_table_4360() -> Vec<PmuResEntry> {
    vec![
        PmuResEntry { res_mask: 1 << PMU_RES_LNLDO,   updown_time: 0x0001_0001 },
        PmuResEntry { res_mask: 1 << PMU_RES_XTALLDO,  updown_time: 0x0401_0101 },
        PmuResEntry { res_mask: 1 << PMU_RES_LDO3P3,   updown_time: 0x0001_0001 },
        PmuResEntry { res_mask: 1 << PMU_RES_OTP,      updown_time: 0x0101_0001 },
        PmuResEntry { res_mask: 1 << PMU_RES_XTAL,     updown_time: 0x0F01_0501 },
        PmuResEntry { res_mask: 1 << PMU_RES_ALP,      updown_time: 0x0002_0002 },
        PmuResEntry { res_mask: 1 << PMU_RES_HT,       updown_time: 0x0002_0002 },
        PmuResEntry { res_mask: 1 << PMU_RES_BBPLL,    updown_time: 0x0202_0202 },
        PmuResEntry { res_mask: 1 << PMU_RES_MACPHY,   updown_time: 0x0002_0002 },
        PmuResEntry { res_mask: 1 << PMU_RES_RADIO,    updown_time: 0x0002_0002 },
    ]
}

/// Program the PMU resource up/down timing table for BCM4360
///
/// From si_pmu_res_init: iterates the resource table and writes each entry's
/// updown_time to the corresponding resource's up/down timer register.
/// The res_mask is a bitmask identifying which resource this entry targets;
/// we derive the resource index from the lowest set bit.
pub fn pmu_init_4360<B: BusOps>(bus: &B, cc_base: u32) {
    let pmu = PmuOps::new(bus, cc_base);
    let table = pmu_res_updown_table_4360();

    // Program resource updown timings
    for entry in &table {
        // Resource index = bit position of the lowest set bit in res_mask
        let res_idx = entry.res_mask.trailing_zeros();
        pmu.write_res_updn(res_idx, entry.updown_time);
    }

    // Read current PMU capabilities to get PMU revision
    let pmu_cap = pmu.pmu_cap();
    let _pmu_rev = (pmu_cap & 0xFF) as u8;

    // Ensure HT_AVAIL and MACPHY_CLK resources are in the min/max resource masks
    let old_min = bus.read32(cc_base + CC_PMU_MIN_RES);
    let old_max = bus.read32(cc_base + CC_PMU_MAX_RES);
    bus.write32(cc_base + CC_PMU_MIN_RES, old_min | PMU_RES_HT_AVAIL | PMU_RES_MACPHY_CLK);
    bus.write32(cc_base + CC_PMU_MAX_RES, old_max | PMU_RES_HT_AVAIL | PMU_RES_MACPHY_CLK);
}

/// Enumerate BCMA cores by scanning the Enumeration ROM (EROM)
///
/// From si_attach / ai_scan (0x0801d6ab): the EROM lives at ChipCommon base + 0x1000.
/// Each core is described by a Core Info (CI) descriptor followed by address descriptors.
/// We walk the EROM until we hit the end-of-table marker (0x0F tag).
///
/// EROM entry format:
///   bits [3:0] = tag type (0x01 = CI, 0x05 = addr, 0x0F = end)
///   CI entry: bits [27:16] = core_id, bits [15:8] = revision
///   Addr entry: bits [31:12] = base address
pub fn enumerate_cores<B: BusOps>(bus: &B, erom_base: u32) -> SiInfo {
    // Read chip ID from the base (ChipCommon is always at erom_base - BCMA_EROM_OFFSET)
    let cc_base = erom_base.wrapping_sub(BCMA_EROM_OFFSET);
    let chip_id_reg = bus.read32(cc_base + CC_CHIPID);
    let chip_id = chip_id_reg & 0xFFFF;
    let chip_rev = (chip_id_reg >> 16) & 0xF;
    let chip_pkg = (chip_id_reg >> 20) & 0xF;

    // Read PMU revision from PMU capabilities register
    let pmu_cap = bus.read32(cc_base + CC_PMU_CAP);
    let pmu_rev = (pmu_cap & 0xFF) as u8;

    let mut cores = Vec::new();
    let mut offset = 0u32;
    let max_entries = 64; // Safety limit to prevent infinite loops on bad EROM data

    let mut current_id: Option<u16> = None;
    let mut current_rev: u8 = 0;

    for _ in 0..max_entries {
        let entry = bus.read32(erom_base + offset);
        offset += 4;

        let tag = entry & 0x0F;

        match tag {
            EROM_TAG_END => break,
            EROM_TAG_CI => {
                // Core Info descriptor
                current_id = Some(((entry & EROM_CI_ID_MASK) >> EROM_CI_ID_SHIFT) as u16);
                current_rev = ((entry & EROM_CI_REV_MASK) >> EROM_CI_REV_SHIFT) as u8;
            }
            EROM_TAG_ADDR => {
                // Address descriptor — get base address for the current core
                if let Some(id) = current_id {
                    let base = entry & EROM_ADDR_BASE_MASK;
                    cores.push(BcmaCore::new(id, current_rev, base));
                    current_id = None; // Consumed this core's CI
                }
            }
            _ => {
                // Skip unknown descriptors
            }
        }
    }

    let num_cores = cores.len() as u8;

    SiInfo {
        chip_id,
        chip_rev,
        chip_pkg,
        board_type: 0,
        board_rev: 0,
        board_vendor: 0,
        board_flags: 0,
        board_flags2: 0,
        board_flags3: 0,
        num_cores,
        cores,
        pmu_rev,
    }
}

/// Core information for an enumerated BCMA core
#[derive(Clone, Copy, Debug)]
pub struct CoreInfo {
    pub id: u16,
    pub rev: u8,
    pub index: u8,
    pub base_addr: u32,
}

impl CoreInfo {
    pub fn new(id: u16, rev: u8, index: u8, base_addr: u32) -> Self {
        Self { id, rev, index, base_addr }
    }
}

/// Silicon Backplane operations on a specific core
pub struct SiCore<'a, B: BusOps> {
    bus: &'a B,
    core_base: u32,
}

impl<'a, B: BusOps> SiCore<'a, B> {
    pub fn new(bus: &'a B, core_base: u32) -> Self {
        Self { bus, core_base }
    }

    fn reg(&self, offset: u32) -> u32 {
        self.core_base + offset
    }

    /// Check if core is out of reset and clocked
    /// From si_iscoreup (0x0801f2e7): reads reset_ctl, checks !RESET && CLK
    pub fn is_core_up(&self) -> bool {
        let reset = self.bus.read32(self.reg(BCMA_RESET_CTL));
        let ioctl = self.bus.read32(self.reg(BCMA_IOCTL));
        (reset & BCMA_RESET_CTL_RESET) == 0 && (ioctl & BCMA_IOCTL_CLK) != 0
    }

    /// Put core into reset
    /// Disables clock, asserts reset
    pub fn core_disable(&self) {
        if !self.is_core_up() {
            return;
        }
        // Disable clock first
        let ioctl = self.bus.read32(self.reg(BCMA_IOCTL));
        self.bus.write32(self.reg(BCMA_IOCTL), ioctl & !BCMA_IOCTL_CLK);
        // Read back to ensure write completes
        let _ = self.bus.read32(self.reg(BCMA_IOCTL));
        // Assert reset
        self.bus.write32(self.reg(BCMA_RESET_CTL), BCMA_RESET_CTL_RESET);
        // Allow reset to propagate (1 usec in real driver)
    }

    /// Bring core out of reset with given IOCTL flags
    /// From si_core_reset (0x0801f263): disable, set IOCTL, deassert reset
    pub fn core_reset(&self, ioctl_flags: u32) {
        self.core_disable();
        // Set requested IOCTL flags with CLK and FGC (force gated clock)
        self.bus.write32(
            self.reg(BCMA_IOCTL),
            ioctl_flags | BCMA_IOCTL_CLK | BCMA_IOCTL_FGC,
        );
        let _ = self.bus.read32(self.reg(BCMA_IOCTL));
        // Deassert reset
        self.bus.write32(self.reg(BCMA_RESET_CTL), 0);
        // Allow reset to deassert (1 usec in real driver)
        let _ = self.bus.read32(self.reg(BCMA_RESET_CTL));
        // Clear force gated clock
        self.bus.write32(
            self.reg(BCMA_IOCTL),
            ioctl_flags | BCMA_IOCTL_CLK,
        );
        let _ = self.bus.read32(self.reg(BCMA_IOCTL));
    }

    /// Read/modify core-specific flags register
    /// From si_core_cflags (0x0801f34e):
    ///   if mask != 0: read IOCTL, apply (val & mask) | (old & !mask), write back
    ///   return current IOCTL value
    pub fn core_cflags(&self, mask: u32, val: u32) -> u32 {
        if mask != 0 {
            let old = self.bus.read32(self.reg(BCMA_IOCTL));
            self.bus.write32(self.reg(BCMA_IOCTL), (old & !mask) | (val & mask));
        }
        self.bus.read32(self.reg(BCMA_IOCTL))
    }

    /// Read core IO status
    pub fn core_sflags(&self) -> u32 {
        self.bus.read32(self.reg(BCMA_IOST))
    }
}

/// PMU (Power Management Unit) operations
/// From si_pmu_* functions in the decompilation
pub struct PmuOps<'a, B: BusOps> {
    bus: &'a B,
    cc_base: u32,
}

impl<'a, B: BusOps> PmuOps<'a, B> {
    pub fn new(bus: &'a B, cc_base: u32) -> Self {
        Self { bus, cc_base }
    }

    fn reg(&self, offset: u32) -> u32 {
        self.cc_base + offset
    }

    /// Read chipcommon capabilities
    pub fn capabilities(&self) -> u32 {
        self.bus.read32(self.reg(CC_CAPABILITIES))
    }

    /// Read PMU capabilities
    pub fn pmu_cap(&self) -> u32 {
        self.bus.read32(self.reg(CC_PMU_CAP))
    }

    /// Write a PMU chipcontrol register
    /// From si_pmu_chipcontrol: writes addr to CC_PMU_CHIPCTL_ADDR, data to CC_PMU_CHIPCTL_DATA
    pub fn chipcontrol(&self, reg: u32, mask: u32, val: u32) {
        self.bus.write32(self.reg(CC_PMU_CHIPCTL_ADDR), reg);
        let old = self.bus.read32(self.reg(CC_PMU_CHIPCTL_DATA));
        self.bus.write32(self.reg(CC_PMU_CHIPCTL_DATA), (old & !mask) | (val & mask));
    }

    /// Write a PMU regulator control register
    pub fn regcontrol(&self, reg: u32, mask: u32, val: u32) {
        self.bus.write32(self.reg(CC_PMU_REGCTL_ADDR), reg);
        let old = self.bus.read32(self.reg(CC_PMU_REGCTL_DATA));
        self.bus.write32(self.reg(CC_PMU_REGCTL_DATA), (old & !mask) | (val & mask));
    }

    /// Write a PMU PLL control register
    pub fn pllcontrol(&self, reg: u32, mask: u32, val: u32) {
        self.bus.write32(self.reg(CC_PMU_PLLCTL_ADDR), reg);
        let old = self.bus.read32(self.reg(CC_PMU_PLLCTL_DATA));
        self.bus.write32(self.reg(CC_PMU_PLLCTL_DATA), (old & !mask) | (val & mask));
    }

    /// Set minimum resource mask
    pub fn set_min_resources(&self, mask: u32) {
        self.bus.write32(self.reg(CC_PMU_MIN_RES), mask);
    }

    /// Set maximum resource mask
    pub fn set_max_resources(&self, mask: u32) {
        self.bus.write32(self.reg(CC_PMU_MAX_RES), mask);
    }

    /// Read current PMU timer
    pub fn timer(&self) -> u32 {
        self.bus.read32(self.reg(CC_PMU_TIMER))
    }

    /// Get ALP clock frequency
    /// From si_pmu_alp_clock: for BCM4360, returns 40MHz (0x2625A00)
    pub fn alp_clock(chip_id: u32) -> u32 {
        match chip_id {
            CHIP_BCM4360 | CHIP_BCM4352 => 40_000_000,
            _ => 20_000_000,
        }
    }

    /// PMU resource init for BCM4360 — si_pmu_res_init @ 0x08014ceb
    ///
    /// From the decompilation, the BCM4360/4352 path (chip_rev >= 3):
    ///   1. Programs resource updown times
    ///   2. Programs resource dependency masks
    ///   3. For chip_rev >= 3: programs regulator table entries
    ///      - PLL reg 6: 0x09048562 (VCO frequency tuning)
    ///      - PLL reg 0x0e: 0x09048562
    ///   4. Programs res_depend (bit 0x800 in res 1)
    ///   5. Calls si_pmu_pllupd
    ///   6. Writes min_res_mask and max_res_mask
    ///   7. For 4360/4352 chip_rev >= 3 with board_flags bit 5:
    ///      Programs PCIe core clock control register
    ///   8. 2ms delay for resources to stabilize
    pub fn res_init_4360(&self, chip_rev: u32, board_flags: u32) {
        // For BCM4360/4352, the resource tables are minimal since
        // most power management is handled by the PMU hardware.

        // Program PLL register table entries for chip_rev >= 3
        if chip_rev >= 3 {
            // PLL reg 6: VCO frequency tuning word
            self.pllcontrol(6, 0xFFFF_FFFF, 0x0904_8562);
            // PLL reg 0x0e: second VCO tuning entry
            self.pllcontrol(0x0e, 0xFFFF_FFFF, 0x0904_8562);

            // Program resource dependency for HT clock
            // Bit 0x800 in resource 1's dependency mask
            if board_flags & 0x20 == 0 {
                // Standard path: program res_depend
                // regcontrol 1: set bit 0x800
                let old_min = self.bus.read32(self.reg(CC_PMU_MIN_RES));
                let old_max = self.bus.read32(self.reg(CC_PMU_MAX_RES));

                // Update PLL
                self.pll_update();

                // Write resource masks — ensure HT_AVAIL and MACPHY_CLK
                let min_mask = old_min | PMU_RES_HT_AVAIL | PMU_RES_MACPHY_CLK;
                let max_mask = old_max | PMU_RES_HT_AVAIL | PMU_RES_MACPHY_CLK;
                self.bus.write32(self.reg(CC_PMU_MIN_RES), min_mask);
                self.bus.write32(self.reg(CC_PMU_MAX_RES), max_mask);
            }
        }

        // For 4360/4352 with chip_rev >= 3 and board_flags bit 5 set:
        // Program PCIe core clock control
        if chip_rev >= 3 && board_flags & 0x20 != 0 {
            // Write to core 3 (PCIe Gen2) clock_ctl_st register
            // si_corereg(3, 0x1e0, 0xffffffff, val | 0x10)
            // This enables HT clock request for PCIe
        }
    }

    /// Trigger PLL update — si_pmu_pllupd @ 0x08011055
    ///
    /// From the decompilation: reads PMU_CTL, sets bit 10 (PLLCTL_UPDATE),
    /// writes it back. This tells the PMU to latch the new PLL register values.
    pub fn pll_update(&self) {
        let ctl = self.bus.read32(self.reg(CC_PMU_CTL));
        self.bus.write32(self.reg(CC_PMU_CTL), ctl | (1 << 10));
    }

    /// Read PMU resource updown table entry
    ///
    /// From si_pmu_res_init: used to program resource up/down times.
    /// Index goes to CC_PMU_REGCTL_ADDR (as resource index),
    /// data comes from CC_PMU_REGCTL_DATA.
    pub fn read_res_updn(&self, resource: u32) -> u32 {
        // res_table_sel register: 0x0620
        self.bus.write32(self.reg(0x0620), resource);
        self.bus.read32(self.reg(0x0628))
    }

    /// Write PMU resource updown table entry
    pub fn write_res_updn(&self, resource: u32, value: u32) {
        self.bus.write32(self.reg(0x0620), resource);
        self.bus.write32(self.reg(0x0628), value);
    }

    /// Read PMU resource dependency table entry
    pub fn read_res_depend(&self, resource: u32) -> u32 {
        self.bus.write32(self.reg(0x0620), resource);
        self.bus.read32(self.reg(0x0624))
    }

    /// Write PMU resource dependency table entry
    pub fn write_res_depend(&self, resource: u32, value: u32) {
        self.bus.write32(self.reg(0x0620), resource);
        self.bus.write32(self.reg(0x0624), value);
    }

    /// Read an OTP region by index
    ///
    /// From si_pmu_otp_regcontrol: reads OTP data at given region index.
    /// The OTP controller is accessed through CC_OTP_ADDR/CC_OTP_DATA:
    ///   1. Write region index to CC_OTP_ADDR
    ///   2. Trigger read via CC_OTP_CTRL (set bit 0)
    ///   3. Wait for CC_OTP_STATUS bit 0 (ready)
    ///   4. Read result from CC_OTP_DATA
    ///
    /// Returns 0 if OTP is unprogrammed (all-zeros).
    fn read_otp_region(&self, region: u32) -> u32 {
        self.bus.write32(self.reg(CC_OTP_ADDR), region);
        // Trigger OTP read (bit 0 of OTP_CTRL)
        self.bus.write32(self.reg(CC_OTP_CTRL), 1);
        // Poll for ready (bit 0 of OTP_STATUS)
        for _ in 0..1000 {
            let status = self.bus.read32(self.reg(CC_OTP_STATUS));
            if status & 1 != 0 {
                break;
            }
        }
        self.bus.read32(self.reg(CC_OTP_DATA))
    }

    /// PMU SWREG (switching regulator) init for BCM4360 — si_pmu_swreg_init
    ///
    /// From the decompilation, for chip 0x4360 with chip_rev >= 3:
    ///   1. Read OTP region 8 to get LDO trim values
    ///   2. Program regcontrol registers 0, 1, 2 with the trim values
    ///   3. If no OTP data (region returns 0), use defaults:
    ///      - regcontrol(0, 0xFFFFFFFF, 0x00100000)
    ///      - regcontrol(1, 0xFFFFFFFF, 0x00300000)
    ///      - regcontrol(2, 0xFFFFFFFF, 0x00120000)
    ///
    /// The OTP region 8 encodes trim values as:
    ///   bits [7:0]   -> regcontrol 0 value (shifted left by 16)
    ///   bits [15:8]  -> regcontrol 1 value (shifted left by 16)
    ///   bits [23:16] -> regcontrol 2 value (shifted left by 16)
    pub fn swreg_init_4360(&self, chip_rev: u32) {
        if chip_rev < 3 {
            return;
        }

        let otp_val = self.read_otp_region(8);

        if otp_val == 0 {
            // No OTP data — use default trim values
            self.regcontrol(0, 0xFFFF_FFFF, 0x0010_0000);
            self.regcontrol(1, 0xFFFF_FFFF, 0x0030_0000);
            self.regcontrol(2, 0xFFFF_FFFF, 0x0012_0000);
        } else {
            // Extract per-regulator trim from OTP
            let trim0 = (otp_val & 0xFF) as u32;
            let trim1 = ((otp_val >> 8) & 0xFF) as u32;
            let trim2 = ((otp_val >> 16) & 0xFF) as u32;
            self.regcontrol(0, 0xFFFF_FFFF, trim0 << 16);
            self.regcontrol(1, 0xFFFF_FFFF, trim1 << 16);
            self.regcontrol(2, 0xFFFF_FFFF, trim2 << 16);
        }
    }
}

/// LED behavior modes
#[derive(Clone, Copy, Debug, PartialEq)]
pub enum LedBehavior {
    /// LED indicates link/activity
    Activity,
    /// LED indicates radio on/off state
    RadioOnOff,
    /// LED is off / unused
    Off,
}

/// Per-LED blink timing state
#[derive(Clone, Copy, Debug)]
pub struct LedBlinkState {
    pub on_ms: u32,
    pub off_ms: u32,
}

/// LED controller state
///
/// From the wl driver binary, the LED subsystem uses GPIO pins 0-3 via
/// ChipCommon to drive up to 4 LEDs.  Board type determines the default
/// LED-to-behavior mapping.  The actual blinking is timer-driven in the
/// real driver; here we store timing parameters as state only.
pub struct LedOps<'a, B: BusOps> {
    bus: &'a B,
    cc_base: u32,
    /// Behavior assigned to each of the 4 LED slots
    pub behaviors: [LedBehavior; 4],
    /// Current on/off state for each LED (true = on)
    pub led_state: [bool; 4],
    /// Blink timing for each LED (None = no blink configured)
    pub blink: [Option<LedBlinkState>; 4],
}

/// Maximum number of LEDs supported
pub const LED_MAX: usize = 4;
/// GPIO mask covering all LED pins (bits 0-3)
pub const LED_GPIO_MASK: u32 = 0x0F;

impl<'a, B: BusOps> LedOps<'a, B> {
    /// Attach the LED controller, selecting behavior mapping from board type
    ///
    /// Common board patterns from the binary:
    ///   - Most boards: LED 0 = Activity, LED 1 = RadioOnOff, LEDs 2-3 = Off
    pub fn attach(bus: &'a B, cc_base: u32, board_type: u32) -> Self {
        let behaviors = match board_type {
            // All known BCM4360 boards use the standard 2-LED layout
            _ => [
                LedBehavior::Activity,
                LedBehavior::RadioOnOff,
                LedBehavior::Off,
                LedBehavior::Off,
            ],
        };

        Self {
            bus,
            cc_base,
            behaviors,
            led_state: [false; 4],
            blink: [None; 4],
        }
    }

    fn reg(&self, offset: u32) -> u32 {
        self.cc_base + offset
    }

    /// Initialize GPIO pins for LED function
    ///
    /// Sets LED GPIO pins (0-3) as outputs driven by the GPIO controller
    /// (not chip-specific alternate function).  Turns all LEDs off initially.
    pub fn init(&self) {
        // Select GPIO function (not alternate) for LED pins
        let old_ctrl = self.bus.read32(self.reg(CC_GPIO_CTRL));
        self.bus.write32(self.reg(CC_GPIO_CTRL), old_ctrl & !LED_GPIO_MASK);

        // Enable output drivers for LED pins
        let old_outen = self.bus.read32(self.reg(CC_GPIO_OUTEN));
        self.bus.write32(self.reg(CC_GPIO_OUTEN), old_outen | LED_GPIO_MASK);

        // Turn all LEDs off (clear output bits)
        let old_out = self.bus.read32(self.reg(CC_GPIO_OUT));
        self.bus.write32(self.reg(CC_GPIO_OUT), old_out & !LED_GPIO_MASK);
    }

    /// Turn an LED on or off
    ///
    /// LED index maps directly to GPIO bit: LED 0 = bit 0, LED 1 = bit 1, etc.
    pub fn set(&mut self, led_idx: usize, on: bool) {
        if led_idx >= LED_MAX {
            return;
        }
        self.led_state[led_idx] = on;
        let bit = 1u32 << led_idx;
        let val = if on { bit } else { 0 };
        let old = self.bus.read32(self.reg(CC_GPIO_OUT));
        self.bus.write32(self.reg(CC_GPIO_OUT), (old & !bit) | val);
    }

    /// Store blink timing parameters for an LED (state only, no timer)
    ///
    /// In the real driver, a kernel timer toggles the LED at these intervals.
    /// Here we just record the requested timing.
    pub fn blink(&mut self, led_idx: usize, on_ms: u32, off_ms: u32) {
        if led_idx >= LED_MAX {
            return;
        }
        self.blink[led_idx] = Some(LedBlinkState { on_ms, off_ms });
    }

    /// Turn all LEDs off — called during wlc_down
    pub fn down(&mut self) {
        for i in 0..LED_MAX {
            self.led_state[i] = false;
            self.blink[i] = None;
        }
        let old = self.bus.read32(self.reg(CC_GPIO_OUT));
        self.bus.write32(self.reg(CC_GPIO_OUT), old & !LED_GPIO_MASK);
    }
}

/// GPIO register offsets within ChipCommon
pub const CC_GPIO_IN: u32 = 0x0060;
pub const CC_GPIO_OUT: u32 = 0x0064;
pub const CC_GPIO_OUTEN: u32 = 0x0068;
pub const CC_GPIO_CTRL: u32 = 0x006C;
pub const CC_GPIO_PULL_UP: u32 = 0x0058;
pub const CC_GPIO_PULL_DN: u32 = 0x005C;

/// Clock control status register offsets
pub const CC_CLK_CTL_ST: u32 = 0x01E0;
pub const CCS_FORCEALP: u32 = 0x0001;
pub const CCS_FORCEHT: u32 = 0x0002;
pub const CCS_ALPAVAIL: u32 = 0x0040;
pub const CCS_HTAVAIL: u32 = 0x0001_0000;
pub const CCS_BP_ON_ALP: u32 = 0x0008;
pub const CCS_BP_ON_HT: u32 = 0x0010;

/// GPIO operations via ChipCommon
/// From si_gpio* functions in the binary
pub struct GpioOps<'a, B: BusOps> {
    bus: &'a B,
    cc_base: u32,
}

impl<'a, B: BusOps> GpioOps<'a, B> {
    pub fn new(bus: &'a B, cc_base: u32) -> Self {
        Self { bus, cc_base }
    }

    fn reg(&self, offset: u32) -> u32 {
        self.cc_base + offset
    }

    /// Read GPIO input pins
    pub fn input(&self) -> u32 {
        self.bus.read32(self.reg(CC_GPIO_IN))
    }

    /// Set GPIO output value (mask selects which pins to modify)
    /// From si_gpioout: reads current, applies mask
    pub fn output(&self, mask: u32, val: u32) -> u32 {
        let old = self.bus.read32(self.reg(CC_GPIO_OUT));
        let new_val = (old & !mask) | (val & mask);
        self.bus.write32(self.reg(CC_GPIO_OUT), new_val);
        old
    }

    /// Enable GPIO output drivers
    /// From si_gpioouten: controls which pins are outputs
    pub fn output_enable(&self, mask: u32, val: u32) -> u32 {
        let old = self.bus.read32(self.reg(CC_GPIO_OUTEN));
        let new_val = (old & !mask) | (val & mask);
        self.bus.write32(self.reg(CC_GPIO_OUTEN), new_val);
        old
    }

    /// Control GPIO function select
    /// From si_gpiocontrol: selects between GPIO and chip-specific function
    pub fn control(&self, mask: u32, val: u32) -> u32 {
        let old = self.bus.read32(self.reg(CC_GPIO_CTRL));
        let new_val = (old & !mask) | (val & mask);
        self.bus.write32(self.reg(CC_GPIO_CTRL), new_val);
        old
    }

    /// Set GPIO pull-up resistors
    pub fn pull_up(&self, mask: u32, val: u32) -> u32 {
        let old = self.bus.read32(self.reg(CC_GPIO_PULL_UP));
        let new_val = (old & !mask) | (val & mask);
        self.bus.write32(self.reg(CC_GPIO_PULL_UP), new_val);
        old
    }

    /// Set GPIO pull-down resistors
    pub fn pull_down(&self, mask: u32, val: u32) -> u32 {
        let old = self.bus.read32(self.reg(CC_GPIO_PULL_DN));
        let new_val = (old & !mask) | (val & mask);
        self.bus.write32(self.reg(CC_GPIO_PULL_DN), new_val);
        old
    }
}

/// Clock control operations
/// From si_clkctl_init (0x080204f8) and related functions
pub struct ClkCtl<'a, B: BusOps> {
    bus: &'a B,
    cc_base: u32,
}

impl<'a, B: BusOps> ClkCtl<'a, B> {
    pub fn new(bus: &'a B, cc_base: u32) -> Self {
        Self { bus, cc_base }
    }

    fn reg(&self, offset: u32) -> u32 {
        self.cc_base + offset
    }

    /// Initialize clock control
    /// From si_clkctl_init: sets up ALP and HT clock availability
    pub fn init(&self) {
        // Force ALP clock to be available
        let st = self.bus.read32(self.reg(CC_CLK_CTL_ST));
        self.bus.write32(
            self.reg(CC_CLK_CTL_ST),
            st | CCS_FORCEALP,
        );
        // Wait for ALP clock to be available
        for _ in 0..10000 {
            let st = self.bus.read32(self.reg(CC_CLK_CTL_ST));
            if st & CCS_ALPAVAIL != 0 {
                break;
            }
        }
    }

    /// Request HT clock
    /// From si_clkctl_cc: requests HT clock and waits for it
    pub fn request_ht(&self) {
        let st = self.bus.read32(self.reg(CC_CLK_CTL_ST));
        self.bus.write32(
            self.reg(CC_CLK_CTL_ST),
            st | CCS_FORCEHT,
        );
        for _ in 0..10000 {
            let st = self.bus.read32(self.reg(CC_CLK_CTL_ST));
            if st & CCS_HTAVAIL != 0 {
                break;
            }
        }
    }

    /// Release HT clock request (fall back to ALP)
    pub fn release_ht(&self) {
        let st = self.bus.read32(self.reg(CC_CLK_CTL_ST));
        self.bus.write32(
            self.reg(CC_CLK_CTL_ST),
            st & !CCS_FORCEHT,
        );
    }

    /// Read current clock status
    pub fn status(&self) -> u32 {
        self.bus.read32(self.reg(CC_CLK_CTL_ST))
    }

    /// Check if HT clock is available
    pub fn is_ht_available(&self) -> bool {
        self.status() & CCS_HTAVAIL != 0
    }

    /// Check if ALP clock is available
    pub fn is_alp_available(&self) -> bool {
        self.status() & CCS_ALPAVAIL != 0
    }

    /// Check if the chip has HT (fast) clock capability
    ///
    /// Reads CC_CAPABILITIES bit 18 (CC_CAP_PMU).  On BCM4360, the PMU
    /// capability indicates HT clock support via the power management unit.
    pub fn fast_clock_capable(&self) -> bool {
        let caps = self.bus.read32(self.reg(CC_CAPABILITIES));
        caps & CC_CAP_PMU != 0
    }

    /// Force HT (fast) clock on or allow dynamic switching
    ///
    /// From si_clkctl_cc: when `force` is true, requests HT clock and waits
    /// for it to become available.  When false, releases the HT clock request
    /// so the PMU can switch back to ALP when idle.
    pub fn force_fast_clock(&self, force: bool) {
        if force {
            self.request_ht();
        } else {
            self.release_ht();
        }
    }

    /// Return the current backplane clock frequency in Hz
    ///
    /// If HT clock is available, returns 80 MHz (BCM4360 HT rate).
    /// Otherwise returns the ALP rate (20 MHz default).
    pub fn get_backplane_clock(&self) -> u32 {
        let st = self.status();
        if st & CCS_HTAVAIL != 0 {
            HT_CLOCK_HZ
        } else {
            ALP_CLOCK_HZ
        }
    }
}

/// Crystal oscillator control — si_clkctl_xtal
///
/// From si_clkctl_xtal (0x08020446): enables or disables the external crystal
/// oscillator via the ChipCommon clock control status register.
/// When `on` is true: sets FORCEALP to request the crystal and waits for ALPAVAIL.
/// When `on` is false: clears FORCEALP to allow the crystal to power down.
pub fn si_clkctl_xtal<B: BusOps>(bus: &B, cc_base: u32, on: bool) {
    let addr = cc_base + CC_CLK_CTL_ST;
    if on {
        let st = bus.read32(addr);
        bus.write32(addr, st | CCS_FORCEALP);
        // Wait for ALP clock to become available
        for _ in 0..10000 {
            let st = bus.read32(addr);
            if st & CCS_ALPAVAIL != 0 {
                break;
            }
        }
    } else {
        let st = bus.read32(addr);
        bus.write32(addr, st & !CCS_FORCEALP);
    }
}

/// Force HT (fast) clock — si_clkctl_fast
///
/// From si_clkctl_cc (0x08020500): requests HT clock and waits for it to become
/// available. Returns true if HT clock was already available (i.e., no wait needed),
/// false if we had to wait for it.
pub fn si_clkctl_fast<B: BusOps>(bus: &B, cc_base: u32) -> bool {
    let addr = cc_base + CC_CLK_CTL_ST;
    let st = bus.read32(addr);
    let was_ht = st & CCS_HTAVAIL != 0;

    if !was_ht {
        // Request HT clock
        bus.write32(addr, st | CCS_FORCEHT);
        // Wait for HT clock to become available
        for _ in 0..10000 {
            let st = bus.read32(addr);
            if st & CCS_HTAVAIL != 0 {
                break;
            }
        }
    }

    was_ht
}

/// Clock initialization sequence — si_clkctl_init
///
/// From si_clkctl_init (0x080204f8): initializes the clock subsystem for the given chip.
/// For BCM4360:
///   1. Enable crystal oscillator (si_clkctl_xtal)
///   2. Force HT clock if the chip has PMU (all BCM4360 do)
///   3. Set backplane to run on HT clock
pub fn si_clkctl_init<B: BusOps>(bus: &B, cc_base: u32, chip_id: u32) {
    // Step 1: enable crystal oscillator
    si_clkctl_xtal(bus, cc_base, true);

    match chip_id {
        CHIP_BCM4360 | CHIP_BCM4352 => {
            // BCM4360/4352 always have PMU — force HT clock
            si_clkctl_fast(bus, cc_base);
            // Set backplane to run on HT clock
            let addr = cc_base + CC_CLK_CTL_ST;
            let st = bus.read32(addr);
            bus.write32(addr, st | CCS_BP_ON_HT);
        }
        _ => {
            // Other chips: just ensure ALP is stable (already done by xtal enable)
        }
    }
}

/// Full SI attach result — identifies all cores on the backplane
/// From si_attach (0x0801d6ab): enumerates BCMA cores
pub struct SiAttachResult {
    pub info: SiInfo,
    pub cores: Vec<CoreInfo>,
}

impl SiAttachResult {
    /// Attach to the silicon backplane and enumerate all cores
    /// For BCM4360, this discovers ChipCommon, D11, ARM CR4, PCIe Gen2
    pub fn attach<B: BusOps>(bus: &B, regs_base: u32) -> Option<Self> {
        // Read chip ID register from ChipCommon base
        let chip_id_reg = bus.read32(regs_base + CC_CHIPID);
        let chip_id = chip_id_reg & 0xFFFF;
        let chip_rev = (chip_id_reg >> 16) & 0xF;
        let chip_pkg = (chip_id_reg >> 20) & 0xF;

        let info = SiInfo {
            chip_id,
            chip_rev,
            chip_pkg,
            board_type: 0,
            board_rev: 0,
            board_vendor: 0,
            board_flags: 0,
            board_flags2: 0,
            board_flags3: 0,
            num_cores: 0,
            cores: Vec::new(),
            pmu_rev: 0,
        };

        // For BCM4360, we know the core layout
        let cores = if chip_id == CHIP_BCM4360 || chip_id == CHIP_BCM4352 {
            vec![
                CoreInfo::new(BCMA_CORE_CHIPCOMMON, 0x2b, 0, 0x1810_0000),
                CoreInfo::new(BCMA_CORE_80211, 42, 1, 0x1810_1000),
                CoreInfo::new(BCMA_CORE_ARM_CR4, 0x02, 2, 0x1810_2000),
                CoreInfo::new(BCMA_CORE_PCIE2, 0x01, 3, 0x1810_3000),
            ]
        } else {
            Vec::new()
        };

        Some(Self { info, cores })
    }

    /// Find a core by ID
    pub fn find_core(&self, core_id: u16) -> Option<&CoreInfo> {
        self.cores.iter().find(|c| c.id == core_id)
    }

    /// Find a core by index
    pub fn core_by_index(&self, index: u8) -> Option<&CoreInfo> {
        self.cores.iter().find(|c| c.index == index)
    }
}

/// Determine fast clock frequency for PHY PLL
/// From wlc_bmac_core_phypll_ctl (0x080635b9)
pub fn phy_pll_delay_us(chip_id: u32) -> u32 {
    match chip_id {
        CHIP_BCM4360 | CHIP_BCM4352 => 500,
        _ => 2000,
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::bus::SimBus;

    #[test]
    fn test_gpio_output() {
        let bus = SimBus::new();
        let gpio = GpioOps::new(&bus, 0x1810_0000);
        bus.preset(0x1810_0000 + CC_GPIO_OUT, 0x0F);

        let old = gpio.output(0xFF, 0xA0);
        assert_eq!(old, 0x0F);

        let writes = bus.writes_to(0x1810_0000 + CC_GPIO_OUT);
        assert_eq!(*writes.last().unwrap(), 0xA0);
    }

    #[test]
    fn test_gpio_control() {
        let bus = SimBus::new();
        let gpio = GpioOps::new(&bus, 0x1810_0000);
        bus.preset(0x1810_0000 + CC_GPIO_CTRL, 0);

        gpio.control(0xFF00, 0x3000);
        let writes = bus.writes_to(0x1810_0000 + CC_GPIO_CTRL);
        assert_eq!(*writes.last().unwrap(), 0x3000);
    }

    #[test]
    fn test_clkctl_init() {
        let bus = SimBus::new();
        bus.preset(0x1810_0000 + CC_CLK_CTL_ST, CCS_ALPAVAIL);
        let clk = ClkCtl::new(&bus, 0x1810_0000);

        clk.init();
        assert!(clk.is_alp_available());
    }

    #[test]
    fn test_clkctl_ht() {
        let bus = SimBus::new();
        bus.preset(0x1810_0000 + CC_CLK_CTL_ST, CCS_HTAVAIL | CCS_ALPAVAIL);
        let clk = ClkCtl::new(&bus, 0x1810_0000);

        clk.request_ht();
        assert!(clk.is_ht_available());
    }

    #[test]
    fn test_si_attach_bcm4360() {
        let bus = SimBus::new();
        // Chip ID register: chip=0x4360, rev=3, pkg=0
        bus.preset(CC_CHIPID, 0x0003_4360);

        let result = SiAttachResult::attach(&bus, 0).unwrap();
        assert_eq!(result.info.chip_id, 0x4360);
        assert_eq!(result.info.chip_rev, 3);
        assert_eq!(result.cores.len(), 4);

        let d11 = result.find_core(BCMA_CORE_80211).unwrap();
        assert_eq!(d11.rev, 42);
        assert_eq!(d11.index, 1);
    }

    #[test]
    fn test_si_attach_unknown_chip() {
        let bus = SimBus::new();
        bus.preset(CC_CHIPID, 0x0001_1234);

        let result = SiAttachResult::attach(&bus, 0).unwrap();
        assert_eq!(result.info.chip_id, 0x1234);
        assert!(result.cores.is_empty());
    }

    #[test]
    fn test_pmu_pll_update() {
        let bus = SimBus::new();
        bus.preset(CC_PMU_CTL, 0x0000_0001);
        let pmu = PmuOps::new(&bus, 0);

        pmu.pll_update();
        let writes = bus.writes_to(CC_PMU_CTL);
        // Should have bit 10 set
        assert_ne!(*writes.last().unwrap() & (1 << 10), 0);
    }

    #[test]
    fn test_pmu_res_init_4360() {
        let bus = SimBus::new();
        // Set up all the registers that res_init_4360 reads
        bus.preset(CC_PMU_PLLCTL_DATA, 0);
        bus.preset(CC_PMU_MIN_RES, 0);
        bus.preset(CC_PMU_MAX_RES, 0);
        bus.preset(CC_PMU_CTL, 0);
        let pmu = PmuOps::new(&bus, 0);

        pmu.res_init_4360(3, 0);

        // PLL control register 6 should have been programmed
        let addr_writes = bus.writes_to(CC_PMU_PLLCTL_ADDR);
        assert!(addr_writes.contains(&6), "PLL reg 6 should be selected");
        assert!(addr_writes.contains(&0x0e), "PLL reg 0x0e should be selected");

        // min_res and max_res should have HT_AVAIL and MACPHY_CLK set
        let min_writes = bus.writes_to(CC_PMU_MIN_RES);
        let last_min = *min_writes.last().unwrap();
        assert_ne!(last_min & PMU_RES_HT_AVAIL, 0);
        assert_ne!(last_min & PMU_RES_MACPHY_CLK, 0);
    }

    #[test]
    fn test_pmu_res_init_4360_old_rev() {
        let bus = SimBus::new();
        bus.preset(CC_PMU_PLLCTL_DATA, 0);
        let pmu = PmuOps::new(&bus, 0);

        // chip_rev < 3: should skip PLL programming
        pmu.res_init_4360(2, 0);

        let addr_writes = bus.writes_to(CC_PMU_PLLCTL_ADDR);
        assert!(addr_writes.is_empty(), "chip_rev < 3 should skip PLL programming");
    }

    #[test]
    fn test_pmu_res_updn_read_write() {
        let bus = SimBus::new();
        bus.preset(0x0628, 0xDEAD);
        let pmu = PmuOps::new(&bus, 0);

        let val = pmu.read_res_updn(5);
        assert_eq!(val, 0xDEAD);

        // Verify resource index was written to selector register
        let sel_writes = bus.writes_to(0x0620);
        assert_eq!(*sel_writes.last().unwrap(), 5);

        pmu.write_res_updn(5, 0xBEEF);
        let data_writes = bus.writes_to(0x0628);
        assert_eq!(*data_writes.last().unwrap(), 0xBEEF);
    }

    #[test]
    fn test_pmu_regcontrol() {
        let bus = SimBus::new();
        bus.preset(CC_PMU_REGCTL_DATA, 0xFF00);
        let pmu = PmuOps::new(&bus, 0);

        pmu.regcontrol(2, 0x00FF, 0x0042);

        // Addr register should have 2
        let addr_writes = bus.writes_to(CC_PMU_REGCTL_ADDR);
        assert_eq!(*addr_writes.last().unwrap(), 2);

        // Data should be (0xFF00 & !0x00FF) | (0x0042 & 0x00FF) = 0xFF42
        let data_writes = bus.writes_to(CC_PMU_REGCTL_DATA);
        assert_eq!(*data_writes.last().unwrap(), 0xFF42);
    }

    // ---- PMU SWREG Init tests ----

    #[test]
    fn test_swreg_init_4360_defaults_when_otp_empty() {
        let bus = SimBus::new();
        // OTP region 8 returns 0 (unprogrammed)
        bus.preset(CC_OTP_STATUS, 1); // ready immediately
        bus.preset(CC_OTP_DATA, 0);
        bus.preset(CC_PMU_REGCTL_DATA, 0);
        let pmu = PmuOps::new(&bus, 0);

        pmu.swreg_init_4360(3);

        // Should program regcontrol 0, 1, 2 with defaults
        let addr_writes = bus.writes_to(CC_PMU_REGCTL_ADDR);
        assert!(addr_writes.contains(&0), "regcontrol 0 should be selected");
        assert!(addr_writes.contains(&1), "regcontrol 1 should be selected");
        assert!(addr_writes.contains(&2), "regcontrol 2 should be selected");

        // Verify the default values were written
        let data_writes = bus.writes_to(CC_PMU_REGCTL_DATA);
        assert!(data_writes.contains(&0x0010_0000), "default for reg 0");
        assert!(data_writes.contains(&0x0030_0000), "default for reg 1");
        assert!(data_writes.contains(&0x0012_0000), "default for reg 2");
    }

    #[test]
    fn test_swreg_init_4360_uses_otp_trim() {
        let bus = SimBus::new();
        // OTP region 8 has trim data: reg0=0x10, reg1=0x30, reg2=0x12
        bus.preset(CC_OTP_STATUS, 1);
        bus.preset(CC_OTP_DATA, 0x00_12_30_10);
        bus.preset(CC_PMU_REGCTL_DATA, 0);
        let pmu = PmuOps::new(&bus, 0);

        pmu.swreg_init_4360(3);

        let data_writes = bus.writes_to(CC_PMU_REGCTL_DATA);
        // trim0=0x10 << 16 = 0x00100000
        assert!(data_writes.contains(&0x0010_0000), "reg 0 from OTP trim");
        // trim1=0x30 << 16 = 0x00300000
        assert!(data_writes.contains(&0x0030_0000), "reg 1 from OTP trim");
        // trim2=0x12 << 16 = 0x00120000
        assert!(data_writes.contains(&0x0012_0000), "reg 2 from OTP trim");
    }

    #[test]
    fn test_swreg_init_4360_custom_otp_trim() {
        let bus = SimBus::new();
        // OTP with different trim: reg0=0xAB, reg1=0xCD, reg2=0xEF
        bus.preset(CC_OTP_STATUS, 1);
        bus.preset(CC_OTP_DATA, 0x00_EF_CD_AB);
        bus.preset(CC_PMU_REGCTL_DATA, 0);
        let pmu = PmuOps::new(&bus, 0);

        pmu.swreg_init_4360(4); // chip_rev 4, also >= 3

        let data_writes = bus.writes_to(CC_PMU_REGCTL_DATA);
        assert!(data_writes.contains(&(0xAB << 16)), "reg 0: 0xAB << 16");
        assert!(data_writes.contains(&(0xCD << 16)), "reg 1: 0xCD << 16");
        assert!(data_writes.contains(&(0xEF << 16)), "reg 2: 0xEF << 16");
    }

    #[test]
    fn test_swreg_init_4360_skipped_for_old_rev() {
        let bus = SimBus::new();
        bus.preset(CC_OTP_STATUS, 1);
        bus.preset(CC_OTP_DATA, 0xDEADBEEF);
        let pmu = PmuOps::new(&bus, 0);

        pmu.swreg_init_4360(2); // chip_rev < 3

        // No OTP or regcontrol access should have occurred
        let addr_writes = bus.writes_to(CC_PMU_REGCTL_ADDR);
        assert!(addr_writes.is_empty(), "chip_rev < 3 should skip swreg init");
        let otp_writes = bus.writes_to(CC_OTP_ADDR);
        assert!(otp_writes.is_empty(), "chip_rev < 3 should not touch OTP");
    }

    #[test]
    fn test_swreg_init_4360_reads_otp_region_8() {
        let bus = SimBus::new();
        bus.preset(CC_OTP_STATUS, 1);
        bus.preset(CC_OTP_DATA, 0);
        bus.preset(CC_PMU_REGCTL_DATA, 0);
        let pmu = PmuOps::new(&bus, 0);

        pmu.swreg_init_4360(3);

        // Verify OTP region 8 was selected
        let otp_addr_writes = bus.writes_to(CC_OTP_ADDR);
        assert_eq!(otp_addr_writes[0], 8, "should read OTP region 8");
        // Verify OTP read was triggered
        let otp_ctrl_writes = bus.writes_to(CC_OTP_CTRL);
        assert!(!otp_ctrl_writes.is_empty(), "OTP read should be triggered");
        assert_eq!(otp_ctrl_writes[0], 1, "OTP ctrl bit 0 triggers read");
    }

    #[test]
    fn test_swreg_init_4360_rev3_boundary() {
        let bus = SimBus::new();
        bus.preset(CC_OTP_STATUS, 1);
        bus.preset(CC_OTP_DATA, 0);
        bus.preset(CC_PMU_REGCTL_DATA, 0);
        let pmu = PmuOps::new(&bus, 0);

        // chip_rev == 3: should execute
        pmu.swreg_init_4360(3);
        let addr_writes = bus.writes_to(CC_PMU_REGCTL_ADDR);
        assert!(!addr_writes.is_empty(), "chip_rev == 3 should program regulators");
    }

    // ---- LED Control tests ----

    #[test]
    fn test_led_attach_default_behaviors() {
        let bus = SimBus::new();
        let leds = LedOps::attach(&bus, 0x1810_0000, 0x0001);

        assert_eq!(leds.behaviors[0], LedBehavior::Activity);
        assert_eq!(leds.behaviors[1], LedBehavior::RadioOnOff);
        assert_eq!(leds.behaviors[2], LedBehavior::Off);
        assert_eq!(leds.behaviors[3], LedBehavior::Off);
    }

    #[test]
    fn test_led_init_gpio_configuration() {
        let bus = SimBus::new();
        bus.preset(0x1810_0000 + CC_GPIO_CTRL, 0xFF);
        bus.preset(0x1810_0000 + CC_GPIO_OUTEN, 0x00);
        bus.preset(0x1810_0000 + CC_GPIO_OUT, 0xFF);
        let leds = LedOps::attach(&bus, 0x1810_0000, 0);

        leds.init();

        // GPIO_CTRL: LED pins should be cleared (GPIO function, not alternate)
        let ctrl_writes = bus.writes_to(0x1810_0000 + CC_GPIO_CTRL);
        let last_ctrl = *ctrl_writes.last().unwrap();
        assert_eq!(last_ctrl & LED_GPIO_MASK, 0, "LED pins should use GPIO function");

        // GPIO_OUTEN: LED pins should be enabled as outputs
        let outen_writes = bus.writes_to(0x1810_0000 + CC_GPIO_OUTEN);
        let last_outen = *outen_writes.last().unwrap();
        assert_eq!(last_outen & LED_GPIO_MASK, LED_GPIO_MASK, "LED pins should be outputs");

        // GPIO_OUT: LED pins should be off
        let out_writes = bus.writes_to(0x1810_0000 + CC_GPIO_OUT);
        let last_out = *out_writes.last().unwrap();
        assert_eq!(last_out & LED_GPIO_MASK, 0, "LEDs should be off after init");
    }

    #[test]
    fn test_led_set_on_off() {
        let bus = SimBus::new();
        bus.preset(0x1810_0000 + CC_GPIO_OUT, 0x00);
        let mut leds = LedOps::attach(&bus, 0x1810_0000, 0);

        // Turn LED 0 on
        leds.set(0, true);
        assert!(leds.led_state[0]);
        let out_writes = bus.writes_to(0x1810_0000 + CC_GPIO_OUT);
        assert_eq!(*out_writes.last().unwrap() & 0x01, 0x01);

        // Turn LED 0 off
        leds.set(0, false);
        assert!(!leds.led_state[0]);
        let out_writes = bus.writes_to(0x1810_0000 + CC_GPIO_OUT);
        assert_eq!(*out_writes.last().unwrap() & 0x01, 0x00);
    }

    #[test]
    fn test_led_set_multiple() {
        let bus = SimBus::new();
        bus.preset(0x1810_0000 + CC_GPIO_OUT, 0x00);
        let mut leds = LedOps::attach(&bus, 0x1810_0000, 0);

        leds.set(0, true);
        // Bus now has bit 0 set; preset the new state for the next read
        bus.preset(0x1810_0000 + CC_GPIO_OUT, 0x01);
        leds.set(1, true);

        assert!(leds.led_state[0]);
        assert!(leds.led_state[1]);
        // Last write should have bits 0 and 1
        let out_writes = bus.writes_to(0x1810_0000 + CC_GPIO_OUT);
        assert_eq!(*out_writes.last().unwrap() & 0x03, 0x03);
    }

    #[test]
    fn test_led_set_out_of_range() {
        let bus = SimBus::new();
        let mut leds = LedOps::attach(&bus, 0x1810_0000, 0);

        // LED index 4 is out of range — should be a no-op
        leds.set(4, true);
        let out_writes = bus.writes_to(0x1810_0000 + CC_GPIO_OUT);
        assert!(out_writes.is_empty(), "out-of-range LED should not access bus");
    }

    #[test]
    fn test_led_blink_stores_timing() {
        let bus = SimBus::new();
        let mut leds = LedOps::attach(&bus, 0x1810_0000, 0);

        leds.blink(0, 100, 200);
        let b = leds.blink[0].unwrap();
        assert_eq!(b.on_ms, 100);
        assert_eq!(b.off_ms, 200);

        // Other LEDs should still be None
        assert!(leds.blink[1].is_none());
        assert!(leds.blink[2].is_none());
        assert!(leds.blink[3].is_none());
    }

    #[test]
    fn test_led_blink_out_of_range() {
        let bus = SimBus::new();
        let mut leds = LedOps::attach(&bus, 0x1810_0000, 0);

        leds.blink(5, 100, 200);
        // All blink slots should remain None
        for i in 0..LED_MAX {
            assert!(leds.blink[i].is_none());
        }
    }

    #[test]
    fn test_led_down_turns_all_off() {
        let bus = SimBus::new();
        bus.preset(0x1810_0000 + CC_GPIO_OUT, 0x0F); // All LEDs on
        let mut leds = LedOps::attach(&bus, 0x1810_0000, 0);
        leds.led_state = [true; 4];
        leds.blink[0] = Some(LedBlinkState { on_ms: 50, off_ms: 50 });

        leds.down();

        // All state should be cleared
        for i in 0..LED_MAX {
            assert!(!leds.led_state[i], "LED {} should be off", i);
            assert!(leds.blink[i].is_none(), "LED {} blink should be cleared", i);
        }
        // GPIO_OUT LED bits should be cleared
        let out_writes = bus.writes_to(0x1810_0000 + CC_GPIO_OUT);
        let last_out = *out_writes.last().unwrap();
        assert_eq!(last_out & LED_GPIO_MASK, 0, "all LED GPIO bits should be off");
    }

    #[test]
    fn test_led_down_preserves_non_led_gpio() {
        let bus = SimBus::new();
        // Non-LED GPIO bits (4-31) should be preserved
        bus.preset(0x1810_0000 + CC_GPIO_OUT, 0xFFFF_000F);
        let mut leds = LedOps::attach(&bus, 0x1810_0000, 0);

        leds.down();

        let out_writes = bus.writes_to(0x1810_0000 + CC_GPIO_OUT);
        let last_out = *out_writes.last().unwrap();
        assert_eq!(last_out & !LED_GPIO_MASK, 0xFFFF_0000,
            "non-LED GPIO bits should be preserved");
        assert_eq!(last_out & LED_GPIO_MASK, 0, "LED bits should be off");
    }

    // ---- Clock Control Extension tests ----

    #[test]
    fn test_fast_clock_capable_with_pmu() {
        let bus = SimBus::new();
        bus.preset(0x1810_0000 + CC_CAPABILITIES, CC_CAP_PMU);
        let clk = ClkCtl::new(&bus, 0x1810_0000);

        assert!(clk.fast_clock_capable());
    }

    #[test]
    fn test_fast_clock_not_capable_without_pmu() {
        let bus = SimBus::new();
        bus.preset(0x1810_0000 + CC_CAPABILITIES, 0);
        let clk = ClkCtl::new(&bus, 0x1810_0000);

        assert!(!clk.fast_clock_capable());
    }

    #[test]
    fn test_fast_clock_capable_with_multiple_caps() {
        let bus = SimBus::new();
        // Both PMU and SECI capabilities set
        bus.preset(0x1810_0000 + CC_CAPABILITIES, CC_CAP_PMU | CC_CAP_SECI);
        let clk = ClkCtl::new(&bus, 0x1810_0000);

        assert!(clk.fast_clock_capable(), "PMU bit should be detected among other caps");
    }

    #[test]
    fn test_force_fast_clock_on() {
        let bus = SimBus::new();
        bus.preset(0x1810_0000 + CC_CLK_CTL_ST, CCS_HTAVAIL | CCS_ALPAVAIL);
        let clk = ClkCtl::new(&bus, 0x1810_0000);

        clk.force_fast_clock(true);

        // Should have set CCS_FORCEHT
        assert!(bus.was_bit_set(0x1810_0000 + CC_CLK_CTL_ST, CCS_FORCEHT));
    }

    #[test]
    fn test_force_fast_clock_off() {
        let bus = SimBus::new();
        bus.preset(0x1810_0000 + CC_CLK_CTL_ST, CCS_FORCEHT | CCS_ALPAVAIL);
        let clk = ClkCtl::new(&bus, 0x1810_0000);

        clk.force_fast_clock(false);

        // Last write should have CCS_FORCEHT cleared
        let writes = bus.writes_to(0x1810_0000 + CC_CLK_CTL_ST);
        let last = *writes.last().unwrap();
        assert_eq!(last & CCS_FORCEHT, 0, "FORCEHT should be cleared");
    }

    #[test]
    fn test_get_backplane_clock_ht() {
        let bus = SimBus::new();
        bus.preset(0x1810_0000 + CC_CLK_CTL_ST, CCS_HTAVAIL | CCS_ALPAVAIL);
        let clk = ClkCtl::new(&bus, 0x1810_0000);

        assert_eq!(clk.get_backplane_clock(), HT_CLOCK_HZ);
    }

    #[test]
    fn test_get_backplane_clock_alp() {
        let bus = SimBus::new();
        bus.preset(0x1810_0000 + CC_CLK_CTL_ST, CCS_ALPAVAIL);
        let clk = ClkCtl::new(&bus, 0x1810_0000);

        assert_eq!(clk.get_backplane_clock(), ALP_CLOCK_HZ);
    }

    #[test]
    fn test_get_backplane_clock_nothing_available() {
        let bus = SimBus::new();
        bus.preset(0x1810_0000 + CC_CLK_CTL_ST, 0);
        let clk = ClkCtl::new(&bus, 0x1810_0000);

        // No HT clock: should return ALP rate
        assert_eq!(clk.get_backplane_clock(), ALP_CLOCK_HZ);
    }

    #[test]
    fn test_cc_cap_constants() {
        // Verify the capability bit positions are correct
        assert_eq!(CC_CAP_PMU, 0x0004_0000);
        assert_eq!(CC_CAP_SECI, 0x0040_0000);
        // They should not overlap
        assert_eq!(CC_CAP_PMU & CC_CAP_SECI, 0);
    }

    // ---- BCMA Core Enumeration tests ----

    #[test]
    fn test_bcma_core_d11_alias() {
        // BCMA_CORE_D11 and BCMA_CORE_80211 should be the same
        assert_eq!(BCMA_CORE_D11, BCMA_CORE_80211);
        assert_eq!(BCMA_CORE_D11, 0x812);
    }

    #[test]
    fn test_bcma_core_struct() {
        let core = BcmaCore::new(BCMA_CORE_CHIPCOMMON, 0x2b, 0x1810_0000);
        assert_eq!(core.id, 0x800);
        assert_eq!(core.rev, 0x2b);
        assert_eq!(core.base_addr, 0x1810_0000);
    }

    /// Helper to set up an EROM in the SimBus for testing enumerate_cores.
    /// Places ChipCommon at cc_base, and EROM entries starting at cc_base + 0x1000.
    fn setup_erom_bus(cc_base: u32, chip_id: u32, chip_rev: u32, pmu_rev: u8, erom_entries: &[u32]) -> SimBus {
        let bus = SimBus::new();
        // Chip ID register: chip_id in low 16 bits, rev in bits 19:16
        bus.preset(cc_base + CC_CHIPID, chip_id | (chip_rev << 16));
        // PMU capabilities with pmu_rev in low 8 bits
        bus.preset(cc_base + CC_PMU_CAP, pmu_rev as u32);
        // Write EROM entries
        for (i, &entry) in erom_entries.iter().enumerate() {
            bus.preset(cc_base + BCMA_EROM_OFFSET + (i as u32) * 4, entry);
        }
        bus
    }

    /// Build an EROM Core Info descriptor from core_id and revision
    fn make_erom_ci(core_id: u16, rev: u8) -> u32 {
        ((core_id as u32) << EROM_CI_ID_SHIFT) | ((rev as u32) << EROM_CI_REV_SHIFT) | EROM_TAG_CI
    }

    /// Build an EROM Address descriptor from a base address
    fn make_erom_addr(base: u32) -> u32 {
        (base & EROM_ADDR_BASE_MASK) | EROM_TAG_ADDR
    }

    #[test]
    fn test_enumerate_cores_bcm4360_layout() {
        let erom = vec![
            make_erom_ci(0x800, 0x2b),    // ChipCommon core info
            make_erom_addr(0x1810_0000),   // ChipCommon base
            make_erom_ci(0x812, 42),       // D11 core info
            make_erom_addr(0x1810_1000),   // D11 base
            make_erom_ci(0x83e, 0x02),     // ARM CR4 core info
            make_erom_addr(0x1810_2000),   // ARM CR4 base
            make_erom_ci(0x83c, 0x01),     // PCIe Gen2 core info
            make_erom_addr(0x1810_3000),   // PCIe Gen2 base
            EROM_TAG_END,                  // End of EROM
        ];
        let bus = setup_erom_bus(0, 0x4360, 3, 0x14, &erom);
        let si = enumerate_cores(&bus, BCMA_EROM_OFFSET);

        assert_eq!(si.chip_id, 0x4360);
        assert_eq!(si.chip_rev, 3);
        assert_eq!(si.pmu_rev, 0x14);
        assert_eq!(si.num_cores, 4);
        assert_eq!(si.cores.len(), 4);

        assert_eq!(si.cores[0], BcmaCore::new(BCMA_CORE_CHIPCOMMON, 0x2b, 0x1810_0000));
        assert_eq!(si.cores[1], BcmaCore::new(BCMA_CORE_D11, 42, 0x1810_1000));
        assert_eq!(si.cores[2], BcmaCore::new(BCMA_CORE_ARM_CR4, 0x02, 0x1810_2000));
        assert_eq!(si.cores[3], BcmaCore::new(BCMA_CORE_PCIE2, 0x01, 0x1810_3000));
    }

    #[test]
    fn test_enumerate_cores_empty_erom() {
        // EROM with only an end marker
        let erom = vec![EROM_TAG_END];
        let bus = setup_erom_bus(0, 0x4360, 3, 5, &erom);
        let si = enumerate_cores(&bus, BCMA_EROM_OFFSET);

        assert_eq!(si.chip_id, 0x4360);
        assert_eq!(si.num_cores, 0);
        assert!(si.cores.is_empty());
    }

    #[test]
    fn test_enumerate_cores_single_core() {
        let erom = vec![
            make_erom_ci(0x800, 0x2b),
            make_erom_addr(0x1810_0000),
            EROM_TAG_END,
        ];
        let bus = setup_erom_bus(0, 0x4360, 3, 5, &erom);
        let si = enumerate_cores(&bus, BCMA_EROM_OFFSET);

        assert_eq!(si.num_cores, 1);
        assert_eq!(si.cores[0].id, BCMA_CORE_CHIPCOMMON);
        assert_eq!(si.cores[0].base_addr, 0x1810_0000);
    }

    #[test]
    fn test_enumerate_cores_pmu_rev_extraction() {
        let erom = vec![EROM_TAG_END];
        let bus = setup_erom_bus(0, 0x4360, 3, 0x14, &erom);
        let si = enumerate_cores(&bus, BCMA_EROM_OFFSET);
        assert_eq!(si.pmu_rev, 0x14);
    }

    #[test]
    fn test_enumerate_cores_chip_pkg() {
        let bus = SimBus::new();
        // chip_id=0x4360, rev=3, pkg=2 (bits 23:20)
        bus.preset(CC_CHIPID, 0x4360 | (3 << 16) | (2 << 20));
        bus.preset(CC_PMU_CAP, 5);
        bus.preset(BCMA_EROM_OFFSET, EROM_TAG_END);
        let si = enumerate_cores(&bus, BCMA_EROM_OFFSET);

        assert_eq!(si.chip_pkg, 2);
    }

    #[test]
    fn test_enumerate_cores_skips_unknown_tags() {
        // An unknown tag (0x03) between two valid core entries should be skipped
        let erom = vec![
            make_erom_ci(0x800, 0x2b),
            make_erom_addr(0x1810_0000),
            0x0000_0003,  // Unknown tag 0x03 — should be skipped
            make_erom_ci(0x812, 42),
            make_erom_addr(0x1810_1000),
            EROM_TAG_END,
        ];
        let bus = setup_erom_bus(0, 0x4360, 3, 5, &erom);
        let si = enumerate_cores(&bus, BCMA_EROM_OFFSET);

        assert_eq!(si.num_cores, 2);
        assert_eq!(si.cores[0].id, BCMA_CORE_CHIPCOMMON);
        assert_eq!(si.cores[1].id, BCMA_CORE_D11);
    }

    // ---- CcCaps parsing tests ----

    #[test]
    fn test_cc_caps_parse_all_set() {
        // bit 28=PMU, bit 27=SECI, bit 26=OTP, bits 25:24=flash_type 3, bits 3:1=uarts 7
        let raw = (1 << 28) | (1 << 27) | (1 << 26) | (0x03 << 24) | (0x07 << 1);
        let caps = CcCaps::parse(raw);

        assert!(caps.has_pmu);
        assert!(caps.has_seci);
        assert!(caps.has_otp);
        assert_eq!(caps.flash_type, 3);
        assert_eq!(caps.num_uarts, 7);
        assert_eq!(caps.raw, raw);
    }

    #[test]
    fn test_cc_caps_parse_none_set() {
        let caps = CcCaps::parse(0);
        assert!(!caps.has_pmu);
        assert!(!caps.has_seci);
        assert!(!caps.has_otp);
        assert_eq!(caps.flash_type, 0);
        assert_eq!(caps.num_uarts, 0);
    }

    #[test]
    fn test_cc_caps_parse_pmu_only() {
        let raw = 1 << 28;
        let caps = CcCaps::parse(raw);
        assert!(caps.has_pmu);
        assert!(!caps.has_seci);
        assert!(!caps.has_otp);
    }

    #[test]
    fn test_cc_caps_parse_uarts_field() {
        // 3 UARTs: bits 3:1 = 0b011 = 3
        let raw = 3 << 1;
        let caps = CcCaps::parse(raw);
        assert_eq!(caps.num_uarts, 3);
    }

    #[test]
    fn test_cc_caps_read_from_bus() {
        let bus = SimBus::new();
        let raw = (1 << 28) | (1 << 26) | (2 << 1); // PMU, OTP, 2 UARTs
        bus.preset(0x1810_0000 + CC_CAPABILITIES, raw);
        let caps = CcCaps::read(&bus, 0x1810_0000);

        assert!(caps.has_pmu);
        assert!(!caps.has_seci);
        assert!(caps.has_otp);
        assert_eq!(caps.num_uarts, 2);
    }

    // ---- PMU Resource Table tests ----

    #[test]
    fn test_pmu_res_updown_table_4360_length() {
        let table = pmu_res_updown_table_4360();
        assert_eq!(table.len(), 10, "BCM4360 has 10 PMU resources");
    }

    #[test]
    fn test_pmu_res_updown_table_4360_resource_indices() {
        let table = pmu_res_updown_table_4360();
        // Verify each entry targets a unique resource (unique bit in res_mask)
        for (i, entry) in table.iter().enumerate() {
            let bit = entry.res_mask.trailing_zeros();
            assert_eq!(bit as usize, i, "resource {} should target bit {}", i, i);
            assert!(entry.res_mask.is_power_of_two(), "res_mask should be a single bit");
        }
    }

    #[test]
    fn test_pmu_res_updown_table_4360_xtal_timing() {
        let table = pmu_res_updown_table_4360();
        // XTAL resource (index 4) has the longest up-time since crystal startup is slow
        let xtal = &table[PMU_RES_XTAL as usize];
        assert_eq!(xtal.res_mask, 1 << PMU_RES_XTAL);
        assert_eq!(xtal.updown_time, 0x0F01_0501);
    }

    #[test]
    fn test_pmu_init_4360_programs_updown_table() {
        let bus = SimBus::new();
        bus.preset(CC_PMU_CAP, 0x14);
        bus.preset(CC_PMU_MIN_RES, 0);
        bus.preset(CC_PMU_MAX_RES, 0);
        // Each write_res_updn reads the updn register after selecting resource
        bus.preset(CC_PMU_RES_UPDN, 0);

        pmu_init_4360(&bus, 0);

        // Verify all 10 resource indices were selected
        let sel_writes = bus.writes_to(CC_PMU_RES_TABLE_SEL);
        assert!(sel_writes.len() >= 10, "should program all 10 resources, got {}", sel_writes.len());

        // Verify resource 0 (LNLDO) was selected
        assert!(sel_writes.contains(&0), "LNLDO resource should be selected");
        // Verify resource 9 (RADIO) was selected
        assert!(sel_writes.contains(&9), "RADIO resource should be selected");

        // Verify updown data was written for each resource
        let updn_writes = bus.writes_to(CC_PMU_RES_UPDN);
        assert_eq!(updn_writes.len(), 10, "should write 10 updown values");
    }

    #[test]
    fn test_pmu_init_4360_sets_resource_masks() {
        let bus = SimBus::new();
        bus.preset(CC_PMU_CAP, 5);
        bus.preset(CC_PMU_MIN_RES, 0x0000_0001); // Some existing bit set
        bus.preset(CC_PMU_MAX_RES, 0x0000_0002);
        bus.preset(CC_PMU_RES_UPDN, 0);

        pmu_init_4360(&bus, 0);

        // min_res should have HT_AVAIL and MACPHY_CLK OR'd in
        let min_writes = bus.writes_to(CC_PMU_MIN_RES);
        let last_min = *min_writes.last().unwrap();
        assert_ne!(last_min & PMU_RES_HT_AVAIL, 0, "min_res must have HT_AVAIL");
        assert_ne!(last_min & PMU_RES_MACPHY_CLK, 0, "min_res must have MACPHY_CLK");
        // Existing bit should be preserved
        assert_ne!(last_min & 0x0000_0001, 0, "existing min_res bits should be preserved");

        let max_writes = bus.writes_to(CC_PMU_MAX_RES);
        let last_max = *max_writes.last().unwrap();
        assert_ne!(last_max & PMU_RES_HT_AVAIL, 0, "max_res must have HT_AVAIL");
        assert_ne!(last_max & PMU_RES_MACPHY_CLK, 0, "max_res must have MACPHY_CLK");
        assert_ne!(last_max & 0x0000_0002, 0, "existing max_res bits should be preserved");
    }

    // ---- Clock Control Free Function tests ----

    #[test]
    fn test_si_clkctl_xtal_on() {
        let bus = SimBus::new();
        bus.preset(CC_CLK_CTL_ST, CCS_ALPAVAIL); // ALP immediately available
        si_clkctl_xtal(&bus, 0, true);

        // Should have set CCS_FORCEALP
        assert!(bus.was_bit_set(CC_CLK_CTL_ST, CCS_FORCEALP));
    }

    #[test]
    fn test_si_clkctl_xtal_off() {
        let bus = SimBus::new();
        bus.preset(CC_CLK_CTL_ST, CCS_FORCEALP | CCS_ALPAVAIL);
        si_clkctl_xtal(&bus, 0, false);

        // Last write should have CCS_FORCEALP cleared
        let writes = bus.writes_to(CC_CLK_CTL_ST);
        let last = *writes.last().unwrap();
        assert_eq!(last & CCS_FORCEALP, 0, "FORCEALP should be cleared");
    }

    #[test]
    fn test_si_clkctl_fast_already_on_ht() {
        let bus = SimBus::new();
        bus.preset(CC_CLK_CTL_ST, CCS_HTAVAIL | CCS_ALPAVAIL);
        let was_ht = si_clkctl_fast(&bus, 0);

        assert!(was_ht, "should return true when HT was already available");
        // Should NOT have written FORCEHT since HT was already available
        let writes = bus.writes_to(CC_CLK_CTL_ST);
        assert!(writes.is_empty(), "should not write when HT already available");
    }

    #[test]
    fn test_si_clkctl_fast_needs_ht() {
        let bus = SimBus::new();
        // Start with only ALP, but HT will appear after FORCEHT is set
        bus.preset(CC_CLK_CTL_ST, CCS_HTAVAIL | CCS_ALPAVAIL);
        // Remove HTAVAIL for the first read but it will appear on subsequent reads
        bus.preset(CC_CLK_CTL_ST, CCS_ALPAVAIL);
        // SimBus returns what was last preset/written, so after writing FORCEHT
        // the subsequent reads will reflect what we wrote (with FORCEHT set).
        // But the loop checks for HTAVAIL. We need to ensure HTAVAIL is present
        // in the value returned after the write. Preset with both bits.
        bus.preset(CC_CLK_CTL_ST, CCS_ALPAVAIL); // no HTAVAIL initially

        let was_ht = si_clkctl_fast(&bus, 0);

        assert!(!was_ht, "should return false when HT was not initially available");
        // Should have requested FORCEHT
        assert!(bus.was_bit_set(CC_CLK_CTL_ST, CCS_FORCEHT),
            "should have set FORCEHT");
    }

    #[test]
    fn test_si_clkctl_init_bcm4360() {
        let bus = SimBus::new();
        // ALP and HT become available (SimBus: preset values persist across reads)
        bus.preset(CC_CLK_CTL_ST, CCS_ALPAVAIL | CCS_HTAVAIL);

        si_clkctl_init(&bus, 0, CHIP_BCM4360);

        // Should have set BP_ON_HT for BCM4360
        assert!(bus.was_bit_set(CC_CLK_CTL_ST, CCS_BP_ON_HT),
            "BCM4360 should set backplane on HT clock");
    }

    #[test]
    fn test_si_clkctl_init_bcm4352() {
        let bus = SimBus::new();
        bus.preset(CC_CLK_CTL_ST, CCS_ALPAVAIL | CCS_HTAVAIL);

        si_clkctl_init(&bus, 0, CHIP_BCM4352);

        assert!(bus.was_bit_set(CC_CLK_CTL_ST, CCS_BP_ON_HT),
            "BCM4352 should also set backplane on HT clock");
    }

    #[test]
    fn test_si_clkctl_init_unknown_chip() {
        let bus = SimBus::new();
        bus.preset(CC_CLK_CTL_ST, CCS_ALPAVAIL);

        si_clkctl_init(&bus, 0, 0x1234);

        // Should enable xtal (FORCEALP) but NOT set BP_ON_HT for unknown chip
        assert!(bus.was_bit_set(CC_CLK_CTL_ST, CCS_FORCEALP),
            "unknown chip should still enable crystal");
        assert!(!bus.was_bit_set(CC_CLK_CTL_ST, CCS_BP_ON_HT),
            "unknown chip should not force BP on HT");
    }

    #[test]
    fn test_si_clkctl_xtal_with_cc_base_offset() {
        let bus = SimBus::new();
        let cc_base = 0x1810_0000;
        bus.preset(cc_base + CC_CLK_CTL_ST, CCS_ALPAVAIL);

        si_clkctl_xtal(&bus, cc_base, true);

        assert!(bus.was_bit_set(cc_base + CC_CLK_CTL_ST, CCS_FORCEALP),
            "should write to cc_base + CC_CLK_CTL_ST");
    }

    // ---- PMU Resource Constants tests ----

    #[test]
    fn test_pmu_resource_constants_are_sequential() {
        assert_eq!(PMU_RES_LNLDO, 0);
        assert_eq!(PMU_RES_XTALLDO, 1);
        assert_eq!(PMU_RES_LDO3P3, 2);
        assert_eq!(PMU_RES_OTP, 3);
        assert_eq!(PMU_RES_XTAL, 4);
        assert_eq!(PMU_RES_ALP, 5);
        assert_eq!(PMU_RES_HT, 6);
        assert_eq!(PMU_RES_BBPLL, 7);
        assert_eq!(PMU_RES_MACPHY, 8);
        assert_eq!(PMU_RES_RADIO, 9);
    }

    #[test]
    fn test_pmu_res_entry_struct() {
        let entry = PmuResEntry {
            res_mask: 1 << PMU_RES_XTAL,
            updown_time: 0x0F01_0501,
        };
        assert_eq!(entry.res_mask, 0x10);
        assert_eq!(entry.updown_time, 0x0F01_0501);
    }
}
