/// D11 PSM microcode loader
///
/// The D11 core contains a Programmable State Machine (PSM) that executes
/// 64-bit wide instructions. Microcode is uploaded to the PSM via MMIO
/// registers during driver initialization.
///
/// For core rev 42 (BCM4360), the microcode blob is `d11ucode42`:
///   - 43,400 bytes = 5,425 instructions
///   - Little-endian 64-bit encoding
///
/// The upload sequence (from wlc_bmac_init disassembly):
///   1. Put D11 core into reset
///   2. Write microcode words to PSM program memory via objmem interface
///   3. Write initvals to registers
///   4. Release D11 core from reset

use super::PsmInsn;

pub struct Microcode {
    pub instructions: Vec<PsmInsn>,
}

impl Microcode {
    pub fn from_bytes(data: &[u8]) -> Self {
        assert!(data.len() % 8 == 0, "microcode must be 8-byte aligned");
        let instructions = data
            .chunks_exact(8)
            .map(|chunk| {
                let mut bytes = [0u8; 8];
                bytes.copy_from_slice(chunk);
                PsmInsn::from_le_bytes(bytes)
            })
            .collect();
        Self { instructions }
    }

    pub fn insn_count(&self) -> usize {
        self.instructions.len()
    }
}
