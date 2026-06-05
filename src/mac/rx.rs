/// RX frame processing — wlc_recv (0x0804c190, 4757 bytes)
///
/// The RX path receives frames from the D11 DMA engine and processes them
/// through multiple stages:
///   1. Pull hardware RX header (d11rxhdr)
///   2. Check for errors (FCS, PLCP, etc.)
///   3. Decrypt if encrypted
///   4. Parse 802.11 header
///   5. Process management/control/data frames
///   6. Forward to upper layers
///
/// D11 RX header format (from d11rxhdr at rx'd frame offset):
///   u16 RxFrameSize   (bytes 0-1)
///   u16 PADPHYRxStat0 (bytes 2-3)
///   u16 PhyRxStatus_0 (bytes 4-5) — contains RSSI, rate info
///   u16 PhyRxStatus_1 (bytes 6-7) — contains signal quality
///   ...
///   u8  RxStatus1 (byte 0x10) — bit 2: bad FCS, bit 4: bad PLCP
///   u8  RxStatus2 (byte 0x12) — bit 0: AMSDU

/// D11 RX header — first 38 bytes prepended to every received frame
#[repr(C)]
#[derive(Clone, Copy, Debug)]
pub struct D11RxHeader {
    pub rx_frame_size: u16,
    pub phy_rxstat0: u16,
    pub phy_rxstat_0: u16,
    pub phy_rxstat_1: u16,
    pub phy_rxstat_2: u16,
    pub phy_rxstat_3: u16,
    pub phy_rxstat_4: u16,
    pub phy_rxstat_5: u16,
    pub rx_status1: u16,
    pub rx_status2: u16,
    pub rx_chan: u16,
    pub _pad: [u8; 16],
}

impl D11RxHeader {
    pub const SIZE: usize = 38;

    pub fn from_bytes(data: &[u8]) -> Option<Self> {
        if data.len() < Self::SIZE {
            return None;
        }
        Some(Self {
            rx_frame_size: u16::from_le_bytes([data[0], data[1]]),
            phy_rxstat0: u16::from_le_bytes([data[2], data[3]]),
            phy_rxstat_0: u16::from_le_bytes([data[4], data[5]]),
            phy_rxstat_1: u16::from_le_bytes([data[6], data[7]]),
            phy_rxstat_2: u16::from_le_bytes([data[8], data[9]]),
            phy_rxstat_3: u16::from_le_bytes([data[10], data[11]]),
            phy_rxstat_4: u16::from_le_bytes([data[12], data[13]]),
            phy_rxstat_5: u16::from_le_bytes([data[14], data[15]]),
            rx_status1: u16::from_le_bytes([data[16], data[17]]),
            rx_status2: u16::from_le_bytes([data[18], data[19]]),
            rx_chan: u16::from_le_bytes([data[20], data[21]]),
            _pad: {
                let mut p = [0u8; 16];
                p.copy_from_slice(&data[22..38]);
                p
            },
        })
    }

    pub fn has_fcs_error(&self) -> bool {
        self.rx_status1 & 0x04 != 0
    }

    pub fn has_plcp_error(&self) -> bool {
        self.rx_status1 & 0x10 != 0
    }

    pub fn is_amsdu(&self) -> bool {
        self.rx_status2 & 0x01 != 0
    }

    pub fn frame_len(&self) -> u16 {
        self.rx_frame_size
    }

    /// Extract PHY type from phy_rxstat_0
    /// Bits [12:11] encode the PHY type: 0=A/B/G, 1=N, 2=HT, 3=AC
    pub fn phy_type(&self) -> u8 {
        ((self.phy_rxstat_0 >> 11) & 0x3) as u8
    }

    /// Extract encoding type from phy_rxstat_0
    /// For AC-PHY: bits [7:0] contain rate info
    pub fn rate_info(&self) -> u8 {
        (self.phy_rxstat_0 & 0xFF) as u8
    }

    /// Extract per-antenna RSSI values from PHY RX status
    /// From wlc_phy_rssi_compute (called by wlc_bmac_recv):
    ///   RSSI core 0: phy_rxstat_1 bits [7:0] (signed)
    ///   RSSI core 1: phy_rxstat_1 bits [15:8] (signed)
    ///   RSSI core 2: phy_rxstat_2 bits [7:0] (signed)
    pub fn rssi_per_core(&self) -> [i8; 3] {
        [
            self.phy_rxstat_1 as u8 as i8,
            (self.phy_rxstat_1 >> 8) as u8 as i8,
            self.phy_rxstat_2 as u8 as i8,
        ]
    }

    /// Compute combined RSSI (max of per-core values)
    /// From wlc_phy_rssi_compute_acphy: takes max of valid core RSSIs
    pub fn rssi_combined(&self, num_rx_cores: u8) -> i8 {
        let per_core = self.rssi_per_core();
        let n = (num_rx_cores as usize).min(3);
        per_core[..n]
            .iter()
            .copied()
            .filter(|&r| r != -128) // 0x80 = invalid
            .max()
            .unwrap_or(-128)
    }

    /// Fix up chanspec for core_rev >= 0x27 (39)
    /// From wlc_bmac_recv: for newer cores, rx_chan bits are rearranged
    pub fn chanspec_fixup(&self, core_rev: u8) -> u16 {
        if core_rev >= 39 {
            // For core_rev >= 39 (0x27), the chanspec encoding in rx_chan
            // has the sideband and bandwidth bits swapped relative to the
            // standard ChanSpec format
            let chan = self.rx_chan & 0x00FF;
            let sb = (self.rx_chan >> 8) & 0x03;
            let bw = (self.rx_chan >> 10) & 0x03;
            let band = (self.rx_chan >> 12) & 0x03;
            chan | (sb << 8) | (bw << 10) | (band << 12)
        } else {
            self.rx_chan
        }
    }
}

/// 802.11 frame header (minimal parse)
#[derive(Clone, Copy, Debug)]
pub struct Ieee80211Header {
    pub frame_control: u16,
    pub duration_id: u16,
    pub addr1: [u8; 6],
    pub addr2: [u8; 6],
    pub addr3: [u8; 6],
    pub seq_ctrl: u16,
}

impl Ieee80211Header {
    pub const SIZE: usize = 24;

    pub fn from_bytes(data: &[u8]) -> Option<Self> {
        if data.len() < Self::SIZE {
            return None;
        }
        Some(Self {
            frame_control: u16::from_le_bytes([data[0], data[1]]),
            duration_id: u16::from_le_bytes([data[2], data[3]]),
            addr1: data[4..10].try_into().ok()?,
            addr2: data[10..16].try_into().ok()?,
            addr3: data[16..22].try_into().ok()?,
            seq_ctrl: u16::from_le_bytes([data[22], data[23]]),
        })
    }

    pub fn frame_type(&self) -> FrameType {
        match (self.frame_control >> 2) & 0x3 {
            0 => FrameType::Management,
            1 => FrameType::Control,
            2 => FrameType::Data,
            _ => FrameType::Unknown,
        }
    }

    pub fn frame_subtype(&self) -> u8 {
        ((self.frame_control >> 4) & 0xF) as u8
    }

    pub fn is_beacon(&self) -> bool {
        self.frame_type() == FrameType::Management && self.frame_subtype() == 8
    }

    pub fn is_probe_resp(&self) -> bool {
        self.frame_type() == FrameType::Management && self.frame_subtype() == 5
    }

    pub fn is_probe_req(&self) -> bool {
        self.frame_type() == FrameType::Management && self.frame_subtype() == 4
    }

    pub fn is_auth(&self) -> bool {
        self.frame_type() == FrameType::Management && self.frame_subtype() == 11
    }

    pub fn is_deauth(&self) -> bool {
        self.frame_type() == FrameType::Management && self.frame_subtype() == 12
    }

    pub fn is_assoc_req(&self) -> bool {
        self.frame_type() == FrameType::Management && self.frame_subtype() == 0
    }

    pub fn is_assoc_resp(&self) -> bool {
        self.frame_type() == FrameType::Management && self.frame_subtype() == 1
    }

    pub fn is_disassoc(&self) -> bool {
        self.frame_type() == FrameType::Management && self.frame_subtype() == 10
    }

    pub fn is_action(&self) -> bool {
        self.frame_type() == FrameType::Management && self.frame_subtype() == 13
    }

    pub fn to_ds(&self) -> bool {
        self.frame_control & 0x100 != 0
    }

    pub fn from_ds(&self) -> bool {
        self.frame_control & 0x200 != 0
    }

    pub fn is_protected(&self) -> bool {
        self.frame_control & 0x4000 != 0
    }

    pub fn is_retry(&self) -> bool {
        self.frame_control & 0x0800 != 0
    }

    pub fn is_qos_data(&self) -> bool {
        self.frame_type() == FrameType::Data && (self.frame_subtype() & 0x8) != 0
    }

    pub fn seq_num(&self) -> u16 {
        self.seq_ctrl >> 4
    }

    pub fn frag_num(&self) -> u8 {
        (self.seq_ctrl & 0xF) as u8
    }

    /// Get the BSSID address based on ToDS/FromDS flags
    pub fn bssid(&self) -> Option<[u8; 6]> {
        match (self.to_ds(), self.from_ds()) {
            (false, false) => Some(self.addr3), // IBSS
            (false, true) => Some(self.addr2),  // From AP
            (true, false) => Some(self.addr1),  // To AP
            (true, true) => None,               // WDS - no single BSSID
        }
    }

    /// Get the source address
    pub fn src_addr(&self) -> [u8; 6] {
        if self.from_ds() { self.addr3 } else { self.addr2 }
    }

    /// Get the destination address
    pub fn dst_addr(&self) -> [u8; 6] {
        if self.to_ds() { self.addr3 } else { self.addr1 }
    }
}

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum FrameType {
    Management,
    Control,
    Data,
    Unknown,
}

/// Management frame subtype classification
#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum MgmtSubtype {
    AssocReq,
    AssocResp,
    ReassocReq,
    ReassocResp,
    ProbeReq,
    ProbeResp,
    Beacon,
    Atim,
    Disassoc,
    Auth,
    Deauth,
    Action,
    Other(u8),
}

impl From<u8> for MgmtSubtype {
    fn from(val: u8) -> Self {
        match val {
            0 => Self::AssocReq,
            1 => Self::AssocResp,
            2 => Self::ReassocReq,
            3 => Self::ReassocResp,
            4 => Self::ProbeReq,
            5 => Self::ProbeResp,
            8 => Self::Beacon,
            9 => Self::Atim,
            10 => Self::Disassoc,
            11 => Self::Auth,
            12 => Self::Deauth,
            13 => Self::Action,
            v => Self::Other(v),
        }
    }
}

/// Information Element (IE) parser for management frames
/// Beacons and probe responses contain IEs starting at offset 36
/// (24-byte 802.11 header + 12-byte fixed fields: timestamp(8) + interval(2) + capability(2))
pub struct IeIterator<'a> {
    data: &'a [u8],
    pos: usize,
}

impl<'a> IeIterator<'a> {
    pub fn new(ie_data: &'a [u8]) -> Self {
        Self { data: ie_data, pos: 0 }
    }
}

impl<'a> Iterator for IeIterator<'a> {
    type Item = InformationElement<'a>;

    fn next(&mut self) -> Option<Self::Item> {
        if self.pos + 2 > self.data.len() {
            return None;
        }
        let id = self.data[self.pos];
        let len = self.data[self.pos + 1] as usize;
        if self.pos + 2 + len > self.data.len() {
            return None;
        }
        let ie = InformationElement {
            id,
            data: &self.data[self.pos + 2..self.pos + 2 + len],
        };
        self.pos += 2 + len;
        Some(ie)
    }
}

/// A parsed Information Element
#[derive(Clone, Copy, Debug)]
pub struct InformationElement<'a> {
    pub id: u8,
    pub data: &'a [u8],
}

// Standard IE IDs
pub const IE_SSID: u8 = 0;
pub const IE_SUPPORTED_RATES: u8 = 1;
pub const IE_DS_PARAMS: u8 = 3;
pub const IE_TIM: u8 = 5;
pub const IE_COUNTRY: u8 = 7;
pub const IE_RSN: u8 = 48;
pub const IE_HT_CAP: u8 = 45;
pub const IE_HT_OPERATION: u8 = 61;
pub const IE_EXTENDED_RATES: u8 = 50;
pub const IE_VHT_CAP: u8 = 191;
pub const IE_VHT_OPERATION: u8 = 192;
pub const IE_VENDOR: u8 = 221;

/// RX frame processing result
#[derive(Clone, Copy, Debug)]
pub enum RxAction {
    Forward,
    Drop,
    ManagementFrame,
}

/// Detailed RX processing result with metadata
pub struct RxFrameInfo {
    pub action: RxAction,
    pub dot11_offset: usize,
    pub rssi_dbm: i8,
    pub chanspec: u16,
    pub mgmt_subtype: Option<MgmtSubtype>,
}

/// Process a received frame.
///
/// Returns the action to take and the byte offset where the 802.11 header starts.
pub fn process_rx_frame(raw: &[u8]) -> (RxAction, usize) {
    let rxhdr = match D11RxHeader::from_bytes(raw) {
        Some(h) => h,
        None => return (RxAction::Drop, 0),
    };

    // Check for HW-detected errors
    if rxhdr.has_fcs_error() || rxhdr.has_plcp_error() {
        return (RxAction::Drop, 0);
    }

    let dot11_offset = D11RxHeader::SIZE;
    let dot11_data = &raw[dot11_offset..];

    let hdr = match Ieee80211Header::from_bytes(dot11_data) {
        Some(h) => h,
        None => return (RxAction::Drop, 0),
    };

    match hdr.frame_type() {
        FrameType::Management => (RxAction::ManagementFrame, dot11_offset),
        FrameType::Data => (RxAction::Forward, dot11_offset),
        FrameType::Control => (RxAction::Drop, dot11_offset),
        FrameType::Unknown => (RxAction::Drop, 0),
    }
}

/// Extended RX frame processing with RSSI and chanspec
pub fn process_rx_frame_ext(raw: &[u8], core_rev: u8, num_rx_cores: u8) -> RxFrameInfo {
    let rxhdr = match D11RxHeader::from_bytes(raw) {
        Some(h) => h,
        None => return RxFrameInfo {
            action: RxAction::Drop,
            dot11_offset: 0,
            rssi_dbm: -128,
            chanspec: 0,
            mgmt_subtype: None,
        },
    };

    if rxhdr.has_fcs_error() || rxhdr.has_plcp_error() {
        return RxFrameInfo {
            action: RxAction::Drop,
            dot11_offset: 0,
            rssi_dbm: -128,
            chanspec: rxhdr.chanspec_fixup(core_rev),
            mgmt_subtype: None,
        };
    }

    let rssi = rxhdr.rssi_combined(num_rx_cores);
    let chanspec = rxhdr.chanspec_fixup(core_rev);
    let dot11_offset = D11RxHeader::SIZE;
    let dot11_data = &raw[dot11_offset..];

    let hdr = match Ieee80211Header::from_bytes(dot11_data) {
        Some(h) => h,
        None => return RxFrameInfo {
            action: RxAction::Drop,
            dot11_offset: 0,
            rssi_dbm: rssi,
            chanspec,
            mgmt_subtype: None,
        },
    };

    let (action, mgmt_subtype) = match hdr.frame_type() {
        FrameType::Management => {
            let subtype = MgmtSubtype::from(hdr.frame_subtype());
            (RxAction::ManagementFrame, Some(subtype))
        }
        FrameType::Data => (RxAction::Forward, None),
        FrameType::Control => (RxAction::Drop, None),
        FrameType::Unknown => (RxAction::Drop, None),
    };

    RxFrameInfo {
        action,
        dot11_offset,
        rssi_dbm: rssi,
        chanspec,
        mgmt_subtype,
    }
}

/// Parse beacon/probe response fixed fields
/// Returns (timestamp, beacon_interval, capability) from the 12 bytes after the 802.11 header
pub fn parse_beacon_fixed(data: &[u8]) -> Option<(u64, u16, u16)> {
    if data.len() < 12 {
        return None;
    }
    let timestamp = u64::from_le_bytes(data[0..8].try_into().ok()?);
    let beacon_interval = u16::from_le_bytes([data[8], data[9]]);
    let capability = u16::from_le_bytes([data[10], data[11]]);
    Some((timestamp, beacon_interval, capability))
}

/// Extract SSID from IE data
pub fn extract_ssid(ie_data: &[u8]) -> Option<&[u8]> {
    for ie in IeIterator::new(ie_data) {
        if ie.id == IE_SSID {
            return Some(ie.data);
        }
    }
    None
}

/// Extract DS channel from IE data
pub fn extract_ds_channel(ie_data: &[u8]) -> Option<u8> {
    for ie in IeIterator::new(ie_data) {
        if ie.id == IE_DS_PARAMS && ie.data.len() == 1 {
            return Some(ie.data[0]);
        }
    }
    None
}

/// Extract RSN (Robust Security Network) IE from IE data.
///
/// Returns the raw RSN IE body if found. Used during the connect flow
/// to validate AP security parameters.
pub fn extract_rsn(ie_data: &[u8]) -> Option<&[u8]> {
    for ie in IeIterator::new(ie_data) {
        if ie.id == IE_RSN {
            return Some(ie.data);
        }
    }
    None
}

/// Extract supported rates from IE data.
///
/// Combines IE_SUPPORTED_RATES and IE_EXTENDED_RATES into a single list.
/// Rates are in 500kbps units with the MSB indicating "basic" (mandatory).
pub fn extract_rates(ie_data: &[u8]) -> Vec<u8> {
    let mut rates = Vec::with_capacity(16);
    for ie in IeIterator::new(ie_data) {
        if ie.id == IE_SUPPORTED_RATES || ie.id == IE_EXTENDED_RATES {
            rates.extend_from_slice(ie.data);
        }
    }
    rates
}

/// Extract HT Capabilities IE (ID 45).
///
/// Returns (ht_cap_info, ampdu_params, mcs_set) if present.
pub fn extract_ht_cap(ie_data: &[u8]) -> Option<(u16, u8, [u8; 16])> {
    for ie in IeIterator::new(ie_data) {
        if ie.id == IE_HT_CAP && ie.data.len() >= 26 {
            let cap = u16::from_le_bytes([ie.data[0], ie.data[1]]);
            let ampdu = ie.data[2];
            let mut mcs = [0u8; 16];
            mcs.copy_from_slice(&ie.data[3..19]);
            return Some((cap, ampdu, mcs));
        }
    }
    None
}

/// Extract VHT Capabilities IE (ID 191).
///
/// Returns (vht_cap_info, mcs_nss_set) if present.
pub fn extract_vht_cap(ie_data: &[u8]) -> Option<(u32, [u8; 8])> {
    for ie in IeIterator::new(ie_data) {
        if ie.id == IE_VHT_CAP && ie.data.len() >= 12 {
            let cap = u32::from_le_bytes([ie.data[0], ie.data[1], ie.data[2], ie.data[3]]);
            let mut mcs = [0u8; 8];
            mcs.copy_from_slice(&ie.data[4..12]);
            return Some((cap, mcs));
        }
    }
    None
}

/// WPA/WMM vendor IE OUI prefixes
pub const WPA_OUI: [u8; 3] = [0x00, 0x50, 0xF2];
pub const WMM_OUI_TYPE: u8 = 2;
pub const WPA_OUI_TYPE: u8 = 1;

/// Extract WPA IE from vendor-specific IEs (OUI 00:50:F2, type 1).
pub fn extract_wpa(ie_data: &[u8]) -> Option<&[u8]> {
    for ie in IeIterator::new(ie_data) {
        if ie.id == IE_VENDOR && ie.data.len() >= 4 {
            if ie.data[0..3] == WPA_OUI && ie.data[3] == WPA_OUI_TYPE {
                return Some(&ie.data[4..]);
            }
        }
    }
    None
}

/// Scan result entry constructed from a beacon or probe response.
///
/// From wlc_recv_scan_parse in wl.ko: when scanning, management frames
/// (beacons and probe responses) are parsed into scan results and cached
/// in the scan result table.
#[derive(Clone, Debug)]
pub struct ScanResult {
    pub bssid: [u8; 6],
    pub ssid: Vec<u8>,
    pub channel: u8,
    pub chanspec: u16,
    pub rssi: i8,
    pub beacon_interval: u16,
    pub capability: u16,
    pub rates: Vec<u8>,
    pub has_ht: bool,
    pub has_vht: bool,
    pub has_rsn: bool,
    pub has_wpa: bool,
}

/// Parse a beacon or probe response frame body into a ScanResult.
///
/// `dot11_data` starts at the 802.11 header (after D11RxHeader).
/// `rssi` is the combined RSSI from the PHY RX status.
/// `chanspec` is the fixed-up chanspec.
pub fn parse_scan_frame(dot11_data: &[u8], rssi: i8, chanspec: u16) -> Option<ScanResult> {
    let hdr = Ieee80211Header::from_bytes(dot11_data)?;
    if !hdr.is_beacon() && !hdr.is_probe_resp() {
        return None;
    }

    let body = &dot11_data[Ieee80211Header::SIZE..];
    let (_timestamp, beacon_interval, capability) = parse_beacon_fixed(body)?;
    let ie_data = &body[12..];

    let ssid = extract_ssid(ie_data).unwrap_or(&[]).to_vec();
    let channel = extract_ds_channel(ie_data).unwrap_or((chanspec & 0xFF) as u8);
    let rates = extract_rates(ie_data);
    let has_ht = extract_ht_cap(ie_data).is_some();
    let has_vht = extract_vht_cap(ie_data).is_some();
    let has_rsn = extract_rsn(ie_data).is_some();
    let has_wpa = extract_wpa(ie_data).is_some();

    Some(ScanResult {
        bssid: hdr.addr2,
        ssid,
        channel,
        chanspec,
        rssi,
        beacon_interval,
        capability,
        rates,
        has_ht,
        has_vht,
        has_rsn,
        has_wpa,
    })
}

/// Authentication frame body parsing.
///
/// From wlc_authresp_client in wl.ko:
///   Auth Algorithm (2 bytes)
///   Auth Seq Number (2 bytes)
///   Status Code (2 bytes)
#[derive(Clone, Copy, Debug)]
pub struct AuthFrame {
    pub algorithm: u16,
    pub seq_num: u16,
    pub status_code: u16,
}

impl AuthFrame {
    pub fn from_body(body: &[u8]) -> Option<Self> {
        if body.len() < 6 {
            return None;
        }
        Some(Self {
            algorithm: u16::from_le_bytes([body[0], body[1]]),
            seq_num: u16::from_le_bytes([body[2], body[3]]),
            status_code: u16::from_le_bytes([body[4], body[5]]),
        })
    }

    pub fn is_success(&self) -> bool {
        self.status_code == 0
    }
}

/// Association response frame body parsing.
///
/// From wlc_assocresp_client in wl.ko:
///   Capability Info (2 bytes)
///   Status Code (2 bytes)
///   AID (2 bytes)
///   ...then IEs
#[derive(Clone, Copy, Debug)]
pub struct AssocRespFrame {
    pub capability: u16,
    pub status_code: u16,
    pub aid: u16,
}

impl AssocRespFrame {
    pub fn from_body(body: &[u8]) -> Option<Self> {
        if body.len() < 6 {
            return None;
        }
        Some(Self {
            capability: u16::from_le_bytes([body[0], body[1]]),
            status_code: u16::from_le_bytes([body[2], body[3]]),
            aid: u16::from_le_bytes([body[4], body[5]]) & 0x3FFF,
        })
    }

    pub fn is_success(&self) -> bool {
        self.status_code == 0
    }
}

/// Deauthentication/Disassociation frame body (reason code).
///
/// From wlc_deauth_complete / wlc_disassoc_ind:
///   Reason Code (2 bytes)
pub fn parse_reason_code(body: &[u8]) -> Option<u16> {
    if body.len() < 2 {
        return None;
    }
    Some(u16::from_le_bytes([body[0], body[1]]))
}

/// IEEE 802.11 status codes (from wl.ko constants)
pub const STATUS_SUCCESS: u16 = 0;
pub const STATUS_UNSPECIFIED: u16 = 1;
pub const STATUS_AUTH_TIMEOUT: u16 = 16;
pub const STATUS_AP_FULL: u16 = 17;
pub const STATUS_UNSUPPORTED_RATE: u16 = 18;

/// IEEE 802.11 reason codes
pub const REASON_UNSPECIFIED: u16 = 1;
pub const REASON_DEAUTH_LEAVING: u16 = 3;
pub const REASON_DISASSOC_INACTIVITY: u16 = 4;
pub const REASON_DISASSOC_AP_BUSY: u16 = 5;
pub const REASON_CLASS2_NONAUTHED: u16 = 6;
pub const REASON_CLASS3_NONASSOCED: u16 = 7;

/// Management frame dispatch — wlc_recv_mgmt (called from wlc_recv).
///
/// `action` returned from this function tells the caller what state
/// transition to make in the cfg80211 state machine.
#[derive(Clone, Debug)]
pub enum MgmtAction {
    ScanResult(ScanResult),
    AuthSuccess,
    AuthFailure(u16),
    AssocSuccess { aid: u16 },
    AssocFailure(u16),
    Deauth { reason: u16, addr: [u8; 6] },
    Disassoc { reason: u16, addr: [u8; 6] },
    Ignored,
}

/// Dispatch a management frame to the appropriate handler.
///
/// `dot11_data` — the frame starting at the 802.11 header.
/// `rssi` / `chanspec` — from the RX status.
/// `is_scanning` — whether we're in scan mode.
pub fn dispatch_mgmt_frame(
    dot11_data: &[u8],
    rssi: i8,
    chanspec: u16,
    is_scanning: bool,
) -> MgmtAction {
    let hdr = match Ieee80211Header::from_bytes(dot11_data) {
        Some(h) => h,
        None => return MgmtAction::Ignored,
    };

    let body = &dot11_data[Ieee80211Header::SIZE..];

    match MgmtSubtype::from(hdr.frame_subtype()) {
        MgmtSubtype::Beacon | MgmtSubtype::ProbeResp => {
            if is_scanning {
                match parse_scan_frame(dot11_data, rssi, chanspec) {
                    Some(sr) => MgmtAction::ScanResult(sr),
                    None => MgmtAction::Ignored,
                }
            } else {
                MgmtAction::Ignored
            }
        }
        MgmtSubtype::Auth => {
            match AuthFrame::from_body(body) {
                Some(af) if af.is_success() => MgmtAction::AuthSuccess,
                Some(af) => MgmtAction::AuthFailure(af.status_code),
                None => MgmtAction::Ignored,
            }
        }
        MgmtSubtype::AssocResp | MgmtSubtype::ReassocResp => {
            match AssocRespFrame::from_body(body) {
                Some(ar) if ar.is_success() => MgmtAction::AssocSuccess { aid: ar.aid },
                Some(ar) => MgmtAction::AssocFailure(ar.status_code),
                None => MgmtAction::Ignored,
            }
        }
        MgmtSubtype::Deauth => {
            let reason = parse_reason_code(body).unwrap_or(REASON_UNSPECIFIED);
            MgmtAction::Deauth { reason, addr: hdr.addr2 }
        }
        MgmtSubtype::Disassoc => {
            let reason = parse_reason_code(body).unwrap_or(REASON_UNSPECIFIED);
            MgmtAction::Disassoc { reason, addr: hdr.addr2 }
        }
        _ => MgmtAction::Ignored,
    }
}

// ========================================================================
//  Unit tests
// ========================================================================

#[cfg(test)]
mod tests {
    use super::*;

    fn make_rxhdr(frame_size: u16, phy_rxstat_1: u16, rx_status1: u16) -> Vec<u8> {
        let mut data = vec![0u8; D11RxHeader::SIZE];
        data[0..2].copy_from_slice(&frame_size.to_le_bytes());
        data[6..8].copy_from_slice(&phy_rxstat_1.to_le_bytes());
        data[16..18].copy_from_slice(&rx_status1.to_le_bytes());
        data
    }

    fn make_beacon(bssid: &[u8; 6], ssid: &[u8], channel: u8) -> Vec<u8> {
        let mut frame = Vec::new();
        // FC: beacon
        frame.extend_from_slice(&0x0080u16.to_le_bytes());
        frame.extend_from_slice(&0u16.to_le_bytes()); // duration
        frame.extend_from_slice(&[0xFF; 6]); // DA
        frame.extend_from_slice(bssid); // SA
        frame.extend_from_slice(bssid); // BSSID
        frame.extend_from_slice(&0u16.to_le_bytes()); // seq_ctrl
        // Fixed fields
        frame.extend_from_slice(&[0u8; 8]); // timestamp
        frame.extend_from_slice(&100u16.to_le_bytes()); // beacon interval
        frame.extend_from_slice(&0x0011u16.to_le_bytes()); // capability
        // SSID IE
        frame.push(IE_SSID);
        frame.push(ssid.len() as u8);
        frame.extend_from_slice(ssid);
        // DS Params IE
        frame.push(IE_DS_PARAMS);
        frame.push(1);
        frame.push(channel);
        // Supported Rates IE
        frame.push(IE_SUPPORTED_RATES);
        frame.push(4);
        frame.extend_from_slice(&[0x82, 0x84, 0x8B, 0x96]);
        frame
    }

    fn make_auth_frame(sa: &[u8; 6], status: u16) -> Vec<u8> {
        let mut frame = Vec::new();
        // FC: auth (subtype 11, type 0)
        frame.extend_from_slice(&0x00B0u16.to_le_bytes());
        frame.extend_from_slice(&0u16.to_le_bytes());
        frame.extend_from_slice(&[0x11; 6]); // DA
        frame.extend_from_slice(sa);
        frame.extend_from_slice(sa);
        frame.extend_from_slice(&0u16.to_le_bytes());
        // Auth body
        frame.extend_from_slice(&0u16.to_le_bytes()); // algorithm (open)
        frame.extend_from_slice(&2u16.to_le_bytes()); // seq num
        frame.extend_from_slice(&status.to_le_bytes());
        frame
    }

    fn make_assoc_resp(sa: &[u8; 6], status: u16, aid: u16) -> Vec<u8> {
        let mut frame = Vec::new();
        // FC: assoc resp (subtype 1, type 0)
        frame.extend_from_slice(&0x0010u16.to_le_bytes());
        frame.extend_from_slice(&0u16.to_le_bytes());
        frame.extend_from_slice(&[0x11; 6]); // DA
        frame.extend_from_slice(sa);
        frame.extend_from_slice(sa);
        frame.extend_from_slice(&0u16.to_le_bytes());
        // Assoc resp body
        frame.extend_from_slice(&0x0011u16.to_le_bytes()); // capability
        frame.extend_from_slice(&status.to_le_bytes());
        frame.extend_from_slice(&(aid | 0xC000).to_le_bytes()); // AID with MSBs set
        frame
    }

    fn make_deauth(sa: &[u8; 6], reason: u16) -> Vec<u8> {
        let mut frame = Vec::new();
        // FC: deauth (subtype 12, type 0)
        frame.extend_from_slice(&0x00C0u16.to_le_bytes());
        frame.extend_from_slice(&0u16.to_le_bytes());
        frame.extend_from_slice(&[0x11; 6]);
        frame.extend_from_slice(sa);
        frame.extend_from_slice(sa);
        frame.extend_from_slice(&0u16.to_le_bytes());
        frame.extend_from_slice(&reason.to_le_bytes());
        frame
    }

    #[test]
    fn d11rxhdr_parse() {
        let data = make_rxhdr(1500, 0, 0);
        let hdr = D11RxHeader::from_bytes(&data).unwrap();
        assert_eq!(hdr.frame_len(), 1500);
        assert!(!hdr.has_fcs_error());
        assert!(!hdr.has_plcp_error());
    }

    #[test]
    fn d11rxhdr_fcs_error() {
        let data = make_rxhdr(100, 0, 0x04);
        let hdr = D11RxHeader::from_bytes(&data).unwrap();
        assert!(hdr.has_fcs_error());
    }

    #[test]
    fn d11rxhdr_plcp_error() {
        let data = make_rxhdr(100, 0, 0x10);
        let hdr = D11RxHeader::from_bytes(&data).unwrap();
        assert!(hdr.has_plcp_error());
    }

    #[test]
    fn d11rxhdr_rssi() {
        let mut data = vec![0u8; D11RxHeader::SIZE];
        data[6..8].copy_from_slice(&0xC8D0u16.to_le_bytes()); // phy_rxstat_1: core0=-48, core1=-56
        data[8..10].copy_from_slice(&0x00DAu16.to_le_bytes()); // phy_rxstat_2: core2=-38
        let hdr = D11RxHeader::from_bytes(&data).unwrap();
        let rssi = hdr.rssi_per_core();
        assert_eq!(rssi[0], -48);
        assert_eq!(rssi[1], -56);
        assert_eq!(rssi[2], -38);
        assert_eq!(hdr.rssi_combined(3), -38); // max = -38
    }

    #[test]
    fn d11rxhdr_chanspec_fixup_new_core() {
        let mut data = vec![0u8; D11RxHeader::SIZE];
        data[20..22].copy_from_slice(&0x1234u16.to_le_bytes());
        let hdr = D11RxHeader::from_bytes(&data).unwrap();
        let fixed = hdr.chanspec_fixup(42); // core rev 42 >= 39
        let raw_chan = 0x1234u16 & 0xFF;
        let raw_sb = (0x1234u16 >> 8) & 0x03;
        let raw_bw = (0x1234u16 >> 10) & 0x03;
        let raw_band = (0x1234u16 >> 12) & 0x03;
        assert_eq!(fixed, raw_chan | (raw_sb << 8) | (raw_bw << 10) | (raw_band << 12));
    }

    #[test]
    fn d11rxhdr_chanspec_no_fixup_old_core() {
        let mut data = vec![0u8; D11RxHeader::SIZE];
        data[20..22].copy_from_slice(&0x1234u16.to_le_bytes());
        let hdr = D11RxHeader::from_bytes(&data).unwrap();
        assert_eq!(hdr.chanspec_fixup(38), 0x1234);
    }

    #[test]
    fn ieee80211_header_parse() {
        let beacon = make_beacon(&[0xAA, 0xBB, 0xCC, 0xDD, 0xEE, 0xFF], b"test", 6);
        let hdr = Ieee80211Header::from_bytes(&beacon).unwrap();
        assert_eq!(hdr.frame_type(), FrameType::Management);
        assert!(hdr.is_beacon());
        assert_eq!(hdr.addr2, [0xAA, 0xBB, 0xCC, 0xDD, 0xEE, 0xFF]);
    }

    #[test]
    fn ieee80211_data_frame() {
        let mut frame = vec![0u8; 24];
        frame[0..2].copy_from_slice(&0x0188u16.to_le_bytes()); // QoS Data (subtype 8, type 2), to-DS
        let hdr = Ieee80211Header::from_bytes(&frame).unwrap();
        assert_eq!(hdr.frame_type(), FrameType::Data);
        assert!(hdr.is_qos_data());
        assert!(hdr.to_ds());
        assert!(!hdr.from_ds());
    }

    #[test]
    fn ie_iterator_basics() {
        let mut ie_data = Vec::new();
        // SSID IE
        ie_data.push(IE_SSID);
        ie_data.push(4);
        ie_data.extend_from_slice(b"test");
        // DS Params
        ie_data.push(IE_DS_PARAMS);
        ie_data.push(1);
        ie_data.push(11);

        let ies: Vec<_> = IeIterator::new(&ie_data).collect();
        assert_eq!(ies.len(), 2);
        assert_eq!(ies[0].id, IE_SSID);
        assert_eq!(ies[0].data, b"test");
        assert_eq!(ies[1].id, IE_DS_PARAMS);
        assert_eq!(ies[1].data, &[11]);
    }

    #[test]
    fn ie_iterator_truncated() {
        let ie_data = vec![IE_SSID, 10, 0, 1]; // claims 10 bytes, only 2 present
        let ies: Vec<_> = IeIterator::new(&ie_data).collect();
        assert_eq!(ies.len(), 0);
    }

    #[test]
    fn extract_ssid_test() {
        let mut ie_data = Vec::new();
        ie_data.push(IE_DS_PARAMS);
        ie_data.push(1);
        ie_data.push(6);
        ie_data.push(IE_SSID);
        ie_data.push(7);
        ie_data.extend_from_slice(b"MyWiFi!");
        assert_eq!(extract_ssid(&ie_data), Some(b"MyWiFi!".as_slice()));
    }

    #[test]
    fn extract_rates_combined() {
        let mut ie_data = Vec::new();
        ie_data.push(IE_SUPPORTED_RATES);
        ie_data.push(4);
        ie_data.extend_from_slice(&[0x82, 0x84, 0x8B, 0x96]);
        ie_data.push(IE_EXTENDED_RATES);
        ie_data.push(2);
        ie_data.extend_from_slice(&[0x0C, 0x12]);
        let rates = extract_rates(&ie_data);
        assert_eq!(rates, vec![0x82, 0x84, 0x8B, 0x96, 0x0C, 0x12]);
    }

    #[test]
    fn extract_ht_cap_test() {
        let mut ie_data = Vec::new();
        ie_data.push(IE_HT_CAP);
        ie_data.push(26);
        ie_data.extend_from_slice(&0x006Fu16.to_le_bytes()); // HT cap info
        ie_data.push(0x17); // ampdu params
        ie_data.extend_from_slice(&[0xFF; 16]); // MCS set
        ie_data.extend_from_slice(&[0; 7]); // rest
        let (cap, ampdu, mcs) = extract_ht_cap(&ie_data).unwrap();
        assert_eq!(cap, 0x006F);
        assert_eq!(ampdu, 0x17);
        assert_eq!(mcs, [0xFF; 16]);
    }

    #[test]
    fn extract_vht_cap_test() {
        let mut ie_data = Vec::new();
        ie_data.push(IE_VHT_CAP);
        ie_data.push(12);
        ie_data.extend_from_slice(&0x338001B2u32.to_le_bytes());
        ie_data.extend_from_slice(&[0xFA, 0xFF, 0xFA, 0xFF, 0xFA, 0xFF, 0x00, 0x00]);
        let (cap, mcs) = extract_vht_cap(&ie_data).unwrap();
        assert_eq!(cap, 0x338001B2);
        assert_eq!(mcs[0], 0xFA);
    }

    #[test]
    fn extract_rsn_test() {
        let mut ie_data = Vec::new();
        ie_data.push(IE_RSN);
        ie_data.push(4);
        ie_data.extend_from_slice(&[0x01, 0x00, 0x00, 0x0F]); // version + group cipher
        assert!(extract_rsn(&ie_data).is_some());
    }

    #[test]
    fn extract_wpa_vendor_ie() {
        let mut ie_data = Vec::new();
        ie_data.push(IE_VENDOR);
        ie_data.push(6);
        ie_data.extend_from_slice(&WPA_OUI);
        ie_data.push(WPA_OUI_TYPE);
        ie_data.extend_from_slice(&[0xAA, 0xBB]);
        let wpa = extract_wpa(&ie_data).unwrap();
        assert_eq!(wpa, &[0xAA, 0xBB]);
    }

    #[test]
    fn process_rx_frame_beacon() {
        let mut raw = make_rxhdr(200, 0, 0);
        let beacon = make_beacon(&[0x11; 6], b"scan", 6);
        raw.extend_from_slice(&beacon);
        let (action, offset) = process_rx_frame(&raw);
        assert!(matches!(action, RxAction::ManagementFrame));
        assert_eq!(offset, D11RxHeader::SIZE);
    }

    #[test]
    fn process_rx_frame_fcs_error_drops() {
        let mut raw = make_rxhdr(200, 0, 0x04); // FCS error
        let beacon = make_beacon(&[0x11; 6], b"bad", 1);
        raw.extend_from_slice(&beacon);
        let (action, _) = process_rx_frame(&raw);
        assert!(matches!(action, RxAction::Drop));
    }

    #[test]
    fn process_rx_frame_ext_beacon() {
        let mut raw = make_rxhdr(200, 0xD0C8, 0); // RSSI core0=-56, core1=-48
        let beacon = make_beacon(&[0x22; 6], b"ext", 11);
        raw.extend_from_slice(&beacon);
        let info = process_rx_frame_ext(&raw, 42, 2);
        assert!(matches!(info.action, RxAction::ManagementFrame));
        assert!(matches!(info.mgmt_subtype, Some(MgmtSubtype::Beacon)));
        assert!(info.rssi_dbm > -128);
    }

    #[test]
    fn parse_scan_frame_basic() {
        let bssid = [0xAA, 0xBB, 0xCC, 0xDD, 0xEE, 0xFF];
        let beacon = make_beacon(&bssid, b"TestNet", 6);
        let sr = parse_scan_frame(&beacon, -50, 0x1006).unwrap();
        assert_eq!(sr.bssid, bssid);
        assert_eq!(sr.ssid, b"TestNet");
        assert_eq!(sr.channel, 6);
        assert_eq!(sr.rssi, -50);
        assert_eq!(sr.beacon_interval, 100);
        assert!(!sr.has_ht);
        assert!(!sr.has_vht);
        assert!(!sr.has_rsn);
    }

    #[test]
    fn parse_scan_frame_not_beacon() {
        let mut frame = vec![0u8; 24 + 12]; // data frame
        frame[0..2].copy_from_slice(&0x0208u16.to_le_bytes());
        assert!(parse_scan_frame(&frame, -60, 0).is_none());
    }

    #[test]
    fn auth_frame_parse() {
        let af = AuthFrame::from_body(&[0x00, 0x00, 0x02, 0x00, 0x00, 0x00]).unwrap();
        assert!(af.is_success());
        assert_eq!(af.algorithm, 0);
        assert_eq!(af.seq_num, 2);
    }

    #[test]
    fn auth_frame_failure() {
        let af = AuthFrame::from_body(&[0x00, 0x00, 0x02, 0x00, 0x01, 0x00]).unwrap();
        assert!(!af.is_success());
        assert_eq!(af.status_code, 1);
    }

    #[test]
    fn assoc_resp_parse() {
        let ar = AssocRespFrame::from_body(&[0x11, 0x00, 0x00, 0x00, 0x05, 0xC0]).unwrap();
        assert!(ar.is_success());
        assert_eq!(ar.aid, 5);
        assert_eq!(ar.capability, 0x0011);
    }

    #[test]
    fn assoc_resp_failure() {
        let ar = AssocRespFrame::from_body(&[0x00, 0x00, 0x11, 0x00, 0x00, 0x00]).unwrap();
        assert!(!ar.is_success());
        assert_eq!(ar.status_code, 17); // AP full
    }

    #[test]
    fn dispatch_beacon_during_scan() {
        let bssid = [0xDE, 0xAD, 0xBE, 0xEF, 0x00, 0x01];
        let beacon = make_beacon(&bssid, b"ScanMe", 11);
        let action = dispatch_mgmt_frame(&beacon, -55, 0x100B, true);
        match action {
            MgmtAction::ScanResult(sr) => {
                assert_eq!(sr.ssid, b"ScanMe");
                assert_eq!(sr.channel, 11);
            }
            _ => panic!("expected ScanResult"),
        }
    }

    #[test]
    fn dispatch_beacon_not_scanning() {
        let beacon = make_beacon(&[0x11; 6], b"Idle", 1);
        let action = dispatch_mgmt_frame(&beacon, -50, 0, false);
        assert!(matches!(action, MgmtAction::Ignored));
    }

    #[test]
    fn dispatch_auth_success() {
        let sa = [0xAA; 6];
        let frame = make_auth_frame(&sa, 0);
        let action = dispatch_mgmt_frame(&frame, -40, 0, false);
        assert!(matches!(action, MgmtAction::AuthSuccess));
    }

    #[test]
    fn dispatch_auth_failure() {
        let sa = [0xBB; 6];
        let frame = make_auth_frame(&sa, STATUS_AUTH_TIMEOUT);
        let action = dispatch_mgmt_frame(&frame, -40, 0, false);
        match action {
            MgmtAction::AuthFailure(code) => assert_eq!(code, STATUS_AUTH_TIMEOUT),
            _ => panic!("expected AuthFailure"),
        }
    }

    #[test]
    fn dispatch_assoc_success() {
        let sa = [0xCC; 6];
        let frame = make_assoc_resp(&sa, 0, 3);
        let action = dispatch_mgmt_frame(&frame, -35, 0, false);
        match action {
            MgmtAction::AssocSuccess { aid } => assert_eq!(aid, 3),
            _ => panic!("expected AssocSuccess"),
        }
    }

    #[test]
    fn dispatch_assoc_failure() {
        let sa = [0xDD; 6];
        let frame = make_assoc_resp(&sa, STATUS_AP_FULL, 0);
        let action = dispatch_mgmt_frame(&frame, -35, 0, false);
        match action {
            MgmtAction::AssocFailure(code) => assert_eq!(code, STATUS_AP_FULL),
            _ => panic!("expected AssocFailure"),
        }
    }

    #[test]
    fn dispatch_deauth() {
        let sa = [0xEE; 6];
        let frame = make_deauth(&sa, REASON_DEAUTH_LEAVING);
        let action = dispatch_mgmt_frame(&frame, -30, 0, false);
        match action {
            MgmtAction::Deauth { reason, addr } => {
                assert_eq!(reason, REASON_DEAUTH_LEAVING);
                assert_eq!(addr, sa);
            }
            _ => panic!("expected Deauth"),
        }
    }

    #[test]
    fn beacon_fixed_fields_parse() {
        let mut body = Vec::new();
        body.extend_from_slice(&0x0123456789ABCDEFu64.to_le_bytes());
        body.extend_from_slice(&100u16.to_le_bytes());
        body.extend_from_slice(&0x0411u16.to_le_bytes());
        let (ts, bi, cap) = parse_beacon_fixed(&body).unwrap();
        assert_eq!(ts, 0x0123456789ABCDEF);
        assert_eq!(bi, 100);
        assert_eq!(cap, 0x0411);
    }

    #[test]
    fn parse_reason_code_test() {
        assert_eq!(parse_reason_code(&[0x03, 0x00]), Some(3));
        assert_eq!(parse_reason_code(&[0x01]), None);
    }
}
