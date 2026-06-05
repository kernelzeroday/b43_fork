/// Firmware loading and management
///
/// Handles loading D11 microcode and initvals from binary blobs
/// extracted from wl.ko or provided as separate firmware files.

use crate::d11::initvals::{self, InitvalEntry};
use crate::d11::ucode::Microcode;

/// Complete firmware set for a specific D11 core revision
pub struct FirmwareSet {
    pub core_rev: u8,
    pub ucode: Microcode,
    pub initvals: Vec<InitvalEntry>,
    pub bsinitvals: Vec<InitvalEntry>,
    pub wake_ucode: Option<Microcode>,
    pub wake_initvals: Option<Vec<InitvalEntry>>,
}

impl FirmwareSet {
    /// Load firmware for D11 core rev 42 (BCM4360)
    ///
    /// Expects raw binary blobs as extracted from wl.ko .rodata
    pub fn load_rev42(
        ucode_data: &[u8],
        initvals_data: &[u8],
        bsinitvals_data: &[u8],
    ) -> Result<Self, FwError> {
        if ucode_data.len() != 43400 {
            return Err(FwError::BadSize {
                name: "d11ucode42",
                expected: 43400,
                got: ucode_data.len(),
            });
        }
        if ucode_data.len() % 8 != 0 {
            return Err(FwError::BadAlignment("d11ucode42"));
        }

        let ucode = Microcode::from_bytes(ucode_data);
        let initvals = initvals::parse_initvals(initvals_data);
        let bsinitvals = initvals::parse_initvals(bsinitvals_data);

        Ok(Self {
            core_rev: 42,
            ucode,
            initvals,
            bsinitvals,
            wake_ucode: None,
            wake_initvals: None,
        })
    }

    /// Load optional wake-on-WLAN firmware
    pub fn load_wake_rev42(
        &mut self,
        wake_ucode_data: &[u8],
        wake_initvals_data: &[u8],
    ) -> Result<(), FwError> {
        if wake_ucode_data.len() % 8 != 0 {
            return Err(FwError::BadAlignment("d11ucode_wowl42"));
        }
        self.wake_ucode = Some(Microcode::from_bytes(wake_ucode_data));
        self.wake_initvals = Some(initvals::parse_initvals(wake_initvals_data));
        Ok(())
    }

    pub fn ucode_insn_count(&self) -> usize {
        self.ucode.insn_count()
    }

    pub fn initvals_count(&self) -> usize {
        self.initvals.len()
    }

    pub fn bsinitvals_count(&self) -> usize {
        self.bsinitvals.len()
    }
}

/// AC-PHY table data for loading into PHY table memory
pub struct PhyTableData {
    pub table_id: u16,
    pub offset: u16,
    pub width: u8,
    pub data: Vec<u8>,
}

impl PhyTableData {
    /// Parse a PHY table blob into typed entries
    /// The blob format depends on the width parameter:
    ///   width=8:  1 byte per entry
    ///   width=16: 2 bytes per entry (LE)
    ///   width=32: 4 bytes per entry (LE)
    pub fn from_blob(table_id: u16, offset: u16, width: u8, blob: &[u8]) -> Self {
        Self {
            table_id,
            offset,
            width,
            data: blob.to_vec(),
        }
    }

    pub fn entry_count(&self) -> usize {
        let entry_size = match self.width {
            8 => 1,
            16 => 2,
            32 => 4,
            48 => 6,
            64 => 8,
            _ => 1,
        };
        self.data.len() / entry_size
    }

    /// Read a 32-bit entry at index
    pub fn read32(&self, index: usize) -> Option<u32> {
        let off = index * 4;
        if off + 4 > self.data.len() {
            return None;
        }
        Some(u32::from_le_bytes([
            self.data[off],
            self.data[off + 1],
            self.data[off + 2],
            self.data[off + 3],
        ]))
    }

    /// Read a 16-bit entry at index
    pub fn read16(&self, index: usize) -> Option<u16> {
        let off = index * 2;
        if off + 2 > self.data.len() {
            return None;
        }
        Some(u16::from_le_bytes([
            self.data[off],
            self.data[off + 1],
        ]))
    }
}

/// Complete PHY table set for AC-PHY rev 0/3
pub struct AcPhyTables {
    pub tables: Vec<PhyTableData>,
}

impl AcPhyTables {
    pub fn new() -> Self {
        Self { tables: Vec::new() }
    }

    pub fn add_table(&mut self, table: PhyTableData) {
        self.tables.push(table);
    }

    pub fn find_table(&self, table_id: u16) -> Option<&PhyTableData> {
        self.tables.iter().find(|t| t.table_id == table_id)
    }
}

#[derive(Debug)]
pub enum FwError {
    BadSize {
        name: &'static str,
        expected: usize,
        got: usize,
    },
    BadAlignment(&'static str),
    NotFound(String),
    BadFormat(&'static str),
}

impl std::fmt::Display for FwError {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            FwError::BadSize { name, expected, got } => {
                write!(f, "{}: expected {} bytes, got {}", name, expected, got)
            }
            FwError::BadAlignment(name) => {
                write!(f, "{}: data not aligned to instruction boundary", name)
            }
            FwError::NotFound(name) => {
                write!(f, "{}: firmware blob not found", name)
            }
            FwError::BadFormat(msg) => {
                write!(f, "firmware format error: {}", msg)
            }
        }
    }
}

impl std::error::Error for FwError {}

/// Firmware blob manifest — all blobs found in wl.ko 6.30.223.271
pub const MANIFEST: &[(&str, usize)] = &[
    // Core rev 42 (BCM4360) — primary target
    ("d11ucode42", 43400),
    ("d11ac1initvals42", 4888),
    ("d11ac1bsinitvals42", 592),
    ("d11ucode_wowl42", 35856),
    ("d11aeswakeucode42", 36200),
    ("d11wakeac1initvals42", 4176),
    // Core rev 40
    ("d11ucode40", 43576),
    ("d11ac0initvals40", 4920),
    ("d11ac0bsinitvals40", 592),
    // Core rev 41
    ("d11ucode41", 43656),
    ("d11ac2initvals41", 5096),
    ("d11ac2bsinitvals41", 592),
    // Core rev 43
    ("d11ucode43", 43392),
    ("d11ac3initvals43", 4888),
    ("d11ac3bsinitvals43", 592),
    // Core rev 46
    ("d11ucode46", 43432),
    ("d11ac6initvals46", 4960),
    ("d11ac6bsinitvals46", 592),
];

/// Extract a firmware blob from an ELF binary's .rodata section by symbol name.
///
/// From the wl.ko extraction workflow: symbols like `d11ucode42` are
/// located via the ELF symbol table, then the corresponding data is
/// read from the section containing that symbol.
///
/// This is a simplified ELF parser that handles the specific layout of
/// wl.ko. It finds the symbol table, locates the named symbol, and
/// extracts the data from the containing section.
pub fn extract_blob_from_elf(elf_data: &[u8], symbol_name: &str) -> Result<Vec<u8>, FwError> {
    if elf_data.len() < 52 {
        return Err(FwError::BadFormat("ELF too small"));
    }
    // ELF magic
    if &elf_data[0..4] != b"\x7fELF" {
        return Err(FwError::BadFormat("not an ELF file"));
    }

    let ei_class = elf_data[4];
    let is_64bit = ei_class == 2;
    let ei_data = elf_data[5]; // 1=LE, 2=BE

    if ei_data != 1 {
        return Err(FwError::BadFormat("only little-endian ELF supported"));
    }

    if is_64bit {
        extract_blob_elf64(elf_data, symbol_name)
    } else {
        extract_blob_elf32(elf_data, symbol_name)
    }
}

fn read_u16_le(data: &[u8], off: usize) -> u16 {
    u16::from_le_bytes([data[off], data[off + 1]])
}

fn read_u32_le(data: &[u8], off: usize) -> u32 {
    u32::from_le_bytes([data[off], data[off + 1], data[off + 2], data[off + 3]])
}

fn read_u64_le(data: &[u8], off: usize) -> u64 {
    u64::from_le_bytes([
        data[off], data[off + 1], data[off + 2], data[off + 3],
        data[off + 4], data[off + 5], data[off + 6], data[off + 7],
    ])
}

fn extract_blob_elf32(elf: &[u8], name: &str) -> Result<Vec<u8>, FwError> {
    let e_shoff = read_u32_le(elf, 32) as usize;
    let e_shentsize = read_u16_le(elf, 46) as usize;
    let e_shnum = read_u16_le(elf, 48) as usize;
    let e_shstrndx = read_u16_le(elf, 50) as usize;

    if e_shoff == 0 || e_shnum == 0 {
        return Err(FwError::BadFormat("no section headers"));
    }

    // Find .symtab and .strtab sections
    let mut symtab_off = 0usize;
    let mut symtab_size = 0usize;
    let mut symtab_entsize = 16usize;
    let mut symtab_link = 0usize; // index of associated strtab
    let mut shstrtab_off = 0usize;
    let mut shstrtab_size = 0usize;

    // Get section header string table
    let shstr_sh = e_shoff + e_shstrndx * e_shentsize;
    if shstr_sh + e_shentsize <= elf.len() {
        shstrtab_off = read_u32_le(elf, shstr_sh + 16) as usize;
        shstrtab_size = read_u32_le(elf, shstr_sh + 20) as usize;
    }

    // Scan section headers for SHT_SYMTAB (type 2)
    for i in 0..e_shnum {
        let sh = e_shoff + i * e_shentsize;
        if sh + e_shentsize > elf.len() {
            break;
        }
        let sh_type = read_u32_le(elf, sh + 4);
        if sh_type == 2 { // SHT_SYMTAB
            symtab_off = read_u32_le(elf, sh + 16) as usize;
            symtab_size = read_u32_le(elf, sh + 20) as usize;
            symtab_entsize = read_u32_le(elf, sh + 36) as usize;
            symtab_link = read_u32_le(elf, sh + 24) as usize;
            break;
        }
    }

    if symtab_off == 0 {
        return Err(FwError::BadFormat("no symbol table found"));
    }

    // Get the strtab associated with symtab
    let strtab_sh = e_shoff + symtab_link * e_shentsize;
    let strtab_off;
    let strtab_size;
    if strtab_sh + e_shentsize <= elf.len() {
        strtab_off = read_u32_le(elf, strtab_sh + 16) as usize;
        strtab_size = read_u32_le(elf, strtab_sh + 20) as usize;
    } else {
        return Err(FwError::BadFormat("strtab section out of bounds"));
    }

    // Scan symbols
    if symtab_entsize == 0 {
        return Err(FwError::BadFormat("zero symbol entry size"));
    }
    let num_syms = symtab_size / symtab_entsize;
    for i in 0..num_syms {
        let sym = symtab_off + i * symtab_entsize;
        if sym + symtab_entsize > elf.len() {
            break;
        }
        let st_name = read_u32_le(elf, sym) as usize;
        let st_value = read_u32_le(elf, sym + 4) as usize;
        let st_size = read_u32_le(elf, sym + 8) as usize;
        let st_shndx = read_u16_le(elf, sym + 14) as usize;

        if st_name == 0 || st_shndx == 0 {
            continue;
        }

        // Read symbol name from strtab
        let name_start = strtab_off + st_name;
        if name_start >= strtab_off + strtab_size {
            continue;
        }
        let name_end = elf[name_start..]
            .iter()
            .position(|&b| b == 0)
            .map(|p| name_start + p)
            .unwrap_or(elf.len());
        let sym_name = std::str::from_utf8(&elf[name_start..name_end]).unwrap_or("");

        if sym_name == name {
            // Found it — get the section containing this symbol
            let sec_sh = e_shoff + st_shndx * e_shentsize;
            if sec_sh + e_shentsize > elf.len() {
                return Err(FwError::BadFormat("symbol section out of bounds"));
            }
            let sec_offset = read_u32_le(elf, sec_sh + 16) as usize;
            let sec_addr = read_u32_le(elf, sec_sh + 12) as usize;

            let data_off = sec_offset + (st_value - sec_addr);
            if data_off + st_size > elf.len() {
                return Err(FwError::BadFormat("symbol data out of bounds"));
            }
            return Ok(elf[data_off..data_off + st_size].to_vec());
        }
    }

    Err(FwError::NotFound(name.to_string()))
}

fn extract_blob_elf64(elf: &[u8], name: &str) -> Result<Vec<u8>, FwError> {
    let e_shoff = read_u64_le(elf, 40) as usize;
    let e_shentsize = read_u16_le(elf, 58) as usize;
    let e_shnum = read_u16_le(elf, 60) as usize;
    let e_shstrndx = read_u16_le(elf, 62) as usize;

    if e_shoff == 0 || e_shnum == 0 {
        return Err(FwError::BadFormat("no section headers"));
    }

    let mut symtab_off = 0usize;
    let mut symtab_size = 0usize;
    let mut symtab_entsize = 24usize;
    let mut symtab_link = 0usize;

    // Scan section headers for SHT_SYMTAB (type 2)
    for i in 0..e_shnum {
        let sh = e_shoff + i * e_shentsize;
        if sh + e_shentsize > elf.len() {
            break;
        }
        let sh_type = read_u32_le(elf, sh + 4);
        if sh_type == 2 {
            symtab_off = read_u64_le(elf, sh + 24) as usize;
            symtab_size = read_u64_le(elf, sh + 32) as usize;
            symtab_entsize = read_u64_le(elf, sh + 56) as usize;
            symtab_link = read_u32_le(elf, sh + 16) as usize;
            break;
        }
    }

    if symtab_off == 0 {
        return Err(FwError::BadFormat("no symbol table found"));
    }

    let strtab_sh = e_shoff + symtab_link * e_shentsize;
    let strtab_off;
    let strtab_size;
    if strtab_sh + e_shentsize <= elf.len() {
        strtab_off = read_u64_le(elf, strtab_sh + 24) as usize;
        strtab_size = read_u64_le(elf, strtab_sh + 32) as usize;
    } else {
        return Err(FwError::BadFormat("strtab section out of bounds"));
    }

    if symtab_entsize == 0 {
        return Err(FwError::BadFormat("zero symbol entry size"));
    }
    let num_syms = symtab_size / symtab_entsize;
    for i in 0..num_syms {
        let sym = symtab_off + i * symtab_entsize;
        if sym + symtab_entsize > elf.len() {
            break;
        }
        let st_name = read_u32_le(elf, sym) as usize;
        let st_value = read_u64_le(elf, sym + 8) as usize;
        let st_size = read_u64_le(elf, sym + 16) as usize;
        let st_shndx = read_u16_le(elf, sym + 6) as usize;

        if st_name == 0 || st_shndx == 0 {
            continue;
        }

        let name_start = strtab_off + st_name;
        if name_start >= strtab_off + strtab_size {
            continue;
        }
        let name_end = elf[name_start..]
            .iter()
            .position(|&b| b == 0)
            .map(|p| name_start + p)
            .unwrap_or(elf.len());
        let sym_name = std::str::from_utf8(&elf[name_start..name_end]).unwrap_or("");

        if sym_name == name {
            let sec_sh = e_shoff + st_shndx * e_shentsize;
            if sec_sh + e_shentsize > elf.len() {
                return Err(FwError::BadFormat("symbol section out of bounds"));
            }
            let sec_offset = read_u64_le(elf, sec_sh + 24) as usize;
            let sec_addr = read_u64_le(elf, sec_sh + 16) as usize;

            let data_off = sec_offset + (st_value - sec_addr);
            if data_off + st_size > elf.len() {
                return Err(FwError::BadFormat("symbol data out of bounds"));
            }
            return Ok(elf[data_off..data_off + st_size].to_vec());
        }
    }

    Err(FwError::NotFound(name.to_string()))
}

/// Validate firmware blob sizes against the manifest.
pub fn validate_blob_sizes(blobs: &[(&str, &[u8])]) -> Vec<String> {
    let mut errors = Vec::new();
    for &(name, data) in blobs {
        if let Some(&(_, expected_size)) = MANIFEST.iter().find(|&&(n, _)| n == name) {
            if data.len() != expected_size {
                errors.push(format!(
                    "{}: expected {} bytes, got {}",
                    name, expected_size, data.len()
                ));
            }
        }
    }
    errors
}

/// PHY table loading — write table data to PHY table memory via D11 core.
///
/// From wlc_phy_table_write_acphy (called during phy_init):
/// PHY tables are accessed via indirect registers:
///   0x187 = TableID
///   0x188 = TableOffset
///   0x189 = TableDataHi (for 32+ bit entries)
///   0x18a = TableDataLo
pub const PHY_TBL_ID: u16 = 0x187;
pub const PHY_TBL_OFFSET: u16 = 0x188;
pub const PHY_TBL_DATA_HI: u16 = 0x189;
pub const PHY_TBL_DATA_LO: u16 = 0x18a;

/// Write a PHY table from a PhyTableData blob.
///
/// Uses the D11 core's PHY register interface to write table entries.
pub fn write_phy_table<B: crate::bus::BusOps>(
    d11: &crate::d11::D11Core<B>,
    table: &PhyTableData,
) {
    d11.phy_reg_write(PHY_TBL_ID, table.table_id);
    d11.phy_reg_write(PHY_TBL_OFFSET, table.offset);

    match table.width {
        8 => {
            for &byte in &table.data {
                d11.phy_reg_write(PHY_TBL_DATA_LO, byte as u16);
            }
        }
        16 => {
            for chunk in table.data.chunks_exact(2) {
                let val = u16::from_le_bytes([chunk[0], chunk[1]]);
                d11.phy_reg_write(PHY_TBL_DATA_LO, val);
            }
        }
        32 => {
            for chunk in table.data.chunks_exact(4) {
                let val = u32::from_le_bytes([chunk[0], chunk[1], chunk[2], chunk[3]]);
                d11.phy_reg_write(PHY_TBL_DATA_HI, (val >> 16) as u16);
                d11.phy_reg_write(PHY_TBL_DATA_LO, val as u16);
            }
        }
        48 => {
            for chunk in table.data.chunks_exact(6) {
                let hi = u16::from_le_bytes([chunk[4], chunk[5]]);
                let lo = u32::from_le_bytes([chunk[0], chunk[1], chunk[2], chunk[3]]);
                d11.phy_reg_write(PHY_TBL_DATA_HI, hi);
                d11.phy_reg_write(PHY_TBL_DATA_LO, (lo >> 16) as u16);
                d11.phy_reg_write(PHY_TBL_DATA_LO, lo as u16);
            }
        }
        64 => {
            for chunk in table.data.chunks_exact(8) {
                let hi = u32::from_le_bytes([chunk[4], chunk[5], chunk[6], chunk[7]]);
                let lo = u32::from_le_bytes([chunk[0], chunk[1], chunk[2], chunk[3]]);
                d11.phy_reg_write(PHY_TBL_DATA_HI, (hi >> 16) as u16);
                d11.phy_reg_write(PHY_TBL_DATA_HI, hi as u16);
                d11.phy_reg_write(PHY_TBL_DATA_LO, (lo >> 16) as u16);
                d11.phy_reg_write(PHY_TBL_DATA_LO, lo as u16);
            }
        }
        _ => {}
    }
}

/// Load all PHY tables for AC-PHY rev 3 (BCM4360).
pub fn load_acphy_tables_rev3<B: crate::bus::BusOps>(
    d11: &crate::d11::D11Core<B>,
    tables: &AcPhyTables,
) {
    for &(table_id, _blob_name, _width) in ACPHY_TABLE_MAP_REV3 {
        if let Some(table) = tables.tables.iter().find(|t| t.table_id == table_id) {
            write_phy_table(d11, table);
        }
    }
}

/// AC-PHY table data blobs
pub const ACPHY_TABLES: &[(&str, usize)] = &[
    ("acphy_mcs_tbl_rev0", 256),
    ("acphy_noise_shaping_tbl_rev0", 1024),
    ("acphy_phasetrack_tbl_rev0", 88),
    ("acphy_rx_evm_shaping_tbl_rev0", 256),
    ("acphy_sqthreshold_tbl_rev0", 72),
    ("acphy_tx_evm_tbl_rev0", 38),
    ("acphy_tx_evm_tbl_rev3", 38),
    ("acphy_nvadj_tbl_rev2", 256),
    ("acphy_est_pwr_lut_core0_rev0", 256),
    ("acphy_iq_lut_core0_rev0", 512),
    ("acphy_loft_lut_core0_rev0", 256),
    ("acphy_papd_cal_scalars_tbl_core0_rev0", 256),
    ("acphy_papd_comp_epsilon_tbl_core0_rev0", 256),
    ("acphy_papd_comp_rfpwr_tbl_core0_rev0", 256),
    ("acphy_txv_for_spexp", 7776),
    ("acphytbl_info_rev0", 552),
    ("acphytbl_info_rev2", 240),
    ("acphytbl_info_rev3", 144),
    ("acphytbl_info_rev6", 240),
];

/// PHY table IDs mapped to firmware blob names for AC-PHY rev 3 (BCM4360)
pub const ACPHY_TABLE_MAP_REV3: &[(u16, &str, u8)] = &[
    // (table_id, blob_name, entry_width_bits)
    (0x00, "acphy_rfseq_tbl_rev0", 16),
    (0x03, "acphy_noise_shaping_tbl_rev0", 32),
    (0x05, "acphy_phasetrack_tbl_rev0", 32),
    (0x0d, "acphy_iq_lut_core0_rev0", 64),
    (0x15, "acphy_txv_for_spexp", 16),
    (0x17, "acphy_gainctrl_tbl_rev0", 32),
    (0x1f, "acphy_papd_comp_epsilon_tbl_core0_rev0", 64),
    (0x44, "acphy_est_pwr_lut_core0_rev0", 32),
    (0x45, "acphy_est_pwr_lut_core0_rev0", 32),
    (0x46, "acphy_est_pwr_lut_core0_rev0", 32),
];

// ========================================================================
//  Unit tests
// ========================================================================

#[cfg(test)]
mod tests {
    use super::*;
    use crate::bus::SimBus;
    use crate::d11::D11Core;

    /// Build a minimal ELF32 LE binary with a single symbol+section.
    fn make_test_elf32(sym_name: &str, data: &[u8]) -> Vec<u8> {
        let mut elf = Vec::new();

        // == ELF Header (52 bytes) ==
        elf.extend_from_slice(b"\x7fELF"); // magic
        elf.push(1);   // EI_CLASS: 32-bit
        elf.push(1);   // EI_DATA: little-endian
        elf.push(1);   // EI_VERSION
        elf.extend_from_slice(&[0; 9]); // padding
        elf.extend_from_slice(&1u16.to_le_bytes()); // e_type: ET_REL
        elf.extend_from_slice(&0u16.to_le_bytes()); // e_machine
        elf.extend_from_slice(&1u32.to_le_bytes()); // e_version
        elf.extend_from_slice(&0u32.to_le_bytes()); // e_entry
        elf.extend_from_slice(&0u32.to_le_bytes()); // e_phoff
        // e_shoff — will fix up later
        let shoff_pos = elf.len();
        elf.extend_from_slice(&0u32.to_le_bytes()); // placeholder
        elf.extend_from_slice(&0u32.to_le_bytes()); // e_flags
        elf.extend_from_slice(&52u16.to_le_bytes()); // e_ehsize
        elf.extend_from_slice(&0u16.to_le_bytes()); // e_phentsize
        elf.extend_from_slice(&0u16.to_le_bytes()); // e_phnum
        elf.extend_from_slice(&40u16.to_le_bytes()); // e_shentsize
        // e_shnum — will fix up
        let shnum_pos = elf.len();
        elf.extend_from_slice(&0u16.to_le_bytes()); // placeholder
        // e_shstrndx — will fix up
        let shstrndx_pos = elf.len();
        elf.extend_from_slice(&0u16.to_le_bytes()); // placeholder
        assert_eq!(elf.len(), 52);

        // == Section data ==
        // Section 0: NULL (no data)
        // Section 1: .data (contains our blob)
        let data_offset = elf.len();
        elf.extend_from_slice(data);

        // Section 2: .strtab (string table)
        let strtab_offset = elf.len();
        elf.push(0); // index 0 = empty string
        let sym_name_idx = elf.len() - strtab_offset;
        elf.extend_from_slice(sym_name.as_bytes());
        elf.push(0);
        let strtab_size = elf.len() - strtab_offset;

        // Section 3: .shstrtab (section header string table)
        let shstrtab_offset = elf.len();
        elf.push(0); // index 0
        let data_name_idx = elf.len() - shstrtab_offset;
        elf.extend_from_slice(b".data\0");
        let strtab_name_idx = elf.len() - shstrtab_offset;
        elf.extend_from_slice(b".strtab\0");
        let symtab_name_idx = elf.len() - shstrtab_offset;
        elf.extend_from_slice(b".symtab\0");
        let shstrtab_name_idx = elf.len() - shstrtab_offset;
        elf.extend_from_slice(b".shstrtab\0");
        let shstrtab_size = elf.len() - shstrtab_offset;

        // Section 4: .symtab (symbol table)
        let symtab_offset = elf.len();
        // Symbol 0: NULL
        elf.extend_from_slice(&[0u8; 16]);
        // Symbol 1: our symbol
        elf.extend_from_slice(&(sym_name_idx as u32).to_le_bytes()); // st_name
        elf.extend_from_slice(&0u32.to_le_bytes()); // st_value (offset within section)
        elf.extend_from_slice(&(data.len() as u32).to_le_bytes()); // st_size
        elf.push(0x11); // st_info: STB_GLOBAL | STT_OBJECT
        elf.push(0);     // st_other
        elf.extend_from_slice(&1u16.to_le_bytes()); // st_shndx: section 1 (.data)
        let symtab_size = elf.len() - symtab_offset;

        // Align to 4 bytes for section headers
        while elf.len() % 4 != 0 {
            elf.push(0);
        }

        // == Section Headers ==
        let shoff = elf.len();
        let shentsize = 40usize;

        // SH 0: NULL
        elf.extend_from_slice(&[0u8; 40]);

        // SH 1: .data
        elf.extend_from_slice(&(data_name_idx as u32).to_le_bytes()); // sh_name
        elf.extend_from_slice(&1u32.to_le_bytes()); // sh_type: SHT_PROGBITS
        elf.extend_from_slice(&3u32.to_le_bytes()); // sh_flags: SHF_WRITE|SHF_ALLOC
        elf.extend_from_slice(&0u32.to_le_bytes()); // sh_addr (section VMA = 0)
        elf.extend_from_slice(&(data_offset as u32).to_le_bytes()); // sh_offset
        elf.extend_from_slice(&(data.len() as u32).to_le_bytes()); // sh_size
        elf.extend_from_slice(&0u32.to_le_bytes()); // sh_link
        elf.extend_from_slice(&0u32.to_le_bytes()); // sh_info
        elf.extend_from_slice(&1u32.to_le_bytes()); // sh_addralign
        elf.extend_from_slice(&0u32.to_le_bytes()); // sh_entsize

        // SH 2: .strtab
        elf.extend_from_slice(&(strtab_name_idx as u32).to_le_bytes());
        elf.extend_from_slice(&3u32.to_le_bytes()); // SHT_STRTAB
        elf.extend_from_slice(&0u32.to_le_bytes()); // flags
        elf.extend_from_slice(&0u32.to_le_bytes()); // addr
        elf.extend_from_slice(&(strtab_offset as u32).to_le_bytes());
        elf.extend_from_slice(&(strtab_size as u32).to_le_bytes());
        elf.extend_from_slice(&0u32.to_le_bytes()); // link
        elf.extend_from_slice(&0u32.to_le_bytes()); // info
        elf.extend_from_slice(&1u32.to_le_bytes()); // align
        elf.extend_from_slice(&0u32.to_le_bytes()); // entsize

        // SH 3: .shstrtab
        elf.extend_from_slice(&(shstrtab_name_idx as u32).to_le_bytes());
        elf.extend_from_slice(&3u32.to_le_bytes()); // SHT_STRTAB
        elf.extend_from_slice(&0u32.to_le_bytes());
        elf.extend_from_slice(&0u32.to_le_bytes());
        elf.extend_from_slice(&(shstrtab_offset as u32).to_le_bytes());
        elf.extend_from_slice(&(shstrtab_size as u32).to_le_bytes());
        elf.extend_from_slice(&0u32.to_le_bytes());
        elf.extend_from_slice(&0u32.to_le_bytes());
        elf.extend_from_slice(&1u32.to_le_bytes());
        elf.extend_from_slice(&0u32.to_le_bytes());

        // SH 4: .symtab
        elf.extend_from_slice(&(symtab_name_idx as u32).to_le_bytes());
        elf.extend_from_slice(&2u32.to_le_bytes()); // SHT_SYMTAB
        elf.extend_from_slice(&0u32.to_le_bytes());
        elf.extend_from_slice(&0u32.to_le_bytes());
        elf.extend_from_slice(&(symtab_offset as u32).to_le_bytes());
        elf.extend_from_slice(&(symtab_size as u32).to_le_bytes());
        elf.extend_from_slice(&2u32.to_le_bytes()); // sh_link -> .strtab (section 2)
        elf.extend_from_slice(&0u32.to_le_bytes()); // sh_info
        elf.extend_from_slice(&4u32.to_le_bytes()); // align
        elf.extend_from_slice(&16u32.to_le_bytes()); // entsize (Elf32_Sym = 16)

        // Fix up header fields
        let shnum = 5u16;
        let shstrndx = 3u16;
        elf[shoff_pos..shoff_pos + 4].copy_from_slice(&(shoff as u32).to_le_bytes());
        elf[shnum_pos..shnum_pos + 2].copy_from_slice(&shnum.to_le_bytes());
        elf[shstrndx_pos..shstrndx_pos + 2].copy_from_slice(&shstrndx.to_le_bytes());

        elf
    }

    #[test]
    fn elf32_extract_blob() {
        let blob_data = vec![0xDE, 0xAD, 0xBE, 0xEF, 0x42, 0x00, 0x11, 0x22];
        let elf = make_test_elf32("d11ucode42", &blob_data);
        let extracted = extract_blob_from_elf(&elf, "d11ucode42").unwrap();
        assert_eq!(extracted, blob_data);
    }

    #[test]
    fn elf32_symbol_not_found() {
        let elf = make_test_elf32("d11ucode42", &[0xAA; 16]);
        let result = extract_blob_from_elf(&elf, "nonexistent");
        assert!(matches!(result, Err(FwError::NotFound(_))));
    }

    #[test]
    fn elf_not_elf() {
        let bad = vec![0x00; 100];
        assert!(matches!(
            extract_blob_from_elf(&bad, "x"),
            Err(FwError::BadFormat(_))
        ));
    }

    #[test]
    fn elf_too_small() {
        let tiny = vec![0x7F, 0x45, 0x4C, 0x46];
        assert!(matches!(
            extract_blob_from_elf(&tiny, "x"),
            Err(FwError::BadFormat(_))
        ));
    }

    #[test]
    fn firmware_set_load_rev42() {
        let ucode = vec![0u8; 43400]; // correct size
        let initvals = vec![0xFF, 0xFF, 0x00, 0x00, 0, 0, 0, 0]; // end sentinel
        let bsinitvals = vec![0xFF, 0xFF, 0x00, 0x00, 0, 0, 0, 0];
        let fw = FirmwareSet::load_rev42(&ucode, &initvals, &bsinitvals).unwrap();
        assert_eq!(fw.core_rev, 42);
        assert_eq!(fw.ucode_insn_count(), 43400 / 8);
        assert_eq!(fw.initvals_count(), 0); // sentinel only
        assert_eq!(fw.bsinitvals_count(), 0);
    }

    #[test]
    fn firmware_set_bad_size() {
        let ucode = vec![0u8; 100]; // wrong size
        let result = FirmwareSet::load_rev42(&ucode, &[], &[]);
        assert!(matches!(result, Err(FwError::BadSize { .. })));
    }

    #[test]
    fn firmware_set_bad_alignment() {
        let ucode = vec![0u8; 43401]; // not 8-byte aligned
        let result = FirmwareSet::load_rev42(&ucode, &[], &[]);
        // size check hits first
        assert!(result.is_err());
    }

    #[test]
    fn validate_blob_sizes_correct() {
        let good_data = vec![0u8; 43400];
        let blobs = [("d11ucode42", good_data.as_slice())];
        let errors = validate_blob_sizes(&blobs);
        assert!(errors.is_empty());
    }

    #[test]
    fn validate_blob_sizes_mismatch() {
        let bad_data = vec![0u8; 100];
        let blobs = [("d11ucode42", bad_data.as_slice())];
        let errors = validate_blob_sizes(&blobs);
        assert_eq!(errors.len(), 1);
        assert!(errors[0].contains("43400"));
    }

    #[test]
    fn phy_table_data_entry_count() {
        let data = vec![0u8; 32];
        let table = PhyTableData::from_blob(0x03, 0, 32, &data);
        assert_eq!(table.entry_count(), 8); // 32 bytes / 4 bytes per entry
        assert_eq!(table.table_id, 0x03);
    }

    #[test]
    fn phy_table_data_read32() {
        let data = vec![0x11, 0x22, 0x33, 0x44, 0xAA, 0xBB, 0xCC, 0xDD];
        let table = PhyTableData::from_blob(0, 0, 32, &data);
        assert_eq!(table.read32(0), Some(0x44332211));
        assert_eq!(table.read32(1), Some(0xDDCCBBAA));
        assert_eq!(table.read32(2), None);
    }

    #[test]
    fn phy_table_data_read16() {
        let data = vec![0x34, 0x12, 0x78, 0x56];
        let table = PhyTableData::from_blob(0, 0, 16, &data);
        assert_eq!(table.read16(0), Some(0x1234));
        assert_eq!(table.read16(1), Some(0x5678));
        assert_eq!(table.read16(2), None);
    }

    #[test]
    fn write_phy_table_16bit() {
        let bus = SimBus::new();
        let d11 = D11Core::new(&bus, 42);
        let data = vec![0x34, 0x12, 0x78, 0x56];
        let table = PhyTableData::from_blob(0x15, 0, 16, &data);
        write_phy_table(&d11, &table);
        // Verify PHY table ID was set
        assert_eq!(bus.peek_phy(PHY_TBL_ID), 0x15);
    }

    #[test]
    fn write_phy_table_32bit() {
        let bus = SimBus::new();
        let d11 = D11Core::new(&bus, 42);
        let data = vec![0x11, 0x22, 0x33, 0x44, 0xAA, 0xBB, 0xCC, 0xDD];
        let table = PhyTableData::from_blob(0x03, 5, 32, &data);
        write_phy_table(&d11, &table);
        assert_eq!(bus.peek_phy(PHY_TBL_ID), 0x03);
        assert_eq!(bus.peek_phy(PHY_TBL_OFFSET), 5);
    }

    #[test]
    fn acphy_tables_add_find() {
        let mut tables = AcPhyTables::new();
        tables.add_table(PhyTableData::from_blob(0x03, 0, 32, &[0; 64]));
        tables.add_table(PhyTableData::from_blob(0x17, 0, 32, &[0; 32]));
        assert!(tables.find_table(0x03).is_some());
        assert!(tables.find_table(0x17).is_some());
        assert!(tables.find_table(0xFF).is_none());
    }

    #[test]
    fn manifest_has_rev42() {
        assert!(MANIFEST.iter().any(|&(n, _)| n == "d11ucode42"));
        assert!(MANIFEST.iter().any(|&(n, _)| n == "d11ac1initvals42"));
        assert!(MANIFEST.iter().any(|&(n, _)| n == "d11ac1bsinitvals42"));
    }

    #[test]
    fn acphy_table_map_has_entries() {
        assert!(!ACPHY_TABLE_MAP_REV3.is_empty());
        for &(_id, _name, width) in ACPHY_TABLE_MAP_REV3 {
            assert!(width == 16 || width == 32 || width == 64);
        }
    }

    #[test]
    fn fw_error_display() {
        let e = FwError::BadSize { name: "test", expected: 100, got: 50 };
        assert!(format!("{}", e).contains("100"));
        let e = FwError::NotFound("blob".to_string());
        assert!(format!("{}", e).contains("blob"));
    }

    #[test]
    fn wake_firmware_load() {
        let ucode = vec![0u8; 43400];
        let initvals = vec![0xFF, 0xFF, 0, 0, 0, 0, 0, 0];
        let bsinitvals = vec![0xFF, 0xFF, 0, 0, 0, 0, 0, 0];
        let mut fw = FirmwareSet::load_rev42(&ucode, &initvals, &bsinitvals).unwrap();
        assert!(fw.wake_ucode.is_none());

        let wake_ucode = vec![0u8; 35856]; // correct size for wowl42
        let wake_initvals = vec![0xFF, 0xFF, 0, 0, 0, 0, 0, 0];
        fw.load_wake_rev42(&wake_ucode, &wake_initvals).unwrap();
        assert!(fw.wake_ucode.is_some());
        assert_eq!(fw.wake_ucode.as_ref().unwrap().insn_count(), 35856 / 8);
    }
}
