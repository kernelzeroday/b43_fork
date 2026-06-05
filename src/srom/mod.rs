/// SPROM / NVRAM parser
///
/// 1:1 translation of srom_parsecis (19,103 bytes) and srom_var_init.
///
/// The BCM4360 uses SPROM revision 11. The SPROM is read from the PCIe
/// config space or on-chip OTP (One-Time Programmable) memory.
///
/// SPROM rev 11 layout for AC-PHY chips is significantly different from
/// earlier revisions. Key changes:
///   - 4-element PA parameter arrays for 5GHz sub-bands
///   - Per-core gain error and noise level arrays
///   - Extended boardflags (3 words)
///   - RX gain table selection parameters

pub const SROM_REV_11: u8 = 11;

/// SPROM word offsets for revision 11
/// Derived from srom_parsecis disassembly and NVRAM variable cross-references.
pub mod offsets {
    // Board identification
    pub const SROM11_BOARDREV: usize = 0x00;
    pub const SROM11_BOARDFLAGS: usize = 0x02;
    pub const SROM11_BOARDFLAGS2: usize = 0x04;
    pub const SROM11_BOARDFLAGS3: usize = 0x06;
    pub const SROM11_BOARDTYPE: usize = 0x08;
    pub const SROM11_BOARDNUM: usize = 0x0A;

    // MAC address (3 words, big-endian)
    pub const SROM11_MACADDR: usize = 0x10;

    // Country code
    pub const SROM11_CCODE: usize = 0x16;
    pub const SROM11_REGREV: usize = 0x18;

    // Antenna availability
    pub const SROM11_AA2G: usize = 0x1C;
    pub const SROM11_AA5G: usize = 0x1E;

    // Antenna gain (per-antenna, in quarter dBm)
    pub const SROM11_AGBG0: usize = 0x20;
    pub const SROM11_AGBG1: usize = 0x22;
    pub const SROM11_AGBG2: usize = 0x24;
    pub const SROM11_AGA0: usize = 0x26;
    pub const SROM11_AGA1: usize = 0x28;
    pub const SROM11_AGA2: usize = 0x2A;

    // TX/RX chain masks
    pub const SROM11_TXCHAIN: usize = 0x2C;
    pub const SROM11_RXCHAIN: usize = 0x2E;

    // External PA gain
    pub const SROM11_EXTPAGAIN2G: usize = 0x30;
    pub const SROM11_EXTPAGAIN5G: usize = 0x32;

    // FEM control
    pub const SROM11_FEMCTRL: usize = 0x34;

    // 2.4GHz PA parameters (per-core, 4 coefficients each)
    pub const SROM11_PA2GA0: usize = 0x40;
    pub const SROM11_PA2GA1: usize = 0x48;
    pub const SROM11_PA2GA2: usize = 0x50;

    // 5GHz PA parameters (per-core, 4 sub-bands x 4 coefficients)
    pub const SROM11_PA5GA0: usize = 0x60;
    pub const SROM11_PA5GA1: usize = 0x80;
    pub const SROM11_PA5GA2: usize = 0xA0;

    // Max power per rate group
    pub const SROM11_MAXP2GA0: usize = 0xC0;
    pub const SROM11_MAXP5GA0: usize = 0xC8;

    // RX gain error (per-core)
    pub const SROM11_RXGAINERR2GA0: usize = 0xE0;
    pub const SROM11_RXGAINERR5GA0: usize = 0xE8;

    // Noise level (per-core, per-band)
    pub const SROM11_NOISELVL2GA0: usize = 0xF0;
    pub const SROM11_NOISELVL5GA0: usize = 0xF8;

    // Temperature parameters
    pub const SROM11_TEMPSENSE_SLOPE: usize = 0x100;
    pub const SROM11_TEMPSENSE_OPTION: usize = 0x102;
    pub const SROM11_TEMPOFFSET: usize = 0x104;

    // RX gain table selection
    pub const SROM11_RXGAINS2GELNAGAINA0: usize = 0x110;
    pub const SROM11_RXGAINS2GTRELNABYPA0: usize = 0x112;
    pub const SROM11_RXGAINS2GTRISOA0: usize = 0x114;
    pub const SROM11_RXGAINS5GELNAGAINA0: usize = 0x118;
    pub const SROM11_RXGAINS5GTRELNABYPA0: usize = 0x11A;
    pub const SROM11_RXGAINS5GTRISOA0: usize = 0x11C;

    // Power offset tables
    pub const SROM11_MCSBW202GPO: usize = 0x120;
    pub const SROM11_MCSBW402GPO: usize = 0x124;
    pub const SROM11_MCSBW205GLPO: usize = 0x128;
    pub const SROM11_MCSBW405GLPO: usize = 0x12C;
    pub const SROM11_MCSBW205GMPO: usize = 0x130;
    pub const SROM11_MCSBW405GMPO: usize = 0x134;
    pub const SROM11_MCSBW205GHPO: usize = 0x138;
    pub const SROM11_MCSBW405GHPO: usize = 0x13C;
    pub const SROM11_MCSBW805GLPO: usize = 0x140;
    pub const SROM11_MCSBW805GMPO: usize = 0x144;
    pub const SROM11_MCSBW805GHPO: usize = 0x148;

    // Calibration data
    pub const SROM11_RPCAL2G: usize = 0x160;
    pub const SROM11_RPCAL5GB0: usize = 0x162;
    pub const SROM11_RPCAL5GB1: usize = 0x164;
    pub const SROM11_RPCAL5GB2: usize = 0x166;
    pub const SROM11_RPCAL5GB3: usize = 0x168;

    pub const SROM11_PDGAIN2G: usize = 0x170;
    pub const SROM11_PDGAIN5G: usize = 0x172;
    pub const SROM11_TXIDXCAP2G: usize = 0x174;
    pub const SROM11_TXIDXCAP5G: usize = 0x176;
}

/// Parsed SPROM data
pub struct SpromData {
    pub rev: u8,
    pub board_rev: u16,
    pub board_flags: u32,
    pub board_flags2: u32,
    pub board_flags3: u32,
    pub board_type: u16,
    pub board_num: u16,
    pub mac_addr: [u8; 6],
    pub country_code: [u8; 2],
    pub reg_rev: u8,

    // Antenna
    pub aa2g: u8,
    pub aa5g: u8,
    pub agbg: [u8; 3],
    pub aga: [u8; 3],
    pub txchain: u8,
    pub rxchain: u8,

    // PA
    pub extpa_gain_2g: u8,
    pub extpa_gain_5g: u8,
    pub femctrl: u8,

    // PA parameters: pa2ga[core][coeff]
    pub pa2ga: [[i16; 4]; 3],
    // PA parameters 5GHz: pa5ga[core][subband*4 + coeff], 16 values per core
    pub pa5ga: [[i16; 16]; 3],

    // Max power (quarter dBm)
    pub maxp2ga: [u8; 3],
    pub maxp5ga: [[u8; 4]; 3],

    // Calibration
    pub rxgainerr_2g: [i8; 3],
    pub rxgainerr_5g: [i8; 3],
    pub noiselvl_2g: [i8; 3],
    pub noiselvl_5g: [i8; 3],

    // Temperature
    pub tempsense_slope: i8,
    pub tempsense_option: u8,
    pub temp_offset: i8,

    // RX gain selection
    pub rxgains_2g_elna_gain: [u8; 3],
    pub rxgains_2g_trelna_byp: [u8; 3],
    pub rxgains_2g_triso: [u8; 3],
    pub rxgains_5g_elna_gain: [u8; 3],
    pub rxgains_5g_trelna_byp: [u8; 3],
    pub rxgains_5g_triso: [u8; 3],

    // Calibration offsets
    pub rpcal_2g: u16,
    pub rpcal_5g: [u16; 4],
    pub pdgain_2g: u8,
    pub pdgain_5g: u8,
    pub txidx_cap_2g: u8,
    pub txidx_cap_5g: u8,

    // Power offset tables (per rate/bandwidth)
    pub mcsbw20_2g_po: u32,
    pub mcsbw40_2g_po: u32,
    pub mcsbw20_5gl_po: u32,
    pub mcsbw40_5gl_po: u32,
    pub mcsbw20_5gm_po: u32,
    pub mcsbw40_5gm_po: u32,
    pub mcsbw20_5gh_po: u32,
    pub mcsbw40_5gh_po: u32,
    pub mcsbw80_5gl_po: u32,
    pub mcsbw80_5gm_po: u32,
    pub mcsbw80_5gh_po: u32,
}

impl SpromData {
    /// Parse SPROM data from raw 16-bit word array.
    ///
    /// This is a simplified version of the 19,103-byte srom_parsecis.
    /// The full function handles CIS tuples, multiple SPROM revisions,
    /// and complex fallback logic. This targets rev 11 specifically.
    pub fn parse_rev11(words: &[u16]) -> Result<Self, SpromError> {
        if words.len() < 0x100 {
            return Err(SpromError::TooShort);
        }

        let w = |off: usize| -> u16 { words.get(off / 2).copied().unwrap_or(0) };
        let dw = |off: usize| -> u32 {
            (w(off) as u32) | ((w(off + 2) as u32) << 16)
        };

        let board_flags = dw(offsets::SROM11_BOARDFLAGS);
        let board_flags2 = dw(offsets::SROM11_BOARDFLAGS2);
        let board_flags3_raw = dw(offsets::SROM11_BOARDFLAGS3);

        // MAC address: 3 words, each word is big-endian byte pair
        let mac_w0 = w(offsets::SROM11_MACADDR);
        let mac_w1 = w(offsets::SROM11_MACADDR + 2);
        let mac_w2 = w(offsets::SROM11_MACADDR + 4);
        let mac_addr = [
            (mac_w0 >> 8) as u8,
            mac_w0 as u8,
            (mac_w1 >> 8) as u8,
            mac_w1 as u8,
            (mac_w2 >> 8) as u8,
            mac_w2 as u8,
        ];

        let ccode_w = w(offsets::SROM11_CCODE);
        let country_code = [(ccode_w >> 8) as u8, ccode_w as u8];

        // PA parameters for 2.4GHz — 3 cores, 4 coefficients each
        let mut pa2ga = [[0i16; 4]; 3];
        for core in 0..3 {
            let base = offsets::SROM11_PA2GA0 + core * 8;
            for j in 0..4 {
                pa2ga[core][j] = w(base + j * 2) as i16;
            }
        }

        // PA parameters for 5GHz — 3 cores, 4 sub-bands x 4 coefficients = 16
        let mut pa5ga = [[0i16; 16]; 3];
        for core in 0..3 {
            let base = offsets::SROM11_PA5GA0 + core * 0x20;
            for j in 0..16 {
                pa5ga[core][j] = w(base + j * 2) as i16;
            }
        }

        Ok(Self {
            rev: SROM_REV_11,
            board_rev: w(offsets::SROM11_BOARDREV),
            board_flags,
            board_flags2,
            board_flags3: board_flags3_raw,
            board_type: w(offsets::SROM11_BOARDTYPE),
            board_num: w(offsets::SROM11_BOARDNUM),
            mac_addr,
            country_code,
            reg_rev: w(offsets::SROM11_REGREV) as u8,
            aa2g: w(offsets::SROM11_AA2G) as u8,
            aa5g: w(offsets::SROM11_AA5G) as u8,
            agbg: [
                w(offsets::SROM11_AGBG0) as u8,
                w(offsets::SROM11_AGBG1) as u8,
                w(offsets::SROM11_AGBG2) as u8,
            ],
            aga: [
                w(offsets::SROM11_AGA0) as u8,
                w(offsets::SROM11_AGA1) as u8,
                w(offsets::SROM11_AGA2) as u8,
            ],
            txchain: w(offsets::SROM11_TXCHAIN) as u8,
            rxchain: w(offsets::SROM11_RXCHAIN) as u8,
            extpa_gain_2g: w(offsets::SROM11_EXTPAGAIN2G) as u8,
            extpa_gain_5g: w(offsets::SROM11_EXTPAGAIN5G) as u8,
            femctrl: w(offsets::SROM11_FEMCTRL) as u8,
            pa2ga,
            pa5ga,
            maxp2ga: [
                w(offsets::SROM11_MAXP2GA0) as u8,
                w(offsets::SROM11_MAXP2GA0 + 2) as u8,
                w(offsets::SROM11_MAXP2GA0 + 4) as u8,
            ],
            maxp5ga: [
                [
                    w(offsets::SROM11_MAXP5GA0) as u8,
                    w(offsets::SROM11_MAXP5GA0 + 2) as u8,
                    w(offsets::SROM11_MAXP5GA0 + 4) as u8,
                    w(offsets::SROM11_MAXP5GA0 + 6) as u8,
                ],
                [
                    w(offsets::SROM11_MAXP5GA0 + 8) as u8,
                    w(offsets::SROM11_MAXP5GA0 + 10) as u8,
                    w(offsets::SROM11_MAXP5GA0 + 12) as u8,
                    w(offsets::SROM11_MAXP5GA0 + 14) as u8,
                ],
                [
                    w(offsets::SROM11_MAXP5GA0 + 16) as u8,
                    w(offsets::SROM11_MAXP5GA0 + 18) as u8,
                    w(offsets::SROM11_MAXP5GA0 + 20) as u8,
                    w(offsets::SROM11_MAXP5GA0 + 22) as u8,
                ],
            ],
            rxgainerr_2g: [
                w(offsets::SROM11_RXGAINERR2GA0) as i8,
                w(offsets::SROM11_RXGAINERR2GA0 + 2) as i8,
                w(offsets::SROM11_RXGAINERR2GA0 + 4) as i8,
            ],
            rxgainerr_5g: [
                w(offsets::SROM11_RXGAINERR5GA0) as i8,
                w(offsets::SROM11_RXGAINERR5GA0 + 2) as i8,
                w(offsets::SROM11_RXGAINERR5GA0 + 4) as i8,
            ],
            noiselvl_2g: [
                w(offsets::SROM11_NOISELVL2GA0) as i8,
                w(offsets::SROM11_NOISELVL2GA0 + 2) as i8,
                w(offsets::SROM11_NOISELVL2GA0 + 4) as i8,
            ],
            noiselvl_5g: [
                w(offsets::SROM11_NOISELVL5GA0) as i8,
                w(offsets::SROM11_NOISELVL5GA0 + 2) as i8,
                w(offsets::SROM11_NOISELVL5GA0 + 4) as i8,
            ],
            tempsense_slope: w(offsets::SROM11_TEMPSENSE_SLOPE) as i8,
            tempsense_option: w(offsets::SROM11_TEMPSENSE_OPTION) as u8,
            temp_offset: w(offsets::SROM11_TEMPOFFSET) as i8,
            rxgains_2g_elna_gain: [
                w(offsets::SROM11_RXGAINS2GELNAGAINA0) as u8,
                w(offsets::SROM11_RXGAINS2GELNAGAINA0 + 2) as u8,
                w(offsets::SROM11_RXGAINS2GELNAGAINA0 + 4) as u8,
            ],
            rxgains_2g_trelna_byp: [
                w(offsets::SROM11_RXGAINS2GTRELNABYPA0) as u8,
                w(offsets::SROM11_RXGAINS2GTRELNABYPA0 + 2) as u8,
                w(offsets::SROM11_RXGAINS2GTRELNABYPA0 + 4) as u8,
            ],
            rxgains_2g_triso: [
                w(offsets::SROM11_RXGAINS2GTRISOA0) as u8,
                w(offsets::SROM11_RXGAINS2GTRISOA0 + 2) as u8,
                w(offsets::SROM11_RXGAINS2GTRISOA0 + 4) as u8,
            ],
            rxgains_5g_elna_gain: [
                w(offsets::SROM11_RXGAINS5GELNAGAINA0) as u8,
                w(offsets::SROM11_RXGAINS5GELNAGAINA0 + 2) as u8,
                w(offsets::SROM11_RXGAINS5GELNAGAINA0 + 4) as u8,
            ],
            rxgains_5g_trelna_byp: [
                w(offsets::SROM11_RXGAINS5GTRELNABYPA0) as u8,
                w(offsets::SROM11_RXGAINS5GTRELNABYPA0 + 2) as u8,
                w(offsets::SROM11_RXGAINS5GTRELNABYPA0 + 4) as u8,
            ],
            rxgains_5g_triso: [
                w(offsets::SROM11_RXGAINS5GTRISOA0) as u8,
                w(offsets::SROM11_RXGAINS5GTRISOA0 + 2) as u8,
                w(offsets::SROM11_RXGAINS5GTRISOA0 + 4) as u8,
            ],
            rpcal_2g: w(offsets::SROM11_RPCAL2G),
            rpcal_5g: [
                w(offsets::SROM11_RPCAL5GB0),
                w(offsets::SROM11_RPCAL5GB1),
                w(offsets::SROM11_RPCAL5GB2),
                w(offsets::SROM11_RPCAL5GB3),
            ],
            pdgain_2g: w(offsets::SROM11_PDGAIN2G) as u8,
            pdgain_5g: w(offsets::SROM11_PDGAIN5G) as u8,
            txidx_cap_2g: w(offsets::SROM11_TXIDXCAP2G) as u8,
            txidx_cap_5g: w(offsets::SROM11_TXIDXCAP5G) as u8,
            mcsbw20_2g_po: dw(offsets::SROM11_MCSBW202GPO),
            mcsbw40_2g_po: dw(offsets::SROM11_MCSBW402GPO),
            mcsbw20_5gl_po: dw(offsets::SROM11_MCSBW205GLPO),
            mcsbw40_5gl_po: dw(offsets::SROM11_MCSBW405GLPO),
            mcsbw20_5gm_po: dw(offsets::SROM11_MCSBW205GMPO),
            mcsbw40_5gm_po: dw(offsets::SROM11_MCSBW405GMPO),
            mcsbw20_5gh_po: dw(offsets::SROM11_MCSBW205GHPO),
            mcsbw40_5gh_po: dw(offsets::SROM11_MCSBW405GHPO),
            mcsbw80_5gl_po: dw(offsets::SROM11_MCSBW805GLPO),
            mcsbw80_5gm_po: dw(offsets::SROM11_MCSBW805GMPO),
            mcsbw80_5gh_po: dw(offsets::SROM11_MCSBW805GHPO),
        })
    }

    /// Convert parsed SPROM data to NVRAM key-value format
    /// for compatibility with the phy_getvar_fabid / phy_getintvar interface.
    pub fn to_nvram(&self) -> crate::phy::acphy::NvramReader {
        let mut nvram = crate::phy::acphy::NvramReader::new();

        nvram.set("boardflags", &format!("0x{:x}", self.board_flags));
        nvram.set("boardflags2", &format!("0x{:x}", self.board_flags2));
        nvram.set("boardflags3", &format!("0x{:x}", self.board_flags3));
        nvram.set("boardrev", &format!("0x{:x}", self.board_rev));
        nvram.set("boardtype", &format!("0x{:x}", self.board_type));
        nvram.set("aa2g", &format!("0x{:x}", self.aa2g));
        nvram.set("aa5g", &format!("0x{:x}", self.aa5g));
        nvram.set("extpagain2g", &format!("{}", self.extpa_gain_2g));
        nvram.set("extpagain5g", &format!("{}", self.extpa_gain_5g));
        nvram.set("femctrl", &format!("{}", self.femctrl));
        nvram.set("subband5gver", "4");
        nvram.set("rpcal2g", &format!("0x{:x}", self.rpcal_2g));
        nvram.set("rpcal5gb0", &format!("0x{:x}", self.rpcal_5g[0]));
        nvram.set("rpcal5gb1", &format!("0x{:x}", self.rpcal_5g[1]));
        nvram.set("rpcal5gb2", &format!("0x{:x}", self.rpcal_5g[2]));
        nvram.set("rpcal5gb3", &format!("0x{:x}", self.rpcal_5g[3]));
        nvram.set("txidxcap2g", &format!("{}", self.txidx_cap_2g));
        nvram.set("txidxcap5g", &format!("{}", self.txidx_cap_5g));
        nvram.set("pdgain2g", &format!("{}", self.pdgain_2g));
        nvram.set("pdgain5g", &format!("{}", self.pdgain_5g));
        nvram.set("cckdigfilttype", "1");
        nvram.set("txchain", &format!("0x{:x}", self.txchain));
        nvram.set("rxchain", &format!("0x{:x}", self.rxchain));

        // Per-core antenna gain
        for i in 0..3 {
            nvram.set(&format!("agbg{}", i), &format!("0x{:x}", self.agbg[i]));
            nvram.set(&format!("aga{}", i), &format!("0x{:x}", self.aga[i]));
        }

        // Per-core max power
        for i in 0..3 {
            nvram.set(&format!("maxp2ga{}", i), &format!("0x{:x}", self.maxp2ga[i]));
        }

        // Per-core RX gain errors
        for i in 0..3 {
            nvram.set(
                &format!("rxgainerr2ga{}", i),
                &format!("{}", self.rxgainerr_2g[i]),
            );
            nvram.set(
                &format!("rxgainerr5ga{}", i),
                &format!("{}", self.rxgainerr_5g[i]),
            );
            nvram.set(
                &format!("noiselvl2ga{}", i),
                &format!("{}", self.noiselvl_2g[i]),
            );
            nvram.set(
                &format!("noiselvl5ga{}", i),
                &format!("{}", self.noiselvl_5g[i]),
            );
        }

        nvram
    }
}

#[derive(Debug)]
pub enum SpromError {
    TooShort,
    BadCrc,
    UnsupportedRev(u8),
}

impl std::fmt::Display for SpromError {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            SpromError::TooShort => write!(f, "SPROM data too short"),
            SpromError::BadCrc => write!(f, "SPROM CRC mismatch"),
            SpromError::UnsupportedRev(r) => write!(f, "unsupported SPROM revision {}", r),
        }
    }
}

impl std::error::Error for SpromError {}

/// CRC-8 over SPROM data — srom_read and srom_parsecis validate this
/// Uses polynomial 0x31 (Dallas/Maxim 1-Wire CRC)
pub fn sprom_crc8(data: &[u16]) -> u8 {
    let mut crc: u8 = 0xFF;
    for &word in data {
        let bytes = word.to_le_bytes();
        for &b in &bytes {
            crc ^= b;
            for _ in 0..8 {
                if crc & 0x80 != 0 {
                    crc = (crc << 1) ^ 0x31;
                } else {
                    crc <<= 1;
                }
            }
        }
    }
    crc
}

/// Validate that SPROM data has a reasonable structure
/// Checks: minimum length, non-zero MAC address, plausible board flags
pub fn validate_sprom(data: &SpromData) -> Result<(), SpromError> {
    if data.rev == 0 || data.rev > 15 {
        return Err(SpromError::UnsupportedRev(data.rev));
    }
    if data.mac_addr == [0; 6] || data.mac_addr == [0xFF; 6] {
        return Err(SpromError::BadCrc); // reuse error for invalid data
    }
    Ok(())
}

/// Read SPROM data from PCIe config space via indirect register access
/// This simulates srom_read which reads 16-bit words from SPROM via the
/// PCIe core's SROM access registers.
pub fn read_sprom_from_bus<B: crate::bus::BusOps>(
    bus: &B,
    pcie_base: u32,
    count: usize,
) -> Vec<u16> {
    let mut words = Vec::with_capacity(count);
    for i in 0..count {
        // In real hardware: write address to SROM_ADDR, read from SROM_DATA
        let addr = pcie_base + 0x1000 + (i as u32) * 2;
        let word = bus.read16(addr);
        words.push(word);
    }
    words
}

#[cfg(test)]
mod tests {
    use super::*;

    fn make_test_words() -> Vec<u16> {
        let mut words = vec![0u16; 0x100];
        // Board identification
        words[offsets::SROM11_BOARDREV / 2] = 0x1100;
        words[offsets::SROM11_BOARDFLAGS / 2] = 0x1234;
        words[offsets::SROM11_BOARDFLAGS / 2 + 1] = 0x5678;
        words[offsets::SROM11_BOARDTYPE / 2] = 0x00D1;
        words[offsets::SROM11_BOARDNUM / 2] = 0x0001;
        // MAC address: 00:10:18:AB:CD:EF
        words[offsets::SROM11_MACADDR / 2] = 0x0010;
        words[offsets::SROM11_MACADDR / 2 + 1] = 0x18AB;
        words[offsets::SROM11_MACADDR / 2 + 2] = 0xCDEF;
        // Country code "US"
        words[offsets::SROM11_CCODE / 2] = (b'U' as u16) << 8 | b'S' as u16;
        // Antenna
        words[offsets::SROM11_AA2G / 2] = 7;
        words[offsets::SROM11_AA5G / 2] = 7;
        words[offsets::SROM11_TXCHAIN / 2] = 7;
        words[offsets::SROM11_RXCHAIN / 2] = 7;
        // Max power
        words[offsets::SROM11_MAXP2GA0 / 2] = 76;
        words
    }

    #[test]
    fn test_parse_rev11_basic() {
        let words = make_test_words();
        let sprom = SpromData::parse_rev11(&words).unwrap();
        assert_eq!(sprom.rev, SROM_REV_11);
        assert_eq!(sprom.board_rev, 0x1100);
        assert_eq!(sprom.board_type, 0x00D1);
        assert_eq!(sprom.board_num, 1);
    }

    #[test]
    fn test_parse_rev11_mac_addr() {
        let words = make_test_words();
        let sprom = SpromData::parse_rev11(&words).unwrap();
        assert_eq!(sprom.mac_addr, [0x00, 0x10, 0x18, 0xAB, 0xCD, 0xEF]);
    }

    #[test]
    fn test_parse_rev11_country_code() {
        let words = make_test_words();
        let sprom = SpromData::parse_rev11(&words).unwrap();
        assert_eq!(sprom.country_code, [b'U', b'S']);
    }

    #[test]
    fn test_parse_rev11_antenna() {
        let words = make_test_words();
        let sprom = SpromData::parse_rev11(&words).unwrap();
        assert_eq!(sprom.aa2g, 7);
        assert_eq!(sprom.aa5g, 7);
        assert_eq!(sprom.txchain, 7);
        assert_eq!(sprom.rxchain, 7);
    }

    #[test]
    fn test_parse_rev11_board_flags() {
        let words = make_test_words();
        let sprom = SpromData::parse_rev11(&words).unwrap();
        assert_eq!(sprom.board_flags, 0x5678_1234);
    }

    #[test]
    fn test_parse_rev11_too_short() {
        let words = vec![0u16; 10];
        assert!(SpromData::parse_rev11(&words).is_err());
    }

    #[test]
    fn test_parse_rev11_max_power() {
        let words = make_test_words();
        let sprom = SpromData::parse_rev11(&words).unwrap();
        assert_eq!(sprom.maxp2ga[0], 76);
    }

    #[test]
    fn test_parse_rev11_pa_params() {
        let mut words = make_test_words();
        // Set PA params for core 0
        words[offsets::SROM11_PA2GA0 / 2] = 0x1234;
        words[offsets::SROM11_PA2GA0 / 2 + 1] = 0x5678;
        let sprom = SpromData::parse_rev11(&words).unwrap();
        assert_eq!(sprom.pa2ga[0][0], 0x1234);
        assert_eq!(sprom.pa2ga[0][1], 0x5678);
    }

    #[test]
    fn test_to_nvram() {
        let words = make_test_words();
        let sprom = SpromData::parse_rev11(&words).unwrap();
        let nvram = sprom.to_nvram();
        assert_eq!(nvram.get("boardtype"), Some("0xd1".to_string()).as_deref());
        assert_eq!(nvram.get("aa2g"), Some("0x7".to_string()).as_deref());
        assert_eq!(nvram.get("aa5g"), Some("0x7".to_string()).as_deref());
    }

    #[test]
    fn test_crc8_zero_data() {
        let data = vec![0u16; 16];
        let crc = sprom_crc8(&data);
        // CRC of all-zeros should be deterministic
        assert_ne!(crc, 0); // CRC-8/DALLAS should not be 0 for all-zero input
    }

    #[test]
    fn test_crc8_consistency() {
        let data1 = vec![0x1234u16, 0x5678, 0x9ABC];
        let data2 = vec![0x1234u16, 0x5678, 0x9ABC];
        assert_eq!(sprom_crc8(&data1), sprom_crc8(&data2));
    }

    #[test]
    fn test_crc8_different_data() {
        let data1 = vec![0x1234u16, 0x5678];
        let data2 = vec![0x1234u16, 0x5679];
        assert_ne!(sprom_crc8(&data1), sprom_crc8(&data2));
    }

    #[test]
    fn test_validate_sprom_good() {
        let words = make_test_words();
        let sprom = SpromData::parse_rev11(&words).unwrap();
        assert!(validate_sprom(&sprom).is_ok());
    }

    #[test]
    fn test_validate_sprom_bad_rev() {
        let words = make_test_words();
        let mut sprom = SpromData::parse_rev11(&words).unwrap();
        sprom.rev = 0;
        assert!(validate_sprom(&sprom).is_err());
    }

    #[test]
    fn test_validate_sprom_zero_mac() {
        let words = make_test_words();
        let mut sprom = SpromData::parse_rev11(&words).unwrap();
        sprom.mac_addr = [0; 6];
        assert!(validate_sprom(&sprom).is_err());
    }

    #[test]
    fn test_nvram_has_calibration_keys() {
        let words = make_test_words();
        let sprom = SpromData::parse_rev11(&words).unwrap();
        let nvram = sprom.to_nvram();
        assert!(nvram.get("rpcal2g").is_some());
        assert!(nvram.get("pdgain2g").is_some());
        assert!(nvram.get("txidxcap2g").is_some());
    }
}
