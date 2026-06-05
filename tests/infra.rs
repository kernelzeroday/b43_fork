/// Infrastructure tests: SI backplane, PCIe, cfg80211, firmware loader

use bcm4360::bus::SimBus;
use bcm4360::si::{self, SiCore, PmuOps};
use bcm4360::pcie::{ChipIdent, PciDeviceId, PCI_VENDOR_BROADCOM, PCI_DEVICE_BCM4360};
use bcm4360::cfg80211::{Cfg80211State, ScanRequest, Ssid, BssInfo, ConnectParams, AuthType, DriverState};
use bcm4360::fw::{PhyTableData, AcPhyTables};

// ---- SI core tests ----

#[test]
fn test_si_core_reset() {
    let bus = SimBus::new();
    let core = SiCore::new(&bus, 0x18100000);

    // Initially: core is NOT up (reset_ctl=1, no CLK)
    bus.preset(0x18100000 + si::BCMA_RESET_CTL, si::BCMA_RESET_CTL_RESET);
    bus.preset(0x18100000 + si::BCMA_IOCTL, 0);
    assert!(!core.is_core_up());

    // Reset with IOCTL flags
    core.core_reset(si::SICF_PHY_MODE_AC | si::SICF_PCLKE);

    // After reset: RESET_CTL should be written to 0 (deassert)
    // IOCTL should have CLK + our flags
    let ioctl_writes = bus.writes_to(0x18100000 + si::BCMA_IOCTL);
    assert!(!ioctl_writes.is_empty());
    let last_ioctl = *ioctl_writes.last().unwrap();
    assert_ne!(last_ioctl & si::BCMA_IOCTL_CLK, 0, "CLK must be set");
    assert_ne!(last_ioctl & si::SICF_PHY_MODE_AC, 0, "PHY mode AC must be set");
    assert_ne!(last_ioctl & si::SICF_PCLKE, 0, "PCLKE must be set");
    // FGC should be cleared in the final write
    assert_eq!(last_ioctl & si::BCMA_IOCTL_FGC, 0, "FGC must be cleared after reset");
}

#[test]
fn test_si_core_cflags() {
    let bus = SimBus::new();
    let core = SiCore::new(&bus, 0x18100000);

    bus.preset(0x18100000 + si::BCMA_IOCTL, 0x0301);

    // Read without modification (mask=0)
    let val = core.core_cflags(0, 0);
    assert_eq!(val, 0x0301);

    // Modify: clear bit 0, set bit 2
    let val = core.core_cflags(0x05, 0x04);
    assert_ne!(val & 0x04, 0); // bit 2 set
}

#[test]
fn test_si_pmu_chipcontrol() {
    let bus = SimBus::new();
    let pmu = PmuOps::new(&bus, 0x18000000);

    // Set up chipcontrol register 1 with initial value
    bus.preset(0x18000000 + si::CC_PMU_CHIPCTL_DATA, 0xFF00);

    pmu.chipcontrol(1, 0x00F0, 0x0030);

    // Verify addr register got register number 1
    assert!(bus.was_bit_set(0x18000000 + si::CC_PMU_CHIPCTL_ADDR, 1));

    // Data should be: (0xFF00 & !0x00F0) | (0x0030 & 0x00F0) = 0xFF00 | 0x0030 = 0xFF30
    let data_writes = bus.writes_to(0x18000000 + si::CC_PMU_CHIPCTL_DATA);
    assert!(!data_writes.is_empty());
    let last = *data_writes.last().unwrap();
    assert_eq!(last, 0xFF30);
}

#[test]
fn test_pmu_alp_clock() {
    assert_eq!(PmuOps::<SimBus>::alp_clock(si::CHIP_BCM4360), 40_000_000);
    assert_eq!(PmuOps::<SimBus>::alp_clock(si::CHIP_BCM4352), 40_000_000);
    assert_eq!(PmuOps::<SimBus>::alp_clock(0x1234), 20_000_000);
}

// ---- PCIe tests ----

#[test]
fn test_chip_ident_from_reg() {
    // BCM4360 rev 3, pkg 0, 5 cores
    let reg = 0x0503_4360u32;
    let id = ChipIdent::from_reg(reg);
    assert_eq!(id.chip_id, 0x4360);
    assert_eq!(id.chip_rev, 3);
    assert_eq!(id.chip_pkg, 0);
    assert_eq!(id.num_cores, 5);
}

#[test]
fn test_pci_device_id() {
    let dev = PciDeviceId {
        vendor: PCI_VENDOR_BROADCOM,
        device: PCI_DEVICE_BCM4360,
        subvendor: 0,
        subdevice: 0,
        revision: 3,
    };
    assert!(dev.is_bcm4360());
    assert!(!dev.is_bcm4352());
}

// ---- cfg80211 tests ----

#[test]
fn test_cfg80211_scan_lifecycle() {
    let mut cfg = Cfg80211State::new();
    assert_eq!(cfg.state, DriverState::Idle);

    let req = ScanRequest {
        ssids: vec![],
        channels: vec![1, 6, 11],
        n_ssids: 0,
    };

    cfg.start_scan(&req).unwrap();
    assert_eq!(cfg.state, DriverState::Scanning);

    // Report some BSS entries
    cfg.report_bss(BssInfo {
        bssid: [0x00, 0x11, 0x22, 0x33, 0x44, 0x55],
        ssid: Ssid::from_bytes(b"TestNet"),
        channel: 6,
        beacon_interval: 100,
        capability: 0x0431,
        signal_dbm: -50,
        ie_data: vec![],
    });

    cfg.report_bss(BssInfo {
        bssid: [0xAA, 0xBB, 0xCC, 0xDD, 0xEE, 0xFF],
        ssid: Ssid::from_bytes(b"OtherNet"),
        channel: 11,
        beacon_interval: 100,
        capability: 0x0411,
        signal_dbm: -70,
        ie_data: vec![],
    });

    cfg.scan_complete();
    assert_eq!(cfg.state, DriverState::Idle);
    assert_eq!(cfg.scan_results.bss_list.len(), 2);
    assert!(cfg.scan_results.scan_complete);
}

#[test]
fn test_cfg80211_bss_dedup() {
    let mut cfg = Cfg80211State::new();
    let req = ScanRequest { ssids: vec![], channels: vec![], n_ssids: 0 };
    cfg.start_scan(&req).unwrap();

    let bssid = [0x00, 0x11, 0x22, 0x33, 0x44, 0x55];

    // Report same BSSID twice with different signal
    cfg.report_bss(BssInfo {
        bssid,
        ssid: Ssid::from_bytes(b"Net"),
        channel: 6,
        beacon_interval: 100,
        capability: 0x0431,
        signal_dbm: -50,
        ie_data: vec![],
    });

    cfg.report_bss(BssInfo {
        bssid,
        ssid: Ssid::from_bytes(b"Net"),
        channel: 6,
        beacon_interval: 100,
        capability: 0x0431,
        signal_dbm: -40, // stronger signal
        ie_data: vec![],
    });

    // Should have only 1 entry (updated, not duplicated)
    assert_eq!(cfg.scan_results.bss_list.len(), 1);
    assert_eq!(cfg.scan_results.bss_list[0].signal_dbm, -40);
}

#[test]
fn test_cfg80211_best_signal() {
    let mut cfg = Cfg80211State::new();
    cfg.scan_results.bss_list.push(BssInfo {
        bssid: [1; 6], ssid: Ssid::from_bytes(b"A"),
        channel: 1, beacon_interval: 100, capability: 0, signal_dbm: -70, ie_data: vec![],
    });
    cfg.scan_results.bss_list.push(BssInfo {
        bssid: [2; 6], ssid: Ssid::from_bytes(b"B"),
        channel: 6, beacon_interval: 100, capability: 0, signal_dbm: -40, ie_data: vec![],
    });
    cfg.scan_results.bss_list.push(BssInfo {
        bssid: [3; 6], ssid: Ssid::from_bytes(b"C"),
        channel: 11, beacon_interval: 100, capability: 0, signal_dbm: -60, ie_data: vec![],
    });

    let best = cfg.scan_results.best_signal().unwrap();
    assert_eq!(best.bssid, [2; 6]);
    assert_eq!(best.signal_dbm, -40);
}

#[test]
fn test_cfg80211_connect_disconnect() {
    let mut cfg = Cfg80211State::new();
    let params = ConnectParams {
        ssid: Ssid::from_bytes(b"TestNet"),
        bssid: None,
        channel: Some(6),
        auth_type: AuthType::Open,
        privacy: false,
        key: None,
    };

    cfg.connect(&params).unwrap();
    assert_eq!(cfg.state, DriverState::Connecting);

    cfg.connect_result(true, Some(BssInfo {
        bssid: [0x00; 6], ssid: Ssid::from_bytes(b"TestNet"),
        channel: 6, beacon_interval: 100, capability: 0, signal_dbm: -50, ie_data: vec![],
    }));
    assert_eq!(cfg.state, DriverState::Connected);
    assert!(cfg.connected_bss.is_some());

    cfg.disconnect().unwrap();
    assert_eq!(cfg.state, DriverState::Idle);
    assert!(cfg.connected_bss.is_none());
}

#[test]
fn test_bss_capability_flags() {
    let bss = BssInfo {
        bssid: [0; 6], ssid: Ssid::from_bytes(b""),
        channel: 1, beacon_interval: 100,
        capability: 0x0011, // ESS + Privacy
        signal_dbm: -50,
        ie_data: vec![48, 2, 0x01, 0x00], // RSN IE
    };
    assert!(bss.is_ess());
    assert!(!bss.is_ibss());
    assert!(bss.is_privacy());
    assert!(bss.has_rsn());
}

// ---- Firmware table tests ----

#[test]
fn test_phy_table_data() {
    let blob: Vec<u8> = (0..16u32).flat_map(|i| i.to_le_bytes()).collect();
    let table = PhyTableData::from_blob(0x17, 0, 32, &blob);
    assert_eq!(table.entry_count(), 16);
    assert_eq!(table.read32(0), Some(0));
    assert_eq!(table.read32(5), Some(5));
    assert_eq!(table.read32(15), Some(15));
    assert_eq!(table.read32(16), None);
}

#[test]
fn test_acphy_tables() {
    let mut tables = AcPhyTables::new();
    tables.add_table(PhyTableData::from_blob(0x17, 0, 32, &[0; 64]));
    tables.add_table(PhyTableData::from_blob(0x1f, 0, 64, &[0; 128]));
    assert!(tables.find_table(0x17).is_some());
    assert!(tables.find_table(0x1f).is_some());
    assert!(tables.find_table(0x00).is_none());
}
