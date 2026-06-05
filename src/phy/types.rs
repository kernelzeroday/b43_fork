/// Channel specification encoding (chanspec)
///
/// Broadcom chanspec format (16-bit):
///   bits [7:0]   - channel number
///   bits [9:8]   - sideband (for 40MHz: upper/lower)
///   bits [11:10] - bandwidth (20/40/80/160 MHz)
///   bits [13:12] - band (2.4GHz / 5GHz)
///
/// From wl.ko: chanspec is passed around everywhere — PHY init,
/// channel switch, scan, association, etc. The encoding is stable
/// across all Broadcom drivers.

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub struct ChanSpec(pub u16);

impl ChanSpec {
    pub const CHAN_MASK: u16 = 0x00FF;
    pub const SB_MASK: u16 = 0x0300;
    pub const BW_MASK: u16 = 0x0C00;
    pub const BAND_MASK: u16 = 0x3000;

    pub const SB_SHIFT: u16 = 8;
    pub const BW_SHIFT: u16 = 10;
    pub const BAND_SHIFT: u16 = 12;

    pub const BW_20: u16 = 0x0000;
    pub const BW_40: u16 = 0x0400;
    pub const BW_80: u16 = 0x0800;
    pub const BW_160: u16 = 0x0C00;

    pub const BAND_2G: u16 = 0x0000;
    pub const BAND_5G: u16 = 0x1000;

    pub const SB_LOWER: u16 = 0x0000;
    pub const SB_UPPER: u16 = 0x0100;
    pub const SB_LL: u16 = 0x0000;
    pub const SB_LU: u16 = 0x0100;
    pub const SB_UL: u16 = 0x0200;
    pub const SB_UU: u16 = 0x0300;

    /// Create a 20MHz chanspec for a given channel number.
    pub fn from_channel_20mhz(channel: u8) -> Self {
        let band = if channel <= 14 {
            Self::BAND_2G
        } else {
            Self::BAND_5G
        };
        Self((channel as u16) | Self::BW_20 | band)
    }

    /// Create a 40MHz chanspec.
    ///
    /// `ctl_channel` is the primary/control channel.
    /// `center_channel` is the center of the 40MHz band.
    pub fn from_channel_40mhz(ctl_channel: u8, center_channel: u8) -> Self {
        let band = if ctl_channel <= 14 {
            Self::BAND_2G
        } else {
            Self::BAND_5G
        };
        let sb = if ctl_channel < center_channel {
            Self::SB_LOWER
        } else {
            Self::SB_UPPER
        };
        Self((center_channel as u16) | Self::BW_40 | band | sb)
    }

    /// Create an 80MHz chanspec.
    pub fn from_channel_80mhz(ctl_channel: u8, center_channel: u8) -> Self {
        let band = Self::BAND_5G; // 80MHz is 5GHz only
        let offset = if ctl_channel < center_channel {
            center_channel - ctl_channel
        } else {
            ctl_channel - center_channel
        };
        let sb = match (ctl_channel < center_channel, offset > 4) {
            (true, false) => Self::SB_LL,
            (true, true) => Self::SB_LU,
            (false, false) => Self::SB_UL,
            (false, true) => Self::SB_UU,
        };
        Self((center_channel as u16) | Self::BW_80 | band | sb)
    }

    /// Build a chanspec from raw components.
    pub fn new(channel: u8, bw: Bandwidth, band: Band, sideband: u16) -> Self {
        let bw_bits = match bw {
            Bandwidth::Bw20 => Self::BW_20,
            Bandwidth::Bw40 => Self::BW_40,
            Bandwidth::Bw80 => Self::BW_80,
            Bandwidth::Bw160 => Self::BW_160,
        };
        let band_bits = match band {
            Band::Band2G => Self::BAND_2G,
            Band::Band5G => Self::BAND_5G,
        };
        Self((channel as u16) | bw_bits | band_bits | (sideband & Self::SB_MASK))
    }

    pub fn raw(&self) -> u16 {
        self.0
    }

    pub fn channel(&self) -> u8 {
        (self.0 & Self::CHAN_MASK) as u8
    }

    pub fn sideband(&self) -> u16 {
        self.0 & Self::SB_MASK
    }

    pub fn bandwidth(&self) -> Bandwidth {
        match (self.0 >> 10) & 0x3 {
            0 => Bandwidth::Bw20,
            1 => Bandwidth::Bw40,
            2 => Bandwidth::Bw80,
            3 => Bandwidth::Bw160,
            _ => unreachable!(),
        }
    }

    pub fn band(&self) -> Band {
        match (self.0 >> 12) & 0x3 {
            0 => Band::Band2G,
            1 => Band::Band5G,
            _ => Band::Band5G,
        }
    }

    pub fn is_2g(&self) -> bool {
        self.band() == Band::Band2G
    }

    pub fn is_5g(&self) -> bool {
        self.band() == Band::Band5G
    }

    pub fn is_20mhz(&self) -> bool {
        self.bandwidth() == Bandwidth::Bw20
    }

    pub fn is_40mhz(&self) -> bool {
        self.bandwidth() == Bandwidth::Bw40
    }

    pub fn is_80mhz(&self) -> bool {
        self.bandwidth() == Bandwidth::Bw80
    }

    /// Get the control (primary) channel number.
    ///
    /// For 20MHz, this is just the channel. For wider bandwidths,
    /// the control channel is derived from the center channel and
    /// sideband indicator.
    pub fn ctl_channel(&self) -> u8 {
        let center = self.channel();
        match self.bandwidth() {
            Bandwidth::Bw20 => center,
            Bandwidth::Bw40 => {
                if self.sideband() == Self::SB_LOWER {
                    center.wrapping_sub(2)
                } else {
                    center.wrapping_add(2)
                }
            }
            Bandwidth::Bw80 => {
                match self.sideband() {
                    s if s == Self::SB_LL => center.wrapping_sub(6),
                    s if s == Self::SB_LU => center.wrapping_sub(2),
                    s if s == Self::SB_UL => center.wrapping_add(2),
                    s if s == Self::SB_UU => center.wrapping_add(6),
                    _ => center,
                }
            }
            Bandwidth::Bw160 => center,
        }
    }

    /// Get bandwidth in MHz.
    pub fn bw_mhz(&self) -> u16 {
        match self.bandwidth() {
            Bandwidth::Bw20 => 20,
            Bandwidth::Bw40 => 40,
            Bandwidth::Bw80 => 80,
            Bandwidth::Bw160 => 160,
        }
    }

    /// Convert channel number to center frequency in MHz.
    pub fn center_freq_mhz(&self) -> u32 {
        channel_to_freq(self.channel())
    }

    /// Check if this chanspec is valid.
    pub fn is_valid(&self) -> bool {
        let ch = self.channel();
        match self.band() {
            Band::Band2G => ch >= 1 && ch <= 14,
            Band::Band5G => CHANNELS_5G.contains(&ch),
        }
    }

    /// Make a 20MHz version of this chanspec (same channel, same band).
    pub fn to_20mhz(&self) -> Self {
        let ctl = self.ctl_channel();
        Self::from_channel_20mhz(ctl)
    }
}

impl From<u16> for ChanSpec {
    fn from(raw: u16) -> Self {
        Self(raw)
    }
}

impl From<ChanSpec> for u16 {
    fn from(cs: ChanSpec) -> Self {
        cs.0
    }
}

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum Bandwidth {
    Bw20,
    Bw40,
    Bw80,
    Bw160,
}

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum Band {
    Band2G,
    Band5G,
}

/// Standard 2.4GHz channels
pub const CHANNELS_2G: &[u8] = &[1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11];

/// Standard 5GHz UNII channels (US regulatory domain)
pub const CHANNELS_5G: &[u8] = &[
    36, 40, 44, 48,       // UNII-1
    52, 56, 60, 64,       // UNII-2
    100, 104, 108, 112, 116, 120, 124, 128, 132, 136, 140, // UNII-2 Extended
    149, 153, 157, 161, 165, // UNII-3
];

/// Convert a channel number to center frequency in MHz.
pub fn channel_to_freq(channel: u8) -> u32 {
    match channel {
        1..=13 => 2407 + (channel as u32) * 5,
        14 => 2484,
        36..=165 => 5000 + (channel as u32) * 5,
        _ => 0,
    }
}

/// Convert a center frequency in MHz to a channel number.
pub fn freq_to_channel(freq: u32) -> u8 {
    match freq {
        2412..=2472 => ((freq - 2407) / 5) as u8,
        2484 => 14,
        5180..=5825 => ((freq - 5000) / 5) as u8,
        _ => 0,
    }
}

/// 80MHz center channels for each control channel group.
pub const CENTER_80MHZ: &[(u8, &[u8])] = &[
    (42, &[36, 40, 44, 48]),
    (58, &[52, 56, 60, 64]),
    (106, &[100, 104, 108, 112]),
    (122, &[116, 120, 124, 128]),
    (138, &[132, 136, 140, 144]),
    (155, &[149, 153, 157, 161]),
];

/// Find the 80MHz center channel for a given control channel.
pub fn center_80mhz(ctl_channel: u8) -> Option<u8> {
    for &(center, channels) in CENTER_80MHZ {
        if channels.contains(&ctl_channel) {
            return Some(center);
        }
    }
    None
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn chanspec_20mhz_2g() {
        let cs = ChanSpec::from_channel_20mhz(6);
        assert_eq!(cs.channel(), 6);
        assert_eq!(cs.bandwidth(), Bandwidth::Bw20);
        assert_eq!(cs.band(), Band::Band2G);
        assert!(cs.is_2g());
        assert!(cs.is_20mhz());
        assert_eq!(cs.ctl_channel(), 6);
        assert_eq!(cs.bw_mhz(), 20);
    }

    #[test]
    fn chanspec_20mhz_5g() {
        let cs = ChanSpec::from_channel_20mhz(36);
        assert_eq!(cs.channel(), 36);
        assert!(cs.is_5g());
        assert!(cs.is_20mhz());
        assert_eq!(cs.center_freq_mhz(), 5180);
    }

    #[test]
    fn chanspec_40mhz_lower() {
        let cs = ChanSpec::from_channel_40mhz(36, 38);
        assert_eq!(cs.channel(), 38); // center
        assert_eq!(cs.bandwidth(), Bandwidth::Bw40);
        assert_eq!(cs.sideband(), ChanSpec::SB_LOWER);
        assert_eq!(cs.ctl_channel(), 36);
    }

    #[test]
    fn chanspec_40mhz_upper() {
        let cs = ChanSpec::from_channel_40mhz(40, 38);
        assert_eq!(cs.channel(), 38);
        assert_eq!(cs.sideband(), ChanSpec::SB_UPPER);
        assert_eq!(cs.ctl_channel(), 40);
    }

    #[test]
    fn chanspec_80mhz() {
        let cs = ChanSpec::from_channel_80mhz(36, 42);
        assert_eq!(cs.channel(), 42);
        assert_eq!(cs.bandwidth(), Bandwidth::Bw80);
        assert_eq!(cs.bw_mhz(), 80);
        assert!(cs.is_5g());
    }

    #[test]
    fn chanspec_raw_roundtrip() {
        let cs = ChanSpec::from_channel_20mhz(11);
        let raw = cs.raw();
        let cs2 = ChanSpec::from(raw);
        assert_eq!(cs, cs2);
    }

    #[test]
    fn chanspec_is_valid() {
        assert!(ChanSpec::from_channel_20mhz(1).is_valid());
        assert!(ChanSpec::from_channel_20mhz(11).is_valid());
        assert!(ChanSpec::from_channel_20mhz(36).is_valid());
        assert!(ChanSpec::from_channel_20mhz(165).is_valid());
        assert!(!ChanSpec::from_channel_20mhz(200).is_valid()); // invalid channel number
    }

    #[test]
    fn chanspec_to_20mhz() {
        let cs80 = ChanSpec::from_channel_80mhz(36, 42);
        let cs20 = cs80.to_20mhz();
        assert_eq!(cs20.bandwidth(), Bandwidth::Bw20);
    }

    #[test]
    fn chanspec_new_explicit() {
        let cs = ChanSpec::new(42, Bandwidth::Bw80, Band::Band5G, ChanSpec::SB_LL);
        assert_eq!(cs.channel(), 42);
        assert_eq!(cs.bandwidth(), Bandwidth::Bw80);
        assert_eq!(cs.band(), Band::Band5G);
    }

    #[test]
    fn channel_to_freq_2g() {
        assert_eq!(channel_to_freq(1), 2412);
        assert_eq!(channel_to_freq(6), 2437);
        assert_eq!(channel_to_freq(11), 2462);
        assert_eq!(channel_to_freq(14), 2484);
    }

    #[test]
    fn channel_to_freq_5g() {
        assert_eq!(channel_to_freq(36), 5180);
        assert_eq!(channel_to_freq(149), 5745);
        assert_eq!(channel_to_freq(165), 5825);
    }

    #[test]
    fn freq_to_channel_roundtrip() {
        for &ch in CHANNELS_2G {
            assert_eq!(freq_to_channel(channel_to_freq(ch)), ch);
        }
        for &ch in CHANNELS_5G {
            assert_eq!(freq_to_channel(channel_to_freq(ch)), ch);
        }
    }

    #[test]
    fn center_80mhz_lookup() {
        assert_eq!(center_80mhz(36), Some(42));
        assert_eq!(center_80mhz(44), Some(42));
        assert_eq!(center_80mhz(52), Some(58));
        assert_eq!(center_80mhz(149), Some(155));
        assert_eq!(center_80mhz(1), None); // 2.4GHz has no 80MHz
    }

    #[test]
    fn channels_lists() {
        assert_eq!(CHANNELS_2G.len(), 11);
        assert!(CHANNELS_5G.len() >= 24);
        assert!(CHANNELS_5G.contains(&36));
        assert!(CHANNELS_5G.contains(&165));
    }

    #[test]
    fn bandwidth_helpers() {
        let cs20 = ChanSpec::from_channel_20mhz(6);
        assert!(cs20.is_20mhz());
        assert!(!cs20.is_40mhz());
        assert!(!cs20.is_80mhz());

        let cs40 = ChanSpec::from_channel_40mhz(36, 38);
        assert!(!cs40.is_20mhz());
        assert!(cs40.is_40mhz());
    }

    #[test]
    fn u16_conversions() {
        let cs = ChanSpec::from_channel_20mhz(6);
        let raw: u16 = cs.into();
        let cs2: ChanSpec = raw.into();
        assert_eq!(cs, cs2);
    }
}
