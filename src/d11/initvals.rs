/// D11 register initialization value format
///
/// Parsed from d11ac1initvals42 and d11ac1bsinitvals42 blobs.
/// Each entry is 8 bytes: {reg_offset: u16, type: u16, value: u32}
///   type 0x0004 = 32-bit write
///   type 0x0002 = 16-bit write (upper 16 bits of value are padding)

#[derive(Clone, Copy, Debug)]
pub struct InitvalEntry {
    pub reg_offset: u16,
    pub width: InitvalWidth,
    pub value: u32,
}

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum InitvalWidth {
    Bits16,
    Bits32,
}

pub fn parse_initvals(data: &[u8]) -> Vec<InitvalEntry> {
    let mut entries = Vec::new();
    let mut off = 0;

    while off + 8 <= data.len() {
        let reg_offset = u16::from_le_bytes([data[off], data[off + 1]]);
        let type_field = u16::from_le_bytes([data[off + 2], data[off + 3]]);
        let value = u32::from_le_bytes([data[off + 4], data[off + 5], data[off + 6], data[off + 7]]);

        // End sentinel
        if reg_offset == 0xFFFF {
            break;
        }

        let width = match type_field {
            0x0002 => InitvalWidth::Bits16,
            0x0004 => InitvalWidth::Bits32,
            _ => {
                // Unknown type — skip
                off += 8;
                continue;
            }
        };

        let masked_value = match width {
            InitvalWidth::Bits16 => value & 0xFFFF,
            InitvalWidth::Bits32 => value,
        };

        entries.push(InitvalEntry {
            reg_offset,
            width,
            value: masked_value,
        });

        off += 8;
    }

    entries
}
