/// Power Save Mode — wlc_pm (0x0804B500)
///
/// The BCM4360 supports multiple power management states:
///   - CAM (Continuously Awake Mode) — radio always on
///   - PS (Power Save) — radio sleeps between beacons
///   - Fast PS — radio sleeps but wakes quickly for data
///
/// The driver manages PM state transitions through the D11 microcode:
///   1. Set/clear MCTL_WAKE in maccontrol
///   2. Set/clear MCTL_HPS (Hardware Power Save) for ucode-managed PS
///   3. Send null-data frames with PM bit to notify AP
///
/// From wlc_set_ps_ctrl (0x0804B620):
///   - Writes to maccontrol MCTL_WAKE and MCTL_HPS bits
///   - Sends null-data frame with PM=1 to enter PS, PM=0 to exit
///   - Programs keepalive timer via SHM

/// Power management mode (as configured by user/driver)
#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum PmMode {
    Off,
    Max,
    Fast,
}

impl PmMode {
    pub fn from_wlc(val: u32) -> Self {
        match val {
            0 => Self::Off,
            1 => Self::Max,
            2 => Self::Fast,
            _ => Self::Off,
        }
    }

    pub fn to_wlc(self) -> u32 {
        match self {
            Self::Off => 0,
            Self::Max => 1,
            Self::Fast => 2,
        }
    }
}

/// Power management state machine
#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum PmState {
    Awake,
    PreSleep,
    Asleep,
    Waking,
}

/// Reasons to stay awake (prevent sleeping)
#[derive(Clone, Copy, Debug, Default)]
pub struct WakeReasons {
    pub scan_in_progress: bool,
    pub tx_pending: bool,
    pub assoc_in_progress: bool,
    pub user_wake: bool,
    pub roam_in_progress: bool,
}

impl WakeReasons {
    pub fn any_active(&self) -> bool {
        self.scan_in_progress
            || self.tx_pending
            || self.assoc_in_progress
            || self.user_wake
            || self.roam_in_progress
    }
}

/// Power management controller
pub struct PmController {
    pub mode: PmMode,
    pub state: PmState,
    pub wake_reasons: WakeReasons,
    pub pm_enabled: bool,
    pub bcn_li_dtim: u8,
    pub sleep_ret_ms: u32,
    pub pm2_sleep_ret_ms: u32,
    pm2_last_wake_us: u64,
    null_data_pending: bool,
    pub pm_stats: PmStats,
}

/// PM statistics for debugging/monitoring
#[derive(Clone, Copy, Debug, Default)]
pub struct PmStats {
    pub awake_time_us: u64,
    pub sleep_time_us: u64,
    pub null_tx_count: u32,
    pub wake_count: u32,
    pub sleep_count: u32,
}

impl PmController {
    pub fn new() -> Self {
        Self {
            mode: PmMode::Off,
            state: PmState::Awake,
            wake_reasons: WakeReasons::default(),
            pm_enabled: false,
            bcn_li_dtim: 1,
            sleep_ret_ms: 200,
            pm2_sleep_ret_ms: 10,
            pm2_last_wake_us: 0,
            null_data_pending: false,
            pm_stats: PmStats::default(),
        }
    }

    /// Set PM mode.
    ///
    /// From WLC_SET_PM ioctl handler:
    ///   0 = off (CAM), 1 = max, 2 = fast
    pub fn set_mode(&mut self, mode: PmMode) {
        self.mode = mode;
        self.pm_enabled = mode != PmMode::Off;
    }

    /// Check if we should enter power save.
    ///
    /// From wlc_pm_pending_complete: returns true when all conditions
    /// for entering PS are met (no pending TX, no active scan, etc.)
    pub fn should_sleep(&self) -> bool {
        self.pm_enabled && !self.wake_reasons.any_active() && self.state == PmState::Awake
    }

    /// Request transition to sleep state.
    ///
    /// Returns PmAction indicating what the caller should do.
    pub fn request_sleep(&mut self) -> PmAction {
        if !self.should_sleep() {
            return PmAction::None;
        }

        self.state = PmState::PreSleep;
        self.null_data_pending = true;
        self.pm_stats.null_tx_count += 1;
        PmAction::SendNullData { pm_bit: true }
    }

    /// Called when the null-data frame (PM=1) has been ACK'd by the AP.
    ///
    /// From wlc_pm_tx_status: on successful null-data TX, transition
    /// to Asleep state and program the hardware for sleep.
    pub fn null_acked(&mut self) -> PmAction {
        if self.state != PmState::PreSleep {
            return PmAction::None;
        }

        self.null_data_pending = false;
        self.state = PmState::Asleep;
        self.pm_stats.sleep_count += 1;
        PmAction::EnterHwSleep
    }

    /// Request wake-up (exit power save).
    ///
    /// From wlc_pm_force_wake: forces immediate wake-up, sends
    /// null-data with PM=0 to tell the AP we're awake.
    pub fn request_wake(&mut self, reason: &str) -> PmAction {
        if self.state == PmState::Awake {
            return PmAction::None;
        }

        self.state = PmState::Waking;
        self.pm_stats.wake_count += 1;
        PmAction::ExitHwSleep
    }

    /// Called after hardware has woken up.
    pub fn hw_wake_complete(&mut self) -> PmAction {
        if self.state != PmState::Waking {
            return PmAction::None;
        }

        self.state = PmState::Awake;
        PmAction::SendNullData { pm_bit: false }
    }

    /// Called on TBTT (beacon reception timing).
    ///
    /// From wlc_pm_tbtt: on each TBTT, the driver checks if there's
    /// buffered data at the AP (via TIM in beacon). If yes, stays awake
    /// or sends PS-Poll. If no, can return to sleep.
    pub fn on_tbtt(&mut self, tim_has_data: bool, now_us: u64) -> PmAction {
        match self.mode {
            PmMode::Off => PmAction::None,
            PmMode::Max => {
                if tim_has_data {
                    if self.state == PmState::Asleep {
                        self.request_wake("tim_data")
                    } else {
                        PmAction::SendPsPoll
                    }
                } else {
                    if self.state == PmState::Awake && self.should_sleep() {
                        self.request_sleep()
                    } else {
                        PmAction::None
                    }
                }
            }
            PmMode::Fast => {
                if tim_has_data {
                    self.pm2_last_wake_us = now_us;
                    if self.state == PmState::Asleep {
                        self.request_wake("tim_data_fast")
                    } else {
                        PmAction::None
                    }
                } else {
                    PmAction::None
                }
            }
        }
    }

    /// Fast PS (PM2) timer check — called periodically.
    ///
    /// From wlc_pm2_timer: in PM2 mode, after the sleep return time
    /// expires with no activity, transition back to sleep.
    pub fn pm2_timer_check(&mut self, now_us: u64) -> PmAction {
        if self.mode != PmMode::Fast || self.state != PmState::Awake {
            return PmAction::None;
        }

        if !self.pm_enabled {
            return PmAction::None;
        }

        let elapsed_us = now_us.saturating_sub(self.pm2_last_wake_us);
        let threshold_us = (self.pm2_sleep_ret_ms as u64) * 1000;

        if elapsed_us >= threshold_us && self.should_sleep() {
            self.request_sleep()
        } else {
            PmAction::None
        }
    }

    /// Record TX activity (prevents sleeping while TX is pending).
    pub fn on_tx_start(&mut self) {
        self.wake_reasons.tx_pending = true;
        self.pm2_last_wake_us = 0; // reset fast-PS timer
    }

    /// Record TX completion.
    pub fn on_tx_complete(&mut self) {
        self.wake_reasons.tx_pending = false;
    }

    /// Get maccontrol bits for current PM state.
    ///
    /// From wlc_set_ps_ctrl:
    ///   MCTL_WAKE: keep radio awake (set when not sleeping)
    ///   MCTL_HPS: hardware power save (set in PM1/PM2 mode)
    pub fn maccontrol_bits(&self) -> (u32, u32) {
        let mctl_wake = 0x0000_0004; // MCTL_WAKE
        let mctl_hps = 0x0000_0008;  // MCTL_HPS

        match self.state {
            PmState::Awake | PmState::Waking => {
                // Awake: WAKE=1, HPS depends on mode
                let hps = if self.pm_enabled { mctl_hps } else { 0 };
                (mctl_wake | mctl_hps, mctl_wake | hps)
            }
            PmState::PreSleep | PmState::Asleep => {
                // Sleeping: WAKE=0, HPS=1
                (mctl_wake | mctl_hps, mctl_hps)
            }
        }
    }

    pub fn is_awake(&self) -> bool {
        self.state == PmState::Awake
    }

    pub fn is_asleep(&self) -> bool {
        self.state == PmState::Asleep
    }
}

/// Actions returned by PM state machine transitions
#[derive(Clone, Debug, PartialEq, Eq)]
pub enum PmAction {
    None,
    SendNullData { pm_bit: bool },
    SendPsPoll,
    EnterHwSleep,
    ExitHwSleep,
}

/// Build a null-data frame for PM notification.
///
/// From wlc_sendnulldata: sends a null data frame (subtype 4)
/// to the AP with the PM bit set or cleared.
///
/// Frame control for null-data: type=2 (data), subtype=4 (null),
/// to-DS=1 (infrastructure mode).
pub fn build_null_data(bssid: &[u8; 6], our_mac: &[u8; 6], pm_bit: bool) -> Vec<u8> {
    let mut frame = Vec::with_capacity(24);
    // Frame control: null data (subtype 4, type 2), to-DS
    let mut fc: u16 = 0x0148; // null data + to-DS
    if pm_bit {
        fc |= 0x1000; // PM bit (bit 12)
    }
    frame.extend_from_slice(&fc.to_le_bytes());
    frame.extend_from_slice(&0u16.to_le_bytes()); // duration
    frame.extend_from_slice(bssid); // addr1 = BSSID (to-DS)
    frame.extend_from_slice(our_mac); // addr2 = SA
    frame.extend_from_slice(bssid); // addr3 = BSSID
    frame.extend_from_slice(&0u16.to_le_bytes()); // seq_ctrl
    frame
}

/// Build a PS-Poll frame.
///
/// From wlc_sendpspoll: PS-Poll is a control frame (type 1, subtype 10).
/// Format: FC(2) + AID(2) + BSSID(6) + TA(6) = 16 bytes.
pub fn build_ps_poll(bssid: &[u8; 6], our_mac: &[u8; 6], aid: u16) -> Vec<u8> {
    let mut frame = Vec::with_capacity(16);
    // FC: PS-Poll (type 1, subtype 10) + PM bit
    let fc: u16 = 0x1A40; // PS-Poll + PM
    frame.extend_from_slice(&fc.to_le_bytes());
    // AID with bits 15:14 set (per spec)
    frame.extend_from_slice(&(aid | 0xC000).to_le_bytes());
    frame.extend_from_slice(bssid);
    frame.extend_from_slice(our_mac);
    frame
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn pm_mode_conversion() {
        assert_eq!(PmMode::from_wlc(0), PmMode::Off);
        assert_eq!(PmMode::from_wlc(1), PmMode::Max);
        assert_eq!(PmMode::from_wlc(2), PmMode::Fast);
        assert_eq!(PmMode::from_wlc(99), PmMode::Off);
        assert_eq!(PmMode::Off.to_wlc(), 0);
        assert_eq!(PmMode::Max.to_wlc(), 1);
        assert_eq!(PmMode::Fast.to_wlc(), 2);
    }

    #[test]
    fn pm_controller_initial_state() {
        let pm = PmController::new();
        assert_eq!(pm.mode, PmMode::Off);
        assert_eq!(pm.state, PmState::Awake);
        assert!(!pm.pm_enabled);
        assert!(pm.is_awake());
        assert!(!pm.is_asleep());
    }

    #[test]
    fn pm_set_mode() {
        let mut pm = PmController::new();
        pm.set_mode(PmMode::Max);
        assert_eq!(pm.mode, PmMode::Max);
        assert!(pm.pm_enabled);
        pm.set_mode(PmMode::Off);
        assert!(!pm.pm_enabled);
    }

    #[test]
    fn pm_should_not_sleep_when_off() {
        let pm = PmController::new();
        assert!(!pm.should_sleep());
    }

    #[test]
    fn pm_should_sleep_when_enabled_and_idle() {
        let mut pm = PmController::new();
        pm.set_mode(PmMode::Max);
        assert!(pm.should_sleep());
    }

    #[test]
    fn pm_should_not_sleep_when_scanning() {
        let mut pm = PmController::new();
        pm.set_mode(PmMode::Max);
        pm.wake_reasons.scan_in_progress = true;
        assert!(!pm.should_sleep());
    }

    #[test]
    fn pm_should_not_sleep_when_tx_pending() {
        let mut pm = PmController::new();
        pm.set_mode(PmMode::Max);
        pm.on_tx_start();
        assert!(!pm.should_sleep());
        pm.on_tx_complete();
        assert!(pm.should_sleep());
    }

    #[test]
    fn pm_sleep_cycle() {
        let mut pm = PmController::new();
        pm.set_mode(PmMode::Max);

        // Request sleep
        let action = pm.request_sleep();
        assert_eq!(action, PmAction::SendNullData { pm_bit: true });
        assert_eq!(pm.state, PmState::PreSleep);

        // Null ACK'd
        let action = pm.null_acked();
        assert_eq!(action, PmAction::EnterHwSleep);
        assert_eq!(pm.state, PmState::Asleep);
        assert!(pm.is_asleep());

        // Wake up
        let action = pm.request_wake("test");
        assert_eq!(action, PmAction::ExitHwSleep);
        assert_eq!(pm.state, PmState::Waking);

        // HW wake complete
        let action = pm.hw_wake_complete();
        assert_eq!(action, PmAction::SendNullData { pm_bit: false });
        assert_eq!(pm.state, PmState::Awake);
    }

    #[test]
    fn pm_request_wake_when_already_awake() {
        let mut pm = PmController::new();
        assert_eq!(pm.request_wake("noop"), PmAction::None);
    }

    #[test]
    fn pm_tbtt_with_data_max() {
        let mut pm = PmController::new();
        pm.set_mode(PmMode::Max);

        // Put to sleep first
        pm.request_sleep();
        pm.null_acked();
        assert!(pm.is_asleep());

        // TBTT with data → wake up
        let action = pm.on_tbtt(true, 1000);
        assert_eq!(action, PmAction::ExitHwSleep);
    }

    #[test]
    fn pm_tbtt_no_data_max() {
        let mut pm = PmController::new();
        pm.set_mode(PmMode::Max);

        // TBTT with no data → go to sleep
        let action = pm.on_tbtt(false, 1000);
        assert_eq!(action, PmAction::SendNullData { pm_bit: true });
    }

    #[test]
    fn pm_tbtt_with_data_awake_sends_pspoll() {
        let mut pm = PmController::new();
        pm.set_mode(PmMode::Max);
        // Awake but in PM mode, TBTT with data → PS-Poll
        let action = pm.on_tbtt(true, 1000);
        assert_eq!(action, PmAction::SendPsPoll);
    }

    #[test]
    fn pm2_timer_no_sleep_when_recent() {
        let mut pm = PmController::new();
        pm.set_mode(PmMode::Fast);
        pm.pm2_last_wake_us = 100_000;
        // Only 5ms elapsed, threshold is 10ms
        let action = pm.pm2_timer_check(105_000);
        assert_eq!(action, PmAction::None);
    }

    #[test]
    fn pm2_timer_sleep_after_threshold() {
        let mut pm = PmController::new();
        pm.set_mode(PmMode::Fast);
        pm.pm2_last_wake_us = 100_000;
        // 15ms elapsed, threshold is 10ms
        let action = pm.pm2_timer_check(115_000);
        assert_eq!(action, PmAction::SendNullData { pm_bit: true });
    }

    #[test]
    fn pm_maccontrol_bits_awake() {
        let mut pm = PmController::new();
        pm.set_mode(PmMode::Max);
        let (mask, val) = pm.maccontrol_bits();
        assert_ne!(val & 0x04, 0); // WAKE set
        assert_ne!(val & 0x08, 0); // HPS set (PM enabled)
    }

    #[test]
    fn pm_maccontrol_bits_asleep() {
        let mut pm = PmController::new();
        pm.set_mode(PmMode::Max);
        pm.request_sleep();
        pm.null_acked();
        let (_mask, val) = pm.maccontrol_bits();
        assert_eq!(val & 0x04, 0); // WAKE cleared
        assert_ne!(val & 0x08, 0); // HPS set
    }

    #[test]
    fn pm_maccontrol_bits_cam() {
        let pm = PmController::new(); // Off mode
        let (_mask, val) = pm.maccontrol_bits();
        assert_ne!(val & 0x04, 0); // WAKE set
        assert_eq!(val & 0x08, 0); // HPS cleared (PM not enabled)
    }

    #[test]
    fn pm_stats_tracking() {
        let mut pm = PmController::new();
        pm.set_mode(PmMode::Max);
        pm.request_sleep();
        assert_eq!(pm.pm_stats.null_tx_count, 1);
        pm.null_acked();
        assert_eq!(pm.pm_stats.sleep_count, 1);
        pm.request_wake("test");
        assert_eq!(pm.pm_stats.wake_count, 1);
    }

    #[test]
    fn wake_reasons_any_active() {
        let mut wr = WakeReasons::default();
        assert!(!wr.any_active());
        wr.scan_in_progress = true;
        assert!(wr.any_active());
        wr.scan_in_progress = false;
        wr.roam_in_progress = true;
        assert!(wr.any_active());
    }

    #[test]
    fn build_null_data_pm_on() {
        let bssid = [0xAA, 0xBB, 0xCC, 0xDD, 0xEE, 0xFF];
        let mac = [0x11, 0x22, 0x33, 0x44, 0x55, 0x66];
        let frame = build_null_data(&bssid, &mac, true);
        assert_eq!(frame.len(), 24);
        let fc = u16::from_le_bytes([frame[0], frame[1]]);
        assert_ne!(fc & 0x1000, 0); // PM bit set
        assert_eq!(&frame[4..10], &bssid);
        assert_eq!(&frame[10..16], &mac);
    }

    #[test]
    fn build_null_data_pm_off() {
        let bssid = [0xAA; 6];
        let mac = [0xBB; 6];
        let frame = build_null_data(&bssid, &mac, false);
        let fc = u16::from_le_bytes([frame[0], frame[1]]);
        assert_eq!(fc & 0x1000, 0); // PM bit cleared
    }

    #[test]
    fn build_ps_poll_frame() {
        let bssid = [0xCC; 6];
        let mac = [0xDD; 6];
        let frame = build_ps_poll(&bssid, &mac, 5);
        assert_eq!(frame.len(), 16);
        let aid = u16::from_le_bytes([frame[2], frame[3]]);
        assert_eq!(aid & 0x3FFF, 5);
        assert_ne!(aid & 0xC000, 0); // MSBs set per spec
        assert_eq!(&frame[4..10], &bssid);
        assert_eq!(&frame[10..16], &mac);
    }

    #[test]
    fn pm_null_acked_wrong_state() {
        let mut pm = PmController::new();
        // Awake state, null_acked should be no-op
        assert_eq!(pm.null_acked(), PmAction::None);
    }

    #[test]
    fn pm_hw_wake_complete_wrong_state() {
        let mut pm = PmController::new();
        // Awake state, hw_wake_complete should be no-op
        assert_eq!(pm.hw_wake_complete(), PmAction::None);
    }
}
