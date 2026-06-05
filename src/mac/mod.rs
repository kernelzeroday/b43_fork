pub mod bmac;
pub mod ioctl;
pub mod pm;
pub mod rx;
pub mod scan;
pub mod security;
pub mod tx;

/// WLC MAC layer
///
/// Central driver state and MLME implementation.
/// 947 functions / 269,256 bytes in the original binary.
///
/// Key offsets in wlc_info:
///   0x000: *wlc_pub
///   0x008: *osh
///   0x010: *wl_info
///   0x038: *wlc_hw_info
///   0x1b8: *scan_info
///   0x220: *vendor_specific
///   0x2d8: dword (init -1)
///   0x550: *sub_struct
///   0x6f8: *mpm_handle
///
/// From wlc_attach @ 0x08037d7f (6,478 bytes):
///   Allocates wlc_info + wlc_hw_info, initializes all subsystems.
///
/// From wlc_up @ 0x803ab00 (1,010 bytes):
///   Brings the driver from DOWN to UP state.

use crate::bus::BusOps;
use crate::cfg80211::{Cfg80211State, ScanRequest, BssInfo};
use crate::d11::D11Core;
use crate::fw::FirmwareSet;
use crate::phy::acphy::AcPhyInfo;

/// WLC public state — shared between WLC and its sub-modules.
/// Maps to wlc_pub_t at offset 0x000 in the original binary.
#[derive(Clone, Debug)]
pub struct WlcPub {
    pub unit: u32,
    pub up: bool,
    pub hw_off: bool,
    pub hw_up: bool,
    pub associated: bool,
    pub cur_etheraddr: [u8; 6],
    pub multicast_list: Vec<[u8; 6]>,
    /// BCMA bus type (1=PCI, 2=PCIe)
    pub bus_type: u8,
    /// Chip ID from SI
    pub chip_id: u32,
    pub chip_rev: u32,
    pub core_rev: u8,
    /// Board info from SROM
    pub board_vendor: u16,
    pub board_type: u16,
    pub board_rev: u16,
    pub board_flags: u32,
    pub board_flags2: u32,
    pub board_flags3: u32,
}

impl WlcPub {
    pub fn new(chip_id: u32, chip_rev: u32, core_rev: u8) -> Self {
        Self {
            unit: 0,
            up: false,
            hw_off: false,
            hw_up: false,
            associated: false,
            cur_etheraddr: [0; 6],
            multicast_list: Vec::new(),
            bus_type: 2, // PCIe
            chip_id,
            chip_rev,
            core_rev,
            board_vendor: 0,
            board_type: 0,
            board_rev: 0,
            board_flags: 0,
            board_flags2: 0,
            board_flags3: 0,
        }
    }
}

/// Rate table entry — from wlc_rate_lookup_init
#[derive(Clone, Copy, Debug, Default)]
pub struct RateEntry {
    pub rate_500k: u16,
    pub phy_rate: u8,
    pub flags: u8,
}

/// MHF (MAC Hardware Flags) indices.
/// These are stored in SHM at known offsets and control microcode behavior.
/// From wlc_bmac_mhf @ 0x080629d5:
///   MHF1 = SHM offset 0x5E (idx 0)
///   MHF2 = SHM offset 0x62 (idx 1)
///   MHF3 = SHM offset 0x64 (idx 2)
///   MHF4 = SHM offset 0x68 (idx 3)
///   MHF5 = SHM offset 0x7E (idx 4)
pub const MHF_SHM_OFFSETS: [u16; 5] = [0x5E, 0x62, 0x64, 0x68, 0x7E];

pub const MHF1_MBSS_EN: u16 = 0x0001;
pub const MHF1_IQSWAP_WAR: u16 = 0x0002;
pub const MHF2_TXBCMC_NOW: u16 = 0x0001;
pub const MHF2_PPR_HWPWRCTL: u16 = 0x0002;
pub const MHF3_ANTDIV_FW: u16 = 0x0001;
pub const MHF3_ANTDIV_FORCE: u16 = 0x0002;
pub const MHF4_BPHY_TXCORE0: u16 = 0x0080;
pub const MHF5_TXVM_EN: u16 = 0x0001;
pub const MHF5_HTD_4331A0_WAR: u16 = 0x0100;

/// Central driver state structure.
///
/// From wlc_info in the binary: ~0x720 bytes of state including
/// pointers to hw, phy, scan, ampdu, beamforming sub-structs.
pub struct WlcInfo {
    pub pub_: WlcPub,
    pub hw: bmac::BmacInfo,
    pub scan_active: bool,
    pub associated: bool,
    pub bssid: [u8; 6],
    pub chanspec: u16,
    /// Default channel for initial bringup
    pub default_bss_chanspec: u16,
    /// cfg80211 state machine
    pub cfg: Cfg80211State,
    /// MAC Hardware Flags shadow (5 banks, cached for R-M-W)
    pub mhf: [u16; 5],
    /// Whether radio monitor timer is running
    pub radio_monitor_active: bool,
    /// Driver up flag (separate from pub_.up to match wlc_up semantics)
    pub driver_up: bool,
    /// Probe request enabled mask
    pub prq_enabled: u8,
    /// RF awareness lifetime in ms
    pub rf_aware_lifetime: u16,
    /// STF (Space-Time-Frequency) antenna TX config
    pub stf_txant: u8,
    /// Scan auto-channel timer period (ms)
    pub scan_timer_ms: u32,
    /// Maximum fragment length (from SHM 0x56 * 2)
    pub max_frag_len: u32,
    /// Beacon listen interval (from SHM 0xB2 * 2)
    pub beacon_li: u32,
    /// Security mode (WSEC flags)
    pub wsec: u32,
    /// WPA auth mode
    pub wpa_auth: u32,
    /// TX power in quarter dBm (iovar "qtxpower")
    pub qtxpower: u32,
}

impl WlcInfo {
    /// Attach: allocate and initialize the WLC context.
    ///
    /// From wlc_attach @ 0x08037d7f:
    ///   1. si_attach → identify chip
    ///   2. wlc_attach_malloc → allocate wlc_info + sub-structs
    ///   3. Initialize fields
    ///   4. wlc_bmac_attach → HW discovery
    ///   5. wlc_scan_attach
    ///   6. wlc_module_register (iovars)
    ///   7. Board-specific setup
    pub fn attach(chip_id: u32, chip_rev: u32, core_rev: u8) -> Self {
        let pub_ = WlcPub::new(chip_id, chip_rev, core_rev);
        let hw = bmac::BmacInfo::attach(chip_id, chip_rev, core_rev);

        Self {
            pub_,
            hw,
            scan_active: false,
            associated: false,
            bssid: [0; 6],
            chanspec: 0,
            default_bss_chanspec: 0xD024, // ch36, 80MHz, 5GHz
            cfg: Cfg80211State::new(),
            mhf: [0; 5],
            radio_monitor_active: false,
            driver_up: false,
            prq_enabled: 0x3,
            rf_aware_lifetime: 800,
            stf_txant: 0,
            scan_timer_ms: 1000,
            max_frag_len: 0,
            beacon_li: 0,
            wsec: 0,
            wpa_auth: 0,
            qtxpower: 0,
        }
    }

    /// Set a board-specific configuration from SROM data.
    ///
    /// Called after wlc_bmac_attach identifies the board.
    pub fn set_board_info(
        &mut self,
        vendor: u16,
        board_type: u16,
        board_rev: u16,
        board_flags: u32,
        board_flags2: u32,
        board_flags3: u32,
    ) {
        self.pub_.board_vendor = vendor;
        self.pub_.board_type = board_type;
        self.pub_.board_rev = board_rev;
        self.pub_.board_flags = board_flags;
        self.pub_.board_flags2 = board_flags2;
        self.pub_.board_flags3 = board_flags3;
    }

    /// MHF (MAC Hardware Flag) set — wlc_bmac_mhf @ 0x080629d5
    ///
    /// Sets/clears bits in the specified MHF bank, then writes to SHM.
    /// `bank`: MHF bank index (0-4)
    /// `mask`: bits to modify
    /// `val`: new values for those bits
    pub fn mhf_set<B: BusOps>(
        &mut self,
        d11: &D11Core<B>,
        bank: usize,
        mask: u16,
        val: u16,
    ) {
        if bank >= 5 {
            return;
        }
        self.mhf[bank] = (self.mhf[bank] & !mask) | (val & mask);
        d11.shm_write16(MHF_SHM_OFFSETS[bank], self.mhf[bank]);
    }

    /// Read current MHF value for a bank
    pub fn mhf_get(&self, bank: usize) -> u16 {
        if bank >= 5 { 0 } else { self.mhf[bank] }
    }

    /// Full driver up sequence — wlc_up @ 0x803ab00
    ///
    /// Sequence (for BCM4360):
    /// 1. LED init
    /// 2. wlc_bmac_hw_up — power up hardware
    /// 3. wlc_bmac_4331_epa_init (no-op for 4360)
    /// 4. Set MHF flags based on board capabilities
    /// 5. wlc_bmac_up_prep
    /// 6. If chanspec_pending: suspend MAC, set chanspec, enable MAC
    /// 7. Enable probe requests
    /// 8. wlc_bmac_up_finish
    /// 9. Start watchdog timer
    /// 10. Update STF antenna config
    /// 11. Update beacons and probe responses
    pub fn up<B: BusOps>(
        &mut self,
        d11: &D11Core<B>,
        fw: &FirmwareSet,
        acphy: &mut AcPhyInfo,
    ) -> Result<(), WlcError> {
        if self.pub_.hw_off {
            return Err(WlcError::HwOff);
        }

        if self.driver_up {
            return Ok(());
        }

        // Step 1-2: Hardware power up
        if !self.pub_.hw_up {
            self.hw.hw_up(d11);
            self.pub_.hw_up = true;
        }

        // Step 4: MHF flags from board features
        // MHF4 bit 7 (BPHY_TXCORE0) based on sub_struct+0x59
        // For BCM4360 AC-PHY this is typically a no-op

        // Step 5: bmac_up_prep (corereset + init)
        self.hw.init(d11, fw, acphy);

        // Step 6: Set initial chanspec
        let chanspec = if self.chanspec != 0 {
            self.chanspec
        } else {
            self.default_bss_chanspec
        };
        self.set_chanspec(d11, acphy, chanspec);

        // Step 7: Enable probe requests
        self.prq_enabled = 0x3;

        // Step 8: Mark driver as up
        self.pub_.up = true;
        self.driver_up = true;

        // Step 9: watchdog timer would be started here in real kernel driver

        Ok(())
    }

    /// Bring driver down — wlc_down @ 0x803a8a7
    ///
    /// Full shutdown sequence from decompilation:
    ///   1. bmac_down_prep (disable interrupts, suspend MAC)
    ///   2. Check device removed
    ///   3. bsscfg_disable / bsscfg_down
    ///   4. quiet_channels_reset
    ///   5. Module down callbacks (timer deletions)
    ///   6. phy_mute
    ///   7. led_down
    ///   8. txflowcontrol_reset for each queue
    ///   9. pktq_flush for each queue
    ///  10. eventq_down
    ///  11. bmac_down_finish (disable core)
    ///  12. scbclear (clear station control blocks)
    ///  13. Mark as down
    pub fn down<B: BusOps>(&mut self, d11: &D11Core<B>) {
        if !self.driver_up {
            return;
        }

        // Step 1: Prepare BMAC for shutdown
        let _was_active = self.hw.down_prep(d11);

        // Step 3-4: Disable BSS configs and reset channel state
        self.cfg.scan_complete();
        self.scan_active = false;

        // Step 5: Delete timers (no-op in our implementation — would call wl_del_timer)
        self.radio_monitor_active = false;

        // Step 6: Mute TX
        self.hw.mute(d11, true);

        // Step 7: LED down (no-op — GPIO cleanup)

        // Step 8: Reset TX flow control for all queues
        // wlc_txflowcontrol_reset_qi iterates the queue list

        // Step 9: Flush TX packet queues (no-op — would free pending packets)

        // Step 10: Event queue down (no-op)

        // Step 11: BMAC down finish — disable the D11 core
        self.hw.down_finish(d11);

        // Step 12: Clear station control blocks
        // wlc_scbclear(wlc, 0)

        // Step 13: Mark as down
        self.prq_enabled = 0;
        self.pub_.up = false;
        self.driver_up = false;

        // Disassociate if connected
        if self.associated {
            self.disassociate();
        }
    }

    /// Set channel — wlc_set_chanspec @ 0x0803a4fe
    ///
    /// Delegates to wlc_bmac_set_chanspec with the band determination.
    pub fn set_chanspec<B: BusOps>(
        &mut self,
        d11: &D11Core<B>,
        acphy: &mut AcPhyInfo,
        chanspec: u16,
    ) {
        self.chanspec = chanspec;
        self.hw.set_chanspec(d11, acphy, chanspec);
    }

    /// Start a scan — called from cfg80211_scan
    pub fn start_scan<B: BusOps>(
        &mut self,
        d11: &D11Core<B>,
        acphy: &mut AcPhyInfo,
        req: &ScanRequest,
    ) -> Result<(), WlcError> {
        if !self.driver_up {
            return Err(WlcError::NotUp);
        }
        if self.scan_active {
            return Err(WlcError::Busy);
        }

        self.cfg.start_scan(req).map_err(|_| WlcError::Busy)?;
        self.scan_active = true;

        // Tune to first scan channel
        if let Some(&ch) = req.channels.first() {
            // Build a basic chanspec: channel | 20MHz BW | band
            let band = if ch > 14 { 0xC000 } else { 0x2000 };
            let cs = (ch & 0xFF) | 0x1000 | band; // 20MHz
            self.set_chanspec(d11, acphy, cs);
        }

        Ok(())
    }

    /// Process a received management frame during scan
    pub fn scan_rx_mgmt(&mut self, frame: &[u8], rssi_dbm: i8) {
        if !self.scan_active {
            return;
        }
        self.cfg.process_scan_frame(frame, rssi_dbm);
    }

    /// Complete the current scan
    pub fn scan_complete(&mut self) {
        self.cfg.scan_complete();
        self.scan_active = false;
    }

    /// Associate with a BSS — simplified wlc_join_bss
    pub fn associate(&mut self, bss: &BssInfo) {
        self.bssid = bss.bssid;
        self.chanspec = bss.channel;
        self.associated = true;
        self.pub_.associated = true;
    }

    /// Disassociate
    pub fn disassociate(&mut self) {
        self.bssid = [0; 6];
        self.associated = false;
        self.pub_.associated = false;
    }

    /// wlc_init — full initialization post hw_up
    ///
    /// From wlc_init @ 0x0803c4c8:
    ///   - Validate chanspec
    ///   - wlc_bmac_init (core reset, FW upload, PHY init)
    ///   - Read SHM 0x1C0..0x1DE for per-FIFO config (16 reads)
    ///   - Read SHM 0x200..0x21E for per-FIFO config (16 reads)
    ///   - BTC mode/wire get
    ///   - Read SHM 0x56 → max_frag_len = value * 2
    ///   - Beacon listen interval update
    ///   - key_hw_init_all
    ///   - set_home_chanspec
    ///   - Write SHM 0x74 = chanspec control channel
    ///   - enable_mac
    ///   - txflowcontrol_reset for each queue
    ///   - cca_stats_upd
    ///   - scan_abort
    pub fn wlc_init<B: BusOps>(
        &mut self,
        d11: &D11Core<B>,
        fw: &FirmwareSet,
        acphy: &mut AcPhyInfo,
    ) {
        // Step 1: BMAC init (reset, FW upload, PHY init)
        self.hw.init(d11, fw, acphy);

        // Step 2: Read per-FIFO SHM config (0x1C0-0x1DE, 16 entries)
        for i in 0..16u16 {
            let _fifo_cfg = d11.shm_read16(0x01C0 + i * 2);
            // Store in self.fifo_shm_1c0[i] — simplified
        }

        // Step 3: Read per-FIFO SHM config (0x200-0x21E, 16 entries)
        for i in 0..16u16 {
            let _fifo_cfg2 = d11.shm_read16(0x0200 + i * 2);
        }

        // Step 4: BTC mode/wire get
        self.hw.btc_mode = 0; // BCM4360 has no BTC

        // Step 5: Read max fragment length from SHM 0x56
        let max_frag_shm = d11.shm_read16(0x0056);
        self.max_frag_len = (max_frag_shm as u32) * 2;

        // Step 6: Beacon listen interval
        // wlc_bcn_li_upd — updates SHM 0xB2
        let bcn_li = d11.shm_read16(0x00B2);
        self.beacon_li = (bcn_li as u32) * 2;

        // Step 7: Set home chanspec
        let chanspec = if self.chanspec != 0 {
            self.chanspec
        } else {
            self.default_bss_chanspec
        };
        self.set_chanspec(d11, acphy, chanspec);

        // Step 8: Write control channel to SHM 0x74
        let ctl_chan = (chanspec & 0xFF) as u16;
        d11.shm_write16(0x0074, ctl_chan);

        // Step 9: Enable MAC
        self.hw.enable_mac(d11);

        // Step 10: Reset flow control for all queues
        // wlc_txflowcontrol_reset_qi

        // Step 11: CCA stats update
        // cca_stats_upd(wlc, 0)
    }

    /// Process TX status from hardware
    pub fn process_tx_completion<B: BusOps>(&mut self, d11: &D11Core<B>) -> Option<bmac::TxStatus> {
        self.hw.process_txstatus(d11)
    }

    /// Execute an ioctl command
    pub fn ioctl(&mut self, cmd: u32, data: &[u8]) -> ioctl::IoctlResult {
        ioctl::wlc_ioctl(cmd, data, self)
    }

    /// Connect to a BSS — high-level wl_cfg80211_connect flow.
    ///
    /// From wl_cfg80211_connect @ 0x081873a0:
    ///   1. determine_security to get wsec/wpa_auth
    ///   2. WLC_SET_WSEC to set security mode
    ///   3. WLC_SET_WPA_AUTH to set auth mode
    ///   4. WLC_SET_SSID to trigger association
    ///   5. Update cfg state to Connecting
    pub fn connect(
        &mut self,
        params: &crate::cfg80211::ConnectParams,
    ) -> Result<(), WlcError> {
        use crate::cfg80211::determine_security;

        // Step 1: determine security config
        let sec = determine_security(params);

        // Step 2-3: set security parameters in wlc state
        self.wsec = sec.wsec;
        self.wpa_auth = sec.wpa_auth;

        // Set via ioctl so the firmware-path logic runs
        let wsec_data = sec.wsec.to_le_bytes();
        match ioctl::wlc_ioctl(ioctl::WLC_SET_WSEC, &wsec_data, self) {
            ioctl::IoctlResult::OkEmpty => {}
            ioctl::IoctlResult::Error(_e) => {
                return Err(WlcError::BadParam);
            }
            _ => {}
        }

        let wpa_data = sec.wpa_auth.to_le_bytes();
        match ioctl::wlc_ioctl(ioctl::WLC_SET_WPA_AUTH, &wpa_data, self) {
            ioctl::IoctlResult::OkEmpty => {}
            ioctl::IoctlResult::Error(_e) => {
                return Err(WlcError::BadParam);
            }
            _ => {}
        }

        // Step 4: Build WLC_SET_SSID buffer (4 bytes len + 32 bytes SSID)
        let mut ssid_buf = vec![0u8; 36];
        let ssid_len = params.ssid.len as u32;
        ssid_buf[0..4].copy_from_slice(&ssid_len.to_le_bytes());
        ssid_buf[4..4 + params.ssid.len as usize]
            .copy_from_slice(params.ssid.as_bytes());

        match ioctl::wlc_ioctl(ioctl::WLC_SET_SSID, &ssid_buf, self) {
            ioctl::IoctlResult::OkEmpty => {}
            ioctl::IoctlResult::Error(_e) => {
                return Err(WlcError::BadParam);
            }
            _ => {}
        }

        // Step 5: Update cfg state to Connecting
        self.cfg
            .connect(params)
            .map_err(|_| WlcError::Busy)?;

        Ok(())
    }
}

#[derive(Debug)]
pub enum WlcError {
    HwOff,
    NotUp,
    Busy,
    BadParam,
    NoMemory,
    FwLoad(String),
}

impl std::fmt::Display for WlcError {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            WlcError::HwOff => write!(f, "hardware off"),
            WlcError::NotUp => write!(f, "driver not up"),
            WlcError::Busy => write!(f, "busy"),
            WlcError::BadParam => write!(f, "invalid parameter"),
            WlcError::NoMemory => write!(f, "out of memory"),
            WlcError::FwLoad(s) => write!(f, "firmware load: {}", s),
        }
    }
}

impl std::error::Error for WlcError {}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::bus::SimBus;
    use crate::d11::D11Core;
    use crate::d11::regs;

    fn make_wlc() -> WlcInfo {
        WlcInfo::attach(0x4360, 3, 42)
    }

    #[test]
    fn test_wlc_attach_defaults() {
        let wlc = make_wlc();
        assert_eq!(wlc.pub_.chip_id, 0x4360);
        assert_eq!(wlc.pub_.core_rev, 42);
        assert!(!wlc.driver_up);
        assert!(!wlc.pub_.up);
        assert!(!wlc.scan_active);
        assert!(!wlc.associated);
        assert_eq!(wlc.mhf, [0; 5]);
    }

    #[test]
    fn test_wlc_board_info() {
        let mut wlc = make_wlc();
        wlc.set_board_info(0x14E4, 0x00D1, 0x0010, 0x1234, 0x5678, 0x9ABC);
        assert_eq!(wlc.pub_.board_vendor, 0x14E4);
        assert_eq!(wlc.pub_.board_flags, 0x1234);
        assert_eq!(wlc.pub_.board_flags3, 0x9ABC);
    }

    #[test]
    fn test_mhf_set() {
        let bus = SimBus::new();
        let d11 = D11Core::new(&bus, 42);
        let mut wlc = make_wlc();

        // Set MHF1 bit 1
        wlc.mhf_set(&d11, 0, 0x0002, 0x0002);
        assert_eq!(wlc.mhf[0], 0x0002);

        // Set MHF1 bit 0 without clearing bit 1
        wlc.mhf_set(&d11, 0, 0x0001, 0x0001);
        assert_eq!(wlc.mhf[0], 0x0003);

        // Clear MHF1 bit 1
        wlc.mhf_set(&d11, 0, 0x0002, 0x0000);
        assert_eq!(wlc.mhf[0], 0x0001);

        // Set MHF5
        wlc.mhf_set(&d11, 4, 0x0100, 0x0100);
        assert_eq!(wlc.mhf[4], 0x0100);

        // Out-of-bounds bank is a no-op
        wlc.mhf_set(&d11, 5, 0xFFFF, 0xFFFF);
        assert_eq!(wlc.mhf_get(5), 0);
    }

    #[test]
    fn test_mhf_writes_to_shm() {
        let bus = SimBus::new();
        let d11 = D11Core::new(&bus, 42);
        let mut wlc = make_wlc();

        wlc.mhf_set(&d11, 0, 0xFFFF, 0x1234);

        // MHF1 is at SHM offset 0x5E — ObjMem write should target that
        let writes = bus.writes_to(regs::D11_OBJADDR);
        assert!(!writes.is_empty());
    }

    #[test]
    fn test_wlc_down() {
        let bus = SimBus::new();
        bus.preset(regs::D11_MACCOMMAND, 0);
        let d11 = D11Core::new(&bus, 42);
        let mut wlc = make_wlc();

        // Manually mark as up
        wlc.driver_up = true;
        wlc.pub_.up = true;

        wlc.down(&d11);
        assert!(!wlc.driver_up);
        assert!(!wlc.pub_.up);
        assert_eq!(wlc.prq_enabled, 0);
    }

    #[test]
    fn test_wlc_set_chanspec() {
        let bus = SimBus::new();
        let d11 = D11Core::new(&bus, 42);
        let mut wlc = make_wlc();
        let mut acphy = AcPhyInfo::default_test();

        wlc.set_chanspec(&d11, &mut acphy, 0xD024); // ch36, 5GHz
        assert_eq!(wlc.chanspec, 0xD024);
        assert_eq!(wlc.hw.band_type, bmac::BandType::Band5G);
    }

    #[test]
    fn test_wlc_associate_disassociate() {
        let mut wlc = make_wlc();
        let bss = BssInfo {
            bssid: [0xAA, 0xBB, 0xCC, 0xDD, 0xEE, 0xFF],
            ssid: crate::cfg80211::Ssid::from_bytes(b"TestNet"),
            channel: 36,
            beacon_interval: 100,
            capability: 0x0431,
            signal_dbm: -50,
            ie_data: vec![],
        };

        wlc.associate(&bss);
        assert!(wlc.associated);
        assert_eq!(wlc.bssid, [0xAA, 0xBB, 0xCC, 0xDD, 0xEE, 0xFF]);
        assert_eq!(wlc.chanspec, 36);

        wlc.disassociate();
        assert!(!wlc.associated);
        assert_eq!(wlc.bssid, [0; 6]);
    }

    #[test]
    fn test_wlc_scan_lifecycle() {
        let bus = SimBus::new();
        let d11 = D11Core::new(&bus, 42);
        let mut wlc = make_wlc();
        let mut acphy = AcPhyInfo::default_test();

        // Must be "up" to scan
        wlc.driver_up = true;
        wlc.pub_.up = true;

        let req = ScanRequest {
            ssids: vec![],
            channels: vec![36, 40, 44],
            n_ssids: 0,
        };

        wlc.start_scan(&d11, &mut acphy, &req).unwrap();
        assert!(wlc.scan_active);

        // Feed some beacon frames
        let mut beacon = vec![0u8; 60];
        beacon[0] = 0x80; // beacon frame control
        beacon[10..16].copy_from_slice(&[0x00, 0x11, 0x22, 0x33, 0x44, 0x55]); // BSSID
        // Fixed fields (timestamp + beacon_interval + capability)
        beacon[24..36].copy_from_slice(&[0; 12]);
        beacon[32] = 100; // beacon interval
        beacon[34] = 0x31; // capability
        beacon[35] = 0x04;
        // SSID IE
        beacon[36] = 0x00; // SSID IE id
        beacon[37] = 0x04; // SSID length
        beacon[38..42].copy_from_slice(b"Test");
        // DS params IE
        beacon[42] = 0x03; // DS IE id
        beacon[43] = 0x01; // length
        beacon[44] = 36;   // channel

        wlc.scan_rx_mgmt(&beacon, -50);

        wlc.scan_complete();
        assert!(!wlc.scan_active);
        assert_eq!(wlc.cfg.scan_results.bss_list.len(), 1);
        assert_eq!(wlc.cfg.scan_results.bss_list[0].signal_dbm, -50);
    }

    #[test]
    fn test_scan_not_up_fails() {
        let bus = SimBus::new();
        let d11 = D11Core::new(&bus, 42);
        let mut wlc = make_wlc();
        let mut acphy = AcPhyInfo::default_test();

        let req = ScanRequest {
            ssids: vec![],
            channels: vec![1],
            n_ssids: 0,
        };
        assert!(wlc.start_scan(&d11, &mut acphy, &req).is_err());
    }

    #[test]
    fn test_wlc_down_full_sequence() {
        let bus = SimBus::new();
        bus.preset(bmac::D11_MACINTMASK, 0x1234);
        bus.preset(regs::D11_MACCOMMAND, 0);
        bus.preset(bmac::D11_MACINTSTATUS, 0);
        bus.preset(bmac::BCMA_IOCTL, 0);
        let d11 = D11Core::new(&bus, 42);
        let mut wlc = make_wlc();

        wlc.driver_up = true;
        wlc.pub_.up = true;
        wlc.hw.up = true;
        wlc.hw.mac_suspended = false;
        wlc.associated = true;
        wlc.bssid = [0xAA; 6];
        wlc.scan_active = true;

        wlc.down(&d11);

        assert!(!wlc.driver_up);
        assert!(!wlc.pub_.up);
        assert!(!wlc.hw.up); // down_finish disables core
        assert!(!wlc.scan_active);
        assert!(!wlc.associated);
        assert_eq!(wlc.bssid, [0; 6]);
        assert_eq!(wlc.prq_enabled, 0);
        assert!(!wlc.radio_monitor_active);
    }

    #[test]
    fn test_wlc_down_noop_when_already_down() {
        let bus = SimBus::new();
        let d11 = D11Core::new(&bus, 42);
        let mut wlc = make_wlc();
        assert!(!wlc.driver_up);
        let count_before = bus.access_count();
        wlc.down(&d11);
        assert_eq!(count_before, bus.access_count());
    }

    #[test]
    fn test_wlc_down_disassociates() {
        let bus = SimBus::new();
        bus.preset(bmac::D11_MACINTMASK, 0);
        bus.preset(regs::D11_MACCOMMAND, 0);
        bus.preset(bmac::D11_MACINTSTATUS, 0);
        bus.preset(bmac::BCMA_IOCTL, 0);
        let d11 = D11Core::new(&bus, 42);
        let mut wlc = make_wlc();
        wlc.driver_up = true;
        wlc.pub_.up = true;
        wlc.associated = true;
        wlc.pub_.associated = true;
        wlc.bssid = [0x11; 6];

        wlc.down(&d11);
        assert!(!wlc.associated);
        assert!(!wlc.pub_.associated);
    }

    #[test]
    fn test_wlc_ioctl_magic() {
        let mut wlc = make_wlc();
        match wlc.ioctl(ioctl::WLC_GET_MAGIC, &[]) {
            ioctl::IoctlResult::Ok(data) => {
                let val = u32::from_le_bytes(data[0..4].try_into().unwrap());
                assert_eq!(val, ioctl::WLC_MAGIC);
            }
            _ => panic!("expected Ok"),
        }
    }

    #[test]
    fn test_wlc_ioctl_channel() {
        let mut wlc = make_wlc();
        wlc.chanspec = 0xD024;
        match wlc.ioctl(ioctl::WLC_GET_CHANNEL, &[]) {
            ioctl::IoctlResult::Ok(data) => {
                let ch = u32::from_le_bytes(data[0..4].try_into().unwrap());
                assert_eq!(ch, 0x24);
            }
            _ => panic!("expected Ok"),
        }
    }

    #[test]
    fn test_wlc_new_fields_default() {
        let wlc = make_wlc();
        assert_eq!(wlc.max_frag_len, 0);
        assert_eq!(wlc.beacon_li, 0);
        assert_eq!(wlc.wsec, 0);
        assert_eq!(wlc.wpa_auth, 0);
    }
}
