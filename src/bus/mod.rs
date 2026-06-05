/// BCMA bus and MMIO abstraction
///
/// All hardware access goes through this layer. In a real kernel driver,
/// this maps to ioremap'd BAR regions. For userspace testing, this can
/// be backed by /dev/mem or a simulation.

use core::fmt;
use std::cell::RefCell;
use std::collections::HashMap;

pub trait BusOps {
    fn read32(&self, offset: u32) -> u32;
    fn write32(&self, offset: u32, value: u32);

    fn read16(&self, offset: u32) -> u16 {
        (self.read32(offset & !0x3) >> ((offset & 0x2) * 8)) as u16
    }

    fn write16(&self, offset: u32, value: u16) {
        let aligned = offset & !0x3;
        let shift = (offset & 0x2) * 8;
        let mask = !(0xFFFF_u32 << shift);
        let old = self.read32(aligned);
        self.write32(aligned, (old & mask) | ((value as u32) << shift));
    }

    fn set32(&self, offset: u32, bits: u32) {
        let v = self.read32(offset);
        self.write32(offset, v | bits);
    }

    fn mask32(&self, offset: u32, mask: u32) {
        let v = self.read32(offset);
        self.write32(offset, v & mask);
    }

    fn maskset32(&self, offset: u32, mask: u32, set: u32) {
        let v = self.read32(offset);
        self.write32(offset, (v & mask) | set);
    }
}

/// PHY register MMIO addresses (used by SimBus for indirection emulation)
const PHY_REG_ADDR: u32 = 0x03FC;
const PHY_REG_DATA: u32 = 0x03FE;

/// Radio register indirect access (via PHY registers)
const PHY_RADIO_ADDR: u16 = 0x0169;
const PHY_RADIO_DATA: u16 = 0x016a;

/// ObjMem (D11 Shared Memory) indirect access addresses
const OBJADDR: u32 = 0x0160;
const OBJDATA: u32 = 0x0164;
const OBJDATAHI: u32 = 0x0166;
const OBJADDR_SHM_SEL: u32 = 0x0001_0000;

/// Simulated bus for testing — records all register accesses and tracks writes.
///
/// Uses a separate 16-bit register map so that adjacent 16-bit ports
/// (e.g. PHY_REG_ADDR at 0x3FC and PHY_REG_DATA at 0x3FE) don't
/// interfere with each other through the 32-bit read-modify-write path.
/// In real hardware these are independent 16-bit MMIO registers.
///
/// Registers preset via `preset16()` are "read-sticky": reads always
/// return the preset value regardless of intervening writes. This models
/// hardware read ports (like PHY_REG_DATA) where the read value comes
/// from internal hardware state, not from the last bus write.
///
/// **PHY register indirection**: writes to `PHY_REG_ADDR` (0x3FC) select
/// a PHY register number. Subsequent reads/writes to `PHY_REG_DATA`
/// (0x3FE) operate on the selected PHY register in an internal register
/// file, rather than on a flat bus address. This models how real hardware
/// uses the address/data port pair to access ~2048 PHY registers through
/// two bus-mapped ports.
///
/// **SHM (ObjMem) indirection**: writes to `OBJADDR` (0x0160) with the
/// SHM bank select bit set select an SHM word address. Subsequent
/// reads/writes to `OBJDATA` (0x0164) / `OBJDATAHI` (0x0166) operate on
/// the internal SHM register file, modeling the D11 core's indirect
/// shared memory access used for microcode communication.
pub struct SimBus {
    regs: RefCell<HashMap<u32, u32>>,
    regs16: RefCell<HashMap<u32, u16>>,
    preset16_sticky: RefCell<HashMap<u32, u16>>,
    log: RefCell<Vec<BusAccess>>,
    /// PHY register file — indexed by the PHY register address written to PHY_REG_ADDR
    phy_regs: RefCell<HashMap<u16, u16>>,
    /// Currently selected PHY register (last value written to PHY_REG_ADDR)
    phy_selected: RefCell<u16>,
    /// Radio register file — accessed via PHY regs RADIO_ADDR (0x169) / RADIO_DATA (0x16a)
    radio_regs: RefCell<HashMap<u16, u16>>,
    /// Currently selected radio register
    radio_selected: RefCell<u16>,
    /// SHM register file — indexed by word address (the value written to OBJADDR & 0xFFFF)
    shm_regs: RefCell<HashMap<u32, u32>>,
    /// Currently selected SHM address (set by writes to OBJADDR with SHM bank select)
    shm_selected: RefCell<u32>,
    /// Whether the current OBJADDR selects SHM bank
    shm_active: RefCell<bool>,
}

#[derive(Clone, Debug)]
pub enum BusAccess {
    Read32 { offset: u32, value: u32 },
    Write32 { offset: u32, value: u32 },
}

impl SimBus {
    pub fn new() -> Self {
        Self {
            regs: RefCell::new(HashMap::new()),
            regs16: RefCell::new(HashMap::new()),
            preset16_sticky: RefCell::new(HashMap::new()),
            log: RefCell::new(Vec::new()),
            phy_regs: RefCell::new(HashMap::new()),
            phy_selected: RefCell::new(0),
            radio_regs: RefCell::new(HashMap::new()),
            radio_selected: RefCell::new(0),
            shm_regs: RefCell::new(HashMap::new()),
            shm_selected: RefCell::new(0),
            shm_active: RefCell::new(false),
        }
    }

    pub fn preset(&self, offset: u32, value: u32) {
        self.regs.borrow_mut().insert(offset, value);
    }

    /// Preset a 16-bit register as a sticky read value.
    /// Reads from this offset always return this value regardless of writes.
    /// Models hardware read ports where the value comes from internal state.
    pub fn preset16(&self, offset: u32, value: u16) {
        self.preset16_sticky.borrow_mut().insert(offset, value);
        self.regs16.borrow_mut().insert(offset, value);
    }

    /// Preset a PHY register value in the emulated PHY register file.
    /// This is the value returned when the PHY register is read via
    /// the PHY_REG_ADDR/PHY_REG_DATA indirect access path.
    pub fn preset_phy(&self, phy_reg: u16, value: u16) {
        self.phy_regs.borrow_mut().insert(phy_reg, value);
    }

    /// Read a PHY register value from the emulated PHY register file.
    pub fn peek_phy(&self, phy_reg: u16) -> u16 {
        self.phy_regs.borrow().get(&phy_reg).copied().unwrap_or(0)
    }

    pub fn access_log(&self) -> Vec<BusAccess> {
        self.log.borrow().clone()
    }

    /// Read the current value of a register without logging
    pub fn peek(&self, offset: u32) -> u32 {
        self.regs.borrow().get(&offset).copied().unwrap_or(0)
    }

    /// Count how many writes targeted a specific register
    pub fn write_count(&self, offset: u32) -> usize {
        self.log.borrow().iter().filter(|a| matches!(a, BusAccess::Write32 { offset: o, .. } if *o == offset)).count()
    }

    /// Get all values written to a specific register, in order
    pub fn writes_to(&self, offset: u32) -> Vec<u32> {
        self.log.borrow().iter().filter_map(|a| match a {
            BusAccess::Write32 { offset: o, value } if *o == offset => Some(*value),
            _ => None,
        }).collect()
    }

    /// Check if any write to the given register set specific bits
    pub fn was_bit_set(&self, offset: u32, bits: u32) -> bool {
        self.writes_to(offset).iter().any(|v| v & bits == bits)
    }

    /// Clear the access log
    pub fn clear_log(&self) {
        self.log.borrow_mut().clear();
    }

    /// Get total number of accesses
    pub fn access_count(&self) -> usize {
        self.log.borrow().len()
    }

    fn read16_internal(&self, offset: u32) -> u16 {
        // PHY register indirection: reads from PHY_REG_DATA return the
        // value from the internal PHY register file at the selected address
        if offset == PHY_REG_DATA {
            let sel = *self.phy_selected.borrow();
            // Radio register double-indirection
            if sel == PHY_RADIO_DATA {
                let radio_sel = *self.radio_selected.borrow();
                return self.radio_regs.borrow().get(&radio_sel).copied().unwrap_or(0);
            }
            return self.phy_regs.borrow().get(&sel).copied().unwrap_or(0);
        }

        // SHM indirection: reads from OBJDATA/OBJDATAHI return the value
        // from the SHM register file at the selected address
        if (offset == OBJDATA || offset == OBJDATAHI) && *self.shm_active.borrow() {
            let addr = *self.shm_selected.borrow();
            let word = self.shm_regs.borrow().get(&addr).copied().unwrap_or(0);
            if offset == OBJDATAHI {
                return (word >> 16) as u16;
            } else {
                return word as u16;
            }
        }

        // Sticky presets always win — models hardware read ports
        if let Some(&v) = self.preset16_sticky.borrow().get(&offset) {
            return v;
        }
        if let Some(&v) = self.regs16.borrow().get(&offset) {
            return v;
        }
        let aligned = offset & !0x3;
        let shift = (offset & 0x2) * 8;
        let word = self.regs.borrow().get(&aligned).copied().unwrap_or(0);
        (word >> shift) as u16
    }

    fn read32_internal(&self, offset: u32) -> u32 {
        // SHM indirection for 32-bit reads from OBJDATA
        if offset == OBJDATA && *self.shm_active.borrow() {
            let addr = *self.shm_selected.borrow();
            return self.shm_regs.borrow().get(&addr).copied().unwrap_or(0);
        }
        self.regs.borrow().get(&offset).copied().unwrap_or(0)
    }

    fn write32_internal(&self, offset: u32, value: u32) {
        // OBJADDR write: track SHM bank selection
        if offset == OBJADDR {
            if value & OBJADDR_SHM_SEL != 0 {
                *self.shm_active.borrow_mut() = true;
                *self.shm_selected.borrow_mut() = value & 0xFFFF;
            } else {
                *self.shm_active.borrow_mut() = false;
            }
            self.regs.borrow_mut().insert(offset, value);
            return;
        }
        // SHM indirection for 32-bit writes to OBJDATA
        if offset == OBJDATA && *self.shm_active.borrow() {
            let addr = *self.shm_selected.borrow();
            self.shm_regs.borrow_mut().insert(addr, value);
            return;
        }
        self.regs.borrow_mut().insert(offset, value);
    }

    fn write16_internal(&self, offset: u32, value: u16) {
        // PHY register indirection
        if offset == PHY_REG_ADDR {
            *self.phy_selected.borrow_mut() = value;
            return;
        }
        if offset == PHY_REG_DATA {
            let sel = *self.phy_selected.borrow();
            // Radio register double-indirection
            if sel == PHY_RADIO_ADDR {
                *self.radio_selected.borrow_mut() = value;
                return;
            }
            if sel == PHY_RADIO_DATA {
                let radio_sel = *self.radio_selected.borrow();
                self.radio_regs.borrow_mut().insert(radio_sel, value);
                return;
            }
            self.phy_regs.borrow_mut().insert(sel, value);
            return;
        }

        // SHM indirection: writes to OBJDATA/OBJDATAHI go to the SHM register file
        if (offset == OBJDATA || offset == OBJDATAHI) && *self.shm_active.borrow() {
            let addr = *self.shm_selected.borrow();
            let mut word = self.shm_regs.borrow().get(&addr).copied().unwrap_or(0);
            if offset == OBJDATAHI {
                word = (word & 0x0000_FFFF) | ((value as u32) << 16);
            } else {
                word = (word & 0xFFFF_0000) | (value as u32);
            }
            self.shm_regs.borrow_mut().insert(addr, word);
            return;
        }

        self.regs16.borrow_mut().insert(offset, value);
        let aligned = offset & !0x3;
        let shift = (offset & 0x2) * 8;
        let mask = !(0xFFFF_u32 << shift);
        let old = self.regs.borrow().get(&aligned).copied().unwrap_or(0);
        self.regs.borrow_mut().insert(aligned, (old & mask) | ((value as u32) << shift));
    }
}

impl BusOps for SimBus {
    fn read32(&self, offset: u32) -> u32 {
        let v = self.read32_internal(offset);
        self.log.borrow_mut().push(BusAccess::Read32 { offset, value: v });
        v
    }

    fn write32(&self, offset: u32, value: u32) {
        self.log.borrow_mut().push(BusAccess::Write32 { offset, value });
        self.write32_internal(offset, value);
    }

    fn read16(&self, offset: u32) -> u16 {
        let v = self.read16_internal(offset);
        self.log.borrow_mut().push(BusAccess::Read32 {
            offset,
            value: v as u32,
        });
        v
    }

    fn write16(&self, offset: u32, value: u16) {
        self.log.borrow_mut().push(BusAccess::Write32 {
            offset,
            value: value as u32,
        });
        self.write16_internal(offset, value);
    }
}

impl fmt::Display for BusAccess {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        match self {
            BusAccess::Read32 { offset, value } => {
                write!(f, "R32 [0x{:04x}] -> 0x{:08x}", offset, value)
            }
            BusAccess::Write32 { offset, value } => {
                write!(f, "W32 [0x{:04x}] <- 0x{:08x}", offset, value)
            }
        }
    }
}
