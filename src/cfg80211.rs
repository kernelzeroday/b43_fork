/// cfg80211 integration layer
///
/// This module defines the interface between our driver and Linux's
/// cfg80211 wireless configuration framework. In a real kernel module,
/// these would implement the cfg80211_ops callback structure.
///
/// Key cfg80211 operations from the wl.ko decompilation:
///   wl_cfg80211_attach    @ 0x08186390 (3,150 bytes)
///   wl_cfg80211_scan      @ 0x08186844 (2,638 bytes)
///   wl_cfg80211_connect   @ 0x081873a0 (1,982 bytes)
///   wl_cfg80211_disconnect @ 0x08187c50 (498 bytes)

use crate::mac::ioctl;
use crate::mac::rx::{self, IeIterator, Ieee80211Header, IE_RSN};

/// Scan request parameters
pub struct ScanRequest {
    pub ssids: Vec<Ssid>,
    pub channels: Vec<u16>,
    pub n_ssids: u8,
}

/// SSID with length
#[derive(Clone, Debug)]
pub struct Ssid {
    pub data: [u8; 32],
    pub len: u8,
}

impl Ssid {
    pub fn from_bytes(bytes: &[u8]) -> Self {
        let mut data = [0u8; 32];
        let len = bytes.len().min(32) as u8;
        data[..len as usize].copy_from_slice(&bytes[..len as usize]);
        Self { data, len }
    }

    pub fn as_str(&self) -> &str {
        core::str::from_utf8(&self.data[..self.len as usize]).unwrap_or("")
    }

    pub fn as_bytes(&self) -> &[u8] {
        &self.data[..self.len as usize]
    }
}

impl PartialEq for Ssid {
    fn eq(&self, other: &Self) -> bool {
        self.as_bytes() == other.as_bytes()
    }
}

/// Connect request parameters
pub struct ConnectParams {
    pub ssid: Ssid,
    pub bssid: Option<[u8; 6]>,
    pub channel: Option<u16>,
    pub auth_type: AuthType,
    pub privacy: bool,
    pub key: Option<Vec<u8>>,
}

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum AuthType {
    Open,
    SharedKey,
    Wpa,
    Wpa2,
    WpaPsk,
    Wpa2Psk,
}

/// Security configuration determined from connect parameters.
///
/// From wl_cfg80211_connect @ 0x081873a0: the function maps the
/// cfg80211 auth_type + privacy flags into the Broadcom wsec and
/// wpa_auth ioctl values that configure the firmware security engine.
#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub struct SecurityConfig {
    /// WSEC flags (WEP/TKIP/AES bitmask) — written via WLC_SET_WSEC
    pub wsec: u32,
    /// WPA auth flags — written via WLC_SET_WPA_AUTH
    pub wpa_auth: u32,
}

/// Determine the security configuration from connect parameters.
///
/// Maps the cfg80211 auth type to the Broadcom wsec/wpa_auth values
/// that must be set before issuing WLC_SET_SSID.
///
/// From decompiled wl_cfg80211_connect:
///   Open       → wsec=0,    wpa_auth=0
///   SharedKey  → wsec=WEP,  wpa_auth=0
///   WpaPsk     → wsec=TKIP, wpa_auth=WPA_AUTH_PSK  (0x0004)
///   Wpa2Psk    → wsec=AES,  wpa_auth=WPA2_AUTH_PSK (0x0080)
///   Wpa        → wsec=TKIP, wpa_auth=WPA_AUTH_UNSPECIFIED (0x0002)
///   Wpa2       → wsec=AES,  wpa_auth=WPA2_AUTH_UNSPECIFIED (0x0040)
pub fn determine_security(params: &ConnectParams) -> SecurityConfig {
    match params.auth_type {
        AuthType::Open => SecurityConfig {
            wsec: ioctl::WSEC_NONE,
            wpa_auth: ioctl::WPA_AUTH_DISABLED,
        },
        AuthType::SharedKey => SecurityConfig {
            wsec: ioctl::WSEC_WEP_ENABLED,
            wpa_auth: ioctl::WPA_AUTH_DISABLED,
        },
        AuthType::WpaPsk => SecurityConfig {
            wsec: ioctl::WSEC_TKIP_ENABLED,
            wpa_auth: ioctl::WPA_AUTH_PSK,
        },
        AuthType::Wpa2Psk => SecurityConfig {
            wsec: ioctl::WSEC_AES_ENABLED,
            wpa_auth: ioctl::WPA2_AUTH_PSK,
        },
        AuthType::Wpa => SecurityConfig {
            wsec: ioctl::WSEC_TKIP_ENABLED,
            wpa_auth: ioctl::WPA_AUTH_UNSPECIFIED,
        },
        AuthType::Wpa2 => SecurityConfig {
            wsec: ioctl::WSEC_AES_ENABLED,
            wpa_auth: ioctl::WPA2_AUTH_UNSPECIFIED,
        },
    }
}

/// BSS (Basic Service Set) information
#[derive(Clone, Debug)]
pub struct BssInfo {
    pub bssid: [u8; 6],
    pub ssid: Ssid,
    pub channel: u16,
    pub beacon_interval: u16,
    pub capability: u16,
    pub signal_dbm: i8,
    pub ie_data: Vec<u8>,
}

impl BssInfo {
    /// Check if BSS uses encryption (capability bit 4)
    pub fn is_privacy(&self) -> bool {
        self.capability & 0x0010 != 0
    }

    /// Check if BSS is ESS (infrastructure, capability bit 0)
    pub fn is_ess(&self) -> bool {
        self.capability & 0x0001 != 0
    }

    /// Check if BSS is IBSS (ad-hoc, capability bit 1)
    pub fn is_ibss(&self) -> bool {
        self.capability & 0x0002 != 0
    }

    /// Check if BSS has RSN (WPA2) IE
    pub fn has_rsn(&self) -> bool {
        for ie in IeIterator::new(&self.ie_data) {
            if ie.id == IE_RSN {
                return true;
            }
        }
        false
    }

    /// Parse a beacon or probe response frame into a BssInfo
    /// Frame data starts at the 802.11 header (after D11RxHeader)
    pub fn from_mgmt_frame(frame: &[u8], rssi_dbm: i8) -> Option<Self> {
        let hdr = Ieee80211Header::from_bytes(frame)?;

        // Must be a beacon (subtype 8) or probe response (subtype 5)
        if !hdr.is_beacon() && !hdr.is_probe_resp() {
            return None;
        }

        let fixed_start = Ieee80211Header::SIZE;
        if frame.len() < fixed_start + 12 {
            return None;
        }

        let (_, beacon_interval, capability) =
            rx::parse_beacon_fixed(&frame[fixed_start..fixed_start + 12])?;

        let ie_start = fixed_start + 12;
        let ie_data = frame[ie_start..].to_vec();

        // Extract SSID from IEs
        let ssid = rx::extract_ssid(&ie_data)
            .map(Ssid::from_bytes)
            .unwrap_or(Ssid::from_bytes(&[]));

        // Extract channel from DS Parameter Set IE, or from BSSID
        let channel = rx::extract_ds_channel(&ie_data).unwrap_or(0) as u16;

        Some(Self {
            bssid: hdr.addr2, // In beacon/probe resp, addr2 = BSSID
            ssid,
            channel,
            beacon_interval,
            capability,
            signal_dbm: rssi_dbm,
            ie_data,
        })
    }
}

/// Scan result
pub struct ScanResults {
    pub bss_list: Vec<BssInfo>,
    pub scan_complete: bool,
}

impl ScanResults {
    /// Find a BSS by BSSID
    pub fn find_by_bssid(&self, bssid: &[u8; 6]) -> Option<&BssInfo> {
        self.bss_list.iter().find(|b| &b.bssid == bssid)
    }

    /// Find a BSS by SSID
    pub fn find_by_ssid(&self, ssid: &Ssid) -> Option<&BssInfo> {
        self.bss_list.iter().find(|b| &b.ssid == ssid)
    }

    /// Get the BSS with best signal
    pub fn best_signal(&self) -> Option<&BssInfo> {
        self.bss_list.iter().max_by_key(|b| b.signal_dbm)
    }
}

/// Driver state machine for connection management
#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum DriverState {
    Idle,
    Scanning,
    Connecting,
    Connected,
    Disconnecting,
}

/// cfg80211 operations interface
pub struct Cfg80211State {
    pub state: DriverState,
    pub scan_results: ScanResults,
    pub connected_bss: Option<BssInfo>,
}

impl Cfg80211State {
    pub fn new() -> Self {
        Self {
            state: DriverState::Idle,
            scan_results: ScanResults {
                bss_list: Vec::new(),
                scan_complete: true,
            },
            connected_bss: None,
        }
    }

    pub fn start_scan(&mut self, _req: &ScanRequest) -> Result<(), Cfg80211Error> {
        if self.state == DriverState::Scanning {
            return Err(Cfg80211Error::Busy);
        }
        self.scan_results.bss_list.clear();
        self.scan_results.scan_complete = false;
        self.state = DriverState::Scanning;
        Ok(())
    }

    pub fn scan_complete(&mut self) {
        self.scan_results.scan_complete = true;
        if self.state == DriverState::Scanning {
            self.state = DriverState::Idle;
        }
    }

    pub fn report_bss(&mut self, bss: BssInfo) {
        // Update existing entry or add new one
        if let Some(existing) = self
            .scan_results
            .bss_list
            .iter_mut()
            .find(|b| b.bssid == bss.bssid)
        {
            *existing = bss;
        } else {
            self.scan_results.bss_list.push(bss);
        }
    }

    /// Process a received management frame during scan
    /// Parses beacon/probe response and adds to scan results
    pub fn process_scan_frame(&mut self, frame: &[u8], rssi_dbm: i8) {
        if self.state != DriverState::Scanning {
            return;
        }
        if let Some(bss) = BssInfo::from_mgmt_frame(frame, rssi_dbm) {
            self.report_bss(bss);
        }
    }

    pub fn connect(&mut self, _params: &ConnectParams) -> Result<(), Cfg80211Error> {
        match self.state {
            DriverState::Idle => {}
            DriverState::Connected => {
                self.disconnect()?;
            }
            _ => return Err(Cfg80211Error::Busy),
        }
        self.state = DriverState::Connecting;
        Ok(())
    }

    pub fn connect_result(&mut self, success: bool, bss: Option<BssInfo>) {
        if success {
            self.connected_bss = bss;
            self.state = DriverState::Connected;
        } else {
            self.state = DriverState::Idle;
        }
    }

    pub fn disconnect(&mut self) -> Result<(), Cfg80211Error> {
        match self.state {
            DriverState::Connected | DriverState::Connecting => {
                self.state = DriverState::Disconnecting;
                self.connected_bss = None;
                self.state = DriverState::Idle;
                Ok(())
            }
            _ => Err(Cfg80211Error::NotConnected),
        }
    }

    /// Handle connect timeout — if we are still in Connecting state,
    /// transition back to Idle (the firmware did not complete association
    /// within the expected window).
    ///
    /// From wl_cfg80211_connect: the driver sets a timer when issuing
    /// WLC_SET_SSID. If the event callback doesn't fire before the
    /// timer expires, connect_timeout resets the state.
    pub fn connect_timeout(&mut self) {
        if self.state == DriverState::Connecting {
            self.state = DriverState::Idle;
            self.connected_bss = None;
        }
    }

    /// Check if we are currently attempting a connection.
    pub fn is_connecting(&self) -> bool {
        self.state == DriverState::Connecting
    }

    /// Check if we are currently connected to a BSS.
    pub fn is_connected(&self) -> bool {
        self.state == DriverState::Connected
    }

    /// Select the best BSS from scan results that matches the given
    /// connect parameters.
    ///
    /// Matching criteria (from wl_cfg80211_connect):
    ///   1. SSID must match
    ///   2. If params.bssid is set, BSSID must match
    ///   3. If params.channel is set, channel must match
    ///   4. Among all matches, pick the one with the strongest signal
    pub fn select_bss(&self, params: &ConnectParams) -> Option<&BssInfo> {
        self.scan_results
            .bss_list
            .iter()
            .filter(|bss| {
                // SSID must match
                if bss.ssid != params.ssid {
                    return false;
                }
                // If BSSID specified, it must match
                if let Some(ref target_bssid) = params.bssid {
                    if &bss.bssid != target_bssid {
                        return false;
                    }
                }
                // If channel specified, it must match
                if let Some(target_ch) = params.channel {
                    if bss.channel != target_ch {
                        return false;
                    }
                }
                true
            })
            .max_by_key(|bss| bss.signal_dbm)
    }
}

#[derive(Debug)]
pub enum Cfg80211Error {
    Busy,
    NotConnected,
    InvalidParam,
    NoMemory,
}

impl std::fmt::Display for Cfg80211Error {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            Cfg80211Error::Busy => write!(f, "device busy"),
            Cfg80211Error::NotConnected => write!(f, "not connected"),
            Cfg80211Error::InvalidParam => write!(f, "invalid parameter"),
            Cfg80211Error::NoMemory => write!(f, "out of memory"),
        }
    }
}

impl std::error::Error for Cfg80211Error {}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::mac::ioctl;

    fn make_connect_params(auth: AuthType, ssid: &[u8]) -> ConnectParams {
        ConnectParams {
            ssid: Ssid::from_bytes(ssid),
            bssid: None,
            channel: None,
            auth_type: auth,
            privacy: auth != AuthType::Open,
            key: None,
        }
    }

    fn make_bss(ssid: &[u8], bssid: [u8; 6], channel: u16, signal: i8) -> BssInfo {
        BssInfo {
            bssid,
            ssid: Ssid::from_bytes(ssid),
            channel,
            beacon_interval: 100,
            capability: 0x0431,
            signal_dbm: signal,
            ie_data: vec![],
        }
    }

    // ---- determine_security tests ----

    #[test]
    fn test_security_open() {
        let params = make_connect_params(AuthType::Open, b"open");
        let sec = determine_security(&params);
        assert_eq!(sec.wsec, ioctl::WSEC_NONE);
        assert_eq!(sec.wpa_auth, ioctl::WPA_AUTH_DISABLED);
    }

    #[test]
    fn test_security_shared_key() {
        let params = make_connect_params(AuthType::SharedKey, b"wep");
        let sec = determine_security(&params);
        assert_eq!(sec.wsec, ioctl::WSEC_WEP_ENABLED);
        assert_eq!(sec.wpa_auth, ioctl::WPA_AUTH_DISABLED);
    }

    #[test]
    fn test_security_wpa_psk() {
        let params = make_connect_params(AuthType::WpaPsk, b"wpa");
        let sec = determine_security(&params);
        assert_eq!(sec.wsec, ioctl::WSEC_TKIP_ENABLED);
        assert_eq!(sec.wpa_auth, ioctl::WPA_AUTH_PSK);
    }

    #[test]
    fn test_security_wpa2_psk() {
        let params = make_connect_params(AuthType::Wpa2Psk, b"wpa2");
        let sec = determine_security(&params);
        assert_eq!(sec.wsec, ioctl::WSEC_AES_ENABLED);
        assert_eq!(sec.wpa_auth, ioctl::WPA2_AUTH_PSK);
    }

    #[test]
    fn test_security_wpa_enterprise() {
        let params = make_connect_params(AuthType::Wpa, b"ent");
        let sec = determine_security(&params);
        assert_eq!(sec.wsec, ioctl::WSEC_TKIP_ENABLED);
        assert_eq!(sec.wpa_auth, ioctl::WPA_AUTH_UNSPECIFIED);
    }

    #[test]
    fn test_security_wpa2_enterprise() {
        let params = make_connect_params(AuthType::Wpa2, b"ent2");
        let sec = determine_security(&params);
        assert_eq!(sec.wsec, ioctl::WSEC_AES_ENABLED);
        assert_eq!(sec.wpa_auth, ioctl::WPA2_AUTH_UNSPECIFIED);
    }

    // ---- connect_timeout tests ----

    #[test]
    fn test_connect_timeout_resets_to_idle() {
        let mut cfg = Cfg80211State::new();
        let params = make_connect_params(AuthType::Open, b"net");
        cfg.connect(&params).unwrap();
        assert_eq!(cfg.state, DriverState::Connecting);
        cfg.connect_timeout();
        assert_eq!(cfg.state, DriverState::Idle);
        assert!(cfg.connected_bss.is_none());
    }

    #[test]
    fn test_connect_timeout_noop_when_idle() {
        let mut cfg = Cfg80211State::new();
        cfg.connect_timeout();
        assert_eq!(cfg.state, DriverState::Idle);
    }

    #[test]
    fn test_connect_timeout_noop_when_connected() {
        let mut cfg = Cfg80211State::new();
        let params = make_connect_params(AuthType::Open, b"net");
        cfg.connect(&params).unwrap();
        cfg.connect_result(true, Some(make_bss(b"net", [1; 6], 6, -40)));
        assert_eq!(cfg.state, DriverState::Connected);
        cfg.connect_timeout();
        // Should remain connected — timeout only applies to Connecting
        assert_eq!(cfg.state, DriverState::Connected);
    }

    // ---- is_connecting / is_connected tests ----

    #[test]
    fn test_is_connecting() {
        let mut cfg = Cfg80211State::new();
        assert!(!cfg.is_connecting());
        let params = make_connect_params(AuthType::Open, b"net");
        cfg.connect(&params).unwrap();
        assert!(cfg.is_connecting());
        assert!(!cfg.is_connected());
    }

    #[test]
    fn test_is_connected() {
        let mut cfg = Cfg80211State::new();
        assert!(!cfg.is_connected());
        let params = make_connect_params(AuthType::Open, b"net");
        cfg.connect(&params).unwrap();
        cfg.connect_result(true, Some(make_bss(b"net", [1; 6], 6, -40)));
        assert!(cfg.is_connected());
        assert!(!cfg.is_connecting());
    }

    // ---- select_bss tests ----

    #[test]
    fn test_select_bss_by_ssid() {
        let mut cfg = Cfg80211State::new();
        cfg.scan_results.bss_list.push(make_bss(b"Alpha", [1; 6], 6, -50));
        cfg.scan_results.bss_list.push(make_bss(b"Bravo", [2; 6], 11, -60));

        let params = make_connect_params(AuthType::Open, b"Alpha");
        let bss = cfg.select_bss(&params);
        assert!(bss.is_some());
        assert_eq!(bss.unwrap().bssid, [1; 6]);
    }

    #[test]
    fn test_select_bss_no_match() {
        let mut cfg = Cfg80211State::new();
        cfg.scan_results.bss_list.push(make_bss(b"Alpha", [1; 6], 6, -50));

        let params = make_connect_params(AuthType::Open, b"Charlie");
        assert!(cfg.select_bss(&params).is_none());
    }

    #[test]
    fn test_select_bss_best_signal() {
        let mut cfg = Cfg80211State::new();
        cfg.scan_results.bss_list.push(make_bss(b"Net", [1; 6], 6, -70));
        cfg.scan_results.bss_list.push(make_bss(b"Net", [2; 6], 11, -40));
        cfg.scan_results.bss_list.push(make_bss(b"Net", [3; 6], 1, -55));

        let params = make_connect_params(AuthType::Open, b"Net");
        let bss = cfg.select_bss(&params).unwrap();
        assert_eq!(bss.bssid, [2; 6]); // best signal = -40
    }

    #[test]
    fn test_select_bss_filter_by_bssid() {
        let mut cfg = Cfg80211State::new();
        cfg.scan_results.bss_list.push(make_bss(b"Net", [1; 6], 6, -70));
        cfg.scan_results.bss_list.push(make_bss(b"Net", [2; 6], 11, -40));

        let mut params = make_connect_params(AuthType::Open, b"Net");
        params.bssid = Some([1; 6]);
        let bss = cfg.select_bss(&params).unwrap();
        assert_eq!(bss.bssid, [1; 6]); // forced to BSSID [1;6] despite weaker signal
    }

    #[test]
    fn test_select_bss_filter_by_channel() {
        let mut cfg = Cfg80211State::new();
        cfg.scan_results.bss_list.push(make_bss(b"Net", [1; 6], 6, -70));
        cfg.scan_results.bss_list.push(make_bss(b"Net", [2; 6], 11, -40));

        let mut params = make_connect_params(AuthType::Open, b"Net");
        params.channel = Some(6);
        let bss = cfg.select_bss(&params).unwrap();
        assert_eq!(bss.bssid, [1; 6]); // channel 6 only
    }

    #[test]
    fn test_select_bss_empty_scan_results() {
        let cfg = Cfg80211State::new();
        let params = make_connect_params(AuthType::Open, b"Net");
        assert!(cfg.select_bss(&params).is_none());
    }
}
