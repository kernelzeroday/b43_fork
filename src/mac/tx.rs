/// TX frame preparation — wlc_sendpkt, wlc_prep_pdu, wlc_d11hdrs
///
/// The TX path:
///   1. Receives an 802.11 frame from upper layers
///   2. Prepends D11 TX header (d11txhdr)
///   3. Fills in rate info, power, antenna selection
///   4. Submits to DMA engine
///
/// D11 TX header format (40 bytes for AC-PHY):
///   u16 MacTxControlLow
///   u16 MacTxControlHigh
///   u16 MacFrameControl
///   u16 TxFesTimeNormal
///   u16 PhyTxControlWord_0  — from txctl0_calc
///   u16 PhyTxControlWord_1  — from txctl1_calc
///   u16 PhyTxControlWord_2  — from txctl2_calc
///   u16 MainRates
///   u16 XtraFrameTypes
///   ...

// ========================================================================
//  RateSpec — ratespec_t from Broadcom driver
//
//  Layout of the 32-bit ratespec (reverse-engineered from wl.ko):
//    [6:0]   — MCS index (VHT/HT) or rate index (legacy)
//    [17:16] — bandwidth: 1=20MHz, 2=40MHz, 3=80MHz
//    [20]    — LDPC coding
//    [21]    — STBC
//    [25:24] — encoding: 0=legacy, 1=HT, 2=VHT
//    [30:28] — NSS-1 (for VHT)
// ========================================================================

/// Encoding types in ratespec bits [25:24]
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum RateEncoding {
    Legacy = 0,
    HT = 1,
    VHT = 2,
    Unknown = 3,
}

/// Bandwidth encoding in ratespec bits [17:16]
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum RateBandwidth {
    Bw20 = 1,
    Bw40 = 2,
    Bw80 = 3,
}

/// Ratespec — wraps the 32-bit ratespec_t used throughout the Broadcom driver.
///
/// Provides accessor methods matching the bit-field extraction patterns
/// seen in wlc_acphy_txctl0_calc, txctl1_calc, txctl2_calc.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct RateSpec(pub u32);

impl RateSpec {
    // -- Bit positions --
    const MCS_MASK: u32    = 0x7F;       // bits [6:0]
    const BW_SHIFT: u32    = 16;
    const BW_MASK: u32     = 0x3;        // bits [17:16]
    const LDPC_BIT: u32    = 1 << 20;
    const STBC_BIT: u32    = 1 << 21;
    const ENC_SHIFT: u32   = 24;
    const ENC_MASK: u32    = 0x3;        // bits [25:24]
    const NSS_SHIFT: u32   = 28;
    const NSS_MASK: u32    = 0x7;        // bits [30:28]

    /// Create a new RateSpec from raw value.
    pub fn new(raw: u32) -> Self {
        Self(raw)
    }

    /// Encoding type: Legacy(0), HT(1), VHT(2).
    pub fn encoding(&self) -> RateEncoding {
        match (self.0 >> Self::ENC_SHIFT) & Self::ENC_MASK {
            0 => RateEncoding::Legacy,
            1 => RateEncoding::HT,
            2 => RateEncoding::VHT,
            _ => RateEncoding::Unknown,
        }
    }

    /// MCS index — bits [6:0].
    pub fn mcs(&self) -> u8 {
        (self.0 & Self::MCS_MASK) as u8
    }

    /// Number of spatial streams (1-based).
    /// For VHT: extracted from bits [30:28] as NSS-1, so we add 1.
    /// For HT: derived from MCS index (MCS 0-7 = 1ss, 8-15 = 2ss, etc.)
    /// For legacy: always 1.
    pub fn nss(&self) -> u8 {
        match self.encoding() {
            RateEncoding::VHT => (((self.0 >> Self::NSS_SHIFT) & Self::NSS_MASK) + 1) as u8,
            RateEncoding::HT => (self.mcs() / 8) + 1,
            _ => 1,
        }
    }

    /// Bandwidth — bits [17:16].  Returns Bw20 if the field is 0 or invalid.
    pub fn bandwidth(&self) -> RateBandwidth {
        match (self.0 >> Self::BW_SHIFT) & Self::BW_MASK {
            2 => RateBandwidth::Bw40,
            3 => RateBandwidth::Bw80,
            _ => RateBandwidth::Bw20,
        }
    }

    /// Raw bandwidth field value — bits [17:16].
    pub fn bw_raw(&self) -> u8 {
        ((self.0 >> Self::BW_SHIFT) & Self::BW_MASK) as u8
    }

    /// STBC flag — bit 21.
    pub fn stbc(&self) -> bool {
        self.0 & Self::STBC_BIT != 0
    }

    /// LDPC coding flag — bit 20.
    pub fn ldpc(&self) -> bool {
        self.0 & Self::LDPC_BIT != 0
    }

    /// True if the rate is an OFDM legacy rate (encoding=Legacy and rate >= 12).
    /// Legacy rate field holds 500kbps units: 12=6Mbps, 18=9Mbps, ...
    pub fn is_ofdm(&self) -> bool {
        self.encoding() == RateEncoding::Legacy && self.mcs() >= 12
    }

    /// True if the rate is a CCK legacy rate.
    pub fn is_cck(&self) -> bool {
        self.encoding() == RateEncoding::Legacy && self.mcs() < 12
    }
}

// ========================================================================
//  D11 TX header prepended to every frame
// ========================================================================

#[repr(C)]
#[derive(Clone, Copy, Debug)]
pub struct D11TxHeader {
    pub mac_txctl_lo: u16,
    pub mac_txctl_hi: u16,
    pub mac_frame_ctl: u16,
    pub tx_fes_time: u16,
    pub phy_txctl_0: u16,
    pub phy_txctl_1: u16,
    pub phy_txctl_2: u16,
    pub main_rates: u16,
    pub xtra_frame_types: u16,
    pub _reserved: [u16; 11],
}

impl D11TxHeader {
    pub const SIZE: usize = 40;

    pub fn new() -> Self {
        Self {
            mac_txctl_lo: 0,
            mac_txctl_hi: 0,
            mac_frame_ctl: 0,
            tx_fes_time: 0,
            phy_txctl_0: 0,
            phy_txctl_1: 0,
            phy_txctl_2: 0,
            main_rates: 0,
            xtra_frame_types: 0,
            _reserved: [0; 11],
        }
    }

    pub fn to_bytes(&self) -> [u8; Self::SIZE] {
        let mut buf = [0u8; Self::SIZE];
        buf[0..2].copy_from_slice(&self.mac_txctl_lo.to_le_bytes());
        buf[2..4].copy_from_slice(&self.mac_txctl_hi.to_le_bytes());
        buf[4..6].copy_from_slice(&self.mac_frame_ctl.to_le_bytes());
        buf[6..8].copy_from_slice(&self.tx_fes_time.to_le_bytes());
        buf[8..10].copy_from_slice(&self.phy_txctl_0.to_le_bytes());
        buf[10..12].copy_from_slice(&self.phy_txctl_1.to_le_bytes());
        buf[12..14].copy_from_slice(&self.phy_txctl_2.to_le_bytes());
        buf[14..16].copy_from_slice(&self.main_rates.to_le_bytes());
        buf[16..18].copy_from_slice(&self.xtra_frame_types.to_le_bytes());
        buf
    }
}

// ========================================================================
//  MAC TX control flags
// ========================================================================

/// MAC TX control low bits
pub const MACTXCTL_ACK: u16 = 0x0001;
pub const MACTXCTL_IMBF: u16 = 0x0002;
pub const MACTXCTL_HWSEQ: u16 = 0x0010;
pub const MACTXCTL_LIFETIME: u16 = 0x0020;
pub const MACTXCTL_AMPDU: u16 = 0x0100;

/// MAC TX control high bits
pub const MACTXCTL_FIXEDRATE: u16 = 0x0001;
pub const MACTXCTL_DCFRAG: u16 = 0x0004;

// ========================================================================
//  OFDM / CCK rate tables
//
//  These map rate-code (500kbps units) to the PLCP encoding value used
//  in PhyTxControlWord_2 for legacy rates.  From the driver's
//  ofdm_rate_lookup / cck_rate_lookup helpers.
// ========================================================================

/// OFDM rate encoding (as used in PhyTxControlWord_0 / _2)
pub const RATE_6M: u8 = 0xB;
pub const RATE_9M: u8 = 0xF;
pub const RATE_12M: u8 = 0xA;
pub const RATE_18M: u8 = 0xE;
pub const RATE_24M: u8 = 0x9;
pub const RATE_36M: u8 = 0xD;
pub const RATE_48M: u8 = 0x8;
pub const RATE_54M: u8 = 0xC;

/// Map legacy OFDM rate (in 500kbps units) to PLCP rate code.
/// Returns None for unrecognised rates.
fn ofdm_rate_lookup(rate_500k: u8) -> Option<u8> {
    match rate_500k {
        12  => Some(RATE_6M),   //  6 Mbps
        18  => Some(RATE_9M),   //  9 Mbps
        24  => Some(RATE_12M),  // 12 Mbps
        36  => Some(RATE_18M),  // 18 Mbps
        48  => Some(RATE_24M),  // 24 Mbps
        72  => Some(RATE_36M),  // 36 Mbps
        96  => Some(RATE_48M),  // 48 Mbps
        108 => Some(RATE_54M),  // 54 Mbps
        _   => None,
    }
}

/// CCK PLCP rate codes.
fn cck_rate_lookup(rate_500k: u8) -> Option<u8> {
    match rate_500k {
        2  => Some(0x0A),  //  1 Mbps
        4  => Some(0x14),  //  2 Mbps
        11 => Some(0x37),  //  5.5 Mbps
        22 => Some(0x6E),  // 11 Mbps
        _  => None,
    }
}

// ========================================================================
//  wlc_acphy_txctl0_calc
//
//  Reverse-engineered from wl.ko @ 0x0802965b (206 bytes).
//
//  Input: ratespec (u32), core_rev
//  Bits [25:24] of ratespec → encoding (0=legacy, 1=HT, 2=VHT)
//  Bit 21 → STBC
//  Bits [17:16] → bandwidth (1=20, 2=40, 3=80)
//
//  Output layout:
//    bit 2      — always set (frame type marker for AC-PHY)
//    bit 3      — STBC
//    bits [6:4] — antenna selection (from wlc_stf_d11hdrs_phyctl_txant)
//    bits [15:14] — bandwidth (0=20, 1=40, 2=80)
// ========================================================================

/// TX antenna selection — simplified stand-in for wlc_stf_d11hdrs_phyctl_txant.
///
/// The real function considers txant_override, STF mode, and per-rate
/// policy.  For now we use a fixed 3-antenna (all-cores) default which
/// is the common case for BCM4360 3x3.
fn txant_select(rspec: RateSpec, _nss: u8) -> u8 {
    // In 3x3 MIMO, STBC uses 2 antennas, everything else uses all 3
    if rspec.stbc() { 0x05 } else { 0x07 }
}

/// Compute PhyTxControlWord_0 from ratespec.
///
/// Matches wlc_acphy_txctl0_calc.
pub fn txctl0_calc(rspec: RateSpec) -> u16 {
    let mut ctl0: u16 = 0;

    // Bit 2 always set for AC-PHY frame
    ctl0 |= 0x04;

    // Bit 3: STBC
    if rspec.stbc() {
        ctl0 |= 0x08;
    }

    // Bits [6:4]: antenna selection
    let nss = rspec.nss();
    let txant = txant_select(rspec, nss);
    ctl0 |= ((txant as u16) & 0x7) << 4;

    // Bits [15:14]: bandwidth
    //   ratespec bw field: 1=20MHz, 2=40MHz, 3=80MHz
    //   PhyCtl0 bw field: 0=20MHz, 1=40MHz, 2=80MHz
    let bw_raw = rspec.bw_raw();
    let bw_ctl = if bw_raw > 0 { bw_raw - 1 } else { 0 };
    ctl0 |= ((bw_ctl as u16) & 0x3) << 14;

    ctl0
}

// ========================================================================
//  wlc_acphy_txctl1_calc
//
//  Reverse-engineered from wl.ko @ 0x0803102a (307 bytes).
//
//  Calls wlc_stf_spatial_expansion_get and wlc_stf_get_pwrperrate.
//  Output bits [5:0] = power-per-rate (6 bits).
//  Bit comparison against chip 0x4360 for OLPC power offset.
// ========================================================================

/// Compute PhyTxControlWord_1.
///
/// `power_per_rate` — 6-bit value from the power-per-rate table
///                     (wlc_stf_get_pwrperrate), typically tx_pwr_idx.
/// `is_4360`       — true when chip_id == 0x4360 (BCM4360).
/// `olpc_offset`   — OLPC power correction for BCM4360 (signed, clamped to 6 bits).
/// `spatial_expansion` — from wlc_stf_spatial_expansion_get (nss vs ntx delta).
pub fn txctl1_calc(
    power_per_rate: u8,
    is_4360: bool,
    olpc_offset: i8,
    spatial_expansion: u8,
) -> u16 {
    let mut ctl1: u16 = 0;

    // Bits [5:0]: power-per-rate, optionally adjusted by OLPC offset on 4360
    let mut pwr = power_per_rate as i16;
    if is_4360 {
        pwr += olpc_offset as i16;
        if pwr < 0 { pwr = 0; }
        if pwr > 63 { pwr = 63; }
    }
    ctl1 |= (pwr as u16) & 0x3F;

    // Bits [7:6]: spatial expansion
    ctl1 |= ((spatial_expansion as u16) & 0x3) << 6;

    ctl1
}

// ========================================================================
//  wlc_acphy_txctl2_calc
//
//  Determines the rate/MCS encoding written to PhyTxControlWord_2.
//
//  For VHT: (nss-1)<<4 | mcs
//  For HT:  mcs field directly
//  For legacy OFDM: ofdm_rate_lookup
//  For legacy CCK:  cck_rate_lookup
//  Bit 6: set if LDPC (ratespec bit 20)
// ========================================================================

/// Compute PhyTxControlWord_2 from ratespec.
///
/// Matches wlc_acphy_txctl2_calc.
pub fn txctl2_calc(rspec: RateSpec) -> u16 {
    let mut ctl2: u16 = 0;

    match rspec.encoding() {
        RateEncoding::VHT => {
            let nss = rspec.nss();
            let mcs = rspec.mcs();
            ctl2 |= ((nss - 1) as u16) << 4 | (mcs as u16);
        }
        RateEncoding::HT => {
            ctl2 |= rspec.mcs() as u16;
        }
        RateEncoding::Legacy | RateEncoding::Unknown => {
            let rate_code = rspec.mcs();
            if let Some(plcp) = ofdm_rate_lookup(rate_code) {
                ctl2 |= plcp as u16;
            } else if let Some(plcp) = cck_rate_lookup(rate_code) {
                ctl2 |= plcp as u16;
            }
            // If neither matches, ctl2 stays 0 — caller should not send
            // frames with invalid rate codes.
        }
    }

    // Bit 6: LDPC
    if rspec.ldpc() {
        ctl2 |= 1 << 6;
    }

    ctl2
}

// ========================================================================
//  prepare_tx_header — wlc_d11hdrs (simplified)
//
//  Builds the D11 TX header from ratespec + frame control.
//  AMPDU is indicated by setting MACTXCTL_AMPDU in mac_txctl_lo.
// ========================================================================

/// Prepare TX header for a data frame.
///
/// `frame_ctl`  — 802.11 Frame Control field.
/// `rspec`      — ratespec describing the chosen rate.
/// `is_ampdu`   — true to mark the frame as part of an A-MPDU aggregate.
/// `power_per_rate` — TX power index for txctl1 (6 bits).
/// `is_4360`    — chip is BCM4360 (for OLPC offset in txctl1).
pub fn prepare_tx_header(
    frame_ctl: u16,
    rspec: RateSpec,
    is_ampdu: bool,
    power_per_rate: u8,
    is_4360: bool,
) -> D11TxHeader {
    let mut txhdr = D11TxHeader::new();

    // MAC TX control low
    txhdr.mac_txctl_lo = MACTXCTL_ACK | MACTXCTL_HWSEQ;
    if is_ampdu {
        txhdr.mac_txctl_lo |= MACTXCTL_AMPDU;
    }

    // MAC TX control high — fixed rate for now
    txhdr.mac_txctl_hi = 0;

    // Frame control echoed into header
    txhdr.mac_frame_ctl = frame_ctl;

    // PHY TX control words from the three calculators
    txhdr.phy_txctl_0 = txctl0_calc(rspec);
    txhdr.phy_txctl_1 = txctl1_calc(power_per_rate, is_4360, 0, 0);
    txhdr.phy_txctl_2 = txctl2_calc(rspec);

    // Main rate — for legacy, use the PLCP encoding; for HT/VHT use MCS
    match rspec.encoding() {
        RateEncoding::Legacy => {
            if rspec.is_ofdm() {
                txhdr.main_rates = ofdm_rate_lookup(rspec.mcs()).unwrap_or(RATE_24M) as u16;
            } else {
                txhdr.main_rates = cck_rate_lookup(rspec.mcs()).unwrap_or(0x0A) as u16;
            }
        }
        _ => {
            // For HT/VHT the main_rates field echoes the MCS
            txhdr.main_rates = rspec.mcs() as u16;
        }
    }

    txhdr
}

// ========================================================================
//  TX Submission — connect frame preparation to DMA engine
//
//  From wlc_sendpkt / wlc_d11hdrs / dma_txfast in wl.ko:
//    1. Build D11 TX header (prepare_tx_header)
//    2. Serialize header + frame into a contiguous buffer
//    3. Submit to DMA via DmaChannel::tx_enqueue
//    4. Update TX flow control counters
// ========================================================================

/// Access category to TX FIFO mapping.
///
/// From wlc_ac2fifo in wl.ko:
///   AC_BK(1) → FIFO 0, AC_BE(0) → FIFO 1, AC_VI(2) → FIFO 2, AC_VO(3) → FIFO 3
pub fn ac_to_fifo(ac: u8) -> u8 {
    match ac {
        0 => 1, // AC_BE → FIFO 1
        1 => 0, // AC_BK → FIFO 0
        2 => 2, // AC_VI → FIFO 2
        3 => 3, // AC_VO → FIFO 3
        _ => 1, // default to BE
    }
}

/// Priority (802.1D) to access category mapping.
///
/// From wlc_prio2ac in wl.ko — standard WMM priority to AC mapping.
pub fn prio_to_ac(prio: u8) -> u8 {
    match prio {
        0 | 3 => 0, // BE
        1 | 2 => 1, // BK
        4 | 5 => 2, // VI
        6 | 7 => 3, // VO
        _ => 0,      // default BE
    }
}

/// Build a complete TX buffer: D11 TX header + 802.11 frame payload.
///
/// Returns the serialized buffer ready for DMA submission.
pub fn build_tx_buffer(
    frame: &[u8],
    rspec: RateSpec,
    is_ampdu: bool,
    power_per_rate: u8,
    is_4360: bool,
) -> Vec<u8> {
    let frame_ctl = if frame.len() >= 2 {
        u16::from_le_bytes([frame[0], frame[1]])
    } else {
        0
    };

    let txhdr = prepare_tx_header(frame_ctl, rspec, is_ampdu, power_per_rate, is_4360);
    let hdr_bytes = txhdr.to_bytes();

    let mut buf = Vec::with_capacity(D11TxHeader::SIZE + frame.len());
    buf.extend_from_slice(&hdr_bytes);
    buf.extend_from_slice(frame);
    buf
}

// ========================================================================
//  Beacon / Probe Response Body Construction — wlc_bcn_prb_body
//
//  From wlc_bcn_prb_body @ 0x08035b12 (2,847 bytes):
//    Constructs the body of a beacon or probe response frame, including
//    all mandatory and optional IEs.
//
//    Fixed fields (12 bytes):
//      - Timestamp (8 bytes, filled by hardware)
//      - Beacon Interval (2 bytes)
//      - Capability Info (2 bytes)
//
//    Information Elements (IEs) appended in order:
//      - SSID (ID 0)
//      - Supported Rates (ID 1)
//      - DS Parameter Set (ID 3)
//      - Country (ID 7, if regulatory domain is set)
//      - Extended Supported Rates (ID 50)
//      - HT Capabilities (ID 45)
//      - HT Operation (ID 61)
//      - VHT Capabilities (ID 191)
//      - VHT Operation (ID 192)
// ========================================================================

/// IE IDs
pub const IE_SSID: u8 = 0;
pub const IE_SUPPORTED_RATES: u8 = 1;
pub const IE_DS_PARAMS: u8 = 3;
pub const IE_COUNTRY: u8 = 7;
pub const IE_EXT_RATES: u8 = 50;
pub const IE_HT_CAP: u8 = 45;
pub const IE_HT_OPER: u8 = 61;
pub const IE_VHT_CAP: u8 = 191;
pub const IE_VHT_OPER: u8 = 192;

/// Capability Info bits
pub const CAP_ESS: u16 = 0x0001;
pub const CAP_SHORT_PREAMBLE: u16 = 0x0020;
pub const CAP_SHORT_SLOT: u16 = 0x0400;

/// Beacon body builder.
///
/// Constructs the body of a beacon or probe response frame following
/// the exact IE ordering from the Broadcom driver.
pub struct BeaconBody {
    pub buf: Vec<u8>,
}

impl BeaconBody {
    /// Build a beacon/probe response body.
    ///
    /// `beacon_interval` — in TU (1024 microseconds).
    /// `capability` — capability info field.
    /// `ssid` — SSID bytes (0-32 bytes).
    /// `channel` — DS parameter set channel number.
    /// `rates` — supported rates in 500kbps units (e.g., 12 = 6Mbps).
    pub fn build(
        beacon_interval: u16,
        capability: u16,
        ssid: &[u8],
        channel: u8,
        rates: &[u8],
    ) -> Self {
        let mut buf = Vec::with_capacity(256);

        // Fixed fields (12 bytes)
        buf.extend_from_slice(&[0u8; 8]); // Timestamp (filled by HW)
        buf.extend_from_slice(&beacon_interval.to_le_bytes());
        buf.extend_from_slice(&capability.to_le_bytes());

        // SSID IE
        buf.push(IE_SSID);
        buf.push(ssid.len() as u8);
        buf.extend_from_slice(ssid);

        // Supported Rates IE (max 8 rates)
        let basic_rates = if rates.len() > 8 { &rates[..8] } else { rates };
        buf.push(IE_SUPPORTED_RATES);
        buf.push(basic_rates.len() as u8);
        buf.extend_from_slice(basic_rates);

        // DS Parameter Set IE
        buf.push(IE_DS_PARAMS);
        buf.push(1);
        buf.push(channel);

        // Extended Supported Rates IE (rates beyond 8)
        if rates.len() > 8 {
            let ext = &rates[8..];
            buf.push(IE_EXT_RATES);
            buf.push(ext.len() as u8);
            buf.extend_from_slice(ext);
        }

        Self { buf }
    }

    /// Append HT Capabilities IE (ID 45, 26 bytes).
    ///
    /// From wlc_bcn_prb_body: HT cap IE is always included for 11n/ac chips.
    /// `ht_cap_info` — HT capabilities info field (2 bytes).
    /// `ampdu_params` — A-MPDU parameters byte.
    /// `mcs_set` — supported MCS set (16 bytes).
    pub fn append_ht_cap(&mut self, ht_cap_info: u16, ampdu_params: u8, mcs_set: &[u8; 16]) {
        self.buf.push(IE_HT_CAP);
        self.buf.push(26); // fixed length
        self.buf.extend_from_slice(&ht_cap_info.to_le_bytes());
        self.buf.push(ampdu_params);
        self.buf.extend_from_slice(mcs_set);
        self.buf.extend_from_slice(&[0u8; 7]); // remaining HT cap fields
    }

    /// Append VHT Capabilities IE (ID 191, 12 bytes).
    ///
    /// `vht_cap_info` — VHT capabilities info (4 bytes).
    /// `mcs_nss_set` — supported VHT-MCS and NSS set (8 bytes).
    pub fn append_vht_cap(&mut self, vht_cap_info: u32, mcs_nss_set: &[u8; 8]) {
        self.buf.push(IE_VHT_CAP);
        self.buf.push(12);
        self.buf.extend_from_slice(&vht_cap_info.to_le_bytes());
        self.buf.extend_from_slice(mcs_nss_set);
    }

    /// Append VHT Operation IE (ID 192, 5 bytes).
    ///
    /// `channel_width` — 0=20/40, 1=80, 2=160, 3=80+80.
    /// `center_freq_seg0` — center frequency segment 0.
    /// `center_freq_seg1` — center frequency segment 1.
    /// `basic_mcs_nss` — basic VHT-MCS and NSS set (2 bytes).
    pub fn append_vht_oper(
        &mut self,
        channel_width: u8,
        center_freq_seg0: u8,
        center_freq_seg1: u8,
        basic_mcs_nss: u16,
    ) {
        self.buf.push(IE_VHT_OPER);
        self.buf.push(5);
        self.buf.push(channel_width);
        self.buf.push(center_freq_seg0);
        self.buf.push(center_freq_seg1);
        self.buf.extend_from_slice(&basic_mcs_nss.to_le_bytes());
    }

    /// Get the constructed body as bytes.
    pub fn as_bytes(&self) -> &[u8] {
        &self.buf
    }

    /// Total body length.
    pub fn len(&self) -> usize {
        self.buf.len()
    }
}

/// Build a complete beacon frame (header + body) for template RAM.
///
/// From wlc_bcn_prb_template in wl.ko: the driver constructs a full
/// beacon frame and writes it to D11 template RAM for automatic beacon
/// transmission by the microcode.
///
/// `bssid` — BSSID/source address.
/// `body` — beacon body from BeaconBody::build().
pub fn build_beacon_frame(bssid: &[u8; 6], body: &BeaconBody) -> Vec<u8> {
    let mut frame = Vec::with_capacity(24 + body.len());
    // Frame Control: beacon (subtype 8, type 0)
    frame.extend_from_slice(&0x0080u16.to_le_bytes());
    // Duration
    frame.extend_from_slice(&0u16.to_le_bytes());
    // DA = broadcast
    frame.extend_from_slice(&[0xFF; 6]);
    // SA = BSSID
    frame.extend_from_slice(bssid);
    // BSSID
    frame.extend_from_slice(bssid);
    // Sequence control (filled by HW)
    frame.extend_from_slice(&0u16.to_le_bytes());
    // Body
    frame.extend_from_slice(body.as_bytes());
    frame
}

/// Build a probe response frame.
///
/// Similar to beacon but with subtype 5 and unicast DA.
pub fn build_probe_response(bssid: &[u8; 6], da: &[u8; 6], body: &BeaconBody) -> Vec<u8> {
    let mut frame = Vec::with_capacity(24 + body.len());
    // Frame Control: probe response (subtype 5, type 0)
    frame.extend_from_slice(&0x0050u16.to_le_bytes());
    // Duration
    frame.extend_from_slice(&0u16.to_le_bytes());
    // DA = requesting station
    frame.extend_from_slice(da);
    // SA = BSSID
    frame.extend_from_slice(bssid);
    // BSSID
    frame.extend_from_slice(bssid);
    // Sequence control
    frame.extend_from_slice(&0u16.to_le_bytes());
    // Body
    frame.extend_from_slice(body.as_bytes());
    frame
}

// ========================================================================
//  Unit tests
// ========================================================================

#[cfg(test)]
mod tests {
    use super::*;

    // -- RateSpec construction helpers --

    /// Build a legacy OFDM ratespec.  rate_500k = rate in 500kbps units.
    fn legacy_ofdm(rate_500k: u8) -> RateSpec {
        // encoding=0, bw=1 (20MHz)
        RateSpec((1 << 16) | rate_500k as u32)
    }

    /// Build a legacy CCK ratespec.
    fn legacy_cck(rate_500k: u8) -> RateSpec {
        RateSpec((1 << 16) | rate_500k as u32)
    }

    /// Build an HT ratespec.  mcs = HT MCS index (0-31).
    fn ht_rate(mcs: u8, bw_raw: u8) -> RateSpec {
        RateSpec((1u32 << 24) | ((bw_raw as u32) << 16) | mcs as u32)
    }

    /// Build a VHT ratespec.  nss = 1-based.  mcs = 0-9.
    fn vht_rate(nss: u8, mcs: u8, bw_raw: u8) -> RateSpec {
        RateSpec(
            (2u32 << 24)
            | (((nss - 1) as u32) << 28)
            | ((bw_raw as u32) << 16)
            | mcs as u32,
        )
    }

    #[test]
    fn ratespec_legacy_ofdm() {
        let r = legacy_ofdm(48); // 24 Mbps
        assert_eq!(r.encoding(), RateEncoding::Legacy);
        assert_eq!(r.mcs(), 48);
        assert!(r.is_ofdm());
        assert!(!r.is_cck());
        assert_eq!(r.nss(), 1);
        assert_eq!(r.bandwidth(), RateBandwidth::Bw20);
    }

    #[test]
    fn ratespec_vht() {
        let r = vht_rate(2, 7, 3); // 2ss MCS7 80MHz
        assert_eq!(r.encoding(), RateEncoding::VHT);
        assert_eq!(r.mcs(), 7);
        assert_eq!(r.nss(), 2);
        assert_eq!(r.bandwidth(), RateBandwidth::Bw80);
    }

    #[test]
    fn ratespec_stbc_ldpc() {
        let mut raw = vht_rate(1, 5, 1).0;
        raw |= 1 << 21; // STBC
        raw |= 1 << 20; // LDPC
        let r = RateSpec(raw);
        assert!(r.stbc());
        assert!(r.ldpc());
    }

    #[test]
    fn txctl0_legacy_ofdm_20mhz() {
        let r = legacy_ofdm(48);
        let ctl0 = txctl0_calc(r);
        // bit 2 always set
        assert_ne!(ctl0 & 0x04, 0);
        // not STBC
        assert_eq!(ctl0 & 0x08, 0);
        // bw = 20MHz → bits [15:14] = 0
        assert_eq!(ctl0 >> 14, 0);
    }

    #[test]
    fn txctl0_vht_80mhz_stbc() {
        let mut raw = vht_rate(1, 7, 3).0; // 1ss MCS7 80MHz
        raw |= 1 << 21; // STBC
        let r = RateSpec(raw);
        let ctl0 = txctl0_calc(r);

        // bit 2 set
        assert_ne!(ctl0 & 0x04, 0);
        // bit 3 = STBC
        assert_ne!(ctl0 & 0x08, 0);
        // bw=80 → bits [15:14] = 2
        assert_eq!(ctl0 >> 14, 2);
    }

    #[test]
    fn txctl1_power_basic() {
        let ctl1 = txctl1_calc(30, false, 0, 0);
        assert_eq!(ctl1 & 0x3F, 30);
    }

    #[test]
    fn txctl1_4360_olpc() {
        // positive offset
        let ctl1 = txctl1_calc(20, true, 5, 0);
        assert_eq!(ctl1 & 0x3F, 25);

        // negative offset, clamped to 0
        let ctl1 = txctl1_calc(2, true, -10, 0);
        assert_eq!(ctl1 & 0x3F, 0);

        // overflow clamped to 63
        let ctl1 = txctl1_calc(60, true, 10, 0);
        assert_eq!(ctl1 & 0x3F, 63);
    }

    #[test]
    fn txctl2_vht() {
        let r = vht_rate(2, 7, 3); // 2ss MCS7
        let ctl2 = txctl2_calc(r);
        // Expected: (nss-1)<<4 | mcs = (1<<4)|7 = 0x17
        assert_eq!(ctl2 & 0x3F, 0x17);
    }

    #[test]
    fn txctl2_ht() {
        let r = ht_rate(15, 2); // MCS15, 40MHz
        let ctl2 = txctl2_calc(r);
        assert_eq!(ctl2 & 0x3F, 15);
    }

    #[test]
    fn txctl2_legacy_ofdm() {
        let r = legacy_ofdm(48); // 24 Mbps
        let ctl2 = txctl2_calc(r);
        assert_eq!(ctl2, RATE_24M as u16);
    }

    #[test]
    fn txctl2_legacy_cck() {
        let r = legacy_cck(2); // 1 Mbps
        let ctl2 = txctl2_calc(r);
        assert_eq!(ctl2, 0x0A);
    }

    #[test]
    fn txctl2_ldpc_flag() {
        let mut raw = vht_rate(1, 5, 1).0;
        raw |= 1 << 20; // LDPC
        let r = RateSpec(raw);
        let ctl2 = txctl2_calc(r);
        assert_ne!(ctl2 & (1 << 6), 0);
    }

    // ====================================================================
    //  AC/FIFO/Priority mapping tests
    // ====================================================================

    #[test]
    fn ac_to_fifo_mapping() {
        assert_eq!(ac_to_fifo(0), 1); // BE → FIFO 1
        assert_eq!(ac_to_fifo(1), 0); // BK → FIFO 0
        assert_eq!(ac_to_fifo(2), 2); // VI → FIFO 2
        assert_eq!(ac_to_fifo(3), 3); // VO → FIFO 3
        assert_eq!(ac_to_fifo(4), 1); // out of range → BE
    }

    #[test]
    fn prio_to_ac_mapping() {
        // WMM priority → AC mapping
        assert_eq!(prio_to_ac(0), 0); // best effort
        assert_eq!(prio_to_ac(1), 1); // background
        assert_eq!(prio_to_ac(2), 1); // background
        assert_eq!(prio_to_ac(3), 0); // best effort
        assert_eq!(prio_to_ac(4), 2); // video
        assert_eq!(prio_to_ac(5), 2); // video
        assert_eq!(prio_to_ac(6), 3); // voice
        assert_eq!(prio_to_ac(7), 3); // voice
    }

    #[test]
    fn prio_through_fifo() {
        // prio 6 (VO) → AC 3 → FIFO 3
        assert_eq!(ac_to_fifo(prio_to_ac(6)), 3);
        // prio 0 (BE) → AC 0 → FIFO 1
        assert_eq!(ac_to_fifo(prio_to_ac(0)), 1);
        // prio 4 (VI) → AC 2 → FIFO 2
        assert_eq!(ac_to_fifo(prio_to_ac(4)), 2);
    }

    // ====================================================================
    //  TX buffer construction tests
    // ====================================================================

    #[test]
    fn build_tx_buffer_basic() {
        // Minimal data frame (FC=0x0008)
        let frame = [0x08, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0xFF, 0xFF,
                     0xFF, 0xFF, 0xDE, 0xAD, 0xBE, 0xEF, 0x00, 0x01];
        let rspec = legacy_ofdm(8); // 24 Mbps
        let buf = build_tx_buffer(&frame, rspec, false, 20, true);
        assert_eq!(buf.len(), D11TxHeader::SIZE + frame.len());
        // First bytes should be D11 TX header
        let hdr_bytes = &buf[..D11TxHeader::SIZE];
        assert_eq!(hdr_bytes.len(), 40);
        // Frame follows header
        assert_eq!(&buf[D11TxHeader::SIZE..], &frame);
    }

    #[test]
    fn build_tx_buffer_empty_frame() {
        let frame = [];
        let rspec = legacy_ofdm(6); // 6 Mbps
        let buf = build_tx_buffer(&frame, rspec, false, 10, true);
        assert_eq!(buf.len(), D11TxHeader::SIZE);
    }

    // ====================================================================
    //  Beacon/Probe body construction tests
    // ====================================================================

    #[test]
    fn beacon_body_basic() {
        let ssid = b"TestNetwork";
        let rates = &[0x82, 0x84, 0x8B, 0x96, 0x0C, 0x12, 0x18, 0x24]; // 802.11b/g
        let body = BeaconBody::build(100, CAP_ESS | CAP_SHORT_SLOT, ssid, 6, rates);
        let b = body.as_bytes();

        // Fixed fields: 8 (timestamp) + 2 (beacon interval) + 2 (capability)
        assert_eq!(&b[0..8], &[0u8; 8]); // timestamp zeros
        assert_eq!(u16::from_le_bytes([b[8], b[9]]), 100); // beacon interval
        assert_eq!(u16::from_le_bytes([b[10], b[11]]), CAP_ESS | CAP_SHORT_SLOT);

        // SSID IE
        assert_eq!(b[12], IE_SSID);
        assert_eq!(b[13], 11); // "TestNetwork" length
        assert_eq!(&b[14..25], ssid);

        // Supported Rates IE
        assert_eq!(b[25], IE_SUPPORTED_RATES);
        assert_eq!(b[26], 8);
        assert_eq!(&b[27..35], rates);

        // DS Parameter Set IE
        assert_eq!(b[35], IE_DS_PARAMS);
        assert_eq!(b[36], 1);
        assert_eq!(b[37], 6); // channel 6
    }

    #[test]
    fn beacon_body_extended_rates() {
        let rates: Vec<u8> = (0..12).collect();
        let body = BeaconBody::build(100, 0, b"X", 1, &rates);
        let b = body.as_bytes();

        // Find Extended Supported Rates IE
        let mut i = 12; // skip fixed fields
        // skip SSID IE
        i += 2 + b[i + 1] as usize;
        // skip Supported Rates IE (should have 8)
        assert_eq!(b[i], IE_SUPPORTED_RATES);
        assert_eq!(b[i + 1], 8);
        i += 2 + 8;
        // skip DS Params
        assert_eq!(b[i], IE_DS_PARAMS);
        i += 2 + 1;
        // Extended Rates IE
        assert_eq!(b[i], IE_EXT_RATES);
        assert_eq!(b[i + 1], 4); // 12 - 8 = 4 extended rates
    }

    #[test]
    fn beacon_body_hidden_ssid() {
        let body = BeaconBody::build(100, 0, &[], 1, &[0x82]);
        let b = body.as_bytes();
        assert_eq!(b[12], IE_SSID);
        assert_eq!(b[13], 0); // zero-length SSID
    }

    #[test]
    fn beacon_body_ht_vht() {
        let rates = &[0x0C]; // 6 Mbps
        let mut body = BeaconBody::build(100, CAP_ESS, b"AC", 36, rates);

        let mcs_set = [0xFF, 0xFF, 0xFF, 0x00, 0x00, 0x00, 0x00, 0x00,
                       0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00];
        body.append_ht_cap(0x006F, 0x17, &mcs_set);

        let vht_mcs_nss = [0xFA, 0xFF, 0xFA, 0xFF, 0xFA, 0xFF, 0x00, 0x00];
        body.append_vht_cap(0x338001B2, &vht_mcs_nss);
        body.append_vht_oper(1, 42, 0, 0xFFFA);

        let b = body.as_bytes();

        // Find HT Cap IE somewhere in the body
        let mut found_ht = false;
        let mut found_vht_cap = false;
        let mut found_vht_oper = false;
        let mut i = 12;
        while i < b.len() {
            match b[i] {
                IE_HT_CAP => {
                    assert_eq!(b[i + 1], 26);
                    found_ht = true;
                }
                IE_VHT_CAP => {
                    assert_eq!(b[i + 1], 12);
                    found_vht_cap = true;
                }
                IE_VHT_OPER => {
                    assert_eq!(b[i + 1], 5);
                    found_vht_oper = true;
                }
                _ => {}
            }
            i += 2 + b[i + 1] as usize;
        }
        assert!(found_ht, "HT Capabilities IE missing");
        assert!(found_vht_cap, "VHT Capabilities IE missing");
        assert!(found_vht_oper, "VHT Operation IE missing");
    }

    #[test]
    fn build_beacon_frame_structure() {
        let bssid = [0x00, 0x11, 0x22, 0x33, 0x44, 0x55];
        let body = BeaconBody::build(100, CAP_ESS, b"Test", 1, &[0x82]);
        let frame = build_beacon_frame(&bssid, &body);

        // 802.11 header = 24 bytes
        let fc = u16::from_le_bytes([frame[0], frame[1]]);
        assert_eq!(fc, 0x0080); // beacon frame
        assert_eq!(&frame[4..10], &[0xFF; 6]); // DA = broadcast
        assert_eq!(&frame[10..16], &bssid); // SA = BSSID
        assert_eq!(&frame[16..22], &bssid); // BSSID
        assert_eq!(&frame[24..], body.as_bytes());
    }

    #[test]
    fn build_probe_response_structure() {
        let bssid = [0xAA, 0xBB, 0xCC, 0xDD, 0xEE, 0xFF];
        let da = [0x11, 0x22, 0x33, 0x44, 0x55, 0x66];
        let body = BeaconBody::build(100, CAP_ESS, b"Probe", 6, &[0x82]);
        let frame = build_probe_response(&bssid, &da, &body);

        let fc = u16::from_le_bytes([frame[0], frame[1]]);
        assert_eq!(fc, 0x0050); // probe response
        assert_eq!(&frame[4..10], &da); // DA = requesting station
        assert_eq!(&frame[10..16], &bssid);
        assert_eq!(&frame[16..22], &bssid);
    }
}
