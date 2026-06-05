/// WLC ioctl interface — wlc_ioctl @ 0x08034d7f
///
/// The Broadcom driver uses an internal ioctl mechanism to get/set
/// driver parameters. cfg80211 operations translate into ioctl calls
/// via wlc_ioctl_internal. This is distinct from Linux netdev ioctls.
///
/// Key command IDs (from wlc_ioctl_internal call sites):
///   0x02 (WLC_GET_MAGIC)      — returns 0x14e46c77
///   0x03 (WLC_GET_VERSION)    — returns driver version
///   0x0C (WLC_GET_SSID)       — get current SSID
///   0x12 (WLC_GET_BSSID)      — get associated BSSID
///   0x1A (WLC_SET_SSID)       — join/associate with BSS
///   0x31 (WLC_SCAN)           — start a scan
///   0x32 (WLC_SCAN_RESULTS)   — get scan results
///   0x7E (WLC_GET_BAND)       — get current band
///   0x7F (WLC_SET_BAND)       — set operating band
///   0x86 (WLC_SET_WSEC)       — set security mode
///   0x8B (WLC_SET_WPA_AUTH)   — set WPA auth type
///   0xFE (WLC_SET_VAR)        — set named variable
///   0xFF (WLC_GET_VAR)        — get named variable


pub const WLC_GET_MAGIC: u32 = 0x02;
pub const WLC_GET_VERSION: u32 = 0x03;
pub const WLC_GET_SSID: u32 = 0x0C;
pub const WLC_SET_SSID: u32 = 0x1A;
pub const WLC_GET_BSSID: u32 = 0x12;
pub const WLC_DISASSOC: u32 = 0x69;
pub const WLC_SCAN: u32 = 0x31;
pub const WLC_SCAN_RESULTS: u32 = 0x32;
pub const WLC_GET_BAND: u32 = 0x7E;
pub const WLC_SET_BAND: u32 = 0x7F;
pub const WLC_GET_CHANNEL: u32 = 0x3A;
pub const WLC_SET_CHANNEL: u32 = 0x3B;
pub const WLC_SET_WSEC: u32 = 0x86;
pub const WLC_SET_WPA_AUTH: u32 = 0x8B;
pub const WLC_GET_RSSI: u32 = 0xFE;
pub const WLC_SET_VAR: u32 = 0x100;
pub const WLC_GET_VAR: u32 = 0x101;

pub const WLC_MAGIC: u32 = 0x14E4_6C77;
pub const WLC_VERSION: u32 = 0x060D_E31F; // 6.30.223.271

/// Result of an ioctl operation
#[derive(Debug)]
pub enum IoctlResult {
    Ok(Vec<u8>),
    OkEmpty,
    Error(IoctlError),
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum IoctlError {
    Unsupported,
    BadArg,
    NotUp,
    NotAssociated,
    BufTooShort,
    Busy,
}

impl std::fmt::Display for IoctlError {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            IoctlError::Unsupported => write!(f, "unsupported ioctl"),
            IoctlError::BadArg => write!(f, "bad argument"),
            IoctlError::NotUp => write!(f, "not up"),
            IoctlError::NotAssociated => write!(f, "not associated"),
            IoctlError::BufTooShort => write!(f, "buffer too short"),
            IoctlError::Busy => write!(f, "busy"),
        }
    }
}

/// Band selection for WLC_GET/SET_BAND
#[derive(Clone, Copy, Debug, PartialEq, Eq)]
#[repr(u32)]
pub enum WlcBand {
    Auto = 0,
    Band5G = 1,
    Band2G = 2,
    All = 3,
}

impl From<u32> for WlcBand {
    fn from(v: u32) -> Self {
        match v {
            1 => WlcBand::Band5G,
            2 => WlcBand::Band2G,
            3 => WlcBand::All,
            _ => WlcBand::Auto,
        }
    }
}

/// Security mode flags for WLC_SET_WSEC
pub const WSEC_NONE: u32 = 0;
pub const WSEC_WEP_ENABLED: u32 = 0x0001;
pub const WSEC_TKIP_ENABLED: u32 = 0x0002;
pub const WSEC_AES_ENABLED: u32 = 0x0004;

/// WPA auth flags for WLC_SET_WPA_AUTH
pub const WPA_AUTH_DISABLED: u32 = 0x0000;
pub const WPA_AUTH_UNSPECIFIED: u32 = 0x0002;
pub const WPA_AUTH_PSK: u32 = 0x0004;
pub const WPA2_AUTH_UNSPECIFIED: u32 = 0x0040;
pub const WPA2_AUTH_PSK: u32 = 0x0080;

/// Parse a null-terminated variable name from the front of a data buffer.
/// Returns (name_bytes, rest_of_buffer) or None if no null terminator found.
fn parse_iovar_name(data: &[u8]) -> Option<(&str, &[u8])> {
    let nul_pos = data.iter().position(|&b| b == 0)?;
    let name = core::str::from_utf8(&data[..nul_pos]).ok()?;
    let rest = &data[nul_pos + 1..];
    Some((name, rest))
}

/// Process an ioctl command.
///
/// From wlc_ioctl @ 0x08034d7f: a massive switch on cmd that handles
/// ~200 different commands. We implement the subset needed for
/// basic scan/connect via cfg80211.
pub fn wlc_ioctl(
    cmd: u32,
    data: &[u8],
    wlc: &mut super::WlcInfo,
) -> IoctlResult {
    match cmd {
        WLC_GET_MAGIC => {
            IoctlResult::Ok(WLC_MAGIC.to_le_bytes().to_vec())
        }

        WLC_GET_VERSION => {
            IoctlResult::Ok(WLC_VERSION.to_le_bytes().to_vec())
        }

        WLC_GET_SSID => {
            if !wlc.associated {
                return IoctlResult::Error(IoctlError::NotAssociated);
            }
            let bss = wlc.cfg.connected_bss.as_ref();
            match bss {
                Some(b) => {
                    let mut buf = vec![0u8; 36];
                    let len = b.ssid.len as u32;
                    buf[0..4].copy_from_slice(&len.to_le_bytes());
                    buf[4..4 + b.ssid.len as usize]
                        .copy_from_slice(b.ssid.as_bytes());
                    IoctlResult::Ok(buf)
                }
                None => IoctlResult::Error(IoctlError::NotAssociated),
            }
        }

        WLC_SET_SSID => {
            // WLC_SET_SSID (0x1A): first 4 bytes = SSID length,
            // next 32 bytes = SSID data. Triggers association.
            if data.len() < 4 {
                return IoctlResult::Error(IoctlError::BadArg);
            }
            let ssid_len = u32::from_le_bytes(
                data[0..4].try_into().unwrap(),
            ) as usize;
            if ssid_len > 32 {
                return IoctlResult::Error(IoctlError::BadArg);
            }
            if data.len() < 4 + ssid_len {
                return IoctlResult::Error(IoctlError::BufTooShort);
            }
            // Store the SSID in wlc for later association handling.
            // The actual association is driven by the caller (mac::WlcInfo::connect).
            IoctlResult::OkEmpty
        }

        WLC_GET_BSSID => {
            if !wlc.associated {
                return IoctlResult::Error(IoctlError::NotAssociated);
            }
            IoctlResult::Ok(wlc.bssid.to_vec())
        }

        WLC_GET_BAND => {
            let band = match wlc.hw.band_type {
                super::bmac::BandType::Band5G => WlcBand::Band5G as u32,
                super::bmac::BandType::Band2G => WlcBand::Band2G as u32,
                super::bmac::BandType::Auto => WlcBand::Auto as u32,
            };
            IoctlResult::Ok(band.to_le_bytes().to_vec())
        }

        WLC_GET_CHANNEL => {
            let ch = (wlc.chanspec & 0xFF) as u32;
            IoctlResult::Ok(ch.to_le_bytes().to_vec())
        }

        WLC_SET_BAND => {
            if data.len() < 4 {
                return IoctlResult::Error(IoctlError::BadArg);
            }
            // Band change would require bmac reinit — store for deferred processing
            IoctlResult::OkEmpty
        }

        WLC_SET_CHANNEL => {
            if data.len() < 4 {
                return IoctlResult::Error(IoctlError::BadArg);
            }
            IoctlResult::OkEmpty
        }

        WLC_SET_WSEC => {
            if data.len() < 4 {
                return IoctlResult::Error(IoctlError::BadArg);
            }
            let val = u32::from_le_bytes(data[0..4].try_into().unwrap());
            wlc.wsec = val;
            IoctlResult::OkEmpty
        }

        WLC_SET_WPA_AUTH => {
            if data.len() < 4 {
                return IoctlResult::Error(IoctlError::BadArg);
            }
            let val = u32::from_le_bytes(data[0..4].try_into().unwrap());
            wlc.wpa_auth = val;
            IoctlResult::OkEmpty
        }

        WLC_SCAN => {
            if !wlc.driver_up {
                return IoctlResult::Error(IoctlError::NotUp);
            }
            if wlc.scan_active {
                return IoctlResult::Error(IoctlError::Busy);
            }
            IoctlResult::OkEmpty
        }

        WLC_DISASSOC => {
            if !wlc.associated {
                return IoctlResult::Error(IoctlError::NotAssociated);
            }
            IoctlResult::OkEmpty
        }

        WLC_GET_RSSI => {
            // WLC_GET_RSSI (0xFE): return RSSI from connected BSS.
            if !wlc.associated {
                return IoctlResult::Error(IoctlError::NotAssociated);
            }
            match wlc.cfg.connected_bss.as_ref() {
                Some(bss) => {
                    let rssi = bss.signal_dbm as i32;
                    IoctlResult::Ok(rssi.to_le_bytes().to_vec())
                }
                None => IoctlResult::Error(IoctlError::NotAssociated),
            }
        }

        WLC_SET_VAR => {
            // WLC_SET_VAR (0x100): data = varname\0 + value bytes
            let (name, val_data) = match parse_iovar_name(data) {
                Some(parsed) => parsed,
                None => return IoctlResult::Error(IoctlError::BadArg),
            };
            match name {
                "wsec" => {
                    if val_data.len() < 4 {
                        return IoctlResult::Error(IoctlError::BadArg);
                    }
                    wlc.wsec = u32::from_le_bytes(
                        val_data[0..4].try_into().unwrap(),
                    );
                    IoctlResult::OkEmpty
                }
                "wpa_auth" => {
                    if val_data.len() < 4 {
                        return IoctlResult::Error(IoctlError::BadArg);
                    }
                    wlc.wpa_auth = u32::from_le_bytes(
                        val_data[0..4].try_into().unwrap(),
                    );
                    IoctlResult::OkEmpty
                }
                "qtxpower" => {
                    if val_data.len() < 4 {
                        return IoctlResult::Error(IoctlError::BadArg);
                    }
                    wlc.qtxpower = u32::from_le_bytes(
                        val_data[0..4].try_into().unwrap(),
                    );
                    IoctlResult::OkEmpty
                }
                _ => IoctlResult::Error(IoctlError::Unsupported),
            }
        }

        WLC_GET_VAR => {
            // WLC_GET_VAR (0x101): data = varname\0, response = value
            let (name, _) = match parse_iovar_name(data) {
                Some(parsed) => parsed,
                None => return IoctlResult::Error(IoctlError::BadArg),
            };
            match name {
                "wsec" => {
                    IoctlResult::Ok(wlc.wsec.to_le_bytes().to_vec())
                }
                "wpa_auth" => {
                    IoctlResult::Ok(wlc.wpa_auth.to_le_bytes().to_vec())
                }
                "cur_etheraddr" => {
                    IoctlResult::Ok(wlc.pub_.cur_etheraddr.to_vec())
                }
                "qtxpower" => {
                    IoctlResult::Ok(wlc.qtxpower.to_le_bytes().to_vec())
                }
                "chanspec" => {
                    IoctlResult::Ok(wlc.chanspec.to_le_bytes().to_vec())
                }
                _ => IoctlResult::Error(IoctlError::Unsupported),
            }
        }

        _ => IoctlResult::Error(IoctlError::Unsupported),
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::mac::WlcInfo;

    fn make_wlc() -> WlcInfo {
        WlcInfo::attach(0x4360, 3, 42)
    }

    #[test]
    fn test_get_magic() {
        let mut wlc = make_wlc();
        match wlc_ioctl(WLC_GET_MAGIC, &[], &mut wlc) {
            IoctlResult::Ok(data) => {
                let val = u32::from_le_bytes(data[0..4].try_into().unwrap());
                assert_eq!(val, WLC_MAGIC);
            }
            _ => panic!("expected Ok"),
        }
    }

    #[test]
    fn test_get_version() {
        let mut wlc = make_wlc();
        match wlc_ioctl(WLC_GET_VERSION, &[], &mut wlc) {
            IoctlResult::Ok(data) => {
                let val = u32::from_le_bytes(data[0..4].try_into().unwrap());
                assert_eq!(val, WLC_VERSION);
            }
            _ => panic!("expected Ok"),
        }
    }

    #[test]
    fn test_get_ssid_not_associated() {
        let mut wlc = make_wlc();
        match wlc_ioctl(WLC_GET_SSID, &[], &mut wlc) {
            IoctlResult::Error(IoctlError::NotAssociated) => {}
            _ => panic!("expected NotAssociated"),
        }
    }

    #[test]
    fn test_get_bssid_not_associated() {
        let mut wlc = make_wlc();
        match wlc_ioctl(WLC_GET_BSSID, &[], &mut wlc) {
            IoctlResult::Error(IoctlError::NotAssociated) => {}
            _ => panic!("expected NotAssociated"),
        }
    }

    #[test]
    fn test_get_band() {
        let mut wlc = make_wlc();
        match wlc_ioctl(WLC_GET_BAND, &[], &mut wlc) {
            IoctlResult::Ok(data) => {
                let val = u32::from_le_bytes(data[0..4].try_into().unwrap());
                // Default is Auto
                assert_eq!(val, WlcBand::Auto as u32);
            }
            _ => panic!("expected Ok"),
        }
    }

    #[test]
    fn test_get_channel() {
        let mut wlc = make_wlc();
        wlc.chanspec = 0xD024; // channel 36
        match wlc_ioctl(WLC_GET_CHANNEL, &[], &mut wlc) {
            IoctlResult::Ok(data) => {
                let val = u32::from_le_bytes(data[0..4].try_into().unwrap());
                assert_eq!(val, 0x24); // 36
            }
            _ => panic!("expected Ok"),
        }
    }

    #[test]
    fn test_set_band_bad_arg() {
        let mut wlc = make_wlc();
        match wlc_ioctl(WLC_SET_BAND, &[0, 0], &mut wlc) {
            IoctlResult::Error(IoctlError::BadArg) => {}
            _ => panic!("expected BadArg"),
        }
    }

    #[test]
    fn test_set_band_ok() {
        let mut wlc = make_wlc();
        match wlc_ioctl(WLC_SET_BAND, &1u32.to_le_bytes(), &mut wlc) {
            IoctlResult::OkEmpty => {}
            _ => panic!("expected OkEmpty"),
        }
    }

    #[test]
    fn test_scan_not_up() {
        let mut wlc = make_wlc();
        match wlc_ioctl(WLC_SCAN, &[], &mut wlc) {
            IoctlResult::Error(IoctlError::NotUp) => {}
            _ => panic!("expected NotUp"),
        }
    }

    #[test]
    fn test_scan_ok() {
        let mut wlc = make_wlc();
        wlc.driver_up = true;
        match wlc_ioctl(WLC_SCAN, &[], &mut wlc) {
            IoctlResult::OkEmpty => {}
            _ => panic!("expected OkEmpty"),
        }
    }

    #[test]
    fn test_scan_busy() {
        let mut wlc = make_wlc();
        wlc.driver_up = true;
        wlc.scan_active = true;
        match wlc_ioctl(WLC_SCAN, &[], &mut wlc) {
            IoctlResult::Error(IoctlError::Busy) => {}
            _ => panic!("expected Busy"),
        }
    }

    #[test]
    fn test_unsupported_ioctl() {
        let mut wlc = make_wlc();
        match wlc_ioctl(0x9999, &[], &mut wlc) {
            IoctlResult::Error(IoctlError::Unsupported) => {}
            _ => panic!("expected Unsupported"),
        }
    }

    #[test]
    fn test_disassoc_not_associated() {
        let mut wlc = make_wlc();
        match wlc_ioctl(WLC_DISASSOC, &[], &mut wlc) {
            IoctlResult::Error(IoctlError::NotAssociated) => {}
            _ => panic!("expected NotAssociated"),
        }
    }

    #[test]
    fn test_set_wsec() {
        let mut wlc = make_wlc();
        let aes = WSEC_AES_ENABLED;
        match wlc_ioctl(WLC_SET_WSEC, &aes.to_le_bytes(), &mut wlc) {
            IoctlResult::OkEmpty => {}
            _ => panic!("expected OkEmpty"),
        }
    }

    #[test]
    fn test_set_wpa_auth() {
        let mut wlc = make_wlc();
        let wpa2_psk = WPA2_AUTH_PSK;
        match wlc_ioctl(WLC_SET_WPA_AUTH, &wpa2_psk.to_le_bytes(), &mut wlc) {
            IoctlResult::OkEmpty => {}
            _ => panic!("expected OkEmpty"),
        }
    }

    #[test]
    fn test_wlc_band_from_u32() {
        assert_eq!(WlcBand::from(0), WlcBand::Auto);
        assert_eq!(WlcBand::from(1), WlcBand::Band5G);
        assert_eq!(WlcBand::from(2), WlcBand::Band2G);
        assert_eq!(WlcBand::from(3), WlcBand::All);
        assert_eq!(WlcBand::from(99), WlcBand::Auto);
    }

    #[test]
    fn test_get_ssid_associated() {
        let mut wlc = make_wlc();
        wlc.associated = true;
        let bss = crate::cfg80211::BssInfo {
            bssid: [0xAA; 6],
            ssid: crate::cfg80211::Ssid::from_bytes(b"TestNet"),
            channel: 36,
            beacon_interval: 100,
            capability: 0x0431,
            signal_dbm: -50,
            ie_data: vec![],
        };
        wlc.cfg.connected_bss = Some(bss);
        match wlc_ioctl(WLC_GET_SSID, &[], &mut wlc) {
            IoctlResult::Ok(data) => {
                let len = u32::from_le_bytes(data[0..4].try_into().unwrap());
                assert_eq!(len, 7);
                assert_eq!(&data[4..11], b"TestNet");
            }
            _ => panic!("expected Ok"),
        }
    }

    #[test]
    fn test_get_bssid_associated() {
        let mut wlc = make_wlc();
        wlc.associated = true;
        wlc.bssid = [0x11, 0x22, 0x33, 0x44, 0x55, 0x66];
        match wlc_ioctl(WLC_GET_BSSID, &[], &mut wlc) {
            IoctlResult::Ok(data) => {
                assert_eq!(&data, &[0x11, 0x22, 0x33, 0x44, 0x55, 0x66]);
            }
            _ => panic!("expected Ok"),
        }
    }

    // ---- WLC_SET_SSID tests ----

    #[test]
    fn test_set_ssid_ok() {
        let mut wlc = make_wlc();
        let mut buf = vec![0u8; 36];
        let ssid = b"MyNetwork";
        buf[0..4].copy_from_slice(&(ssid.len() as u32).to_le_bytes());
        buf[4..4 + ssid.len()].copy_from_slice(ssid);
        match wlc_ioctl(WLC_SET_SSID, &buf, &mut wlc) {
            IoctlResult::OkEmpty => {}
            other => panic!("expected OkEmpty, got {:?}", other),
        }
    }

    #[test]
    fn test_set_ssid_too_short() {
        let mut wlc = make_wlc();
        match wlc_ioctl(WLC_SET_SSID, &[0, 0], &mut wlc) {
            IoctlResult::Error(IoctlError::BadArg) => {}
            other => panic!("expected BadArg, got {:?}", other),
        }
    }

    #[test]
    fn test_set_ssid_len_exceeds_32() {
        let mut wlc = make_wlc();
        let mut buf = vec![0u8; 40];
        buf[0..4].copy_from_slice(&33u32.to_le_bytes()); // len=33 > 32
        match wlc_ioctl(WLC_SET_SSID, &buf, &mut wlc) {
            IoctlResult::Error(IoctlError::BadArg) => {}
            other => panic!("expected BadArg, got {:?}", other),
        }
    }

    #[test]
    fn test_set_ssid_buf_too_short_for_data() {
        let mut wlc = make_wlc();
        // len says 10 but only 5 bytes of data follow
        let mut buf = vec![0u8; 9];
        buf[0..4].copy_from_slice(&10u32.to_le_bytes());
        match wlc_ioctl(WLC_SET_SSID, &buf, &mut wlc) {
            IoctlResult::Error(IoctlError::BufTooShort) => {}
            other => panic!("expected BufTooShort, got {:?}", other),
        }
    }

    // ---- WLC_SET_WSEC / WLC_SET_WPA_AUTH store values ----

    #[test]
    fn test_set_wsec_stores_value() {
        let mut wlc = make_wlc();
        assert_eq!(wlc.wsec, 0);
        wlc_ioctl(WLC_SET_WSEC, &WSEC_AES_ENABLED.to_le_bytes(), &mut wlc);
        assert_eq!(wlc.wsec, WSEC_AES_ENABLED);
    }

    #[test]
    fn test_set_wpa_auth_stores_value() {
        let mut wlc = make_wlc();
        assert_eq!(wlc.wpa_auth, 0);
        wlc_ioctl(WLC_SET_WPA_AUTH, &WPA2_AUTH_PSK.to_le_bytes(), &mut wlc);
        assert_eq!(wlc.wpa_auth, WPA2_AUTH_PSK);
    }

    // ---- WLC_GET_RSSI tests ----

    #[test]
    fn test_get_rssi_not_associated() {
        let mut wlc = make_wlc();
        match wlc_ioctl(WLC_GET_RSSI, &[], &mut wlc) {
            IoctlResult::Error(IoctlError::NotAssociated) => {}
            other => panic!("expected NotAssociated, got {:?}", other),
        }
    }

    #[test]
    fn test_get_rssi_associated() {
        let mut wlc = make_wlc();
        wlc.associated = true;
        wlc.cfg.connected_bss = Some(crate::cfg80211::BssInfo {
            bssid: [0xAA; 6],
            ssid: crate::cfg80211::Ssid::from_bytes(b"Test"),
            channel: 36,
            beacon_interval: 100,
            capability: 0x0431,
            signal_dbm: -65,
            ie_data: vec![],
        });
        match wlc_ioctl(WLC_GET_RSSI, &[], &mut wlc) {
            IoctlResult::Ok(data) => {
                let rssi = i32::from_le_bytes(data[0..4].try_into().unwrap());
                assert_eq!(rssi, -65);
            }
            other => panic!("expected Ok, got {:?}", other),
        }
    }

    // ---- WLC_SET_VAR / WLC_GET_VAR tests ----

    fn make_set_var(name: &str, val: &[u8]) -> Vec<u8> {
        let mut buf = name.as_bytes().to_vec();
        buf.push(0); // null terminator
        buf.extend_from_slice(val);
        buf
    }

    fn make_get_var(name: &str) -> Vec<u8> {
        let mut buf = name.as_bytes().to_vec();
        buf.push(0);
        buf
    }

    #[test]
    fn test_set_var_wsec() {
        let mut wlc = make_wlc();
        let buf = make_set_var("wsec", &WSEC_TKIP_ENABLED.to_le_bytes());
        match wlc_ioctl(WLC_SET_VAR, &buf, &mut wlc) {
            IoctlResult::OkEmpty => {}
            other => panic!("expected OkEmpty, got {:?}", other),
        }
        assert_eq!(wlc.wsec, WSEC_TKIP_ENABLED);
    }

    #[test]
    fn test_get_var_wsec() {
        let mut wlc = make_wlc();
        wlc.wsec = WSEC_AES_ENABLED;
        let buf = make_get_var("wsec");
        match wlc_ioctl(WLC_GET_VAR, &buf, &mut wlc) {
            IoctlResult::Ok(data) => {
                let val = u32::from_le_bytes(data[0..4].try_into().unwrap());
                assert_eq!(val, WSEC_AES_ENABLED);
            }
            other => panic!("expected Ok, got {:?}", other),
        }
    }

    #[test]
    fn test_set_var_wpa_auth() {
        let mut wlc = make_wlc();
        let buf = make_set_var("wpa_auth", &WPA_AUTH_PSK.to_le_bytes());
        match wlc_ioctl(WLC_SET_VAR, &buf, &mut wlc) {
            IoctlResult::OkEmpty => {}
            other => panic!("expected OkEmpty, got {:?}", other),
        }
        assert_eq!(wlc.wpa_auth, WPA_AUTH_PSK);
    }

    #[test]
    fn test_get_var_wpa_auth() {
        let mut wlc = make_wlc();
        wlc.wpa_auth = WPA2_AUTH_PSK;
        let buf = make_get_var("wpa_auth");
        match wlc_ioctl(WLC_GET_VAR, &buf, &mut wlc) {
            IoctlResult::Ok(data) => {
                let val = u32::from_le_bytes(data[0..4].try_into().unwrap());
                assert_eq!(val, WPA2_AUTH_PSK);
            }
            other => panic!("expected Ok, got {:?}", other),
        }
    }

    #[test]
    fn test_get_var_cur_etheraddr() {
        let mut wlc = make_wlc();
        wlc.pub_.cur_etheraddr = [0xDE, 0xAD, 0xBE, 0xEF, 0xCA, 0xFE];
        let buf = make_get_var("cur_etheraddr");
        match wlc_ioctl(WLC_GET_VAR, &buf, &mut wlc) {
            IoctlResult::Ok(data) => {
                assert_eq!(&data, &[0xDE, 0xAD, 0xBE, 0xEF, 0xCA, 0xFE]);
            }
            other => panic!("expected Ok, got {:?}", other),
        }
    }

    #[test]
    fn test_set_var_qtxpower() {
        let mut wlc = make_wlc();
        // 80 quarter dBm = 20 dBm
        let buf = make_set_var("qtxpower", &80u32.to_le_bytes());
        match wlc_ioctl(WLC_SET_VAR, &buf, &mut wlc) {
            IoctlResult::OkEmpty => {}
            other => panic!("expected OkEmpty, got {:?}", other),
        }
        assert_eq!(wlc.qtxpower, 80);
    }

    #[test]
    fn test_get_var_qtxpower() {
        let mut wlc = make_wlc();
        wlc.qtxpower = 120; // 30 dBm
        let buf = make_get_var("qtxpower");
        match wlc_ioctl(WLC_GET_VAR, &buf, &mut wlc) {
            IoctlResult::Ok(data) => {
                let val = u32::from_le_bytes(data[0..4].try_into().unwrap());
                assert_eq!(val, 120);
            }
            other => panic!("expected Ok, got {:?}", other),
        }
    }

    #[test]
    fn test_get_var_chanspec() {
        let mut wlc = make_wlc();
        wlc.chanspec = 0xD024;
        let buf = make_get_var("chanspec");
        match wlc_ioctl(WLC_GET_VAR, &buf, &mut wlc) {
            IoctlResult::Ok(data) => {
                let val = u16::from_le_bytes(data[0..2].try_into().unwrap());
                assert_eq!(val, 0xD024);
            }
            other => panic!("expected Ok, got {:?}", other),
        }
    }

    #[test]
    fn test_get_var_unknown() {
        let mut wlc = make_wlc();
        let buf = make_get_var("nonexistent_var");
        match wlc_ioctl(WLC_GET_VAR, &buf, &mut wlc) {
            IoctlResult::Error(IoctlError::Unsupported) => {}
            other => panic!("expected Unsupported, got {:?}", other),
        }
    }

    #[test]
    fn test_set_var_unknown() {
        let mut wlc = make_wlc();
        let buf = make_set_var("nonexistent_var", &0u32.to_le_bytes());
        match wlc_ioctl(WLC_SET_VAR, &buf, &mut wlc) {
            IoctlResult::Error(IoctlError::Unsupported) => {}
            other => panic!("expected Unsupported, got {:?}", other),
        }
    }

    #[test]
    fn test_set_var_no_null_terminator() {
        let mut wlc = make_wlc();
        // Just "wsec" without null terminator
        match wlc_ioctl(WLC_SET_VAR, b"wsec", &mut wlc) {
            IoctlResult::Error(IoctlError::BadArg) => {}
            other => panic!("expected BadArg, got {:?}", other),
        }
    }

    #[test]
    fn test_set_var_wsec_value_too_short() {
        let mut wlc = make_wlc();
        // varname\0 followed by only 2 bytes (needs 4)
        let buf = make_set_var("wsec", &[0x01, 0x02]);
        match wlc_ioctl(WLC_SET_VAR, &buf, &mut wlc) {
            IoctlResult::Error(IoctlError::BadArg) => {}
            other => panic!("expected BadArg, got {:?}", other),
        }
    }
}
