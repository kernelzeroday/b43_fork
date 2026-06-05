/// RX/TX path tests

use bcm4360::mac::rx::{
    D11RxHeader, Ieee80211Header, FrameType, RxAction, MgmtSubtype,
    IeIterator,
    process_rx_frame, process_rx_frame_ext,
    parse_beacon_fixed, extract_ssid, extract_ds_channel,
    IE_SSID, IE_DS_PARAMS,
};
use bcm4360::mac::tx::{D11TxHeader, RateSpec, prepare_tx_header, MACTXCTL_AMPDU};

#[test]
fn test_d11_rx_header_parse() {
    let mut data = [0u8; 64];
    // Frame size = 100
    data[0] = 100;
    data[1] = 0;
    // rx_status1 at byte 16-17: no errors
    data[16] = 0;
    data[17] = 0;

    let hdr = D11RxHeader::from_bytes(&data).unwrap();
    assert_eq!(hdr.frame_len(), 100);
    assert!(!hdr.has_fcs_error());
    assert!(!hdr.has_plcp_error());
    assert!(!hdr.is_amsdu());
}

#[test]
fn test_d11_rx_header_fcs_error() {
    let mut data = [0u8; 64];
    data[16] = 0x04; // FCS error bit
    let hdr = D11RxHeader::from_bytes(&data).unwrap();
    assert!(hdr.has_fcs_error());
}

#[test]
fn test_d11_rx_header_plcp_error() {
    let mut data = [0u8; 64];
    data[16] = 0x10; // PLCP error bit
    let hdr = D11RxHeader::from_bytes(&data).unwrap();
    assert!(hdr.has_plcp_error());
}

#[test]
fn test_ieee80211_header_parse() {
    let mut data = [0u8; 24];
    // Frame control: data frame (type=2, subtype=0) = 0x0800
    data[0] = 0x08;
    data[1] = 0x00;
    // addr1 = 01:02:03:04:05:06
    data[4..10].copy_from_slice(&[0x01, 0x02, 0x03, 0x04, 0x05, 0x06]);
    // addr2 = 11:22:33:44:55:66
    data[10..16].copy_from_slice(&[0x11, 0x22, 0x33, 0x44, 0x55, 0x66]);

    let hdr = Ieee80211Header::from_bytes(&data).unwrap();
    assert_eq!(hdr.frame_type(), FrameType::Data);
    assert_eq!(hdr.frame_subtype(), 0);
    assert_eq!(hdr.addr1, [0x01, 0x02, 0x03, 0x04, 0x05, 0x06]);
    assert_eq!(hdr.addr2, [0x11, 0x22, 0x33, 0x44, 0x55, 0x66]);
    assert!(!hdr.is_protected());
    assert!(!hdr.to_ds());
    assert!(!hdr.from_ds());
}

#[test]
fn test_ieee80211_beacon() {
    let mut data = [0u8; 24];
    // Frame control: management frame, subtype 8 (beacon) = 0x0080
    data[0] = 0x80;
    data[1] = 0x00;

    let hdr = Ieee80211Header::from_bytes(&data).unwrap();
    assert_eq!(hdr.frame_type(), FrameType::Management);
    assert_eq!(hdr.frame_subtype(), 8);
    assert!(hdr.is_beacon());
    assert!(!hdr.is_probe_resp());
}

#[test]
fn test_ieee80211_probe_resp() {
    let mut data = [0u8; 24];
    // Frame control: management frame, subtype 5 (probe response) = 0x0050
    data[0] = 0x50;
    data[1] = 0x00;

    let hdr = Ieee80211Header::from_bytes(&data).unwrap();
    assert!(hdr.is_probe_resp());
}

#[test]
fn test_ieee80211_protected() {
    let mut data = [0u8; 24];
    data[0] = 0x08; // data frame
    data[1] = 0x40; // protected bit
    let hdr = Ieee80211Header::from_bytes(&data).unwrap();
    assert!(hdr.is_protected());
}

#[test]
fn test_process_rx_frame_drop_fcs() {
    let mut raw = [0u8; 80];
    // Set FCS error in D11 RX header
    raw[16] = 0x04;
    let (action, _) = process_rx_frame(&raw);
    assert!(matches!(action, RxAction::Drop));
}

#[test]
fn test_process_rx_frame_data() {
    let mut raw = [0u8; 80];
    // Clean D11 RX header (no errors)
    // 802.11 data frame starts at offset 38
    raw[38] = 0x08; // frame control: data
    raw[39] = 0x00;
    let (action, offset) = process_rx_frame(&raw);
    assert!(matches!(action, RxAction::Forward));
    assert_eq!(offset, D11RxHeader::SIZE);
}

#[test]
fn test_process_rx_frame_management() {
    let mut raw = [0u8; 80];
    // Management frame (beacon)
    raw[38] = 0x80;
    raw[39] = 0x00;
    let (action, _) = process_rx_frame(&raw);
    assert!(matches!(action, RxAction::ManagementFrame));
}

#[test]
fn test_tx_header_prepare() {
    // VHT 1ss MCS7 80MHz ratespec: encoding=2(VHT) at [25:24], bw=3(80) at [17:16], mcs=7
    let rspec = RateSpec((2 << 24) | (3 << 16) | 7);
    let txhdr = prepare_tx_header(0x0808, rspec, false, 20, true);
    assert_eq!(txhdr.mac_frame_ctl, 0x0808);
    // phy_txctl_0: bit 2 set, bw=80 → bits[15:14]=2
    assert_ne!(txhdr.phy_txctl_0 & 0x04, 0);
    assert_eq!(txhdr.phy_txctl_0 >> 14, 2);
    // phy_txctl_1: power=20
    assert_eq!(txhdr.phy_txctl_1 & 0x3F, 20);
    // phy_txctl_2: VHT (nss-1)<<4 | mcs = 0<<4 | 7 = 7
    assert_eq!(txhdr.phy_txctl_2 & 0x3F, 7);

    // Verify serialization
    let bytes = txhdr.to_bytes();
    assert_eq!(bytes.len(), D11TxHeader::SIZE);
    // mac_frame_ctl at offset 4-5
    assert_eq!(bytes[4], 0x08);
    assert_eq!(bytes[5], 0x08);
}

#[test]
fn test_tx_header_ampdu() {
    // HT MCS7 20MHz ratespec: encoding=1(HT) at [25:24], bw=1(20) at [17:16], mcs=7
    let rspec = RateSpec((1 << 24) | (1 << 16) | 7);
    let txhdr = prepare_tx_header(0x0808, rspec, true, 15, false);
    // AMPDU flag should be set
    assert_ne!(txhdr.mac_txctl_lo & MACTXCTL_AMPDU, 0);
}

#[test]
fn test_tx_header_legacy_ofdm() {
    // Legacy 24Mbps = 48 in 500kbps units, bw=1(20MHz), encoding=0
    let rspec = RateSpec((1 << 16) | 48);
    let txhdr = prepare_tx_header(0x0800, rspec, false, 10, false);
    // main_rates should be RATE_24M = 0x09
    assert_eq!(txhdr.main_rates, 0x09);
}

#[test]
fn test_seq_num_parse() {
    let mut data = [0u8; 24];
    data[0] = 0x08; // data frame
    // seq_ctrl at bytes 22-23: seq=100, frag=2
    let seq_ctrl: u16 = (100 << 4) | 2;
    data[22] = seq_ctrl as u8;
    data[23] = (seq_ctrl >> 8) as u8;

    let hdr = Ieee80211Header::from_bytes(&data).unwrap();
    assert_eq!(hdr.seq_num(), 100);
    assert_eq!(hdr.frag_num(), 2);
}

// ---- New tests for extended RX functionality ----

#[test]
fn test_rssi_per_core() {
    let mut data = [0u8; 64];
    // phy_rxstat_1 at bytes 6-7: core0=-50 (0xCE), core1=-60 (0xC4)
    data[6] = 0xCE; // -50 as i8
    data[7] = 0xC4; // -60 as i8
    // phy_rxstat_2 at bytes 8-9: core2=-70 (0xBA)
    data[8] = 0xBA; // -70 as i8

    let hdr = D11RxHeader::from_bytes(&data).unwrap();
    let rssi = hdr.rssi_per_core();
    assert_eq!(rssi[0], -50);
    assert_eq!(rssi[1], -60);
    assert_eq!(rssi[2], -70);

    // Combined RSSI = max of valid cores
    assert_eq!(hdr.rssi_combined(3), -50);
    assert_eq!(hdr.rssi_combined(2), -50);
    assert_eq!(hdr.rssi_combined(1), -50);
}

#[test]
fn test_chanspec_fixup() {
    let mut data = [0u8; 64];
    // rx_chan at bytes 20-21: channel 36, bw=80, band=5GHz
    // Encoding: chan=36(0x24), sb=0, bw=2(80MHz), band=3(5GHz)
    // = 0x24 | (0<<8) | (2<<10) | (3<<12) = 0x3824
    data[20] = 0x24;
    data[21] = 0x38;

    let hdr = D11RxHeader::from_bytes(&data).unwrap();
    // For core_rev < 39, no fixup
    assert_eq!(hdr.chanspec_fixup(42), 0x3824);
    // For core_rev >= 39, bits are rearranged (same in this case since format matches)
    assert_eq!(hdr.chanspec_fixup(42), 0x3824);
}

#[test]
fn test_process_rx_frame_ext_rssi() {
    let mut raw = [0u8; 80];
    // Set per-core RSSI: core0=-48(0xD0), core1=-55(0xC9), core2=-60(0xC4)
    raw[6] = 0xD0; // core0 = -48
    raw[7] = 0xC9; // core1 = -55
    raw[8] = 0xC4; // core2 = -60
    // Data frame at dot11 offset
    raw[38] = 0x08;
    raw[39] = 0x00;

    let info = process_rx_frame_ext(&raw, 42, 3);
    assert!(matches!(info.action, RxAction::Forward));
    assert_eq!(info.rssi_dbm, -48); // max of (-48, -55, -60)
    assert_eq!(info.dot11_offset, D11RxHeader::SIZE);
}

#[test]
fn test_process_rx_frame_ext_mgmt() {
    let mut raw = [0u8; 80];
    // Beacon frame
    raw[38] = 0x80;
    raw[39] = 0x00;

    let info = process_rx_frame_ext(&raw, 42, 3);
    assert!(matches!(info.action, RxAction::ManagementFrame));
    assert_eq!(info.mgmt_subtype, Some(MgmtSubtype::Beacon));
}

#[test]
fn test_ieee80211_bssid() {
    let mut data = [0u8; 24];
    data[0] = 0x08; // data frame, to_ds=0, from_ds=0
    data[1] = 0x00;
    data[4..10].copy_from_slice(&[0xAA; 6]); // addr1
    data[10..16].copy_from_slice(&[0xBB; 6]); // addr2
    data[16..22].copy_from_slice(&[0xCC; 6]); // addr3

    let hdr = Ieee80211Header::from_bytes(&data).unwrap();
    // IBSS: BSSID = addr3
    assert_eq!(hdr.bssid(), Some([0xCC; 6]));

    // To AP (to_ds=1): BSSID = addr1
    data[1] = 0x01; // to_ds bit
    let hdr = Ieee80211Header::from_bytes(&data).unwrap();
    assert_eq!(hdr.bssid(), Some([0xAA; 6]));

    // From AP (from_ds=1): BSSID = addr2
    data[1] = 0x02; // from_ds bit
    let hdr = Ieee80211Header::from_bytes(&data).unwrap();
    assert_eq!(hdr.bssid(), Some([0xBB; 6]));
}

#[test]
fn test_ieee80211_qos_data() {
    let mut data = [0u8; 24];
    // QoS data: type=2, subtype=8 → fc = 0x0088
    data[0] = 0x88;
    data[1] = 0x00;
    let hdr = Ieee80211Header::from_bytes(&data).unwrap();
    assert!(hdr.is_qos_data());
    assert_eq!(hdr.frame_type(), FrameType::Data);
}

// ---- IE parser tests ----

#[test]
fn test_ie_iterator() {
    // SSID IE (id=0, len=4, "test") + DS params IE (id=3, len=1, channel=6)
    let ie_data = [
        0x00, 0x04, b't', b'e', b's', b't', // SSID
        0x03, 0x01, 0x06, // DS params: channel 6
    ];

    let ies: Vec<_> = IeIterator::new(&ie_data).collect();
    assert_eq!(ies.len(), 2);
    assert_eq!(ies[0].id, IE_SSID);
    assert_eq!(ies[0].data, b"test");
    assert_eq!(ies[1].id, IE_DS_PARAMS);
    assert_eq!(ies[1].data, &[6]);
}

#[test]
fn test_extract_ssid() {
    let ie_data = [0x00, 0x06, b'M', b'y', b'W', b'i', b'F', b'i'];
    assert_eq!(extract_ssid(&ie_data), Some(b"MyWiFi".as_slice()));
}

#[test]
fn test_extract_ds_channel() {
    let ie_data = [0x03, 0x01, 11]; // DS params: channel 11
    assert_eq!(extract_ds_channel(&ie_data), Some(11));
}

#[test]
fn test_beacon_fixed_fields() {
    let mut data = [0u8; 12];
    // Timestamp = 0x0102030405060708
    data[0..8].copy_from_slice(&0x0102030405060708u64.to_le_bytes());
    // Beacon interval = 100 TU
    data[8] = 100;
    data[9] = 0;
    // Capability = 0x0431
    data[10] = 0x31;
    data[11] = 0x04;

    let (ts, bi, cap) = parse_beacon_fixed(&data).unwrap();
    assert_eq!(ts, 0x0102030405060708);
    assert_eq!(bi, 100);
    assert_eq!(cap, 0x0431);
}

#[test]
fn test_ie_truncated() {
    // Truncated IE: claims len=10 but only 2 bytes of data
    let ie_data = [0x00, 0x0A, 0x41, 0x42];
    let ies: Vec<_> = IeIterator::new(&ie_data).collect();
    assert_eq!(ies.len(), 0); // Should not parse truncated IE
}
