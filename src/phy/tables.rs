/// AC-PHY table loading
///
/// The driver loads PHY internal tables during initialization from
/// binary blobs stored in .rodata. The acphytbl_info_rev{0,2,3,6}
/// structures describe which tables to load, their IDs, sizes,
/// offsets, and entry widths.
///
/// Structure layout (from disassembly):
///   struct phytbl_info {
///       void *tbl_ptr;     // pointer to data blob (reloc'd)
///       u32   tbl_len;     // number of entries
///       u32   tbl_id;      // PHY table ID
///       u32   tbl_offset;  // start offset within table
///       u32   tbl_width;   // entry width in bits (8/16/32)
///   };
///
/// acphytbl_info_rev0: 23 entries (552 bytes), used for phy_rev 0-1
/// acphytbl_info_rev2: 10 entries (240 bytes), used for phy_rev 2-5
/// acphytbl_info_rev3:  6 entries (144 bytes), used for phy_rev 3
/// acphytbl_info_rev6: 10 entries (240 bytes), used for phy_rev 6+

use crate::bus::BusOps;
use crate::d11::D11Core;
use super::acphy::AcPhyInfo;

/// Table descriptor matching the binary format.
#[derive(Clone, Debug)]
pub struct PhyTblDescriptor {
    pub table_id: u16,
    pub offset: u16,
    pub width: u8,
    pub data: Vec<u8>,
}

/// Known table IDs from acphytbl_info_rev0 entries:
///   0x01: MCS table (128 entries, 16-bit)
///   0x02: TX EVM table (38 entries, 8-bit)
///   0x03: Noise shaping table (256 entries, 32-bit)
///   0x04: RX EVM shaping table (256 entries, 8-bit)
///   0x05: Phase track table (22 entries, 32-bit)
///   0x40: Est pwr lut core0 (128 entries, 16-bit)
///   0x41: IQ lut core0 (128 entries, 32-bit)
///   0x42: Loft lut core0 (128 entries, 16-bit)
///   0x60: Est pwr lut core1 (128 entries, 16-bit)
///   0x61: IQ lut core1 (128 entries, 32-bit)
///   0x62: Loft lut core1 (128 entries, 16-bit)
///   0x80: Est pwr lut core2 (128 entries, 16-bit)
///   0x81: IQ lut core2 (128 entries, 32-bit)
///   0x82: Loft lut core2 (128 entries, 16-bit)

pub const REV0_TABLE_DESCRIPTORS: &[(u16, u16, u8, &str)] = &[
    // (table_id, num_entries, width_bits, blob_name)
    (0x01, 128, 16, "acphy_mcs_tbl_rev0"),
    (0x02, 38, 8, "acphy_tx_evm_tbl_rev0"),
    (0x04, 256, 8, "acphy_rx_evm_shaping_tbl_rev0"),
    (0x03, 256, 32, "acphy_noise_shaping_tbl_rev0"),
    (0x05, 22, 32, "acphy_phasetrack_tbl_rev0"),
    (0x40, 128, 16, "acphy_est_pwr_lut_core0_rev0"),
    (0x60, 128, 16, "acphy_est_pwr_lut_core1_rev0"),
    (0x80, 128, 16, "acphy_est_pwr_lut_core2_rev0"),
    (0x41, 128, 32, "acphy_iq_lut_core0_rev0"),
    (0x42, 128, 16, "acphy_loft_lut_core0_rev0"),
    (0x62, 128, 16, "acphy_loft_lut_core1_rev0"),
    (0x82, 128, 16, "acphy_loft_lut_core2_rev0"),
];

pub const REV2_TABLE_DESCRIPTORS: &[(u16, u16, u8, &str)] = &[
    (0x05, 22, 32, "acphy_phasetrack_tbl_rev2"),
    (0x03, 256, 32, "acphy_nvadj_tbl_rev2"),
];

pub const REV3_TABLE_DESCRIPTORS: &[(u16, u16, u8, &str)] = &[
    (0x02, 38, 8, "acphy_tx_evm_tbl_rev3"),
    (0x05, 22, 32, "acphy_phasetrack_tbl_rev3"),
];

/// Load all PHY tables for a given PHY revision from binary blobs.
///
/// The `blob_lookup` function maps blob names to their raw data.
pub fn load_phy_tables<B: BusOps, F>(
    acphy: &AcPhyInfo,
    d11: &D11Core<B>,
    phy_rev: u32,
    blob_lookup: F,
) where
    F: Fn(&str) -> Option<Vec<u8>>,
{
    // Base tables (rev 0)
    for &(tbl_id, _num_entries, width, name) in REV0_TABLE_DESCRIPTORS {
        if let Some(data) = blob_lookup(name) {
            acphy.table_write_bulk(d11, tbl_id, 0, width, &data);
        }
    }

    // Rev-specific overlays
    if phy_rev >= 2 {
        for &(tbl_id, _num_entries, width, name) in REV2_TABLE_DESCRIPTORS {
            if let Some(data) = blob_lookup(name) {
                acphy.table_write_bulk(d11, tbl_id, 0, width, &data);
            }
        }
    }

    if phy_rev >= 3 {
        for &(tbl_id, _num_entries, width, name) in REV3_TABLE_DESCRIPTORS {
            if let Some(data) = blob_lookup(name) {
                acphy.table_write_bulk(d11, tbl_id, 0, width, &data);
            }
        }
    }

    // TX gain tables — depend on radio rev and PA type
    load_txgain_tables(acphy, d11, &blob_lookup);

    // PAPD tables
    load_papd_tables(acphy, d11, &blob_lookup);
}

fn load_txgain_tables<B: BusOps, F>(
    acphy: &AcPhyInfo,
    d11: &D11Core<B>,
    blob_lookup: &F,
) where
    F: Fn(&str) -> Option<Vec<u8>>,
{
    let is_ipa = acphy.extpa_gain_2g == 0;
    let pa_type = if is_ipa { "ipa" } else { "epa" };

    // 2G TX gain table
    let name_2g = format!("acphy_txgain_{}_2g_2069rev0", pa_type);
    if let Some(data) = blob_lookup(&name_2g) {
        acphy.table_write_bulk(d11, 0x18, 0, 32, &data);
    }

    // 5G TX gain table
    let name_5g = format!("acphy_txgain_{}_5g_2069rev0", pa_type);
    if let Some(data) = blob_lookup(&name_5g) {
        acphy.table_write_bulk(d11, 0x19, 0, 32, &data);
    }
}

fn load_papd_tables<B: BusOps, F>(
    acphy: &AcPhyInfo,
    d11: &D11Core<B>,
    blob_lookup: &F,
) where
    F: Fn(&str) -> Option<Vec<u8>>,
{
    let papd_tables = [
        ("acphy_papd_comp_epsilon_tbl_core0_rev0", 0x1f_u16),
        ("acphy_papd_comp_rfpwr_tbl_core0_rev0", 0x43),
        ("acphy_papd_cal_scalars_tbl_core0_rev0", 0x44),
    ];

    for &(name, tbl_id) in &papd_tables {
        if let Some(data) = blob_lookup(name) {
            acphy.table_write_bulk(d11, tbl_id, 0, 32, &data);
        }
    }

    // Per-core PAPD tables for cores 1 and 2
    if acphy.num_rx_cores > 1 {
        let core1_tables = [
            ("acphy_papd_comp_epsilon_tbl_core1_rev0", 0x3f_u16),
            ("acphy_papd_comp_rfpwr_tbl_core1_rev0", 0x63),
            ("acphy_papd_cal_scalars_tbl_core1_rev0", 0x64),
        ];
        for &(name, tbl_id) in &core1_tables {
            if let Some(data) = blob_lookup(name) {
                acphy.table_write_bulk(d11, tbl_id, 0, 32, &data);
            }
        }
    }

    if acphy.num_rx_cores > 2 {
        let core2_tables = [
            ("acphy_papd_comp_epsilon_tbl_core2_rev0", 0x5f_u16),
            ("acphy_papd_comp_rfpwr_tbl_core2_rev0", 0x83),
            ("acphy_papd_cal_scalars_tbl_core2_rev0", 0x84),
        ];
        for &(name, tbl_id) in &core2_tables {
            if let Some(data) = blob_lookup(name) {
                acphy.table_write_bulk(d11, tbl_id, 0, 32, &data);
            }
        }
    }
}

/// SPB (Sample Playback) table for TX verification
pub fn load_spb_table<B: BusOps, F>(
    acphy: &AcPhyInfo,
    d11: &D11Core<B>,
    blob_lookup: &F,
) where
    F: Fn(&str) -> Option<Vec<u8>>,
{
    if let Some(data) = blob_lookup("acphy_txv_for_spexp") {
        acphy.table_write_bulk(d11, 0x15, 0, 32, &data);
    }
}
