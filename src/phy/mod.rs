pub mod acphy;
pub mod radio2069_tuning;
pub mod regs;
pub mod tables;
pub mod types;

/// PHY types as identified by the D11 core
#[derive(Clone, Copy, Debug, PartialEq, Eq)]
#[repr(u8)]
pub enum PhyType {
    A = 0,
    B = 1,
    G = 2,
    N = 4,
    Ht = 7,
    Lcn = 8,
    Lcn40 = 10,
    Ac = 11,
    Unknown(u8),
}

impl From<u8> for PhyType {
    fn from(val: u8) -> Self {
        match val {
            0 => Self::A,
            1 => Self::B,
            2 => Self::G,
            4 => Self::N,
            7 => Self::Ht,
            8 => Self::Lcn,
            10 => Self::Lcn40,
            11 => Self::Ac,
            v => Self::Unknown(v),
        }
    }
}

/// Common PHY info structure
///
/// This is the `phy_info` struct (rbx in wlc_phy_attach_acphy).
/// Offsets derived from disassembly of wlc_phy_attach and wlc_phy_attach_acphy.
///
/// Key field offsets in the original binary:
///   0x020: pointer to shared/pi struct (contains NVRAM/band info)
///   0x138: pointer to PHY-specific context (acphy_info for AC-PHY)
///   0x164: phy_rev
///   0x168: num_rx_cores (derived from phy reg 0x00b & 7)
///   0x17e: chanspec (u16)
///   0x19c: flags byte (bit 4 = cal inhibit)
///   0xc24: alp_clock (u32, from si_alp_clock)
///   0xc2b: byte field (set to 0xff)
///   0xc40: flag byte
///   0xf58: pointer to cal info
///   0xf89: byte field (set to 2)
///   0xf8a: word field (set to 5)
///   0xfa0: flag byte
pub struct PhyInfo {
    pub phy_type: PhyType,
    pub phy_rev: u32,
    pub analog_rev: u8,
    pub num_rx_cores: u8,
    pub chanspec: u16,
    pub alp_clock: u32,
    pub acphy: Option<acphy::AcPhyInfo>,
}
