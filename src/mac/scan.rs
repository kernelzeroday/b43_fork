/// Scan state machine — wlc_scan subsystem
///
/// Implements the channel-scanning logic from wlc_scan in wl.ko.
/// The ScanEngine is a pure state machine: it does not touch hardware
/// directly but instead returns `ScanAction` values that tell the caller
/// (WlcInfo / bmac layer) what to do next.
///
/// Key offsets in the original binary:
///   wlc_scan_attach @ 0x0808e7c0 — allocate scan_info
///   wlc_scan_start  @ 0x0808f050 — kick off a scan
///   wlc_scan_timer  @ 0x0808f800 — periodic dwell timer
///   wlc_scan_abort  @ 0x0808fb10 — abort in-progress scan

use super::rx::ScanResult;

// ---- Default channel lists ----

/// 2.4 GHz channels 1-11 (FCC/worldwide common subset)
pub const CHANNELS_2G: &[u8] = &[1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11];

/// 5 GHz UNII channels
pub const CHANNELS_5G: &[u8] = &[
    36, 40, 44, 48, 52, 56, 60, 64, 100, 104, 108, 112, 116, 120, 124, 128,
    132, 136, 140, 149, 153, 157, 161, 165,
];

/// Combined 2G + 5G channel list
pub const CHANNELS_ALL: &[u8] = &[
    1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 36, 40, 44, 48, 52, 56, 60, 64, 100,
    104, 108, 112, 116, 120, 124, 128, 132, 136, 140, 149, 153, 157, 161, 165,
];

// ---- Scan type ----

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum ScanType {
    /// Active scan: send probe requests on each channel
    Active,
    /// Passive scan: listen for beacons only
    Passive,
}

// ---- Scan state ----

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum ScanState {
    Idle,
    Starting,
    Scanning { channel_idx: usize, dwell_start_us: u64 },
    ChannelChanging,
    Completing,
    Complete,
}

// ---- Scan parameters ----

#[derive(Clone, Debug)]
pub struct ScanParams {
    /// Directed scan SSID (None = wildcard / broadcast probe)
    pub ssid: Option<Vec<u8>>,
    /// Channels to scan. Empty means use CHANNELS_ALL.
    pub channel_list: Vec<u8>,
    /// Active or passive scan
    pub scan_type: ScanType,
    /// Dwell time on each channel during active scan (ms)
    pub active_dwell_ms: u32,
    /// Dwell time on each channel during passive scan (ms)
    pub passive_dwell_ms: u32,
    /// Time to spend on the home channel between off-channel dwells (ms)
    pub home_dwell_ms: u32,
    /// Number of probe requests to send per channel (active scan)
    pub num_probes: u8,
    /// Maximum number of scan results to keep
    pub max_results: usize,
}

impl Default for ScanParams {
    fn default() -> Self {
        Self {
            ssid: None,
            channel_list: Vec::new(),
            scan_type: ScanType::Active,
            active_dwell_ms: 40,
            passive_dwell_ms: 110,
            home_dwell_ms: 45,
            num_probes: 2,
            max_results: 64,
        }
    }
}

// ---- Scan action (returned by advance()) ----

#[derive(Clone, Debug, PartialEq, Eq)]
pub enum ScanAction {
    /// Nothing to do right now
    None,
    /// Tune the radio to this channel
    SetChannel(u8),
    /// Transmit a probe request on the given channel
    SendProbe {
        channel: u8,
        ssid: Option<Vec<u8>>,
    },
    /// Return to the home (operating) channel
    ReturnHome,
    /// The scan is finished; results are ready
    ScanComplete,
}

// ---- Scan errors ----

#[derive(Clone, Debug, PartialEq, Eq)]
pub enum ScanError {
    AlreadyScanning,
    InvalidParams,
    NoChannels,
}

impl std::fmt::Display for ScanError {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            ScanError::AlreadyScanning => write!(f, "scan already in progress"),
            ScanError::InvalidParams => write!(f, "invalid scan parameters"),
            ScanError::NoChannels => write!(f, "no channels to scan"),
        }
    }
}

impl std::error::Error for ScanError {}

// ---- Scan engine ----

pub struct ScanEngine {
    pub state: ScanState,
    pub params: ScanParams,
    pub results: Vec<ScanResult>,
    pub current_channel: u8,
    pub scan_start_us: u64,
    pub probe_count: u8,
}

impl ScanEngine {
    pub fn new() -> Self {
        Self {
            state: ScanState::Idle,
            params: ScanParams::default(),
            results: Vec::new(),
            current_channel: 0,
            scan_start_us: 0,
            probe_count: 0,
        }
    }

    /// Start a new scan with the given parameters.
    pub fn start(&mut self, params: ScanParams) -> Result<(), ScanError> {
        if self.is_active() {
            return Err(ScanError::AlreadyScanning);
        }

        // Resolve channel list: if empty, use defaults
        let mut resolved = params;
        if resolved.channel_list.is_empty() {
            resolved.channel_list = CHANNELS_ALL.to_vec();
        }

        if resolved.channel_list.is_empty() {
            return Err(ScanError::NoChannels);
        }

        self.params = resolved;
        self.results.clear();
        self.probe_count = 0;
        self.scan_start_us = 0;
        self.state = ScanState::Starting;

        Ok(())
    }

    /// Advance the scan state machine. Called periodically by the driver.
    /// `now_us` is the current time in microseconds (e.g. from TSF).
    pub fn advance(&mut self, now_us: u64) -> ScanAction {
        match self.state {
            ScanState::Idle | ScanState::Complete => ScanAction::None,

            ScanState::Starting => {
                // Move to first channel
                let ch = self.params.channel_list[0];
                self.current_channel = ch;
                self.probe_count = 0;
                self.scan_start_us = now_us;
                self.state = ScanState::Scanning {
                    channel_idx: 0,
                    dwell_start_us: now_us,
                };
                ScanAction::SetChannel(ch)
            }

            ScanState::ChannelChanging => {
                // We have already issued SetChannel; now transition to
                // Scanning with fresh dwell timer.
                // The caller should call advance() again after setting the channel.
                // Find the current channel index.
                let idx = self
                    .params
                    .channel_list
                    .iter()
                    .position(|&c| c == self.current_channel)
                    .unwrap_or(0);
                self.probe_count = 0;
                self.state = ScanState::Scanning {
                    channel_idx: idx,
                    dwell_start_us: now_us,
                };

                // For active scan, send the first probe
                if self.params.scan_type == ScanType::Active {
                    self.probe_count = 1;
                    ScanAction::SendProbe {
                        channel: self.current_channel,
                        ssid: self.params.ssid.clone(),
                    }
                } else {
                    ScanAction::None
                }
            }

            ScanState::Scanning { channel_idx, dwell_start_us } => {
                // Check if dwell time has expired
                if self.dwell_expired_at(now_us, dwell_start_us) {
                    // Move to next channel
                    if let Some(next_ch) = self.next_channel_after(channel_idx) {
                        self.current_channel = next_ch;
                        self.state = ScanState::ChannelChanging;
                        ScanAction::SetChannel(next_ch)
                    } else {
                        // No more channels — scan is done
                        self.state = ScanState::Completing;
                        ScanAction::ReturnHome
                    }
                } else if self.params.scan_type == ScanType::Active
                    && self.probe_count < self.params.num_probes
                {
                    // Send another probe request
                    self.probe_count += 1;
                    ScanAction::SendProbe {
                        channel: self.current_channel,
                        ssid: self.params.ssid.clone(),
                    }
                } else {
                    ScanAction::None
                }
            }

            ScanState::Completing => {
                self.state = ScanState::Complete;
                ScanAction::ScanComplete
            }
        }
    }

    /// Record a beacon/probe-response received during scan.
    /// Deduplicates by BSSID: if we already have an entry for this
    /// BSSID, keep the one with the better (higher) RSSI.
    pub fn on_beacon(&mut self, result: ScanResult) {
        if let Some(existing) = self.results.iter_mut().find(|r| r.bssid == result.bssid) {
            if result.rssi > existing.rssi {
                *existing = result;
            }
            return;
        }
        if self.results.len() < self.params.max_results {
            self.results.push(result);
        }
    }

    /// Is a scan currently in progress?
    pub fn is_active(&self) -> bool {
        !matches!(self.state, ScanState::Idle | ScanState::Complete)
    }

    /// Finish the scan and return collected results (moves them out).
    pub fn complete(&mut self) -> Vec<ScanResult> {
        self.state = ScanState::Idle;
        std::mem::take(&mut self.results)
    }

    /// Abort the current scan immediately.
    pub fn abort(&mut self) {
        self.state = ScanState::Idle;
        self.probe_count = 0;
    }

    /// Get the next channel to scan after the current index, or None
    /// if the list is exhausted.
    pub fn next_channel(&self) -> Option<u8> {
        let idx = self
            .params
            .channel_list
            .iter()
            .position(|&c| c == self.current_channel)?;
        self.next_channel_after(idx)
    }

    /// Check whether the dwell timer has expired for the current state.
    pub fn dwell_expired(&self, now_us: u64) -> bool {
        match self.state {
            ScanState::Scanning { dwell_start_us, .. } => {
                self.dwell_expired_at(now_us, dwell_start_us)
            }
            _ => false,
        }
    }

    /// Borrow the current scan results.
    pub fn results(&self) -> &[ScanResult] {
        &self.results
    }

    // ---- internal helpers ----

    fn dwell_expired_at(&self, now_us: u64, dwell_start_us: u64) -> bool {
        let dwell_ms = match self.params.scan_type {
            ScanType::Active => self.params.active_dwell_ms,
            ScanType::Passive => self.params.passive_dwell_ms,
        };
        let dwell_us = dwell_ms as u64 * 1000;
        now_us.saturating_sub(dwell_start_us) >= dwell_us
    }

    fn next_channel_after(&self, current_idx: usize) -> Option<u8> {
        let next_idx = current_idx + 1;
        self.params.channel_list.get(next_idx).copied()
    }
}

// ========================================================================
//  Unit tests
// ========================================================================

#[cfg(test)]
mod tests {
    use super::*;

    /// Helper: build a minimal ScanResult for testing.
    fn make_scan_result(bssid: [u8; 6], ssid: &[u8], channel: u8, rssi: i8) -> ScanResult {
        ScanResult {
            bssid,
            ssid: ssid.to_vec(),
            channel,
            chanspec: 0,
            rssi,
            beacon_interval: 100,
            capability: 0x0431,
            rates: vec![0x82, 0x84],
            has_ht: false,
            has_vht: false,
            has_rsn: false,
            has_wpa: false,
        }
    }

    // ---- 1. State transitions: idle -> starting -> scanning -> complete ----

    #[test]
    fn test_full_state_lifecycle() {
        let mut eng = ScanEngine::new();
        assert_eq!(eng.state, ScanState::Idle);
        assert!(!eng.is_active());

        let params = ScanParams {
            channel_list: vec![6],
            ..ScanParams::default()
        };
        eng.start(params).unwrap();
        assert_eq!(eng.state, ScanState::Starting);
        assert!(eng.is_active());

        // advance: Starting -> Scanning (SetChannel)
        let action = eng.advance(0);
        assert_eq!(action, ScanAction::SetChannel(6));
        assert!(matches!(eng.state, ScanState::Scanning { channel_idx: 0, .. }));

        // advance: dwell not expired yet, send probes
        let action = eng.advance(1000);
        assert!(matches!(action, ScanAction::SendProbe { channel: 6, .. }));

        // advance: dwell expired (active_dwell_ms=40 → 40_000 us)
        let action = eng.advance(50_000);
        // Only one channel, so we complete
        assert_eq!(action, ScanAction::ReturnHome);
        assert_eq!(eng.state, ScanState::Completing);

        let action = eng.advance(51_000);
        assert_eq!(action, ScanAction::ScanComplete);
        assert_eq!(eng.state, ScanState::Complete);
        assert!(!eng.is_active());
    }

    // ---- 2. Channel advancement ----

    #[test]
    fn test_channel_advancement() {
        let mut eng = ScanEngine::new();
        let params = ScanParams {
            channel_list: vec![1, 6, 11],
            num_probes: 0, // no probes, simplify
            scan_type: ScanType::Passive,
            passive_dwell_ms: 10, // 10_000 us
            ..ScanParams::default()
        };
        eng.start(params).unwrap();

        // Start -> ch1
        let action = eng.advance(0);
        assert_eq!(action, ScanAction::SetChannel(1));
        assert_eq!(eng.current_channel, 1);

        // Dwell expires on ch1 -> ch6
        let action = eng.advance(15_000);
        assert_eq!(action, ScanAction::SetChannel(6));
        assert_eq!(eng.current_channel, 6);

        // ChannelChanging -> Scanning on ch6
        let action = eng.advance(16_000);
        assert_eq!(action, ScanAction::None); // passive, no probes

        // Dwell expires on ch6 -> ch11
        let action = eng.advance(30_000);
        assert_eq!(action, ScanAction::SetChannel(11));

        // ChannelChanging -> Scanning on ch11
        let _action = eng.advance(31_000);

        // Dwell expires on ch11 -> done
        let action = eng.advance(50_000);
        assert_eq!(action, ScanAction::ReturnHome);

        let action = eng.advance(51_000);
        assert_eq!(action, ScanAction::ScanComplete);
    }

    // ---- 3. Dwell timer expiry ----

    #[test]
    fn test_dwell_not_expired() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![36],
            active_dwell_ms: 40,
            num_probes: 0,
            ..ScanParams::default()
        })
        .unwrap();
        eng.advance(0); // -> Scanning
        assert!(!eng.dwell_expired(39_999));
    }

    #[test]
    fn test_dwell_expired_exact() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![36],
            active_dwell_ms: 40,
            num_probes: 0,
            ..ScanParams::default()
        })
        .unwrap();
        eng.advance(0); // -> Scanning at t=0
        assert!(eng.dwell_expired(40_000));
    }

    // ---- 4. Active vs passive scan ----

    #[test]
    fn test_active_scan_sends_probes() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![1, 6],
            scan_type: ScanType::Active,
            num_probes: 2,
            active_dwell_ms: 40,
            ..ScanParams::default()
        })
        .unwrap();

        // Starting -> SetChannel(1)
        eng.advance(0);
        // Scanning on ch1: first probe sent as part of first advance
        let a1 = eng.advance(1_000);
        assert!(matches!(a1, ScanAction::SendProbe { channel: 1, .. }));
        let a2 = eng.advance(2_000);
        assert!(matches!(a2, ScanAction::SendProbe { channel: 1, .. }));
        // No more probes (num_probes=2, already sent 2)
        let a3 = eng.advance(3_000);
        assert_eq!(a3, ScanAction::None);
    }

    #[test]
    fn test_passive_scan_no_probes() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![1],
            scan_type: ScanType::Passive,
            passive_dwell_ms: 110,
            ..ScanParams::default()
        })
        .unwrap();

        eng.advance(0); // -> Scanning
        // passive: should never return SendProbe
        for t in (1..100_000).step_by(10_000) {
            let action = eng.advance(t);
            assert!(
                !matches!(action, ScanAction::SendProbe { .. }),
                "passive scan should not send probes"
            );
        }
    }

    // ---- 5. Probe sending details ----

    #[test]
    fn test_probe_carries_ssid() {
        let mut eng = ScanEngine::new();
        let target_ssid = b"MyNetwork".to_vec();
        eng.start(ScanParams {
            ssid: Some(target_ssid.clone()),
            channel_list: vec![6],
            scan_type: ScanType::Active,
            num_probes: 1,
            ..ScanParams::default()
        })
        .unwrap();

        eng.advance(0); // SetChannel
        let action = eng.advance(1_000);
        match action {
            ScanAction::SendProbe { ssid, channel } => {
                assert_eq!(channel, 6);
                assert_eq!(ssid, Some(target_ssid));
            }
            other => panic!("expected SendProbe, got {:?}", other),
        }
    }

    #[test]
    fn test_probe_wildcard_ssid() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            ssid: None,
            channel_list: vec![11],
            scan_type: ScanType::Active,
            num_probes: 1,
            ..ScanParams::default()
        })
        .unwrap();

        eng.advance(0); // SetChannel
        let action = eng.advance(100);
        match action {
            ScanAction::SendProbe { ssid, .. } => assert_eq!(ssid, None),
            other => panic!("expected SendProbe, got {:?}", other),
        }
    }

    // ---- 6. Result dedup by BSSID ----

    #[test]
    fn test_dedup_same_bssid_better_rssi_wins() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![6],
            ..ScanParams::default()
        })
        .unwrap();

        let bssid = [0xAA, 0xBB, 0xCC, 0xDD, 0xEE, 0xFF];
        eng.on_beacon(make_scan_result(bssid, b"Net", 6, -70));
        assert_eq!(eng.results().len(), 1);
        assert_eq!(eng.results()[0].rssi, -70);

        // Better RSSI replaces
        eng.on_beacon(make_scan_result(bssid, b"Net", 6, -50));
        assert_eq!(eng.results().len(), 1);
        assert_eq!(eng.results()[0].rssi, -50);

        // Worse RSSI does NOT replace
        eng.on_beacon(make_scan_result(bssid, b"Net", 6, -80));
        assert_eq!(eng.results().len(), 1);
        assert_eq!(eng.results()[0].rssi, -50);
    }

    #[test]
    fn test_dedup_different_bssid_adds() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![6],
            ..ScanParams::default()
        })
        .unwrap();

        eng.on_beacon(make_scan_result([1; 6], b"A", 6, -50));
        eng.on_beacon(make_scan_result([2; 6], b"B", 6, -60));
        assert_eq!(eng.results().len(), 2);
    }

    // ---- 7. Abort mid-scan ----

    #[test]
    fn test_abort_mid_scan() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![1, 6, 11],
            ..ScanParams::default()
        })
        .unwrap();
        eng.advance(0); // -> Scanning on ch1
        assert!(eng.is_active());

        eng.abort();
        assert_eq!(eng.state, ScanState::Idle);
        assert!(!eng.is_active());
    }

    #[test]
    fn test_abort_resets_probe_count() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![6],
            num_probes: 3,
            ..ScanParams::default()
        })
        .unwrap();
        eng.advance(0);
        eng.advance(100); // send a probe
        assert!(eng.probe_count > 0);

        eng.abort();
        assert_eq!(eng.probe_count, 0);
    }

    // ---- 8. Start while already scanning (error) ----

    #[test]
    fn test_start_while_scanning_fails() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![1],
            ..ScanParams::default()
        })
        .unwrap();
        eng.advance(0); // -> Scanning

        let err = eng
            .start(ScanParams::default())
            .unwrap_err();
        assert_eq!(err, ScanError::AlreadyScanning);
    }

    #[test]
    fn test_start_after_complete_succeeds() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![1],
            num_probes: 0,
            scan_type: ScanType::Passive,
            passive_dwell_ms: 1,
            ..ScanParams::default()
        })
        .unwrap();
        eng.advance(0);           // Scanning
        eng.advance(10_000);      // dwell expires -> ReturnHome
        eng.advance(11_000);      // ScanComplete
        assert_eq!(eng.state, ScanState::Complete);

        // Should be able to start a new scan now
        eng.start(ScanParams {
            channel_list: vec![6],
            ..ScanParams::default()
        })
        .unwrap();
        assert_eq!(eng.state, ScanState::Starting);
    }

    // ---- 9. Empty channel list uses defaults ----

    #[test]
    fn test_empty_channel_list_uses_all() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![],
            ..ScanParams::default()
        })
        .unwrap();
        assert_eq!(eng.params.channel_list.len(), CHANNELS_ALL.len());
        assert_eq!(&eng.params.channel_list[..], CHANNELS_ALL);
    }

    // ---- 10. Max results cap ----

    #[test]
    fn test_max_results_cap() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![1],
            max_results: 3,
            ..ScanParams::default()
        })
        .unwrap();

        for i in 0..10u8 {
            eng.on_beacon(make_scan_result(
                [i, 0, 0, 0, 0, 0],
                b"Net",
                1,
                -(50 + i as i8),
            ));
        }
        assert_eq!(eng.results().len(), 3);
    }

    // ---- 11. Home dwell / ReturnHome ----

    #[test]
    fn test_return_home_after_last_channel() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![36],
            scan_type: ScanType::Passive,
            passive_dwell_ms: 10,
            ..ScanParams::default()
        })
        .unwrap();

        eng.advance(0);          // SetChannel(36)
        let action = eng.advance(20_000); // dwell expired, last channel
        assert_eq!(action, ScanAction::ReturnHome);
    }

    // ---- 12. next_channel() ----

    #[test]
    fn test_next_channel_mid_list() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![1, 6, 11],
            ..ScanParams::default()
        })
        .unwrap();
        eng.advance(0); // ch1
        eng.current_channel = 6;
        assert_eq!(eng.next_channel(), Some(11));
    }

    #[test]
    fn test_next_channel_end_of_list() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![1, 6, 11],
            ..ScanParams::default()
        })
        .unwrap();
        eng.current_channel = 11;
        assert_eq!(eng.next_channel(), None);
    }

    // ---- 13. complete() returns and drains results ----

    #[test]
    fn test_complete_returns_results_and_resets() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![6],
            ..ScanParams::default()
        })
        .unwrap();
        eng.on_beacon(make_scan_result([1; 6], b"A", 6, -40));
        eng.on_beacon(make_scan_result([2; 6], b"B", 6, -55));

        let results = eng.complete();
        assert_eq!(results.len(), 2);
        assert!(eng.results().is_empty());
        assert_eq!(eng.state, ScanState::Idle);
    }

    // ---- 14. Default params ----

    #[test]
    fn test_default_params() {
        let p = ScanParams::default();
        assert_eq!(p.active_dwell_ms, 40);
        assert_eq!(p.passive_dwell_ms, 110);
        assert_eq!(p.home_dwell_ms, 45);
        assert_eq!(p.num_probes, 2);
        assert_eq!(p.max_results, 64);
        assert_eq!(p.scan_type, ScanType::Active);
        assert!(p.channel_list.is_empty());
        assert!(p.ssid.is_none());
    }

    // ---- 15. Idle advance is no-op ----

    #[test]
    fn test_idle_advance_noop() {
        let mut eng = ScanEngine::new();
        assert_eq!(eng.advance(0), ScanAction::None);
        assert_eq!(eng.advance(1_000_000), ScanAction::None);
    }

    // ---- 16. Multiple channels with active probes ----

    #[test]
    fn test_multi_channel_active_scan() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![1, 6],
            scan_type: ScanType::Active,
            num_probes: 1,
            active_dwell_ms: 10,
            ..ScanParams::default()
        })
        .unwrap();

        // Start -> SetChannel(1)
        let a = eng.advance(0);
        assert_eq!(a, ScanAction::SetChannel(1));

        // Probe on ch1
        let a = eng.advance(1_000);
        assert!(matches!(a, ScanAction::SendProbe { channel: 1, .. }));

        // Dwell expires -> SetChannel(6)
        let a = eng.advance(15_000);
        assert_eq!(a, ScanAction::SetChannel(6));

        // ChannelChanging -> probe on ch6
        let a = eng.advance(16_000);
        assert!(matches!(a, ScanAction::SendProbe { channel: 6, .. }));

        // Dwell expires on ch6 -> ReturnHome
        let a = eng.advance(30_000);
        assert_eq!(a, ScanAction::ReturnHome);
    }

    // ---- 17. Passive dwell is longer than active ----

    #[test]
    fn test_passive_dwell_longer() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![36],
            scan_type: ScanType::Passive,
            passive_dwell_ms: 110,
            ..ScanParams::default()
        })
        .unwrap();
        eng.advance(0); // -> Scanning

        // At 40ms (would expire for active) — should NOT be expired
        assert!(!eng.dwell_expired(40_000));
        // At 110ms — should be expired
        assert!(eng.dwell_expired(110_000));
    }

    // ---- 18. ScanEngine::new() defaults ----

    #[test]
    fn test_new_engine_state() {
        let eng = ScanEngine::new();
        assert_eq!(eng.state, ScanState::Idle);
        assert!(eng.results.is_empty());
        assert_eq!(eng.current_channel, 0);
        assert_eq!(eng.scan_start_us, 0);
        assert_eq!(eng.probe_count, 0);
    }

    // ---- 19. Channel list constants ----

    #[test]
    fn test_channel_lists() {
        assert_eq!(CHANNELS_2G.len(), 11);
        assert_eq!(CHANNELS_2G[0], 1);
        assert_eq!(CHANNELS_2G[10], 11);

        assert_eq!(CHANNELS_5G.len(), 24);
        assert_eq!(CHANNELS_5G[0], 36);
        assert_eq!(*CHANNELS_5G.last().unwrap(), 165);

        assert_eq!(CHANNELS_ALL.len(), CHANNELS_2G.len() + CHANNELS_5G.len());
        // First 11 should be 2G, rest 5G
        assert_eq!(&CHANNELS_ALL[..11], CHANNELS_2G);
        assert_eq!(&CHANNELS_ALL[11..], CHANNELS_5G);
    }

    // ---- 20. ScanError Display ----

    #[test]
    fn test_scan_error_display() {
        assert_eq!(
            format!("{}", ScanError::AlreadyScanning),
            "scan already in progress"
        );
        assert_eq!(
            format!("{}", ScanError::InvalidParams),
            "invalid scan parameters"
        );
        assert_eq!(
            format!("{}", ScanError::NoChannels),
            "no channels to scan"
        );
    }

    // ---- 21. Abort from Starting state ----

    #[test]
    fn test_abort_from_starting() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![1],
            ..ScanParams::default()
        })
        .unwrap();
        assert_eq!(eng.state, ScanState::Starting);
        eng.abort();
        assert_eq!(eng.state, ScanState::Idle);
    }

    // ---- 22. Dedup keeps first when RSSI is equal ----

    #[test]
    fn test_dedup_equal_rssi_keeps_first() {
        let mut eng = ScanEngine::new();
        eng.start(ScanParams {
            channel_list: vec![6],
            ..ScanParams::default()
        })
        .unwrap();

        let bssid = [0x11; 6];
        eng.on_beacon(make_scan_result(bssid, b"First", 6, -60));
        eng.on_beacon(make_scan_result(bssid, b"Second", 6, -60));
        assert_eq!(eng.results().len(), 1);
        // Equal RSSI: the second does NOT replace (rssi > existing.rssi is false)
        assert_eq!(eng.results()[0].ssid, b"First");
    }

    // ---- 23. Completing -> Complete transition ----

    #[test]
    fn test_completing_to_complete() {
        let mut eng = ScanEngine::new();
        eng.state = ScanState::Completing;
        let action = eng.advance(0);
        assert_eq!(action, ScanAction::ScanComplete);
        assert_eq!(eng.state, ScanState::Complete);
    }
}
