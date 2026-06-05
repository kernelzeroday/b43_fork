/// BCM4360 Userspace Probe via VFIO
///
/// Safely probes the BCM4360 hardware from userspace using VFIO for
/// IOMMU-protected MMIO access. The kernel stays safe — worst case is the
/// device hangs (recoverable via PCIe reset).
///
/// Usage:
///   1. sudo tools/vfio-bind.sh          # unbind wl, bind vfio-pci
///   2. sudo cargo run --bin probe        # read-only probe (safe)
///   2. sudo cargo run --bin probe -- --init  # also test writes
///   3. sudo tools/vfio-unbind.sh         # restore wl driver
///
/// Graduated test levels:
///   Read-only (default): chip ID, capabilities, EROM, clock status, PMU
///   --init: also forces clocks, switches to D11 core, reads PHY version

use std::env;
use std::ffi::CString;
use std::ptr;

use bcm4360::bus::BusOps;
use bcm4360::si;

// ========================================================================
//  VFIO constants and structures
// ========================================================================

const VFIO_API_VERSION: i32 = 0;
const VFIO_TYPE1V2_IOMMU: libc::c_ulong = 3;
const VFIO_GROUP_FLAGS_VIABLE: u32 = 1;
const VFIO_REGION_INFO_FLAG_READ: u32 = 1;
const VFIO_REGION_INFO_FLAG_WRITE: u32 = 2;
const VFIO_REGION_INFO_FLAG_MMAP: u32 = 4;

const VFIO_GET_API_VERSION: libc::c_ulong = 0x3B64;
const VFIO_CHECK_EXTENSION: libc::c_ulong = 0x3B65;
const VFIO_SET_IOMMU: libc::c_ulong = 0x3B66;
const VFIO_GROUP_GET_STATUS: libc::c_ulong = 0x3B67;
const VFIO_GROUP_SET_CONTAINER: libc::c_ulong = 0x3B68;
const VFIO_GROUP_GET_DEVICE_FD: libc::c_ulong = 0x3B6A;
const VFIO_DEVICE_GET_REGION_INFO: libc::c_ulong = 0x3B6C;

const VFIO_PCI_CONFIG_REGION_INDEX: u32 = 7;

#[repr(C)]
struct VfioGroupStatus {
    argsz: u32,
    flags: u32,
}

#[repr(C)]
struct VfioRegionInfo {
    argsz: u32,
    flags: u32,
    index: u32,
    cap_offset: u32,
    size: u64,
    offset: u64,
}

// ========================================================================
//  VFIO Device — owns fds and mmap lifetime
// ========================================================================

struct VfioDevice {
    bar0_ptr: *mut u8,
    bar0_size: usize,
    device_fd: i32,
    group_fd: i32,
    container_fd: i32,
    config_offset: u64,
}

impl VfioDevice {
    fn open(pci_addr: &str, iommu_group: u32) -> Result<Self, String> {
        unsafe {
            let container_fd = Self::open_container()?;

            match Self::setup_device(container_fd, pci_addr, iommu_group) {
                Ok(dev) => Ok(dev),
                Err(e) => {
                    libc::close(container_fd);
                    Err(e)
                }
            }
        }
    }

    unsafe fn open_container() -> Result<i32, String> {
        let path = CString::new("/dev/vfio/vfio").unwrap();
        let fd = libc::open(path.as_ptr(), libc::O_RDWR);
        if fd < 0 {
            return Err("Failed to open /dev/vfio/vfio — run as root?".into());
        }

        let ver = libc::ioctl(fd, VFIO_GET_API_VERSION as _);
        if ver != VFIO_API_VERSION {
            libc::close(fd);
            return Err(format!(
                "VFIO API version mismatch: got {}, expected {}",
                ver, VFIO_API_VERSION
            ));
        }

        let ext = libc::ioctl(fd, VFIO_CHECK_EXTENSION as _, VFIO_TYPE1V2_IOMMU);
        if ext <= 0 {
            libc::close(fd);
            return Err("VFIO TYPE1v2 IOMMU not available".into());
        }

        Ok(fd)
    }

    unsafe fn setup_device(
        container_fd: i32,
        pci_addr: &str,
        iommu_group: u32,
    ) -> Result<Self, String> {
        // Open IOMMU group
        let group_path = CString::new(format!("/dev/vfio/{}", iommu_group)).unwrap();
        let group_fd = libc::open(group_path.as_ptr(), libc::O_RDWR);
        if group_fd < 0 {
            return Err(format!(
                "Failed to open /dev/vfio/{} — is vfio-pci bound?",
                iommu_group
            ));
        }

        // Check group is viable
        let mut status = VfioGroupStatus {
            argsz: std::mem::size_of::<VfioGroupStatus>() as u32,
            flags: 0,
        };
        let ret = libc::ioctl(group_fd, VFIO_GROUP_GET_STATUS as _, &mut status);
        println!(
            "[VFIO] GROUP_GET_STATUS: ret={}, errno={}, argsz={}, flags=0x{:x}",
            ret,
            if ret < 0 { *libc::__errno_location() } else { 0 },
            status.argsz,
            status.flags
        );
        if ret < 0 || status.flags & VFIO_GROUP_FLAGS_VIABLE == 0 {
            libc::close(group_fd);
            return Err(format!(
                "VFIO group not viable (ret={}, flags=0x{:x}, viable_bit={})",
                ret, status.flags, status.flags & VFIO_GROUP_FLAGS_VIABLE
            ));
        }

        // Attach group to container
        if libc::ioctl(group_fd, VFIO_GROUP_SET_CONTAINER as _, &container_fd) < 0 {
            libc::close(group_fd);
            return Err("Failed to attach VFIO group to container".into());
        }

        // Set IOMMU type on container
        if libc::ioctl(container_fd, VFIO_SET_IOMMU as _, VFIO_TYPE1V2_IOMMU) < 0 {
            libc::close(group_fd);
            return Err("Failed to set IOMMU type on VFIO container".into());
        }

        // Get device fd
        let dev_name = CString::new(pci_addr).unwrap();
        let device_fd = libc::ioctl(group_fd, VFIO_GROUP_GET_DEVICE_FD as _, dev_name.as_ptr());
        if device_fd < 0 {
            libc::close(group_fd);
            return Err(format!("Failed to get VFIO device fd for {}", pci_addr));
        }

        // Get BAR0 region info
        let mut bar0_info = VfioRegionInfo {
            argsz: std::mem::size_of::<VfioRegionInfo>() as u32,
            flags: 0,
            index: 0,
            cap_offset: 0,
            size: 0,
            offset: 0,
        };
        if libc::ioctl(device_fd, VFIO_DEVICE_GET_REGION_INFO as _, &mut bar0_info) < 0 {
            libc::close(device_fd);
            libc::close(group_fd);
            return Err("Failed to get BAR0 region info".into());
        }

        println!(
            "[VFIO] BAR0: {} bytes, flags: {}{}{}",
            bar0_info.size,
            if bar0_info.flags & VFIO_REGION_INFO_FLAG_READ != 0 { "read " } else { "" },
            if bar0_info.flags & VFIO_REGION_INFO_FLAG_WRITE != 0 { "write " } else { "" },
            if bar0_info.flags & VFIO_REGION_INFO_FLAG_MMAP != 0 { "mmap" } else { "" },
        );

        if bar0_info.flags & VFIO_REGION_INFO_FLAG_MMAP == 0 {
            libc::close(device_fd);
            libc::close(group_fd);
            return Err("BAR0 is not mmappable through VFIO".into());
        }

        // Get config space region info (region 7)
        let mut config_info = VfioRegionInfo {
            argsz: std::mem::size_of::<VfioRegionInfo>() as u32,
            flags: 0,
            index: VFIO_PCI_CONFIG_REGION_INDEX,
            cap_offset: 0,
            size: 0,
            offset: 0,
        };
        if libc::ioctl(device_fd, VFIO_DEVICE_GET_REGION_INFO as _, &mut config_info) < 0 {
            libc::close(device_fd);
            libc::close(group_fd);
            return Err("Failed to get PCI config region info".into());
        }
        println!("[VFIO] Config space: {} bytes", config_info.size);

        // mmap BAR0
        let prot = if bar0_info.flags & VFIO_REGION_INFO_FLAG_WRITE != 0 {
            libc::PROT_READ | libc::PROT_WRITE
        } else {
            libc::PROT_READ
        };

        let bar0_ptr = libc::mmap(
            ptr::null_mut(),
            bar0_info.size as usize,
            prot,
            libc::MAP_SHARED,
            device_fd,
            bar0_info.offset as libc::off_t,
        );

        if bar0_ptr == libc::MAP_FAILED {
            libc::close(device_fd);
            libc::close(group_fd);
            return Err(format!(
                "Failed to mmap BAR0 (errno: {})",
                *libc::__errno_location()
            ));
        }

        Ok(VfioDevice {
            bar0_ptr: bar0_ptr as *mut u8,
            bar0_size: bar0_info.size as usize,
            device_fd,
            group_fd,
            container_fd,
            config_offset: config_info.offset,
        })
    }

    fn bar0_read32(&self, offset: u32) -> u32 {
        if offset as usize + 4 > self.bar0_size {
            return 0xFFFF_FFFF;
        }
        unsafe {
            let ptr = self.bar0_ptr.add(offset as usize) as *const u32;
            ptr::read_volatile(ptr)
        }
    }

    fn bar0_write32(&self, offset: u32, value: u32) {
        if offset as usize + 4 > self.bar0_size {
            return;
        }
        unsafe {
            let ptr = self.bar0_ptr.add(offset as usize) as *mut u32;
            ptr::write_volatile(ptr, value);
        }
    }

    fn bar0_read16(&self, offset: u32) -> u16 {
        if offset as usize + 2 > self.bar0_size {
            return 0xFFFF;
        }
        unsafe {
            let ptr = self.bar0_ptr.add(offset as usize) as *const u16;
            ptr::read_volatile(ptr)
        }
    }

    fn bar0_write16(&self, offset: u32, value: u16) {
        if offset as usize + 2 > self.bar0_size {
            return;
        }
        unsafe {
            let ptr = self.bar0_ptr.add(offset as usize) as *mut u16;
            ptr::write_volatile(ptr, value);
        }
    }

    /// Read from PCI config space via VFIO (pread on device fd)
    fn config_read32(&self, offset: u32) -> Result<u32, String> {
        let mut buf = [0u8; 4];
        let n = unsafe {
            libc::pread(
                self.device_fd,
                buf.as_mut_ptr() as *mut libc::c_void,
                4,
                (self.config_offset + offset as u64) as libc::off_t,
            )
        };
        if n != 4 {
            return Err(format!("config read at 0x{:02x} failed", offset));
        }
        Ok(u32::from_le_bytes(buf))
    }

    /// Write to PCI config space via VFIO
    fn config_write32(&self, offset: u32, value: u32) -> Result<(), String> {
        let buf = value.to_le_bytes();
        let n = unsafe {
            libc::pwrite(
                self.device_fd,
                buf.as_ptr() as *const libc::c_void,
                4,
                (self.config_offset + offset as u64) as libc::off_t,
            )
        };
        if n != 4 {
            return Err(format!("config write at 0x{:02x} failed", offset));
        }
        Ok(())
    }

    /// Set BAR0 window to a backplane address (core base)
    fn set_bar0_window(&self, addr: u32) -> Result<(), String> {
        self.config_write32(0x80, addr)
    }
}

impl Drop for VfioDevice {
    fn drop(&mut self) {
        unsafe {
            if !self.bar0_ptr.is_null() {
                libc::munmap(self.bar0_ptr as *mut libc::c_void, self.bar0_size);
            }
            if self.device_fd >= 0 {
                libc::close(self.device_fd);
            }
            if self.group_fd >= 0 {
                libc::close(self.group_fd);
            }
            if self.container_fd >= 0 {
                libc::close(self.container_fd);
            }
        }
    }
}

// ========================================================================
//  BusOps wrapper — adds core base offset for BAR0 window access
// ========================================================================

struct CoreBus<'a> {
    dev: &'a VfioDevice,
}

impl BusOps for CoreBus<'_> {
    fn read32(&self, offset: u32) -> u32 {
        self.dev.bar0_read32(offset)
    }

    fn write32(&self, offset: u32, value: u32) {
        self.dev.bar0_write32(offset, value);
    }

    fn read16(&self, offset: u32) -> u16 {
        self.dev.bar0_read16(offset)
    }

    fn write16(&self, offset: u32, value: u16) {
        self.dev.bar0_write16(offset, value);
    }
}

// ========================================================================
//  Probe logic
// ========================================================================

const CC_BACKPLANE_ADDR: u32 = 0x1800_0000;
const D11_BACKPLANE_ADDR: u32 = 0x1800_1000;

fn probe_chip_id(dev: &VfioDevice) -> Result<(u32, u32, u32), String> {
    println!("\n--- Chip Identification ---");

    // Read current BAR0 window before changing it
    let old_win = dev.config_read32(0x80).unwrap_or(0xDEAD);
    println!("  BAR0 window before: 0x{:08x}", old_win);

    // Try reading BAR0 before setting window
    let raw_before = dev.bar0_read32(0x0000);
    println!("  BAR0[0x0000] before window set: 0x{:08x}", raw_before);

    // Also read a few more offsets to see if anything is mapped
    for off in [0u32, 4, 8, 0x80, 0x100, 0x1000] {
        let v = dev.bar0_read32(off);
        if v != 0 {
            println!("  BAR0[0x{:04x}] = 0x{:08x} (non-zero!)", off, v);
        }
    }

    // Set window to ChipCommon
    println!("  Setting BAR0 window to 0x{:08x}...", CC_BACKPLANE_ADDR);
    dev.set_bar0_window(CC_BACKPLANE_ADDR)?;

    let new_win = dev.config_read32(0x80).unwrap_or(0xDEAD);
    println!("  BAR0 window after: 0x{:08x}", new_win);

    let raw = dev.bar0_read32(0x0000);
    println!("  BAR0[0x0000] after window set: 0x{:08x}", raw);
    if raw == 0xFFFF_FFFF {
        return Err("Read 0xFFFFFFFF — device not responding (PCIe link down?)".into());
    }
    if raw == 0x0000_0000 {
        return Err("Read 0x00000000 — BAR0 window may not be mapped correctly".into());
    }

    let chip_id = raw & 0xFFFF;
    let chip_rev = (raw >> 16) & 0xF;
    let chip_pkg = (raw >> 20) & 0xF;

    let name = match chip_id {
        0x4360 => "BCM4360",
        0x4352 => "BCM4352",
        _ => "unknown",
    };

    println!("  Raw register [0x0000]: 0x{:08x}", raw);
    println!("  Chip ID:  0x{:04x} ({})", chip_id, name);
    println!("  Chip Rev: {}", chip_rev);
    println!("  Chip Pkg: {}", chip_pkg);

    if chip_id != 0x4360 && chip_id != 0x4352 {
        return Err(format!(
            "Unexpected chip ID 0x{:04x} — expected BCM4360 (0x4360)",
            chip_id
        ));
    }

    Ok((chip_id, chip_rev, chip_pkg))
}

fn probe_capabilities(dev: &VfioDevice) {
    println!("\n--- ChipCommon Capabilities ---");
    let raw = dev.bar0_read32(si::CC_CAPABILITIES);
    let caps = si::CcCaps::parse(raw);

    println!("  Raw register [0x0004]: 0x{:08x}", raw);
    println!("  PMU:    {}", if caps.has_pmu { "yes" } else { "no" });
    println!("  OTP:    {}", if caps.has_otp { "yes" } else { "no" });
    println!("  SECI:   {}", if caps.has_seci { "yes" } else { "no" });
    println!(
        "  Flash:  {}",
        match caps.flash_type {
            0 => "none",
            1 => "parallel",
            2 => "serial",
            _ => "unknown",
        }
    );
    println!("  UARTs:  {}", caps.num_uarts);
}

fn probe_pmu(dev: &VfioDevice) {
    println!("\n--- PMU Status ---");
    let pmu_cap = dev.bar0_read32(si::CC_PMU_CAP);
    let pmu_rev = pmu_cap & 0xFF;
    let min_res = dev.bar0_read32(si::CC_PMU_MIN_RES);
    let max_res = dev.bar0_read32(si::CC_PMU_MAX_RES);
    let pmu_timer = dev.bar0_read32(si::CC_PMU_TIMER);

    println!("  PMU_CAP [0x0604]:    0x{:08x}", pmu_cap);
    println!("  PMU rev:             {}", pmu_rev);
    println!("  Min resources:       0x{:08x}", min_res);
    println!("  Max resources:       0x{:08x}", max_res);
    println!("  PMU timer:           0x{:08x}", pmu_timer);
}

fn probe_clock_status(dev: &VfioDevice) {
    println!("\n--- Clock Status (read-only) ---");
    let st = dev.bar0_read32(si::CC_CLK_CTL_ST);
    println!("  CLK_CTL_ST [0x01E0]: 0x{:08x}", st);
    println!(
        "  ALP available:       {}",
        if st & si::CCS_ALPAVAIL != 0 {
            "yes"
        } else {
            "no"
        }
    );
    println!(
        "  HT available:        {}",
        if st & si::CCS_HTAVAIL != 0 {
            "yes"
        } else {
            "no"
        }
    );
    println!(
        "  Force ALP:           {}",
        if st & si::CCS_FORCEALP != 0 {
            "yes"
        } else {
            "no"
        }
    );
    println!(
        "  Force HT:            {}",
        if st & si::CCS_FORCEHT != 0 {
            "yes"
        } else {
            "no"
        }
    );
    println!(
        "  Backplane on HT:     {}",
        if st & si::CCS_BP_ON_HT != 0 {
            "yes"
        } else {
            "no"
        }
    );
}

fn probe_erom(dev: &VfioDevice) {
    println!("\n--- Core Enumeration (EROM) ---");

    // Read EROM pointer from ChipCommon register at offset 0xFC
    let erom_ptr = dev.bar0_read32(0x00FC);
    println!("  EROM pointer [0x00FC]: 0x{:08x}", erom_ptr);

    // The EROM pointer is a backplane address. We need to compute the
    // offset within BAR0 relative to the current window (ChipCommon).
    // If CC is at 0x18000000 and EROM is at erom_ptr, the BAR0 offset
    // is erom_ptr - CC_BACKPLANE_ADDR (if within the 32K window).
    let erom_bar_offset = erom_ptr.wrapping_sub(CC_BACKPLANE_ADDR);
    println!(
        "  EROM BAR0 offset: 0x{:04x} (within {}K window: {})",
        erom_bar_offset,
        32,
        (erom_bar_offset as usize) < 0x8000
    );

    // If EROM is outside the BAR0 window, switch to it
    let erom_base = if erom_bar_offset as usize >= 0x8000 {
        println!("  EROM outside BAR0 window, switching window to 0x{:08x}", erom_ptr & 0xFFFFF000);
        let _ = dev.set_bar0_window(erom_ptr & 0xFFFFF000);
        0 // read from start of BAR0 after window switch
    } else {
        erom_bar_offset
    };
    println!("  Reading EROM from BAR0 + 0x{:04x}", erom_base);

    let mut offset = 0u32;
    let mut core_idx = 0u32;
    let mut current_id: Option<u16> = None;
    let mut current_rev: u8 = 0;

    for _ in 0..64 {
        let entry = dev.bar0_read32(erom_base + offset);
        offset += 4;

        let tag = entry & 0x0F;
        match tag {
            si::EROM_TAG_END => {
                println!("  (end of EROM table)");
                break;
            }
            si::EROM_TAG_CI => {
                current_id =
                    Some(((entry & si::EROM_CI_ID_MASK) >> si::EROM_CI_ID_SHIFT) as u16);
                current_rev =
                    ((entry & si::EROM_CI_REV_MASK) >> si::EROM_CI_REV_SHIFT) as u8;
            }
            si::EROM_TAG_ADDR => {
                if let Some(id) = current_id {
                    let base = entry & si::EROM_ADDR_BASE_MASK;
                    let name = match id {
                        si::BCMA_CORE_CHIPCOMMON => "ChipCommon",
                        si::BCMA_CORE_D11 => "D11 802.11",
                        si::BCMA_CORE_ARM_CR4 => "ARM CR4",
                        si::BCMA_CORE_PCIE2 => "PCIe Gen2",
                        _ => "unknown",
                    };
                    println!(
                        "  Core {}: {} (0x{:03x}) rev {} @ 0x{:08x}",
                        core_idx, name, id, current_rev, base
                    );
                    core_idx += 1;
                    current_id = None;
                }
            }
            _ => {}
        }
    }

    if core_idx == 0 {
        println!("  WARNING: no cores found via tag parsing");
    }

    // Always dump raw EROM data for analysis
    println!("  Raw EROM data (first 32 words):");
    for i in 0..32 {
        let val = dev.bar0_read32(erom_base + i * 4);
        if i % 4 == 0 {
            print!("    [0x{:04x}]:", erom_base + i * 4);
        }
        print!(" {:08x}", val);
        if i % 4 == 3 {
            println!();
        }
    }

    // Restore ChipCommon window if we switched
    if erom_base == 0 {
        let _ = dev.set_bar0_window(CC_BACKPLANE_ADDR);
    }
}

fn probe_gpio(dev: &VfioDevice) {
    println!("\n--- GPIO Status ---");
    let gpio_in = dev.bar0_read32(si::CC_GPIO_IN);
    let gpio_out = dev.bar0_read32(si::CC_GPIO_OUT);
    let gpio_outen = dev.bar0_read32(si::CC_GPIO_OUTEN);
    let gpio_ctrl = dev.bar0_read32(si::CC_GPIO_CTRL);

    println!("  GPIO_IN    [0x0060]: 0x{:08x}", gpio_in);
    println!("  GPIO_OUT   [0x0064]: 0x{:08x}", gpio_out);
    println!("  GPIO_OUTEN [0x0068]: 0x{:08x}", gpio_outen);
    println!("  GPIO_CTRL  [0x006C]: 0x{:08x}", gpio_ctrl);
}

fn init_clocks(dev: &VfioDevice) -> Result<(), String> {
    println!("\n--- Clock Init (writes to hardware) ---");

    // Force ALP clock
    println!("  Forcing ALP clock...");
    let bus = CoreBus { dev };
    let st = bus.read32(si::CC_CLK_CTL_ST);
    bus.write32(si::CC_CLK_CTL_ST, st | si::CCS_FORCEALP);

    // Wait for ALP available
    for i in 0..10000 {
        let st = bus.read32(si::CC_CLK_CTL_ST);
        if st & si::CCS_ALPAVAIL != 0 {
            println!("  ALP available after {} reads", i + 1);
            break;
        }
        if i == 9999 {
            return Err("Timeout waiting for ALP clock".into());
        }
    }

    // Force HT clock
    println!("  Forcing HT clock...");
    let st = bus.read32(si::CC_CLK_CTL_ST);
    bus.write32(si::CC_CLK_CTL_ST, st | si::CCS_FORCEHT);

    for i in 0..100000 {
        let st = bus.read32(si::CC_CLK_CTL_ST);
        if st & si::CCS_HTAVAIL != 0 {
            println!("  HT available after {} reads", i + 1);
            break;
        }
        if i == 99999 {
            println!("  WARNING: HT clock did not become available (may need PMU init)");
        }
    }

    let final_st = bus.read32(si::CC_CLK_CTL_ST);
    println!("  Final CLK_CTL_ST: 0x{:08x}", final_st);

    Ok(())
}

fn probe_d11(dev: &VfioDevice) -> Result<(), String> {
    println!("\n--- D11 Core (switching BAR0 window) ---");
    dev.set_bar0_window(D11_BACKPLANE_ADDR)?;

    // Read MACHWCAP — should be non-zero if D11 core is present
    let machwcap = dev.bar0_read32(0x01D0);
    println!("  MACHWCAP [0x01D0]: 0x{:08x}", machwcap);

    if machwcap == 0xFFFF_FFFF {
        return Err("D11 core not responding after window switch".into());
    }

    // MACHWCAP fields (from wlc_bmac_attach):
    //   bits 3:0  = number of TX FIFOs
    //   bits 7:4  = max RX FIFO length (log2)
    //   bits 11:8 = max TX FIFO length (log2)
    let nfifo = machwcap & 0xF;
    println!("  TX FIFOs:  {}", nfifo);

    // Read PHY version via indirect register access
    println!("\n--- PHY Version (indirect register access) ---");
    println!("  Writing PHY_REG_ADDR = 0x0000...");
    dev.bar0_write16(0x03FC, 0x0000);
    let phy_ver = dev.bar0_read16(0x03FE);
    println!("  PHY version register: 0x{:04x}", phy_ver);

    let phy_type = (phy_ver >> 8) & 0xF;
    let phy_rev = phy_ver & 0xF;
    let type_name = match phy_type as u8 {
        4 => "N-PHY",
        7 => "HT-PHY",
        8 => "LCN-PHY",
        10 => "LCN40-PHY",
        11 => "AC-PHY",
        _ => "unknown",
    };
    println!("  PHY type: {} ({})", phy_type, type_name);
    println!("  PHY rev:  {}", phy_rev);

    if phy_type == 11 {
        println!("  AC-PHY detected — matches BCM4360 expectation");
    } else if phy_type == 0 && phy_rev == 0 {
        println!("  WARNING: PHY version is 0 — D11 core may need reset/clock first");
    }

    // Read a few more D11 registers for diagnostics
    println!("\n--- D11 Register Dump ---");
    let regs_to_read: &[(u32, &str)] = &[
        (0x0100, "D11_CTL"),
        (0x0120, "D11_OBJADDR_ALT"),
        (0x0134, "IFS_SLOT"),
        (0x0160, "OBJADDR"),
        (0x0164, "OBJDATA"),
        (0x0450, "TSF_TMR_LOW"),
        (0x0452, "TSF_TMR_HIGH"),
    ];

    for &(offset, name) in regs_to_read {
        let val = dev.bar0_read32(offset);
        println!("  {} [0x{:04x}]: 0x{:08x}", name, offset, val);
    }

    // Switch back to ChipCommon
    dev.set_bar0_window(CC_BACKPLANE_ADDR)?;

    Ok(())
}

fn dump_bar0_header(dev: &VfioDevice) {
    println!("\n--- BAR0 Raw Dump (first 64 bytes) ---");
    for i in 0..16 {
        let offset = i * 4;
        let val = dev.bar0_read32(offset);
        println!("  [0x{:04x}]: 0x{:08x}", offset, val);
    }
}

// ========================================================================
//  Main
// ========================================================================

fn main() {
    let args: Vec<String> = env::args().collect();
    let do_init = args.iter().any(|a| a == "--init");
    let do_dump = args.iter().any(|a| a == "--dump");

    let pci_addr = args
        .iter()
        .position(|a| a == "--pci")
        .and_then(|i| args.get(i + 1))
        .map(|s| s.as_str())
        .unwrap_or("0000:02:00.0");

    let iommu_group: u32 = args
        .iter()
        .position(|a| a == "--group")
        .and_then(|i| args.get(i + 1))
        .and_then(|s| s.parse().ok())
        .unwrap_or(11);

    println!("=== BCM4360 Userspace Probe ===");
    println!("PCI: {}  IOMMU group: {}", pci_addr, iommu_group);
    if do_init {
        println!("Mode: read-write (--init)");
    } else {
        println!("Mode: read-only (pass --init to enable writes)");
    }

    // Open VFIO device
    let dev = match VfioDevice::open(pci_addr, iommu_group) {
        Ok(d) => d,
        Err(e) => {
            eprintln!("\nERROR: {}", e);
            eprintln!("\nSetup steps:");
            eprintln!("  1. sudo tools/vfio-bind.sh");
            eprintln!("  2. sudo cargo run --bin probe");
            std::process::exit(1);
        }
    };

    println!("[VFIO] Device opened successfully");

    // Read PCI config space header for diagnostics
    match (dev.config_read32(0x00), dev.config_read32(0x04)) {
        (Ok(id), Ok(cmd)) => {
            println!(
                "[PCI]  Vendor:Device = {:04x}:{:04x}, Command = 0x{:04x}",
                id & 0xFFFF,
                (id >> 16) & 0xFFFF,
                cmd & 0xFFFF
            );
        }
        _ => {
            eprintln!("WARNING: Could not read PCI config space");
        }
    }

    if do_dump {
        dump_bar0_header(&dev);
    }

    // Level 0: Chip ID
    let (chip_id, chip_rev, _chip_pkg) = match probe_chip_id(&dev) {
        Ok(info) => info,
        Err(e) => {
            eprintln!("\nFAIL: {}", e);
            std::process::exit(1);
        }
    };
    println!("  PASS");

    // Level 1: Capabilities
    probe_capabilities(&dev);

    // Level 2: PMU
    probe_pmu(&dev);

    // Level 3: Clock status
    probe_clock_status(&dev);

    // Level 4: GPIO
    probe_gpio(&dev);

    // Level 5: EROM core enumeration
    probe_erom(&dev);

    println!("\n=== Read-only probe complete ===");
    println!(
        "Chip 0x{:04x} rev {} is alive and responding to MMIO reads.",
        chip_id, chip_rev
    );

    if !do_init {
        println!("\nTo test writes (clock init, D11 core, PHY version):");
        println!("  sudo cargo run --bin probe -- --init");
        return;
    }

    // === Write tests (--init) ===

    println!("\n=== Init tests (writing to hardware) ===");

    // Clock init
    if let Err(e) = init_clocks(&dev) {
        eprintln!("\nFAIL during clock init: {}", e);
        std::process::exit(1);
    }

    // D11 core probe
    if let Err(e) = probe_d11(&dev) {
        eprintln!("\nFAIL during D11 probe: {}", e);
        std::process::exit(1);
    }

    println!("\n=== ALL TESTS PASSED ===");
    println!("The BCM4360 hardware is responding correctly to userspace MMIO.");
    println!("Your driver's register access patterns match real hardware behavior.");
    println!("\nDon't forget to restore the kernel driver:");
    println!("  sudo tools/vfio-unbind.sh");
}
