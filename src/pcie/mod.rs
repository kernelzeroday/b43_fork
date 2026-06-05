/// PCIe interface
///
/// The BCM4360 uses PCIe Gen2 (BCMA core 0x83c).
/// The wl driver interfaces via standard Linux PCI APIs.
///
/// PCI ID: 14e4:43a0 (Broadcom BCM4360)
///
/// The entry point is wl_pci_probe which:
///   1. Enables PCI device
///   2. Maps BARs
///   3. Calls wl_attach -> wlc_attach
///   4. Registers netdev / cfg80211

pub const PCI_VENDOR_BROADCOM: u16 = 0x14e4;
pub const PCI_DEVICE_BCM4360: u16 = 0x43a0;
pub const PCI_DEVICE_BCM4352: u16 = 0x43b1;

// BAR0 contains the main register space (D11 core + BCMA enumeration)
pub const BAR0_WINDOW: u32 = 0x80;
pub const BAR0_WINDOW_SIZE: u32 = 0x4000;

// PCIe core register offsets (from BCMA_CORE_PCIE2 base)
pub const PCIE2_FUNC0_IMAP0: u32 = 0x0C00;
pub const PCIE2_FUNC0_IMAP1: u32 = 0x0C08;
pub const PCIE2_BAR0_WIN2: u32 = 0x70;
pub const PCIE2_CONFIGADDR: u32 = 0x0120;
pub const PCIE2_CONFIGDATA: u32 = 0x0124;

// PCIe link status bits
pub const PCIE2_LNK_UP: u32 = 0x0800;

// DMA offset for 64-bit addressing
pub const PCIE_DMA_H32: u32 = 0x8000_0000;

/// BCM4360 PCIe device identification
#[derive(Clone, Copy, Debug)]
pub struct PciDeviceId {
    pub vendor: u16,
    pub device: u16,
    pub subvendor: u16,
    pub subdevice: u16,
    pub revision: u8,
}

impl PciDeviceId {
    pub fn is_bcm4360(&self) -> bool {
        self.vendor == PCI_VENDOR_BROADCOM && self.device == PCI_DEVICE_BCM4360
    }

    pub fn is_bcm4352(&self) -> bool {
        self.vendor == PCI_VENDOR_BROADCOM && self.device == PCI_DEVICE_BCM4352
    }
}

/// PCI resource (BAR) information
#[derive(Clone, Copy, Debug)]
pub struct PciResource {
    pub bar: u8,
    pub phys_addr: u64,
    pub size: u64,
}

/// Driver attach state machine
/// Mirrors the wl_pci_probe -> wl_attach -> wlc_attach call chain
#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum AttachState {
    PciEnabled,
    BarMapped,
    SiAttached,
    D11Identified,
    SromParsed,
    PhyAttached,
    FwLoaded,
    MacInitialized,
    Cfg80211Registered,
    Ready,
}

/// PCIe configuration space offsets relevant to Broadcom
pub const PCI_CFG_BAR0: u8 = 0x10;
pub const PCI_CFG_BAR1: u8 = 0x14;
pub const PCI_CFG_CMD: u8 = 0x04;
pub const PCI_CMD_MEMORY: u16 = 0x0002;
pub const PCI_CMD_MASTER: u16 = 0x0004;
pub const PCI_CFG_PM_CTL: u8 = 0x44;
pub const PCI_PM_D0: u16 = 0x0000;
pub const PCI_PM_D3: u16 = 0x0003;

/// Chip identification from BAR0 offset 0 (ChipCommon core)
/// From si_attach: reads chip_id register to determine chip identity
#[derive(Clone, Copy, Debug)]
pub struct ChipIdent {
    pub chip_id: u32,
    pub chip_rev: u32,
    pub chip_pkg: u32,
    pub num_cores: u8,
}

impl ChipIdent {
    /// Parse chip identification register value
    /// Register layout: [15:0]=chip_id, [19:16]=chip_rev, [23:20]=pkg, [27:24]=num_cores
    pub fn from_reg(val: u32) -> Self {
        Self {
            chip_id: val & 0xFFFF,
            chip_rev: (val >> 16) & 0xF,
            chip_pkg: (val >> 20) & 0xF,
            num_cores: ((val >> 24) & 0xF) as u8,
        }
    }
}

/// PCIe Gen2 link management — si_pcie_ltr_war, si_pcieltrwar
///
/// The BCM4360 has specific PCIe workarounds for Latency Tolerance
/// Reporting (LTR) and OBSS (Overlapping BSS) configuration.
pub struct PcieLink {
    pub gen: u8,
    pub width: u8,
    pub max_payload: u16,
    pub mrrs: u16,
    pub ltr_enabled: bool,
    pub obff_enabled: bool,
    pub aspm_l0s: bool,
    pub aspm_l1: bool,
}

impl PcieLink {
    pub fn new() -> Self {
        Self {
            gen: 2,
            width: 1,
            max_payload: 128,
            mrrs: 128,
            ltr_enabled: false,
            obff_enabled: false,
            aspm_l0s: false,
            aspm_l1: false,
        }
    }

    /// Configure LTR (Latency Tolerance Reporting) for BCM4360
    /// From si_pcie_ltr_war @ 0x0801f945
    pub fn configure_ltr<B: crate::bus::BusOps>(&mut self, bus: &B, pcie_base: u32) {
        // Write LTR max snoop/no-snoop latency
        bus.write32(pcie_base + PCIE2_LTR_MAX_SNOOP, 0x1003_0000);
        bus.write32(pcie_base + PCIE2_LTR_MAX_NOSNOOP, 0x1003_0000);
        self.ltr_enabled = true;
    }

    /// Configure OBFF (Optimized Buffer Flush/Fill) for BCM4360
    /// From si_pcieobffenable
    pub fn configure_obff<B: crate::bus::BusOps>(&mut self, bus: &B, pcie_base: u32) {
        let ctl = bus.read32(pcie_base + PCIE2_DEV_CTL2);
        bus.write32(pcie_base + PCIE2_DEV_CTL2, ctl | PCIE2_OBFF_ENABLE);
        self.obff_enabled = true;
    }

    /// Get PCIe request size — si_pcie_get_request_size
    /// Returns MRRS (Max Read Request Size), default 128 bytes.
    pub fn get_request_size(&self) -> u16 {
        self.mrrs
    }

    /// Set DMA burst length for all FIFOs — si_pcie_set_request_size
    pub fn set_request_size<B: crate::bus::BusOps>(
        &mut self,
        bus: &B,
        pcie_base: u32,
        size: u16,
    ) {
        let ctl = bus.read32(pcie_base + PCIE2_DEV_CTL);
        let mrrs_bits = match size {
            128 => 0,
            256 => 1,
            512 => 2,
            _ => 0, // default to 128
        };
        bus.write32(
            pcie_base + PCIE2_DEV_CTL,
            (ctl & !PCIE2_MRRS_MASK) | (mrrs_bits << PCIE2_MRRS_SHIFT),
        );
        self.mrrs = size;
    }

    /// PCIe war for BCM4360 Gen2 — si_pcie_war_4360
    /// Called during hw_up. Adjusts link speed negotiation for stability.
    pub fn war_4360<B: crate::bus::BusOps>(&self, bus: &B, pcie_base: u32) {
        let link_ctl = bus.read32(pcie_base + PCIE2_LNK_CTL);
        // Clear ASPM bits to prevent Gen2 link flapping
        bus.write32(pcie_base + PCIE2_LNK_CTL, link_ctl & !0x03);
    }

    /// Power down PCIe — si_pci_down @ 0x080213be
    /// Called during wlc_bmac_attach after core disable.
    pub fn pci_down<B: crate::bus::BusOps>(&self, bus: &B, pcie_base: u32) {
        let ctl = bus.read32(pcie_base + PCIE2_DEV_CTL);
        bus.write32(pcie_base + PCIE2_DEV_CTL, ctl & !0x01);
    }
}

// PCIe Gen2 extended register offsets
pub const PCIE2_DEV_CTL: u32 = 0x00B4;
pub const PCIE2_DEV_CTL2: u32 = 0x00D4;
pub const PCIE2_LNK_CTL: u32 = 0x00BC;
pub const PCIE2_LTR_MAX_SNOOP: u32 = 0x0148;
pub const PCIE2_LTR_MAX_NOSNOOP: u32 = 0x014C;
pub const PCIE2_OBFF_ENABLE: u32 = 0x0000_2000;
pub const PCIE2_MRRS_MASK: u32 = 0x7000;
pub const PCIE2_MRRS_SHIFT: u32 = 12;

#[cfg(test)]
mod tests {
    use super::*;
    use crate::bus::SimBus;

    #[test]
    fn test_chip_ident_parse() {
        // BCM4360 rev 4, pkg 0, 5 cores
        let val: u32 = 0x4360 | (4 << 16) | (0 << 20) | (5 << 24);
        let id = ChipIdent::from_reg(val);
        assert_eq!(id.chip_id, 0x4360);
        assert_eq!(id.chip_rev, 4);
        assert_eq!(id.chip_pkg, 0);
        assert_eq!(id.num_cores, 5);
    }

    #[test]
    fn test_chip_ident_bcm4352() {
        let val: u32 = 0x4352 | (2 << 16) | (1 << 20) | (4 << 24);
        let id = ChipIdent::from_reg(val);
        assert_eq!(id.chip_id, 0x4352);
        assert_eq!(id.chip_rev, 2);
        assert_eq!(id.chip_pkg, 1);
        assert_eq!(id.num_cores, 4);
    }

    #[test]
    fn test_pci_device_id() {
        let dev = PciDeviceId {
            vendor: PCI_VENDOR_BROADCOM,
            device: PCI_DEVICE_BCM4360,
            subvendor: 0x106B,
            subdevice: 0x0152,
            revision: 3,
        };
        assert!(dev.is_bcm4360());
        assert!(!dev.is_bcm4352());
    }

    #[test]
    fn test_pcie_link_defaults() {
        let link = PcieLink::new();
        assert_eq!(link.gen, 2);
        assert_eq!(link.max_payload, 128);
        assert_eq!(link.mrrs, 128);
        assert!(!link.ltr_enabled);
        assert!(!link.obff_enabled);
    }

    #[test]
    fn test_configure_ltr() {
        let bus = SimBus::new();
        let mut link = PcieLink::new();
        let base = 0x1000;
        link.configure_ltr(&bus, base);
        assert!(link.ltr_enabled);
        let snoop_val = bus.peek(base + PCIE2_LTR_MAX_SNOOP);
        assert_eq!(snoop_val, 0x1003_0000);
    }

    #[test]
    fn test_configure_obff() {
        let bus = SimBus::new();
        bus.preset(0x1000 + PCIE2_DEV_CTL2, 0);
        let mut link = PcieLink::new();
        link.configure_obff(&bus, 0x1000);
        assert!(link.obff_enabled);
        assert!(bus.was_bit_set(0x1000 + PCIE2_DEV_CTL2, PCIE2_OBFF_ENABLE));
    }

    #[test]
    fn test_set_request_size() {
        let bus = SimBus::new();
        let base = 0x1000;
        bus.preset(base + PCIE2_DEV_CTL, 0);
        let mut link = PcieLink::new();
        link.set_request_size(&bus, base, 256);
        assert_eq!(link.mrrs, 256);
        let ctl = bus.peek(base + PCIE2_DEV_CTL);
        assert_eq!((ctl >> PCIE2_MRRS_SHIFT) & 0x7, 1); // 256 = encoding 1
    }

    #[test]
    fn test_war_4360_clears_aspm() {
        let bus = SimBus::new();
        let base = 0x1000;
        bus.preset(base + PCIE2_LNK_CTL, 0x0003); // L0s + L1 enabled
        let link = PcieLink::new();
        link.war_4360(&bus, base);
        let val = bus.peek(base + PCIE2_LNK_CTL);
        assert_eq!(val & 0x03, 0); // ASPM cleared
    }

    #[test]
    fn test_pci_down() {
        let bus = SimBus::new();
        let base = 0x1000;
        bus.preset(base + PCIE2_DEV_CTL, 0x0001);
        let link = PcieLink::new();
        link.pci_down(&bus, base);
        let val = bus.peek(base + PCIE2_DEV_CTL);
        assert_eq!(val & 0x01, 0);
    }

    #[test]
    fn test_attach_state_sequence() {
        let states = [
            AttachState::PciEnabled,
            AttachState::BarMapped,
            AttachState::SiAttached,
            AttachState::D11Identified,
            AttachState::SromParsed,
            AttachState::PhyAttached,
            AttachState::FwLoaded,
            AttachState::MacInitialized,
            AttachState::Cfg80211Registered,
            AttachState::Ready,
        ];
        for (i, s) in states.iter().enumerate() {
            for (j, t) in states.iter().enumerate() {
                if i == j {
                    assert_eq!(s, t);
                } else {
                    assert_ne!(s, t);
                }
            }
        }
    }

    #[test]
    fn test_pci_resource() {
        let res = PciResource {
            bar: 0,
            phys_addr: 0xF000_0000,
            size: 0x4000,
        };
        assert_eq!(res.bar, 0);
        assert_eq!(res.phys_addr, 0xF000_0000);
    }
}
