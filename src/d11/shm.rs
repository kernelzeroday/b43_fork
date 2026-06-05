/// D11 Shared Memory (SHM) layout for core rev 42
///
/// SHM is accessed indirectly via ObjMem registers (0x0160/0x0164).
/// Addresses here are SHM-relative offsets (word-addressed).
///
/// The initvals42 blob writes extensively to SHM via ObjMem.
/// These constants are derived from the ObjAddr values seen in the
/// d11ac1bsinitvals42 blob (which uses 0x00010000 | offset format).

// ---- Microcode / PSM status and control ----

/// PSM watchdog/status word — nonzero when PSM is ready after boot
pub const SHM_PSM_STATUS: u16 = 0x0040;
/// PSM run count — written during wlc_init
pub const SHM_PSM_RUN_COUNT: u16 = 0x0042;
/// TX status readout (legacy cores < rev 0x27)
pub const SHM_TXS_STATUS1: u16 = 0x0044;
pub const SHM_TXS_STATUS2: u16 = 0x0048;

// ---- Fragment / Beacon / Power parameters ----

/// Max fragment length (value * 2 = bytes) — read by wlc_init
pub const SHM_MAX_FRAG_LEN: u16 = 0x0056;
/// MHF (MAC Hardware Flags) bank offsets used by wlc_bmac_mhf
pub const SHM_MHF1: u16 = 0x005E;
pub const SHM_MHF2: u16 = 0x0062;
pub const SHM_MHF3: u16 = 0x0064;
pub const SHM_MHF4: u16 = 0x0068;
pub const SHM_MHF5: u16 = 0x007E;
/// Control channel number — written by wlc_init from chanspec
pub const SHM_CTL_CHANNEL: u16 = 0x0074;
/// Beacon listen interval (value * 2 = TU)
pub const SHM_BEACON_LI: u16 = 0x00B2;
/// SHM slot for wlc_bmac_init step 12
pub const SHM_C2_INIT: u16 = 0x00C2;

// ---- Per-FIFO config (16 entries each) ----

/// First FIFO config block: SHM[0x1C0..0x1DE] — read by wlc_init
pub const SHM_FIFO_CFG1_BASE: u16 = 0x01C0;
pub const SHM_FIFO_CFG1_COUNT: u16 = 16;
/// Second FIFO config block: SHM[0x200..0x21E]
pub const SHM_FIFO_CFG2_BASE: u16 = 0x0200;
pub const SHM_FIFO_CFG2_COUNT: u16 = 16;

// ---- TX power control ----

/// TX power table base (per-rate power offsets)
pub const SHM_TXPWR_TABLE: u16 = 0x03C0;
pub const SHM_TXPWR_TABLE_SIZE: u16 = 128;

// ---- Beacon/Probe template offsets ----

/// Beacon template pointer in template RAM
pub const SHM_BCN_TMPL_PTR: u16 = 0x0050;
/// Probe response template pointer
pub const SHM_PRBRESP_TMPL_PTR: u16 = 0x0054;

// SHM offsets for board-specific config (from bsinitvals42)
pub const SHM_BS_0003: u16 = 0x0003;
pub const SHM_BS_0004: u16 = 0x0004;
pub const SHM_BS_0007: u16 = 0x0007;
pub const SHM_BS_0025: u16 = 0x0025;
pub const SHM_BS_05F4: u16 = 0x05f4;
pub const SHM_BS_05F5: u16 = 0x05f5;
pub const SHM_BS_0264: u16 = 0x0264;
pub const SHM_BS_0267: u16 = 0x0267;
pub const SHM_BS_0268: u16 = 0x0268;
pub const SHM_BS_0269: u16 = 0x0269;
pub const SHM_BS_026C: u16 = 0x026c;
pub const SHM_BS_026E: u16 = 0x026e;
pub const SHM_BS_0271: u16 = 0x0271;
pub const SHM_BS_0273: u16 = 0x0273;
pub const SHM_BS_0276: u16 = 0x0276;
pub const SHM_BS_0278: u16 = 0x0278;
pub const SHM_BS_027B: u16 = 0x027b;
pub const SHM_BS_027D: u16 = 0x027d;
pub const SHM_BS_0280: u16 = 0x0280;
pub const SHM_BS_0282: u16 = 0x0282;
pub const SHM_BS_0285: u16 = 0x0285;
pub const SHM_BS_0287: u16 = 0x0287;
pub const SHM_BS_028A: u16 = 0x028a;
