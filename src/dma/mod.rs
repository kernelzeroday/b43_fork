/// DMA engine for TX/RX descriptor rings
///
/// The BCM4360 uses a standard Broadcom DMA engine with TX and RX
/// descriptor rings. Each descriptor is 8 bytes (32-bit DMA) or
/// 16 bytes (64-bit DMA).
///
/// Derived from wlc_bmac_attach DMA initialization and
/// the dma_* function family in wl.ko.

use crate::bus::BusOps;

/// DMA descriptor (32-bit addressing mode)
#[repr(C)]
#[derive(Clone, Copy, Debug, Default)]
pub struct DmaDesc32 {
    pub ctrl1: u32,
    pub ctrl2: u32,
    pub addr_lo: u32,
    pub addr_hi: u32,
}

/// DMA descriptor control flags
pub const DMA_CTRL1_SOF: u32 = 0x1000_0000; // Start of frame
pub const DMA_CTRL1_EOF: u32 = 0x0400_0000; // End of frame
pub const DMA_CTRL1_IOC: u32 = 0x2000_0000; // Interrupt on complete
pub const DMA_CTRL1_EOT: u32 = 0x0800_0000; // End of table (wrap)

/// Mask for the buffer length field in ctrl1 (low 16 bits)
pub const DMA_CTRL1_LEN_MASK: u32 = 0x0000_FFFF;

/// DMA channel configuration
pub struct DmaChannel {
    pub tx_ring_base: u64,
    pub rx_ring_base: u64,
    pub tx_ring_size: u16,
    pub rx_ring_size: u16,
    pub tx_head: u16,
    pub tx_tail: u16,
    pub rx_head: u16,
    pub rx_tail: u16,
}

/// DMA register offsets (relative to channel base)
pub const DMA_TX_CTL: u32 = 0x00;
pub const DMA_TX_ADDR_LO: u32 = 0x04;
pub const DMA_TX_ADDR_HI: u32 = 0x08;
pub const DMA_TX_PTR: u32 = 0x0C;
pub const DMA_TX_STATUS0: u32 = 0x10;
pub const DMA_TX_STATUS1: u32 = 0x14;

pub const DMA_RX_CTL: u32 = 0x20;
pub const DMA_RX_ADDR_LO: u32 = 0x24;
pub const DMA_RX_ADDR_HI: u32 = 0x28;
pub const DMA_RX_PTR: u32 = 0x2C;
pub const DMA_RX_STATUS0: u32 = 0x30;
pub const DMA_RX_STATUS1: u32 = 0x34;

/// DMA TX control register bits
pub const DMA_TX_EN: u32 = 0x0000_0001;
pub const DMA_TX_SUSPEND: u32 = 0x0000_0002;
pub const DMA_TX_LOOPBACK: u32 = 0x0000_0004;
pub const DMA_TX_FLUSH: u32 = 0x0000_0010;
pub const DMA_TX_PARITY_DISABLE: u32 = 0x0000_0800;
pub const DMA_TX_ADDR_EXT_MASK: u32 = 0x0003_0000;
pub const DMA_TX_BL_MASK: u32 = 0x001C_0000;

/// DMA RX control register bits
pub const DMA_RX_EN: u32 = 0x0000_0001;
pub const DMA_RX_FRAME_OFF_MASK: u32 = 0x0000_00FE;
pub const DMA_RX_DIRECT: u32 = 0x0000_0100;
pub const DMA_RX_OVERFLOW_CONT: u32 = 0x0000_0400;
pub const DMA_RX_PARITY_DISABLE: u32 = 0x0000_0800;
pub const DMA_RX_ADDR_EXT_MASK: u32 = 0x0003_0000;
pub const DMA_RX_BL_MASK: u32 = 0x001C_0000;

/// DMA status register state field (bits 31:28)
pub const DMA_STATUS_STATE_MASK: u32 = 0xF000_0000;
pub const DMA_STATUS_STATE_DISABLED: u32 = 0x0000_0000;
pub const DMA_STATUS_STATE_ACTIVE: u32 = 0x1000_0000;
pub const DMA_STATUS_STATE_IDLE: u32 = 0x2000_0000;
pub const DMA_STATUS_STATE_STOPPED: u32 = 0x3000_0000;
pub const DMA_STATUS_STATE_SUSP_PEND: u32 = 0x4000_0000;

/// DMA status register current descriptor index (bits 12:0)
pub const DMA_STATUS_CD_MASK: u32 = 0x0000_1FFF;

/// DMA status1 register active descriptor count (bits 12:0)
pub const DMA_STATUS1_AD_MASK: u32 = 0x0000_1FFF;

/// Default max RX buffer size
pub const DMA_RX_BUF_SIZE: usize = 2048;

/// Generic descriptor ring with const-generic size.
///
/// Used for both TX and RX rings. `N` must be a power of two so that
/// index wrapping can be done with a bitmask.
pub struct DmaRing<const N: usize> {
    /// Descriptor array
    pub descs: [DmaDesc32; N],
    /// Physical/bus addresses of the buffers posted at each slot
    pub bufs: [u64; N],
    /// Buffer lengths for each slot
    pub buf_lens: [u16; N],
    /// Producer index — where the driver writes next
    pub head: u16,
    /// Consumer index — where HW has consumed up to
    pub tail: u16,
}

impl<const N: usize> DmaRing<N> {
    /// Create a new empty ring.
    ///
    /// # Panics
    /// Panics if `N` is zero or not a power of two.
    pub fn new() -> Self {
        assert!(N > 0 && N.is_power_of_two(), "DMA ring size must be a power of two");
        Self {
            descs: [DmaDesc32::default(); N],
            bufs: [0u64; N],
            buf_lens: [0u16; N],
            head: 0,
            tail: 0,
        }
    }

    /// Mask for index wrapping (N - 1 since N is a power of two).
    #[inline]
    pub fn mask(&self) -> u16 {
        (N as u16).wrapping_sub(1)
    }

    /// Number of descriptors currently in use.
    pub fn count(&self) -> u16 {
        self.head.wrapping_sub(self.tail) & self.mask()
    }

    /// Number of free descriptor slots available.
    pub fn free_count(&self) -> u16 {
        // Reserve one slot to distinguish full from empty
        (N as u16).wrapping_sub(1).wrapping_sub(self.count())
    }

    /// Whether the ring is empty (head == tail).
    pub fn is_empty(&self) -> bool {
        (self.head & self.mask()) == (self.tail & self.mask())
    }

    /// Whether the ring is full (only one slot left, reserved for disambiguation).
    pub fn is_full(&self) -> bool {
        self.free_count() == 0
    }

    /// Reset the ring to empty state and clear all descriptors.
    pub fn reset(&mut self) {
        self.head = 0;
        self.tail = 0;
        for desc in self.descs.iter_mut() {
            *desc = DmaDesc32::default();
        }
        for buf in self.bufs.iter_mut() {
            *buf = 0;
        }
        for len in self.buf_lens.iter_mut() {
            *len = 0;
        }
    }
}

/// Represents a received frame extracted from the RX DMA ring.
#[derive(Clone, Debug)]
pub struct RxFrame {
    /// Bus/physical address of the buffer
    pub buf_addr: u64,
    /// Length of the received data
    pub len: u16,
    /// Descriptor index this frame came from
    pub desc_idx: u16,
}

impl DmaChannel {
    pub fn new(tx_ring_size: u16, rx_ring_size: u16) -> Self {
        Self {
            tx_ring_base: 0,
            rx_ring_base: 0,
            tx_ring_size,
            rx_ring_size,
            tx_head: 0,
            tx_tail: 0,
            rx_head: 0,
            rx_tail: 0,
        }
    }

    /// Initialize TX DMA channel
    pub fn init_tx<B: BusOps>(&self, bus: &B, base: u32) {
        // Disable first
        bus.write32(base + DMA_TX_CTL, 0);

        // Set ring base address
        bus.write32(base + DMA_TX_ADDR_LO, self.tx_ring_base as u32);
        bus.write32(base + DMA_TX_ADDR_HI, (self.tx_ring_base >> 32) as u32);

        // Enable TX DMA
        bus.write32(base + DMA_TX_CTL, DMA_TX_EN);
    }

    /// Initialize RX DMA channel
    pub fn init_rx<B: BusOps>(&self, bus: &B, base: u32, frame_offset: u8) {
        // Disable first
        bus.write32(base + DMA_RX_CTL, 0);

        // Set ring base address
        bus.write32(base + DMA_RX_ADDR_LO, self.rx_ring_base as u32);
        bus.write32(base + DMA_RX_ADDR_HI, (self.rx_ring_base >> 32) as u32);

        // Enable RX DMA with frame offset
        let ctl = DMA_RX_EN | ((frame_offset as u32) << 1);
        bus.write32(base + DMA_RX_CTL, ctl);
    }

    /// Advance TX ring pointer (kick DMA)
    pub fn tx_kick<B: BusOps>(&mut self, bus: &B, base: u32) {
        bus.write32(base + DMA_TX_PTR, self.tx_head as u32);
    }

    /// Check TX status
    pub fn tx_status<B: BusOps>(&self, bus: &B, base: u32) -> u32 {
        bus.read32(base + DMA_TX_STATUS0)
    }

    /// Check RX status
    pub fn rx_status<B: BusOps>(&self, bus: &B, base: u32) -> u32 {
        bus.read32(base + DMA_RX_STATUS0)
    }

    /// Suspend TX DMA — sets the suspend bit and waits for the engine
    /// to enter the suspended state.
    ///
    /// From dma_txsuspend in wl.ko: writes TX_CTL with SUSPEND bit set,
    /// then polls TX_STATUS0 state field until it shows suspended.
    pub fn suspend_tx<B: BusOps>(&self, bus: &B, base: u32) {
        let ctl = bus.read32(base + DMA_TX_CTL);
        bus.write32(base + DMA_TX_CTL, ctl | DMA_TX_SUSPEND);

        // Poll for suspended state (up to 1000 iterations)
        for _ in 0..1000 {
            let status = bus.read32(base + DMA_TX_STATUS0);
            let state = status & DMA_STATUS_STATE_MASK;
            if state == DMA_STATUS_STATE_SUSP_PEND || state == DMA_STATUS_STATE_IDLE {
                break;
            }
        }
    }

    /// Resume TX DMA — clears the suspend bit.
    pub fn resume_tx<B: BusOps>(&self, bus: &B, base: u32) {
        let ctl = bus.read32(base + DMA_TX_CTL);
        bus.write32(base + DMA_TX_CTL, ctl & !DMA_TX_SUSPEND);
    }

    /// Reset DMA channel — disable both TX and RX, clear addresses.
    ///
    /// From dma_reset in wl.ko (function pointer at +0x10 in the DMA
    /// channel vtable). Called during wlc_bmac_corereset to reset
    /// each DMA channel before core reset.
    pub fn reset<B: BusOps>(&mut self, bus: &B, base: u32) {
        // Disable TX
        bus.write32(base + DMA_TX_CTL, 0);
        // Disable RX
        bus.write32(base + DMA_RX_CTL, 0);

        // Clear ring base addresses
        bus.write32(base + DMA_TX_ADDR_LO, 0);
        bus.write32(base + DMA_TX_ADDR_HI, 0);
        bus.write32(base + DMA_RX_ADDR_LO, 0);
        bus.write32(base + DMA_RX_ADDR_HI, 0);

        // Reset indices
        self.tx_head = 0;
        self.tx_tail = 0;
        self.rx_head = 0;
        self.rx_tail = 0;
    }
}

/// Build a TX descriptor with the correct control flags for a single-buffer
/// frame (SOF + EOF + IOC). If `last_in_ring` is true, the EOT (end of table)
/// flag is also set to tell the DMA engine to wrap.
///
/// `buf_addr` is the bus address of the data buffer, `len` is the byte length.
pub fn build_tx_descriptor(buf_addr: u64, len: u16, last_in_ring: bool) -> DmaDesc32 {
    let mut ctrl1 = (len as u32) & DMA_CTRL1_LEN_MASK;
    ctrl1 |= DMA_CTRL1_SOF | DMA_CTRL1_EOF | DMA_CTRL1_IOC;
    if last_in_ring {
        ctrl1 |= DMA_CTRL1_EOT;
    }
    DmaDesc32 {
        ctrl1,
        ctrl2: 0,
        addr_lo: buf_addr as u32,
        addr_hi: (buf_addr >> 32) as u32,
    }
}

/// Post a receive buffer into a DMA ring at the given index.
///
/// Sets the descriptor to point at `buf_addr` with a receive buffer
/// of `buf_len` bytes. If `last_in_ring` is true, the EOT flag is set.
/// ctrl1 carries only the buffer length and EOT; no SOF/EOF/IOC on RX
/// because the hardware populates those on completion.
pub fn post_rx_buffer<const N: usize>(
    ring: &mut DmaRing<N>,
    buf_addr: u64,
    buf_len: u16,
    last_in_ring: bool,
) -> Result<u16, DmaError> {
    if ring.is_full() {
        return Err(DmaError::RingFull);
    }
    let idx = (ring.head & ring.mask()) as usize;
    let mut ctrl1 = (buf_len as u32) & DMA_CTRL1_LEN_MASK;
    if last_in_ring {
        ctrl1 |= DMA_CTRL1_EOT;
    }
    ring.descs[idx] = DmaDesc32 {
        ctrl1,
        ctrl2: 0,
        addr_lo: buf_addr as u32,
        addr_hi: (buf_addr >> 32) as u32,
    };
    ring.bufs[idx] = buf_addr;
    ring.buf_lens[idx] = buf_len;
    let posted_idx = ring.head;
    ring.head = ring.head.wrapping_add(1) & ring.mask();
    Ok(posted_idx & ring.mask())
}

/// Process TX completions by reading the DMA status register and advancing
/// the tail pointer past all completed descriptors.
///
/// Returns the number of descriptors completed.
pub fn process_tx_completions<const N: usize, B: BusOps>(
    ring: &mut DmaRing<N>,
    bus: &B,
    base: u32,
) -> u16 {
    let status = bus.read32(base + DMA_TX_STATUS0);
    let hw_cd = (status & DMA_STATUS_CD_MASK) as u16;
    let mask = ring.mask();

    let mut completed = 0u16;
    while (ring.tail & mask) != (hw_cd & mask) {
        let idx = (ring.tail & mask) as usize;
        // Clear the completed descriptor
        ring.descs[idx] = DmaDesc32::default();
        ring.bufs[idx] = 0;
        ring.buf_lens[idx] = 0;
        ring.tail = ring.tail.wrapping_add(1) & mask;
        completed += 1;
        // Safety bound: don't loop more than ring size
        if completed >= N as u16 {
            break;
        }
    }
    completed
}

/// Process received frames from the RX DMA ring.
///
/// Reads RX_STATUS0 to find the hardware's current descriptor pointer,
/// then collects all frames between tail and the HW pointer.
///
/// Returns a Vec of RxFrame describing each received buffer.
pub fn process_rx_frames<const N: usize, B: BusOps>(
    ring: &mut DmaRing<N>,
    bus: &B,
    base: u32,
) -> Vec<RxFrame> {
    let status = bus.read32(base + DMA_RX_STATUS0);
    let hw_cd = (status & DMA_STATUS_CD_MASK) as u16;
    let mask = ring.mask();

    let mut frames = Vec::new();
    while (ring.tail & mask) != (hw_cd & mask) {
        let idx = (ring.tail & mask) as usize;
        let desc = &ring.descs[idx];
        // Extract received length from ctrl1 (HW fills this on completion)
        let len = (desc.ctrl1 & DMA_CTRL1_LEN_MASK) as u16;
        frames.push(RxFrame {
            buf_addr: ring.bufs[idx],
            len,
            desc_idx: ring.tail & mask,
        });

        // Clear the slot — the caller is responsible for reposting
        ring.descs[idx] = DmaDesc32::default();
        ring.bufs[idx] = 0;
        ring.buf_lens[idx] = 0;
        ring.tail = ring.tail.wrapping_add(1) & mask;

        // Safety bound
        if frames.len() >= N {
            break;
        }
    }
    frames
}

/// DMA engine errors
#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum DmaError {
    /// The ring is full; no free slots.
    RingFull,
    /// The ring is empty; nothing to consume.
    RingEmpty,
    /// Invalid FIFO index (must be < 6).
    InvalidFifo,
    /// Invalid ring index.
    InvalidIndex,
}

// ========================================================================
//  TX Flow Control — per-FIFO backpressure tracking
//
//  From the decompiled wl.ko, the driver tracks pending TX descriptors
//  per FIFO and applies backpressure (stops the FIFO) when the pending
//  count exceeds a threshold. This prevents the driver from overwhelming
//  the DMA engine and starving lower-priority FIFOs.
//
//  The BCM4360 has 6 TX FIFOs (0-5), mapped to different access categories:
//    FIFO 0: AC_BK (background)
//    FIFO 1: AC_BE (best effort)
//    FIFO 2: AC_VI (video)
//    FIFO 3: AC_VO (voice)
//    FIFO 4: BCMC (broadcast/multicast)
//    FIFO 5: ATIM
// ========================================================================

/// TX flow control — tracks per-FIFO pending counts and applies backpressure.
///
/// From wlc_txflowcontrol in wl.ko: the driver maintains a pending count
/// per FIFO. When the count exceeds `fifo_max`, the FIFO is "stopped"
/// (backpressure applied). When TX completions bring the count below the
/// threshold, the FIFO is restarted.
pub struct TxFlowControl {
    /// Number of TX descriptors pending (submitted but not completed) per FIFO
    pub fifo_pending: [u32; 6],
    /// Maximum outstanding TX descriptors per FIFO before backpressure
    pub fifo_max: [u32; 6],
    /// Whether each FIFO is stopped (backpressure active)
    pub stopped: [bool; 6],
}

impl TxFlowControl {
    /// Create a new flow control tracker with the same max for all FIFOs.
    pub fn new(max_per_fifo: u32) -> Self {
        Self {
            fifo_pending: [0; 6],
            fifo_max: [max_per_fifo; 6],
            stopped: [false; 6],
        }
    }

    /// Enqueue a TX descriptor on a FIFO. Increments the pending count.
    /// Returns `true` if the FIFO should now be stopped (pending >= max).
    ///
    /// # Panics
    /// Panics if `fifo >= 6`.
    pub fn tx_enqueue(&mut self, fifo: usize) -> bool {
        assert!(fifo < 6, "FIFO index out of range");
        self.fifo_pending[fifo] += 1;
        if self.fifo_pending[fifo] >= self.fifo_max[fifo] && !self.stopped[fifo] {
            self.stopped[fifo] = true;
            return true;
        }
        false
    }

    /// Complete `count` TX descriptors on a FIFO. Decrements the pending count.
    /// Returns `true` if the FIFO should be restarted (was stopped, now below max).
    ///
    /// # Panics
    /// Panics if `fifo >= 6`.
    pub fn tx_complete(&mut self, fifo: usize, count: u32) -> bool {
        assert!(fifo < 6, "FIFO index out of range");
        self.fifo_pending[fifo] = self.fifo_pending[fifo].saturating_sub(count);
        if self.stopped[fifo] && self.fifo_pending[fifo] < self.fifo_max[fifo] {
            self.stopped[fifo] = false;
            return true;
        }
        false
    }

    /// Check whether a FIFO is currently stopped.
    pub fn is_stopped(&self, fifo: usize) -> bool {
        if fifo >= 6 {
            return false;
        }
        self.stopped[fifo]
    }

    /// Get the current pending count for a FIFO.
    pub fn pending(&self, fifo: usize) -> u32 {
        if fifo >= 6 {
            return 0;
        }
        self.fifo_pending[fifo]
    }
}

// ========================================================================
//  DMA64 Descriptor Format — 64-bit DMA descriptors for BCM4360
//
//  The BCM4360 uses DMA64 descriptors (16 bytes each). The ctrl1 field
//  has a different bit layout from the DMA32 format used in older chips.
//  These constants and the descriptor struct are from the decompiled
//  dma64_txfast / dma64_rxinit functions in wl.ko.
// ========================================================================

/// 64-bit DMA descriptor for BCM4360's DMA64 engine.
///
/// Each descriptor is 16 bytes and describes one DMA buffer.
/// The DMA engine reads these from the descriptor ring in host memory.
#[repr(C)]
#[derive(Clone, Copy, Debug, Default)]
pub struct Dma64Desc {
    /// Control word 1: flags (SOF/EOF/IOC/EOT) and buffer byte count
    pub ctrl1: u32,
    /// Control word 2: reserved (must be zero for BCM4360)
    pub ctrl2: u32,
    /// Buffer address — low 32 bits
    pub addrlow: u32,
    /// Buffer address — high 32 bits
    pub addrhigh: u32,
}

/// DMA64 ctrl1 flag: Start of Frame — first descriptor in a frame
pub const D64_CTRL1_SOF: u32 = 0x2000_0000;
/// DMA64 ctrl1 flag: End of Frame — last descriptor in a frame
pub const D64_CTRL1_EOF: u32 = 0x1000_0000;
/// DMA64 ctrl1 flag: Interrupt on Complete — generate interrupt when this desc completes
pub const D64_CTRL1_IOC: u32 = 0x0800_0000;
/// DMA64 ctrl1 flag: End of Table — descriptor ring wraps after this entry
pub const D64_CTRL1_EOT: u32 = 0x0400_0000;
/// DMA64 ctrl1 mask: Buffer byte count (low 13 bits)
pub const D64_CTRL1_BUFCOUNT_MASK: u32 = 0x0000_1FFF;

/// Build a DMA64 descriptor with the specified flags and buffer address.
///
/// `addr` is the 64-bit bus/physical address of the data buffer.
/// `len` is the buffer byte count (max 8191 bytes per DMA64 spec).
/// The boolean flags control which ctrl1 bits are set.
pub fn build_dma64_desc(
    addr: u64,
    len: u16,
    sof: bool,
    eof: bool,
    eot: bool,
    ioc: bool,
) -> Dma64Desc {
    let mut ctrl1 = (len as u32) & D64_CTRL1_BUFCOUNT_MASK;
    if sof {
        ctrl1 |= D64_CTRL1_SOF;
    }
    if eof {
        ctrl1 |= D64_CTRL1_EOF;
    }
    if eot {
        ctrl1 |= D64_CTRL1_EOT;
    }
    if ioc {
        ctrl1 |= D64_CTRL1_IOC;
    }
    Dma64Desc {
        ctrl1,
        ctrl2: 0,
        addrlow: addr as u32,
        addrhigh: (addr >> 32) as u32,
    }
}

impl DmaChannel {
    /// Write a DMA64 descriptor to hardware at the given ring index.
    ///
    /// Each DMA64 descriptor is 16 bytes. The descriptor ring starts at
    /// `base` and descriptors are at `base + idx * 16`.
    ///
    /// From dma64_txfast in wl.ko: the driver writes descriptors directly
    /// to the ring memory, then kicks the DMA engine by updating TX_PTR.
    pub fn program_tx_desc<B: BusOps>(
        &self,
        bus: &B,
        base: u32,
        desc: &Dma64Desc,
        idx: u16,
    ) {
        let offset = base + (idx as u32) * 16;
        bus.write32(offset, desc.ctrl1);
        bus.write32(offset + 4, desc.ctrl2);
        bus.write32(offset + 8, desc.addrlow);
        bus.write32(offset + 12, desc.addrhigh);
    }
}

// ========================================================================
//  DmaChannel — init/reset, TX enqueue, TX reclaim
//
//  These methods provide higher-level DMA channel operations that combine
//  descriptor ring management with DMA register programming. They operate
//  on the DmaChannel's own head/tail indices and the DMA64 descriptor
//  format used by the BCM4360.
//
//  From dma64_txfast / dma64_txreclaim in wl.ko: the driver writes DMA64
//  descriptors into the TX ring, kicks the DMA engine by writing TX_PTR,
//  then reclaims completed descriptors by reading TX_STATUS0.
// ========================================================================

impl DmaChannel {
    /// Create a new DMA channel with the given ring sizes and base addresses.
    ///
    /// Sets both TX and RX ring base addresses and ring sizes, with all
    /// head/tail pointers initialized to zero.
    ///
    /// Use this when you know the ring physical addresses up front (e.g.
    /// after allocating coherent DMA memory).
    pub fn with_bases(
        tx_ring_size: u16,
        rx_ring_size: u16,
        tx_ring_base: u64,
        rx_ring_base: u64,
    ) -> Self {
        Self {
            tx_ring_base,
            rx_ring_base,
            tx_ring_size,
            rx_ring_size,
            tx_head: 0,
            tx_tail: 0,
            rx_head: 0,
            rx_tail: 0,
        }
    }

    /// Full reset: zero head/tail pointers, disable TX/RX, and re-program
    /// the ring base addresses into the DMA registers.
    ///
    /// From dma_reset + dma_txinit in wl.ko: after a core reset the driver
    /// disables the engines, clears pointers, then writes the ring base
    /// addresses back so the DMA engine knows where to fetch descriptors.
    ///
    /// This differs from the basic `reset()` which clears the address
    /// registers to zero. `reset_and_init_rings` is intended for the
    /// re-initialization path where the rings are still valid in host
    /// memory and the driver wants to start fresh.
    pub fn reset_and_init_rings<B: BusOps>(&mut self, bus: &B, base: u32) {
        // Disable TX and RX engines
        bus.write32(base + DMA_TX_CTL, 0);
        bus.write32(base + DMA_RX_CTL, 0);

        // Zero head/tail pointers
        self.tx_head = 0;
        self.tx_tail = 0;
        self.rx_head = 0;
        self.rx_tail = 0;

        // Write TX ring base addresses
        bus.write32(base + DMA_TX_ADDR_LO, self.tx_ring_base as u32);
        bus.write32(base + DMA_TX_ADDR_HI, (self.tx_ring_base >> 32) as u32);

        // Write RX ring base addresses
        bus.write32(base + DMA_RX_ADDR_LO, self.rx_ring_base as u32);
        bus.write32(base + DMA_RX_ADDR_HI, (self.rx_ring_base >> 32) as u32);

        // Reset head pointers in hardware
        bus.write32(base + DMA_TX_PTR, 0);
        bus.write32(base + DMA_RX_PTR, 0);
    }

    /// Enqueue a single TX buffer onto the DMA TX ring.
    ///
    /// Writes a DMA64 descriptor (SOF+EOF+IOC for a single-buffer frame)
    /// at the current `tx_head` position, then advances `tx_head` and kicks
    /// the DMA engine by writing `TX_PTR`.
    ///
    /// The caller must ensure the ring is not full (i.e. `tx_head` does not
    /// collide with `tx_tail` after advancing). If the ring is full this
    /// method returns `Err(DmaError::RingFull)`.
    ///
    /// `dma_base` is the register base for this DMA channel (for TX_PTR).
    /// The descriptor itself is written to the bus at the ring base address
    /// offset by the slot index times 16 bytes.
    ///
    /// From dma64_txfast in wl.ko.
    pub fn tx_enqueue(
        &mut self,
        bus: &impl BusOps,
        dma_base: u32,
        buf_addr: u64,
        len: u16,
    ) -> Result<u16, DmaError> {
        let mask = self.tx_ring_size.wrapping_sub(1);
        let next_head = (self.tx_head.wrapping_add(1)) & mask;

        // Check if ring would be full after enqueue
        if next_head == self.tx_tail {
            return Err(DmaError::RingFull);
        }

        let idx = self.tx_head & mask;
        let is_eot = idx == mask; // last slot in ring => set EOT to wrap

        // Build a DMA64 descriptor for a single-buffer frame
        let desc = build_dma64_desc(buf_addr, len, true, true, is_eot, true);

        // Write the descriptor to the ring in bus memory.
        // The ring starts at tx_ring_base; each descriptor is 16 bytes.
        let desc_offset = self.tx_ring_base as u32 + (idx as u32) * 16;
        bus.write32(desc_offset, desc.ctrl1);
        bus.write32(desc_offset + 4, desc.ctrl2);
        bus.write32(desc_offset + 8, desc.addrlow);
        bus.write32(desc_offset + 12, desc.addrhigh);

        let enqueued_idx = self.tx_head;
        self.tx_head = next_head;

        // Kick the DMA engine by writing the new head pointer to TX_PTR
        bus.write32(dma_base + DMA_TX_PTR, self.tx_head as u32);

        Ok(enqueued_idx & mask)
    }

    /// Reclaim completed TX descriptors by reading the DMA status register.
    ///
    /// Reads `TX_STATUS0` to find the hardware's current descriptor pointer,
    /// then advances `tx_tail` past all completed descriptors.
    ///
    /// Returns the number of descriptors reclaimed.
    ///
    /// From dma64_txreclaim in wl.ko: after TX completion interrupt, the
    /// driver reads the status register, walks from tail to the HW pointer,
    /// frees the associated buffers, and advances tail.
    pub fn tx_reclaim(&mut self, bus: &impl BusOps, dma_base: u32) -> usize {
        let status = bus.read32(dma_base + DMA_TX_STATUS0);
        let hw_cd = (status & DMA_STATUS_CD_MASK) as u16;
        let mask = self.tx_ring_size.wrapping_sub(1);

        let mut reclaimed: usize = 0;
        while (self.tx_tail & mask) != (hw_cd & mask) {
            self.tx_tail = (self.tx_tail.wrapping_add(1)) & mask;
            reclaimed += 1;
            // Safety: don't loop more than the ring size
            if reclaimed >= self.tx_ring_size as usize {
                break;
            }
        }
        reclaimed
    }
}

// ========================================================================
//  RX Buffer Manager — tracks posted RX buffers in the descriptor ring
//
//  From dma_rxfill / dma_rx in wl.ko: the driver posts empty buffers
//  into the RX ring for the DMA engine to fill. When a frame is received,
//  the driver reclaims the buffer, processes the frame, and posts a new
//  buffer in its place.
//
//  The RxBufManager tracks which buffer addresses are posted at each slot
//  in the ring, the buffer size, and the total number of posts.
// ========================================================================

/// RX buffer manager — tracks posted RX buffers in a DMA ring.
///
/// `N` is the ring size (must match the associated DmaRing).
pub struct RxBufManager<const N: usize> {
    /// Buffer bus/physical addresses posted at each ring slot.
    /// `None` means the slot is empty (available for posting).
    pub buffers: [Option<u64>; N],
    /// Size of each RX buffer in bytes.
    pub buf_size: u16,
    /// Total number of buffers posted (lifetime counter).
    pub post_count: u32,
}

impl<const N: usize> RxBufManager<N> {
    /// Create a new RX buffer manager with the given buffer size.
    pub fn new(buf_size: u16) -> Self {
        Self {
            buffers: [None; N],
            buf_size,
            post_count: 0,
        }
    }

    /// Post a new RX buffer at the ring's current head position.
    ///
    /// Writes a DMA descriptor into the ring and records the buffer address.
    /// The caller is responsible for providing unique buffer addresses.
    ///
    /// Returns Ok(slot_index) on success, or Err(DmaError::RingFull).
    pub fn post_buffer<B: BusOps>(
        &mut self,
        ring: &mut DmaRing<N>,
        bus: &B,
        base: u32,
        addr: u64,
    ) -> Result<u16, DmaError> {
        if ring.is_full() {
            return Err(DmaError::RingFull);
        }
        let idx = (ring.head & ring.mask()) as usize;
        let is_last = (ring.head & ring.mask()) == ring.mask();

        // Post via the existing post_rx_buffer function
        let slot = post_rx_buffer(ring, addr, self.buf_size, is_last)?;

        // Record the buffer address
        self.buffers[idx] = Some(addr);
        self.post_count += 1;

        // Kick RX DMA by updating the RX pointer
        bus.write32(base + DMA_RX_PTR, ring.head as u32);

        Ok(slot)
    }

    /// Reclaim a buffer after RX completion. Returns the buffer address
    /// that was posted at the given slot, or None if the slot was empty.
    ///
    /// After reclaiming, the slot is marked empty and can be reposted.
    pub fn reclaim_buffer(&mut self, idx: usize) -> Option<u64> {
        if idx >= N {
            return None;
        }
        self.buffers[idx].take()
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::bus::SimBus;

    #[test]
    fn test_dma_ring_new() {
        let ring: DmaRing<64> = DmaRing::new();
        assert_eq!(ring.head, 0);
        assert_eq!(ring.tail, 0);
        assert!(ring.is_empty());
        assert!(!ring.is_full());
        assert_eq!(ring.count(), 0);
        assert_eq!(ring.free_count(), 63); // N-1
    }

    #[test]
    fn test_dma_ring_mask() {
        let ring: DmaRing<128> = DmaRing::new();
        assert_eq!(ring.mask(), 127);
        let ring: DmaRing<16> = DmaRing::new();
        assert_eq!(ring.mask(), 15);
    }

    #[test]
    fn test_build_tx_descriptor_flags() {
        let desc = build_tx_descriptor(0xDEAD_BEEF_0000, 1500, false);
        assert_eq!(desc.ctrl1 & DMA_CTRL1_SOF, DMA_CTRL1_SOF);
        assert_eq!(desc.ctrl1 & DMA_CTRL1_EOF, DMA_CTRL1_EOF);
        assert_eq!(desc.ctrl1 & DMA_CTRL1_IOC, DMA_CTRL1_IOC);
        assert_eq!(desc.ctrl1 & DMA_CTRL1_EOT, 0); // not last
        assert_eq!(desc.ctrl1 & DMA_CTRL1_LEN_MASK, 1500);
        assert_eq!(desc.addr_lo, 0xBEEF_0000);
        assert_eq!(desc.addr_hi, 0x0000_DEAD);
    }

    #[test]
    fn test_build_tx_descriptor_eot() {
        let desc = build_tx_descriptor(0x1000, 512, true);
        assert_ne!(desc.ctrl1 & DMA_CTRL1_EOT, 0);
    }

    #[test]
    fn test_post_rx_buffer() {
        let mut ring: DmaRing<4> = DmaRing::new();
        // Post 3 buffers (max for ring of 4 with one reserved)
        for i in 0..3u64 {
            let addr = 0x1000 * (i + 1);
            let result = post_rx_buffer(&mut ring, addr, 2048, i == 2);
            assert!(result.is_ok());
        }
        assert_eq!(ring.count(), 3);
        assert!(ring.is_full());

        // Ring should be full now
        let result = post_rx_buffer(&mut ring, 0x8000, 2048, false);
        assert_eq!(result, Err(DmaError::RingFull));
    }

    #[test]
    fn test_post_rx_buffer_eot() {
        let mut ring: DmaRing<4> = DmaRing::new();
        post_rx_buffer(&mut ring, 0x1000, 2048, true).unwrap();
        assert_ne!(ring.descs[0].ctrl1 & DMA_CTRL1_EOT, 0);
    }

    #[test]
    fn test_process_tx_completions() {
        let mut ring: DmaRing<8> = DmaRing::new();
        // Simulate posting 4 TX descriptors
        for i in 0..4u16 {
            let idx = i as usize;
            ring.descs[idx] = build_tx_descriptor((i as u64 + 1) * 0x1000, 100, false);
            ring.bufs[idx] = (i as u64 + 1) * 0x1000;
            ring.buf_lens[idx] = 100;
            ring.head = ring.head.wrapping_add(1) & ring.mask();
        }
        assert_eq!(ring.count(), 4);

        // Simulate HW completing 2 descriptors (CD=2)
        let bus = SimBus::new();
        let base = 0x200;
        bus.preset(base + DMA_TX_STATUS0, 0x1000_0002); // state=active, CD=2
        let completed = process_tx_completions(&mut ring, &bus, base);
        assert_eq!(completed, 2);
        assert_eq!(ring.tail, 2);
        assert_eq!(ring.count(), 2);
    }

    #[test]
    fn test_process_rx_frames() {
        let mut ring: DmaRing<8> = DmaRing::new();
        // Post 3 RX buffers
        for i in 0..3u64 {
            post_rx_buffer(&mut ring, (i + 1) * 0x1000, 2048, false).unwrap();
        }
        // Simulate HW filling 2 frames (modifying ctrl1 with received length)
        ring.descs[0].ctrl1 = 300; // 300 bytes received
        ring.descs[1].ctrl1 = 150; // 150 bytes received

        // HW advances CD to 2
        let bus = SimBus::new();
        let base = 0x200;
        bus.preset(base + DMA_RX_STATUS0, 0x2000_0002); // state=idle, CD=2
        let frames = process_rx_frames(&mut ring, &bus, base);
        assert_eq!(frames.len(), 2);
        assert_eq!(frames[0].buf_addr, 0x1000);
        assert_eq!(frames[0].len, 300);
        assert_eq!(frames[0].desc_idx, 0);
        assert_eq!(frames[1].buf_addr, 0x2000);
        assert_eq!(frames[1].len, 150);
        assert_eq!(frames[1].desc_idx, 1);
        assert_eq!(ring.tail, 2);
    }

    #[test]
    fn test_dma_ring_reset() {
        let mut ring: DmaRing<8> = DmaRing::new();
        post_rx_buffer(&mut ring, 0x1000, 2048, false).unwrap();
        post_rx_buffer(&mut ring, 0x2000, 2048, false).unwrap();
        assert_eq!(ring.count(), 2);

        ring.reset();
        assert!(ring.is_empty());
        assert_eq!(ring.head, 0);
        assert_eq!(ring.tail, 0);
        assert_eq!(ring.bufs[0], 0);
        assert_eq!(ring.descs[0].ctrl1, 0);
    }

    #[test]
    fn test_dma_channel_suspend_resume_tx() {
        let bus = SimBus::new();
        let base = 0x200;
        // Preset TX_CTL with enabled state
        bus.preset(base + DMA_TX_CTL, DMA_TX_EN);
        // Preset TX_STATUS0 to idle (so suspend poll exits immediately)
        bus.preset(base + DMA_TX_STATUS0, DMA_STATUS_STATE_IDLE);

        let ch = DmaChannel::new(64, 64);
        ch.suspend_tx(&bus, base);

        // Verify the suspend bit was written
        let log = bus.access_log();
        let has_suspend = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset, value }
            if *offset == base + DMA_TX_CTL && *value & DMA_TX_SUSPEND != 0
        ));
        assert!(has_suspend);
    }

    #[test]
    fn test_dma_channel_reset() {
        let bus = SimBus::new();
        let base = 0x200;
        // Preset all regs to non-zero so we can verify they get cleared
        bus.preset(base + DMA_TX_CTL, DMA_TX_EN);
        bus.preset(base + DMA_RX_CTL, DMA_RX_EN);

        let mut ch = DmaChannel::new(64, 64);
        ch.tx_head = 10;
        ch.rx_head = 5;

        ch.reset(&bus, base);
        assert_eq!(ch.tx_head, 0);
        assert_eq!(ch.tx_tail, 0);
        assert_eq!(ch.rx_head, 0);
        assert_eq!(ch.rx_tail, 0);

        let log = bus.access_log();
        // Verify TX and RX were disabled
        let tx_disabled = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset, value }
            if *offset == base + DMA_TX_CTL && *value == 0
        ));
        let rx_disabled = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset, value }
            if *offset == base + DMA_RX_CTL && *value == 0
        ));
        assert!(tx_disabled);
        assert!(rx_disabled);
    }

    #[test]
    fn test_dma_ring_wrapping() {
        let mut ring: DmaRing<4> = DmaRing::new();
        // Fill ring (3 slots usable)
        for i in 0..3u64 {
            post_rx_buffer(&mut ring, (i + 1) * 0x100, 64, false).unwrap();
        }
        assert!(ring.is_full());

        // Advance tail by 2 (simulate HW consumption)
        ring.tail = 2;
        assert_eq!(ring.count(), 1);
        assert_eq!(ring.free_count(), 2);

        // Post wrapping around the ring boundary
        post_rx_buffer(&mut ring, 0x400, 64, false).unwrap();
        // head should have wrapped: was at 3, now at 0
        assert_eq!(ring.head, 0);
        post_rx_buffer(&mut ring, 0x500, 64, false).unwrap();
        assert_eq!(ring.head, 1);
    }

    // ====================================================================
    //  TX Flow Control tests
    // ====================================================================

    #[test]
    fn test_tx_flow_control_new() {
        let fc = TxFlowControl::new(64);
        for i in 0..6 {
            assert_eq!(fc.fifo_pending[i], 0);
            assert_eq!(fc.fifo_max[i], 64);
            assert!(!fc.stopped[i]);
        }
    }

    #[test]
    fn test_tx_flow_control_enqueue_below_max() {
        let mut fc = TxFlowControl::new(4);
        // Enqueue 3 on FIFO 0 — should not trigger stop
        for _ in 0..3 {
            assert!(!fc.tx_enqueue(0));
        }
        assert_eq!(fc.pending(0), 3);
        assert!(!fc.is_stopped(0));
    }

    #[test]
    fn test_tx_flow_control_enqueue_triggers_stop() {
        let mut fc = TxFlowControl::new(4);
        for _ in 0..3 {
            fc.tx_enqueue(1);
        }
        // The 4th enqueue should trigger stop (pending == max)
        let should_stop = fc.tx_enqueue(1);
        assert!(should_stop);
        assert!(fc.is_stopped(1));
        assert_eq!(fc.pending(1), 4);
    }

    #[test]
    fn test_tx_flow_control_enqueue_already_stopped() {
        let mut fc = TxFlowControl::new(2);
        fc.tx_enqueue(0);
        assert!(fc.tx_enqueue(0)); // triggers stop
        assert!(fc.is_stopped(0));
        // Further enqueues should not return true again (already stopped)
        assert!(!fc.tx_enqueue(0));
        assert!(fc.is_stopped(0));
        assert_eq!(fc.pending(0), 3);
    }

    #[test]
    fn test_tx_flow_control_complete_restarts() {
        let mut fc = TxFlowControl::new(4);
        for _ in 0..4 {
            fc.tx_enqueue(2);
        }
        assert!(fc.is_stopped(2));

        // Complete 1 — pending drops to 3, below max 4 → should restart
        let should_restart = fc.tx_complete(2, 1);
        assert!(should_restart);
        assert!(!fc.is_stopped(2));
        assert_eq!(fc.pending(2), 3);
    }

    #[test]
    fn test_tx_flow_control_complete_not_stopped() {
        let mut fc = TxFlowControl::new(10);
        fc.tx_enqueue(3);
        fc.tx_enqueue(3);
        // Complete — not stopped, so should not return true
        let should_restart = fc.tx_complete(3, 1);
        assert!(!should_restart);
        assert_eq!(fc.pending(3), 1);
    }

    #[test]
    fn test_tx_flow_control_complete_saturates() {
        let mut fc = TxFlowControl::new(10);
        fc.tx_enqueue(0);
        // Complete more than pending — should saturate at 0
        fc.tx_complete(0, 100);
        assert_eq!(fc.pending(0), 0);
    }

    #[test]
    fn test_tx_flow_control_independent_fifos() {
        let mut fc = TxFlowControl::new(2);
        fc.tx_enqueue(0);
        fc.tx_enqueue(0); // FIFO 0 stopped
        fc.tx_enqueue(1); // FIFO 1 not stopped
        assert!(fc.is_stopped(0));
        assert!(!fc.is_stopped(1));
        assert_eq!(fc.pending(0), 2);
        assert_eq!(fc.pending(1), 1);
    }

    #[test]
    fn test_tx_flow_control_invalid_fifo() {
        let fc = TxFlowControl::new(10);
        // Out-of-range FIFO should return safe defaults
        assert!(!fc.is_stopped(6));
        assert!(!fc.is_stopped(100));
        assert_eq!(fc.pending(6), 0);
        assert_eq!(fc.pending(100), 0);
    }

    // ====================================================================
    //  DMA64 Descriptor tests
    // ====================================================================

    #[test]
    fn test_build_dma64_desc_all_flags() {
        let desc = build_dma64_desc(0xDEAD_BEEF_1234_5678, 1500, true, true, true, true);
        assert_eq!(desc.ctrl1 & D64_CTRL1_SOF, D64_CTRL1_SOF);
        assert_eq!(desc.ctrl1 & D64_CTRL1_EOF, D64_CTRL1_EOF);
        assert_eq!(desc.ctrl1 & D64_CTRL1_IOC, D64_CTRL1_IOC);
        assert_eq!(desc.ctrl1 & D64_CTRL1_EOT, D64_CTRL1_EOT);
        assert_eq!(desc.ctrl1 & D64_CTRL1_BUFCOUNT_MASK, 1500);
        assert_eq!(desc.addrlow, 0x1234_5678);
        assert_eq!(desc.addrhigh, 0xDEAD_BEEF);
        assert_eq!(desc.ctrl2, 0);
    }

    #[test]
    fn test_build_dma64_desc_no_flags() {
        let desc = build_dma64_desc(0x0000_0001_0000, 256, false, false, false, false);
        assert_eq!(desc.ctrl1 & D64_CTRL1_SOF, 0);
        assert_eq!(desc.ctrl1 & D64_CTRL1_EOF, 0);
        assert_eq!(desc.ctrl1 & D64_CTRL1_IOC, 0);
        assert_eq!(desc.ctrl1 & D64_CTRL1_EOT, 0);
        assert_eq!(desc.ctrl1 & D64_CTRL1_BUFCOUNT_MASK, 256);
        assert_eq!(desc.addrlow, 0x0001_0000);
        assert_eq!(desc.addrhigh, 0);
    }

    #[test]
    fn test_build_dma64_desc_sof_eof_only() {
        let desc = build_dma64_desc(0x1000, 100, true, true, false, false);
        assert_ne!(desc.ctrl1 & D64_CTRL1_SOF, 0);
        assert_ne!(desc.ctrl1 & D64_CTRL1_EOF, 0);
        assert_eq!(desc.ctrl1 & D64_CTRL1_IOC, 0);
        assert_eq!(desc.ctrl1 & D64_CTRL1_EOT, 0);
    }

    #[test]
    fn test_build_dma64_desc_len_mask() {
        // Length should be masked to 13 bits (max 8191)
        let desc = build_dma64_desc(0, 8191, false, false, false, false);
        assert_eq!(desc.ctrl1 & D64_CTRL1_BUFCOUNT_MASK, 8191);

        // Larger values get truncated to 13 bits
        let desc2 = build_dma64_desc(0, 0xFFFF, false, false, false, false);
        assert_eq!(desc2.ctrl1 & D64_CTRL1_BUFCOUNT_MASK, 0x1FFF);
    }

    #[test]
    fn test_program_tx_desc() {
        let bus = SimBus::new();
        let base = 0x1000;
        let ch = DmaChannel::new(64, 64);
        let desc = build_dma64_desc(0xAAAA_BBBB_CCCC_DDDD, 512, true, true, false, true);

        ch.program_tx_desc(&bus, base, &desc, 3);

        // Descriptor 3 is at base + 3*16 = base + 48
        let offset = base + 48;
        let log = bus.access_log();

        // Verify all 4 words were written at the correct offsets
        let ctrl1_written = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset: o, value }
            if *o == offset && *value == desc.ctrl1
        ));
        let ctrl2_written = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset: o, value }
            if *o == offset + 4 && *value == 0
        ));
        let addrlow_written = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset: o, value }
            if *o == offset + 8 && *value == desc.addrlow
        ));
        let addrhigh_written = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset: o, value }
            if *o == offset + 12 && *value == desc.addrhigh
        ));

        assert!(ctrl1_written, "ctrl1 not written correctly");
        assert!(ctrl2_written, "ctrl2 not written correctly");
        assert!(addrlow_written, "addrlow not written correctly");
        assert!(addrhigh_written, "addrhigh not written correctly");
    }

    #[test]
    fn test_program_tx_desc_idx_zero() {
        let bus = SimBus::new();
        let base = 0x2000;
        let ch = DmaChannel::new(64, 64);
        let desc = build_dma64_desc(0x5000, 64, true, true, false, false);

        ch.program_tx_desc(&bus, base, &desc, 0);

        // idx 0 → offset = base + 0
        let log = bus.access_log();
        let wrote_ctrl1 = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset: o, value }
            if *o == base && *value == desc.ctrl1
        ));
        assert!(wrote_ctrl1);
    }

    // ====================================================================
    //  RX Buffer Manager tests
    // ====================================================================

    #[test]
    fn test_rx_buf_manager_new() {
        let mgr: RxBufManager<8> = RxBufManager::new(2048);
        assert_eq!(mgr.buf_size, 2048);
        assert_eq!(mgr.post_count, 0);
        for buf in &mgr.buffers {
            assert!(buf.is_none());
        }
    }

    #[test]
    fn test_rx_buf_manager_post_buffer() {
        let bus = SimBus::new();
        let base = 0x300;
        let mut ring: DmaRing<8> = DmaRing::new();
        let mut mgr: RxBufManager<8> = RxBufManager::new(2048);

        let result = mgr.post_buffer(&mut ring, &bus, base, 0xA000);
        assert!(result.is_ok());
        assert_eq!(result.unwrap(), 0);
        assert_eq!(mgr.post_count, 1);
        assert_eq!(mgr.buffers[0], Some(0xA000));
        assert_eq!(ring.count(), 1);
    }

    #[test]
    fn test_rx_buf_manager_post_multiple() {
        let bus = SimBus::new();
        let base = 0x300;
        let mut ring: DmaRing<8> = DmaRing::new();
        let mut mgr: RxBufManager<8> = RxBufManager::new(2048);

        for i in 0..5u64 {
            let addr = (i + 1) * 0x1000;
            let result = mgr.post_buffer(&mut ring, &bus, base, addr);
            assert!(result.is_ok());
        }
        assert_eq!(mgr.post_count, 5);
        assert_eq!(ring.count(), 5);

        // Verify buffer tracking
        for i in 0..5 {
            assert_eq!(mgr.buffers[i], Some((i as u64 + 1) * 0x1000));
        }
    }

    #[test]
    fn test_rx_buf_manager_post_full_ring() {
        let bus = SimBus::new();
        let base = 0x300;
        let mut ring: DmaRing<4> = DmaRing::new();
        let mut mgr: RxBufManager<4> = RxBufManager::new(2048);

        // Fill the ring (3 usable slots for ring of 4)
        for i in 0..3u64 {
            mgr.post_buffer(&mut ring, &bus, base, (i + 1) * 0x1000).unwrap();
        }
        assert!(ring.is_full());

        // Next post should fail
        let result = mgr.post_buffer(&mut ring, &bus, base, 0x9000);
        assert_eq!(result, Err(DmaError::RingFull));
        assert_eq!(mgr.post_count, 3); // unchanged
    }

    #[test]
    fn test_rx_buf_manager_reclaim_buffer() {
        let bus = SimBus::new();
        let base = 0x300;
        let mut ring: DmaRing<8> = DmaRing::new();
        let mut mgr: RxBufManager<8> = RxBufManager::new(2048);

        mgr.post_buffer(&mut ring, &bus, base, 0xBEEF_0000).unwrap();
        mgr.post_buffer(&mut ring, &bus, base, 0xCAFE_0000).unwrap();

        // Reclaim first buffer
        let addr = mgr.reclaim_buffer(0);
        assert_eq!(addr, Some(0xBEEF_0000));
        // Slot should now be empty
        assert_eq!(mgr.buffers[0], None);

        // Reclaim second buffer
        let addr = mgr.reclaim_buffer(1);
        assert_eq!(addr, Some(0xCAFE_0000));
        assert_eq!(mgr.buffers[1], None);
    }

    #[test]
    fn test_rx_buf_manager_reclaim_empty_slot() {
        let mut mgr: RxBufManager<8> = RxBufManager::new(2048);
        // Reclaiming from an empty slot should return None
        assert_eq!(mgr.reclaim_buffer(0), None);
        assert_eq!(mgr.reclaim_buffer(7), None);
    }

    #[test]
    fn test_rx_buf_manager_reclaim_out_of_range() {
        let mut mgr: RxBufManager<8> = RxBufManager::new(2048);
        // Out-of-range index should return None
        assert_eq!(mgr.reclaim_buffer(8), None);
        assert_eq!(mgr.reclaim_buffer(100), None);
    }

    #[test]
    fn test_rx_buf_manager_reclaim_twice() {
        let bus = SimBus::new();
        let base = 0x300;
        let mut ring: DmaRing<8> = DmaRing::new();
        let mut mgr: RxBufManager<8> = RxBufManager::new(2048);

        mgr.post_buffer(&mut ring, &bus, base, 0xDEAD).unwrap();

        // First reclaim succeeds
        assert_eq!(mgr.reclaim_buffer(0), Some(0xDEAD));
        // Second reclaim returns None (already taken)
        assert_eq!(mgr.reclaim_buffer(0), None);
    }

    #[test]
    fn test_rx_buf_manager_kicks_rx_dma() {
        let bus = SimBus::new();
        let base = 0x300;
        let mut ring: DmaRing<8> = DmaRing::new();
        let mut mgr: RxBufManager<8> = RxBufManager::new(2048);

        mgr.post_buffer(&mut ring, &bus, base, 0x5000).unwrap();

        // Verify that RX_PTR was written to kick the DMA engine
        let log = bus.access_log();
        let rx_ptr_written = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset, .. }
            if *offset == base + DMA_RX_PTR
        ));
        assert!(rx_ptr_written, "RX_PTR should be written to kick DMA");
    }

    // ====================================================================
    //  DmaChannel::with_bases constructor tests
    // ====================================================================

    #[test]
    fn test_dma_channel_with_bases() {
        let bus = SimBus::new();
        let ch = DmaChannel::with_bases(
            64, 32,
            0xAAAA_BBBB_0000_1000,
            0xCCCC_DDDD_0000_2000,
        );
        assert_eq!(ch.tx_ring_size, 64);
        assert_eq!(ch.rx_ring_size, 32);
        assert_eq!(ch.tx_ring_base, 0xAAAA_BBBB_0000_1000);
        assert_eq!(ch.rx_ring_base, 0xCCCC_DDDD_0000_2000);
        assert_eq!(ch.tx_head, 0);
        assert_eq!(ch.tx_tail, 0);
        assert_eq!(ch.rx_head, 0);
        assert_eq!(ch.rx_tail, 0);
        // bus is unused here, just verify it compiles with SimBus in scope
        let _ = bus;
    }

    #[test]
    fn test_dma_channel_with_bases_zero() {
        let ch = DmaChannel::with_bases(16, 16, 0, 0);
        assert_eq!(ch.tx_ring_base, 0);
        assert_eq!(ch.rx_ring_base, 0);
    }

    // ====================================================================
    //  DmaChannel::reset_and_init_rings tests
    // ====================================================================

    #[test]
    fn test_reset_and_init_rings_zeroes_pointers() {
        let bus = SimBus::new();
        let dma_base = 0x200;
        let mut ch = DmaChannel::with_bases(
            64, 64,
            0x0000_0001_0000_3000,
            0x0000_0002_0000_4000,
        );
        // Simulate some prior activity
        ch.tx_head = 15;
        ch.tx_tail = 5;
        ch.rx_head = 10;
        ch.rx_tail = 3;

        ch.reset_and_init_rings(&bus, dma_base);

        assert_eq!(ch.tx_head, 0);
        assert_eq!(ch.tx_tail, 0);
        assert_eq!(ch.rx_head, 0);
        assert_eq!(ch.rx_tail, 0);
    }

    #[test]
    fn test_reset_and_init_rings_disables_engines() {
        let bus = SimBus::new();
        let dma_base = 0x200;
        bus.preset(dma_base + DMA_TX_CTL, DMA_TX_EN);
        bus.preset(dma_base + DMA_RX_CTL, DMA_RX_EN);

        let mut ch = DmaChannel::with_bases(64, 64, 0x1000, 0x2000);
        ch.reset_and_init_rings(&bus, dma_base);

        let log = bus.access_log();
        let tx_disabled = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset, value }
            if *offset == dma_base + DMA_TX_CTL && *value == 0
        ));
        let rx_disabled = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset, value }
            if *offset == dma_base + DMA_RX_CTL && *value == 0
        ));
        assert!(tx_disabled, "TX engine should be disabled");
        assert!(rx_disabled, "RX engine should be disabled");
    }

    #[test]
    fn test_reset_and_init_rings_writes_tx_base() {
        let bus = SimBus::new();
        let dma_base = 0x200;
        let tx_base: u64 = 0xDEAD_BEEF_1234_5678;
        let mut ch = DmaChannel::with_bases(64, 64, tx_base, 0);
        ch.reset_and_init_rings(&bus, dma_base);

        // Check TX base address was written
        let log = bus.access_log();
        let tx_lo = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset, value }
            if *offset == dma_base + DMA_TX_ADDR_LO && *value == 0x1234_5678
        ));
        let tx_hi = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset, value }
            if *offset == dma_base + DMA_TX_ADDR_HI && *value == 0xDEAD_BEEF
        ));
        assert!(tx_lo, "TX base lo should be written");
        assert!(tx_hi, "TX base hi should be written");
    }

    #[test]
    fn test_reset_and_init_rings_writes_rx_base() {
        let bus = SimBus::new();
        let dma_base = 0x200;
        let rx_base: u64 = 0xCAFE_BABE_AABB_CCDD;
        let mut ch = DmaChannel::with_bases(64, 64, 0, rx_base);
        ch.reset_and_init_rings(&bus, dma_base);

        let log = bus.access_log();
        let rx_lo = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset, value }
            if *offset == dma_base + DMA_RX_ADDR_LO && *value == 0xAABB_CCDD
        ));
        let rx_hi = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset, value }
            if *offset == dma_base + DMA_RX_ADDR_HI && *value == 0xCAFE_BABE
        ));
        assert!(rx_lo, "RX base lo should be written");
        assert!(rx_hi, "RX base hi should be written");
    }

    #[test]
    fn test_reset_and_init_rings_writes_zero_ptrs() {
        let bus = SimBus::new();
        let dma_base = 0x200;
        let mut ch = DmaChannel::with_bases(64, 64, 0x1000, 0x2000);
        ch.reset_and_init_rings(&bus, dma_base);

        let log = bus.access_log();
        let tx_ptr_zero = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset, value }
            if *offset == dma_base + DMA_TX_PTR && *value == 0
        ));
        let rx_ptr_zero = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset, value }
            if *offset == dma_base + DMA_RX_PTR && *value == 0
        ));
        assert!(tx_ptr_zero, "TX_PTR should be zeroed");
        assert!(rx_ptr_zero, "RX_PTR should be zeroed");
    }

    // ====================================================================
    //  DmaChannel::tx_enqueue tests
    // ====================================================================

    #[test]
    fn test_tx_enqueue_single() {
        let bus = SimBus::new();
        let dma_base = 0x200;
        let ring_base: u64 = 0x1_0000;
        let mut ch = DmaChannel::with_bases(8, 8, ring_base, 0);

        let result = ch.tx_enqueue(&bus, dma_base, 0xAAAA_0000, 1500);
        assert!(result.is_ok());
        assert_eq!(result.unwrap(), 0); // first slot
        assert_eq!(ch.tx_head, 1);
        assert_eq!(ch.tx_tail, 0);
    }

    #[test]
    fn test_tx_enqueue_writes_descriptor() {
        let bus = SimBus::new();
        let dma_base = 0x200;
        let ring_base: u64 = 0x1_0000;
        let mut ch = DmaChannel::with_bases(8, 8, ring_base, 0);

        let buf_addr: u64 = 0xDEAD_BEEF_1234_5678;
        ch.tx_enqueue(&bus, dma_base, buf_addr, 512).unwrap();

        // Descriptor at ring_base + 0*16
        let desc_base = ring_base as u32;
        let log = bus.access_log();

        // Check ctrl1: should have SOF+EOF+IOC + length 512
        let expected_ctrl1 = D64_CTRL1_SOF | D64_CTRL1_EOF | D64_CTRL1_IOC
            | (512 & D64_CTRL1_BUFCOUNT_MASK);
        let ctrl1_ok = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset, value }
            if *offset == desc_base && *value == expected_ctrl1
        ));
        assert!(ctrl1_ok, "ctrl1 should have SOF|EOF|IOC|len=512");

        // Check addrlow
        let addrlow_ok = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset, value }
            if *offset == desc_base + 8 && *value == 0x1234_5678
        ));
        assert!(addrlow_ok, "addrlow should be low 32 bits of buf_addr");

        // Check addrhigh
        let addrhigh_ok = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset, value }
            if *offset == desc_base + 12 && *value == 0xDEAD_BEEF
        ));
        assert!(addrhigh_ok, "addrhigh should be high 32 bits of buf_addr");
    }

    #[test]
    fn test_tx_enqueue_kicks_dma() {
        let bus = SimBus::new();
        let dma_base = 0x200;
        let mut ch = DmaChannel::with_bases(8, 8, 0x1_0000, 0);

        ch.tx_enqueue(&bus, dma_base, 0x5000, 100).unwrap();

        // TX_PTR should have been written with the new head (1)
        let log = bus.access_log();
        let kicked = log.iter().any(|a| matches!(a,
            crate::bus::BusAccess::Write32 { offset, value }
            if *offset == dma_base + DMA_TX_PTR && *value == 1
        ));
        assert!(kicked, "TX_PTR should be written to kick DMA");
    }

    #[test]
    fn test_tx_enqueue_multiple() {
        let bus = SimBus::new();
        let dma_base = 0x200;
        let mut ch = DmaChannel::with_bases(8, 8, 0x1_0000, 0);

        for i in 0..5u16 {
            let result = ch.tx_enqueue(&bus, dma_base, (i as u64 + 1) * 0x1000, 100);
            assert!(result.is_ok());
            assert_eq!(result.unwrap(), i);
        }
        assert_eq!(ch.tx_head, 5);
        assert_eq!(ch.tx_tail, 0);
    }

    #[test]
    fn test_tx_enqueue_ring_full() {
        let bus = SimBus::new();
        let dma_base = 0x200;
        // Ring size 4 => mask=3, so 3 usable slots before full
        // (next_head == tx_tail triggers full)
        let mut ch = DmaChannel::with_bases(4, 4, 0x1_0000, 0);

        // Fill up: head advances 0->1->2->3, after 3 enqueues next_head
        // would be 0 == tx_tail, so only 3 fit
        for i in 0..3u16 {
            let result = ch.tx_enqueue(&bus, dma_base, (i as u64 + 1) * 0x100, 64);
            assert!(result.is_ok());
        }

        // Next enqueue should fail
        let result = ch.tx_enqueue(&bus, dma_base, 0x9000, 64);
        assert_eq!(result, Err(DmaError::RingFull));
        // Head should not have advanced
        assert_eq!(ch.tx_head, 3);
    }

    #[test]
    fn test_tx_enqueue_wraps_around() {
        let bus = SimBus::new();
        let dma_base = 0x200;
        let mut ch = DmaChannel::with_bases(4, 4, 0x1_0000, 0);

        // Enqueue 2 descriptors
        ch.tx_enqueue(&bus, dma_base, 0x1000, 64).unwrap();
        ch.tx_enqueue(&bus, dma_base, 0x2000, 64).unwrap();
        assert_eq!(ch.tx_head, 2);

        // Simulate HW completing both (advance tail)
        ch.tx_tail = 2;

        // Now enqueue 2 more, which should wrap around
        ch.tx_enqueue(&bus, dma_base, 0x3000, 64).unwrap();
        assert_eq!(ch.tx_head, 3);
        ch.tx_enqueue(&bus, dma_base, 0x4000, 64).unwrap();
        assert_eq!(ch.tx_head, 0); // wrapped around
    }

    #[test]
    fn test_tx_enqueue_eot_at_last_slot() {
        let bus = SimBus::new();
        let dma_base = 0x200;
        let ring_base: u64 = 0x1_0000;
        // Ring size 4 => mask 3, so slot 3 is the last
        let mut ch = DmaChannel::with_bases(4, 4, ring_base, 0);

        // Advance to fill slots 0, 1, 2
        ch.tx_enqueue(&bus, dma_base, 0x1000, 64).unwrap(); // slot 0
        ch.tx_enqueue(&bus, dma_base, 0x2000, 64).unwrap(); // slot 1

        // Reclaim slot 0 so we can enqueue more
        ch.tx_tail = 1;
        ch.tx_enqueue(&bus, dma_base, 0x3000, 64).unwrap(); // slot 2

        // Reclaim slot 1
        ch.tx_tail = 2;
        bus.clear_log();

        // Now enqueue at slot 3 (the last slot, idx == mask) => should have EOT
        ch.tx_enqueue(&bus, dma_base, 0x4000, 64).unwrap();

        // Descriptor at ring_base + 3*16
        let desc_offset = ring_base as u32 + 3 * 16;
        let log = bus.access_log();
        let ctrl1_with_eot = log.iter().find_map(|a| match a {
            crate::bus::BusAccess::Write32 { offset, value }
                if *offset == desc_offset => Some(*value),
            _ => None,
        });
        assert!(ctrl1_with_eot.is_some(), "ctrl1 should be written at last slot");
        let ctrl1 = ctrl1_with_eot.unwrap();
        assert_ne!(ctrl1 & D64_CTRL1_EOT, 0, "EOT should be set at last ring slot");
    }

    // ====================================================================
    //  DmaChannel::tx_reclaim tests
    // ====================================================================

    #[test]
    fn test_tx_reclaim_none_completed() {
        let bus = SimBus::new();
        let dma_base = 0x200;
        let mut ch = DmaChannel::with_bases(8, 8, 0x1_0000, 0);

        // Enqueue 2
        ch.tx_enqueue(&bus, dma_base, 0x1000, 100).unwrap();
        ch.tx_enqueue(&bus, dma_base, 0x2000, 100).unwrap();

        // HW hasn't completed any (CD == tail == 0)
        bus.preset(dma_base + DMA_TX_STATUS0, DMA_STATUS_STATE_ACTIVE | 0);
        let reclaimed = ch.tx_reclaim(&bus, dma_base);
        assert_eq!(reclaimed, 0);
        assert_eq!(ch.tx_tail, 0);
    }

    #[test]
    fn test_tx_reclaim_partial() {
        let bus = SimBus::new();
        let dma_base = 0x200;
        let mut ch = DmaChannel::with_bases(8, 8, 0x1_0000, 0);

        // Enqueue 4
        for i in 0..4u64 {
            ch.tx_enqueue(&bus, dma_base, (i + 1) * 0x1000, 100).unwrap();
        }
        assert_eq!(ch.tx_head, 4);
        assert_eq!(ch.tx_tail, 0);

        // HW completed 2 (CD=2)
        bus.preset(dma_base + DMA_TX_STATUS0, DMA_STATUS_STATE_ACTIVE | 2);
        let reclaimed = ch.tx_reclaim(&bus, dma_base);
        assert_eq!(reclaimed, 2);
        assert_eq!(ch.tx_tail, 2);
    }

    #[test]
    fn test_tx_reclaim_all() {
        let bus = SimBus::new();
        let dma_base = 0x200;
        let mut ch = DmaChannel::with_bases(8, 8, 0x1_0000, 0);

        // Enqueue 3
        for i in 0..3u64 {
            ch.tx_enqueue(&bus, dma_base, (i + 1) * 0x1000, 100).unwrap();
        }

        // HW completed all 3 (CD=3)
        bus.preset(dma_base + DMA_TX_STATUS0, DMA_STATUS_STATE_IDLE | 3);
        let reclaimed = ch.tx_reclaim(&bus, dma_base);
        assert_eq!(reclaimed, 3);
        assert_eq!(ch.tx_tail, 3);
        assert_eq!(ch.tx_head, ch.tx_tail); // ring is now empty
    }

    #[test]
    fn test_tx_reclaim_wrapping() {
        let bus = SimBus::new();
        let dma_base = 0x200;
        let mut ch = DmaChannel::with_bases(4, 4, 0x1_0000, 0);

        // Enqueue 3 (fill the ring of size 4)
        for i in 0..3u64 {
            ch.tx_enqueue(&bus, dma_base, (i + 1) * 0x1000, 64).unwrap();
        }
        assert_eq!(ch.tx_head, 3);

        // HW completes 2 (CD=2)
        bus.preset(dma_base + DMA_TX_STATUS0, DMA_STATUS_STATE_ACTIVE | 2);
        let reclaimed = ch.tx_reclaim(&bus, dma_base);
        assert_eq!(reclaimed, 2);
        assert_eq!(ch.tx_tail, 2);

        // Enqueue 2 more, wrapping around
        ch.tx_enqueue(&bus, dma_base, 0x4000, 64).unwrap(); // slot 3
        ch.tx_enqueue(&bus, dma_base, 0x5000, 64).unwrap(); // slot 0 (wrapped)
        assert_eq!(ch.tx_head, 1);

        // HW completes through slot 0 (CD=1)
        bus.preset(dma_base + DMA_TX_STATUS0, DMA_STATUS_STATE_ACTIVE | 1);
        let reclaimed = ch.tx_reclaim(&bus, dma_base);
        // From tail=2, slots 2, 3, 0 => 3 descriptors to reach CD=1
        assert_eq!(reclaimed, 3);
        assert_eq!(ch.tx_tail, 1);
    }

    #[test]
    fn test_tx_enqueue_then_reclaim_reuse() {
        let bus = SimBus::new();
        let dma_base = 0x200;
        let mut ch = DmaChannel::with_bases(4, 4, 0x1_0000, 0);

        // Fill ring (3 slots), reclaim all, fill again
        for i in 0..3u64 {
            ch.tx_enqueue(&bus, dma_base, (i + 1) * 0x100, 64).unwrap();
        }
        // Full now
        assert_eq!(ch.tx_enqueue(&bus, dma_base, 0xF00, 64), Err(DmaError::RingFull));

        // HW completes all 3 (CD=3)
        bus.preset(dma_base + DMA_TX_STATUS0, DMA_STATUS_STATE_IDLE | 3);
        let reclaimed = ch.tx_reclaim(&bus, dma_base);
        assert_eq!(reclaimed, 3);

        // Now we can enqueue again
        let result = ch.tx_enqueue(&bus, dma_base, 0xA000, 128);
        assert!(result.is_ok());
        assert_eq!(result.unwrap(), 3); // slot 3 (wrapping from head=3, mask=3 => idx=3)
    }

    // ====================================================================
    //  Dma64Desc struct layout / size tests
    // ====================================================================

    #[test]
    fn test_dma64_desc_size() {
        // DMA64 descriptors must be exactly 16 bytes
        assert_eq!(core::mem::size_of::<Dma64Desc>(), 16);
    }

    #[test]
    fn test_dma64_desc_default() {
        let desc = Dma64Desc::default();
        assert_eq!(desc.ctrl1, 0);
        assert_eq!(desc.ctrl2, 0);
        assert_eq!(desc.addrlow, 0);
        assert_eq!(desc.addrhigh, 0);
    }

    #[test]
    fn test_dma64_desc_field_order() {
        // Verify the struct fields are in the correct order by building
        // a descriptor and checking the resulting values
        let desc = Dma64Desc {
            ctrl1: 0x1111_1111,
            ctrl2: 0x2222_2222,
            addrlow: 0x3333_3333,
            addrhigh: 0x4444_4444,
        };
        assert_eq!(desc.ctrl1, 0x1111_1111);
        assert_eq!(desc.ctrl2, 0x2222_2222);
        assert_eq!(desc.addrlow, 0x3333_3333);
        assert_eq!(desc.addrhigh, 0x4444_4444);
    }

    #[test]
    fn test_dma64_desc_copy() {
        let desc = build_dma64_desc(0xABCD_0000, 1000, true, true, false, true);
        let copy = desc;
        assert_eq!(copy.ctrl1, desc.ctrl1);
        assert_eq!(copy.addrlow, desc.addrlow);
        assert_eq!(copy.addrhigh, desc.addrhigh);
    }

    #[test]
    fn test_dma64_desc_alignment() {
        // repr(C) struct with 4 u32 fields should have alignment of 4
        assert_eq!(core::mem::align_of::<Dma64Desc>(), 4);
    }
}
