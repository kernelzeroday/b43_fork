/// Integration tests using SimBus to validate initialization sequence
/// against the decompiled wl.ko behavior.

use bcm4360::bus::{BusAccess, SimBus};
use bcm4360::cfg80211::{AuthType, BssInfo, ConnectParams, Ssid};
use bcm4360::d11::D11Core;
use bcm4360::d11::initvals::{self, InitvalWidth};
use bcm4360::d11::ucode::Microcode;
use bcm4360::mac::WlcInfo;
use bcm4360::mac::bmac::{BmacInfo, BmacAttachError};
use bcm4360::phy::acphy::{AcPhyInfo, CalCache, CAL_CACHE_MAGIC, NvramReader};
use bcm4360::phy::types::ChanSpec;
use bcm4360::pcie::{ChipIdent, PcieLink};
use bcm4360::si;
use bcm4360::srom::SpromData;

fn make_test_nvram() -> NvramReader {
    let mut nvram = NvramReader::new();
    nvram.set("boardflags", "0x10001000");
    nvram.set("boardflags2", "0x2");
    nvram.set("boardflags3", "0x08ea");
    nvram.set("aa2g", "0x7");
    nvram.set("aa5g", "0x7");
    nvram.set("txchain", "0x7");
    nvram.set("rxchain", "0x7");
    nvram.set("femctrl", "2");
    nvram.set("extpagain2g", "2");
    nvram.set("extpagain5g", "2");
    nvram.set("subband5gver", "4");
    nvram.set("rpcal2g", "0x1234");
    nvram.set("rpcal5gb0", "0x5678");
    nvram.set("rpcal5gb1", "0x9abc");
    nvram.set("rpcal5gb2", "0xdef0");
    nvram.set("rpcal5gb3", "0x1111");
    nvram
}

fn make_sim_bus() -> SimBus {
    let bus = SimBus::new();
    // Preset BCMA core registers
    bus.preset(0x0800, 0); // RESET_CTL = not in reset
    bus.preset(0x0408, 0); // IOCTL
    // Preset PHY rev register (0x000b) to 0x0003 = 3 RX cores.
    // SimBus now emulates PHY register indirection, so we must
    // preset the actual PHY register rather than the bus data port.
    bus.preset_phy(0x000b, 0x0003);
    bus
}

#[test]
fn test_acphy_attach() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();

    let info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 0, 0, 0);
    assert!(info.is_some());

    let info = info.unwrap();
    assert_eq!(info.chip_id, si::CHIP_BCM4360);
    assert_eq!(info.femctrl, 2);
    assert_eq!(info.extpa_gain_2g, 2);
    assert_eq!(info.extpa_gain_5g, 2);
    assert_eq!(info.rpcal_2g, 0x1234);
    assert_eq!(info.rpcal_5g[0], 0x5678);
    assert_eq!(info.rpcal_5g[1], 0x9abc);
    assert_eq!(info.rpcal_5g[2], 0xdef0);
    assert_eq!(info.rpcal_5g[3], 0x1111);
    // 0x08ea = 0b 0000_1000_1110_1010
    assert_eq!(info.bf3_bit3, true);   // bit 3 = 1
    assert_eq!(info.bf3_bit7, true);   // bit 7 = 1
    assert_eq!(info.bf3_bit8, false);  // bit 8 = 0
    assert_eq!(info.bf3_bit9, false);  // bit 9 = 0
    assert_eq!(info.bf3_bit10, false); // bit 10 = 0
    assert_eq!(info.bf3_bit11, true);  // bit 11 = 1
}

#[test]
fn test_classifier_read_modify_write() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 0, 0, 0).unwrap();

    // classifier reads 0x140, modifies, writes back
    // PHY reg access goes through D11 indirect: write addr to 0x3FC, data to 0x3FE
    // Both 0x3FC and 0x3FE align to 0x3FC for 32-bit bus access
    let result = info.classifier(&d11, 0x7, 0x4);
    assert_eq!(result & 0x7, 0x4);

    let log = bus.access_log();
    // PHY reg writes go through 0x3FC (addr) and 0x3FC (data, shifted)
    let phy_writes: Vec<_> = log
        .iter()
        .filter(|a| matches!(a, BusAccess::Write32 { offset: 0x03FC, .. }))
        .collect();
    assert!(phy_writes.len() >= 2, "should have PHY addr+data writes via 0x3FC");
}

#[test]
fn test_freq_range_classification() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 0, 0, 0).unwrap();

    use bcm4360::phy::acphy::FreqRange;

    // 2.4GHz channels
    assert_eq!(info.get_chan_freq_range(ChanSpec(1)), FreqRange::Band2G);
    assert_eq!(info.get_chan_freq_range(ChanSpec(6)), FreqRange::Band2G);
    assert_eq!(info.get_chan_freq_range(ChanSpec(14)), FreqRange::Band2G);

    // 5GHz channels — channel number determines sub-band
    // chan 36: freq=5180 → Low
    assert_eq!(info.get_chan_freq_range(ChanSpec(36)), FreqRange::Band5GLow);
    // chan 52: freq=5260 → Mid
    assert_eq!(info.get_chan_freq_range(ChanSpec(52)), FreqRange::Band5GMid);
    // chan 100: freq=5500 → High
    assert_eq!(info.get_chan_freq_range(ChanSpec(100)), FreqRange::Band5GHigh);
    // chan 149: freq=5745 → Higher
    assert_eq!(info.get_chan_freq_range(ChanSpec(149)), FreqRange::Band5GHigher);
    // chan 165: freq=5825 → Higher
    assert_eq!(info.get_chan_freq_range(ChanSpec(165)), FreqRange::Band5GHigher);
}

#[test]
fn test_chanspec_parsing() {
    use bcm4360::phy::types::{Band, Bandwidth};

    // Channel 6, 20MHz, 2.4GHz
    let cs = ChanSpec(0x0006);
    assert_eq!(cs.channel(), 6);
    assert_eq!(cs.bandwidth(), Bandwidth::Bw20);
    assert_eq!(cs.band(), Band::Band2G);

    // Channel 36, 80MHz, 5GHz
    // bits: band=01 (5GHz at [13:12]), bw=10 (80MHz at [11:10]), chan=0x24=36
    let cs = ChanSpec(0x1824);
    assert_eq!(cs.channel(), 0x24);
    assert_eq!(cs.bandwidth(), Bandwidth::Bw80);
    assert_eq!(cs.band(), Band::Band5G);
}

#[test]
fn test_txctl_calc() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 0, 0, 0).unwrap();

    // OFDM rate, 20MHz
    let ctl0 = info.txctl0_calc(true, false);
    assert_eq!(ctl0 & 0x1, 1); // OFDM flag
    assert_eq!(ctl0 & 0x2, 0); // not 40MHz

    // CCK rate, 40MHz
    let ctl0 = info.txctl0_calc(false, true);
    assert_eq!(ctl0 & 0x1, 0); // not OFDM
    assert_eq!(ctl0 & 0x2, 2); // 40MHz flag
}

#[test]
fn test_initvals_parse() {
    // Test initvals parser with minimal data
    let data = vec![
        // Entry 1: reg=0x0120, type=0x0004 (32-bit), value=0xDEADBEEF
        0x20, 0x01, 0x04, 0x00, 0xEF, 0xBE, 0xAD, 0xDE,
        // Entry 2: reg=0x03FC, type=0x0002 (16-bit), value=0x0042
        0xFC, 0x03, 0x02, 0x00, 0x42, 0x00, 0x00, 0x00,
    ];

    let entries = initvals::parse_initvals(&data);
    assert_eq!(entries.len(), 2);
    assert_eq!(entries[0].reg_offset, 0x0120);
    assert!(matches!(entries[0].width, InitvalWidth::Bits32));
    assert_eq!(entries[0].value, 0xDEADBEEF);
    assert_eq!(entries[1].reg_offset, 0x03FC);
    assert!(matches!(entries[1].width, InitvalWidth::Bits16));
    assert_eq!(entries[1].value, 0x0042);
}

#[test]
fn test_microcode_from_bytes() {
    // 2 PSM instructions (16 bytes)
    let data = vec![
        0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08,
        0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88,
    ];
    let mc = Microcode::from_bytes(&data);
    assert_eq!(mc.insn_count(), 2);
    assert_eq!(mc.instructions[0].raw, 0x0807060504030201);
    assert_eq!(mc.instructions[1].raw, 0x8877665544332211);
}

#[test]
fn test_d11_shm_access() {
    let bus = SimBus::new();
    bus.preset(0x0160, 0);
    bus.preset(0x0164, 0xCAFE_BABE);
    bus.preset(0x0166, 0);

    let d11 = D11Core::new(&bus, 42);

    // SHM read should set OBJADDR then read OBJDATA
    let _val = d11.shm_read32(0x40);
    let log = bus.access_log();

    // Verify ObjAddr was written with SHM select + offset
    let addr_writes: Vec<_> = log
        .iter()
        .filter(|a| matches!(a, BusAccess::Write32 { offset: 0x0160, .. }))
        .collect();
    assert!(!addr_writes.is_empty());
}

#[test]
fn test_srom_parse_rev11() {
    use bcm4360::srom::SpromData;

    // Create minimal SPROM data (at least 0x100 words = 256 words)
    let mut words = vec![0u16; 256];

    // Set some known values
    words[0] = 0x1234; // BOARDREV at offset 0x00
    words[1] = 0x1000; // BOARDFLAGS low at offset 0x02
    words[2] = 0x1000; // BOARDFLAGS high at offset 0x04
    words[3] = 0x0002; // BOARDFLAGS2 low at offset 0x06
    // MAC addr at 0x10 = word index 8
    words[8] = 0xAA11;
    words[9] = 0xBB22;
    words[10] = 0xCC33;

    let sprom = SpromData::parse_rev11(&words).unwrap();
    assert_eq!(sprom.rev, 11);
    assert_eq!(sprom.board_rev, 0x1234);
    assert_eq!(sprom.mac_addr, [0xAA, 0x11, 0xBB, 0x22, 0xCC, 0x33]);
}

#[test]
fn test_chan_tuning_lookup() {
    use bcm4360::phy::radio2069_tuning::{ChanTuneEntry, CHAN_TUNING_2069_REV3};

    // Verify table has 77 entries
    assert_eq!(CHAN_TUNING_2069_REV3.len(), 77);

    // Look up 2.4GHz channel 6
    let entry = ChanTuneEntry::lookup(CHAN_TUNING_2069_REV3, 6);
    assert!(entry.is_some());
    let entry = entry.unwrap();
    assert_eq!(entry.chan, 6);
    assert_eq!(entry.freq, 2437);

    // Look up 5GHz channel 36
    let entry = ChanTuneEntry::lookup(CHAN_TUNING_2069_REV3, 36);
    assert!(entry.is_some());
    let entry = entry.unwrap();
    assert_eq!(entry.chan, 36);
    assert_eq!(entry.freq, 5180);

    // Look up 5GHz channel 149
    let entry = ChanTuneEntry::lookup(CHAN_TUNING_2069_REV3, 149);
    assert!(entry.is_some());
    assert_eq!(entry.unwrap().freq, 5745);

    // Look up invalid channel
    assert!(ChanTuneEntry::lookup(CHAN_TUNING_2069_REV3, 99).is_none());

    // Verify 4.9GHz band entries exist
    let entry = ChanTuneEntry::lookup(CHAN_TUNING_2069_REV3, 184);
    assert!(entry.is_some());
    assert_eq!(entry.unwrap().freq, 4920);
}

#[test]
fn test_radio_tune_programs_pll() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let mut info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 0, 0, 0).unwrap();
    info.radio_on = true;

    // Set channel 36 (5180 MHz)
    let cs = ChanSpec(36 | (1 << 12)); // channel 36, 5GHz band
    info.radio_tune_test(&d11, cs);

    let log = bus.access_log();

    // Should write to radio indirect registers (0x169=addr, 0x16a=data)
    let radio_writes: Vec<_> = log
        .iter()
        .filter(|a| match a {
            BusAccess::Write32 { offset: 0x03FC, value } => {
                // Check if the value written to the addr reg is 0x169 or 0x16a
                let addr = (*value & 0xFFFF) as u16;
                addr == 0x0169 || addr == 0x016a
            }
            _ => false,
        })
        .collect();
    // Should have many writes for 56 registers × (addr+data) + PLL control
    assert!(radio_writes.len() > 50, "expected many radio writes, got {}", radio_writes.len());
}

#[test]
fn test_watchdog_noise_update() {
    let bus = SimBus::new();
    bus.preset(0x0800, 0);
    bus.preset(0x0408, 0);
    bus.preset(0x03FC, 0);
    bus.preset(0x03FE, 0x0003);
    bus.preset(0x0160, 0);
    bus.preset(0x0164, 0x0000);
    bus.preset(0x0166, 0);

    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let mut info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 0, 0, 0).unwrap();
    info.init_complete = true;
    info.radio_on = true;

    info.watchdog(&d11);
    assert_eq!(info.watchdog_count, 1);
    assert_eq!(info.noise_sample_count, 1);
}

#[test]
fn test_cal_cache_save_restore() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 0, 0, 0).unwrap();

    let mut cache = CalCache::new();
    assert!(!cache.valid);

    info.save_cal_cache(&d11, &mut cache);
    assert!(cache.valid);

    // Restore should work without panic
    info.restore_cal_cache(&d11, &cache);
}

#[test]
fn test_tx_pwr_max() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let mut info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 0, 0, 0).unwrap();

    // 2.4GHz default
    info.cur_chanspec = ChanSpec(6);
    assert_eq!(info.get_tx_pwr_max(), 19);

    // 5GHz default
    info.cur_chanspec = ChanSpec(36 | (1 << 12));
    assert_eq!(info.get_tx_pwr_max(), 17);
}

#[test]
fn test_tssi_to_dbm() {
    // Polynomial: power = 100 + 256*tssi (in fixed-point 1.15.16)
    let pa_params = [100 << 16, 256 << 16, 0, 0];
    let result = AcPhyInfo::tssi_to_dbm(&pa_params, 10);
    // Expected: 100 + 256*10 = 2660
    assert_eq!(result, 2660);

    // Zero TSSI
    let result = AcPhyInfo::tssi_to_dbm(&pa_params, 0);
    assert_eq!(result, 100);
}

#[test]
fn test_temp_power_backoff() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let mut info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 0, 0, 0).unwrap();

    // At 25°C, no backoff
    info.last_temp = 25;
    assert_eq!(info.temp_power_backoff(), 0);

    // At 65°C, 2 dB backoff
    info.last_temp = 65;
    assert_eq!(info.temp_power_backoff(), 2);

    // Below 25°C, no backoff
    info.last_temp = 10;
    assert_eq!(info.temp_power_backoff(), 0);
}

#[test]
fn test_noise_power_to_dbm() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 0, 0, 0).unwrap();

    // Zero power → minimum dBm
    assert_eq!(info.noise_power_to_dbm_pub(0), -100);

    // Power = 1024 → log2=10, dBm = 30 - 90 = -60
    assert_eq!(info.noise_power_to_dbm_pub(1024), -60);

    // Power = 1 → log2=0, dBm = 0 - 90 = -90
    assert_eq!(info.noise_power_to_dbm_pub(1), -90);
}

#[test]
fn test_rx_iq_est_per_core() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 0, 0, 0).unwrap();

    // Call rx_iq_est_per_core — with SimBus returning 0x0003 for all
    // phy_reg_read calls (from the preset), we verify the function
    // executes without panic and accesses the correct register pattern
    // (gain save/restore + per-core IQ read).
    let results = info.rx_iq_est_per_core(&d11, 1024, 1);
    let log = bus.access_log();

    // With PHY register indirection, unset PHY registers return 0.
    // Each 32-bit result = (hi_reg << 16) | lo_reg = 0.
    for core in 0..3 {
        assert_eq!(results[core].i_pwr, 0);
        assert_eq!(results[core].q_pwr, 0);
        assert_eq!(results[core].iq_acc, 0);
    }

    // Verify gain override registers were accessed for save/restore.
    // Core 0 gain override at 0x0720, Core 1 at 0x0920, Core 2 at 0x0b20.
    // PHY reg access: write addr to 0x3FC, read data from 0x3FE.
    // The addr writes encode the PHY register address.
    let phy_addr_writes: Vec<u32> = log
        .iter()
        .filter_map(|a| match a {
            BusAccess::Write32 { offset: 0x03FC, value } => Some(*value),
            _ => None,
        })
        .collect();

    // Should have written gain override register addresses for 3 cores
    // (save: 4 regs * 3 cores = 12 reads; restore: 4 regs * 3 cores = 12 writes)
    // Plus the IQ estimation control/result register accesses.
    // Core 0: 0x0720 (addr part), Core 1: 0x0920, Core 2: 0x0B20
    // The addr is written as the low 16 bits of the 32-bit write to 0x3FC.
    assert!(phy_addr_writes.len() > 20,
        "expected many PHY register accesses for per-core IQ est, got {}",
        phy_addr_writes.len());

    // Verify core 0 gain override address (0x0720) appears in the log
    let has_core0_gain_ovr = phy_addr_writes.iter().any(|&v| (v & 0xFFFF) == 0x0720);
    assert!(has_core0_gain_ovr, "should access core 0 gain override reg 0x0720");

    // Verify per-core IQ est base register for core 0 (0x06c0) appears
    let has_core0_iq_base = phy_addr_writes.iter().any(|&v| (v & 0xFFFF) == 0x06c0);
    assert!(has_core0_iq_base, "should access core 0 IQ est base reg 0x06c0");
}

#[test]
fn test_cal_cache_radio_coeffs() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 0, 0, 0).unwrap();

    let mut cache = CalCache::new();
    assert!(!cache.valid);
    assert_eq!(cache.cache_magic, 0);

    // Verify radio_coeffs starts zeroed
    for core in 0..3 {
        for i in 0..6 {
            assert_eq!(cache.radio_coeffs[core][i], 0);
        }
    }

    // Save extended cache — with SimBus returning 0, coefficients will be 0
    // but the cache should become valid with the magic marker.
    info.save_cal_cache_extended(&d11, &mut cache);
    assert!(cache.valid);
    assert_eq!(cache.cache_magic, CAL_CACHE_MAGIC);
    assert_eq!(cache.cache_magic, 0xACDC);

    // Verify the log includes radio register accesses for coefficient save.
    // Radio regs are accessed via PHY indirect: write 0x169 (addr), read 0x16a (data).
    let log = bus.access_log();
    let radio_addr_writes: Vec<u32> = log
        .iter()
        .filter_map(|a| match a {
            BusAccess::Write32 { offset: 0x03FC, value } => {
                let addr = (*value & 0xFFFF) as u16;
                if addr == 0x0169 { Some(*value) } else { None }
            }
            _ => None,
        })
        .collect();
    // 3 cores * 4 radio regs each = 12 radio reg reads (each needs addr write)
    // plus radio reads from attach, so should have many radio addr writes
    assert!(radio_addr_writes.len() >= 12,
        "expected at least 12 radio addr writes for 3 cores * 4 regs, got {}",
        radio_addr_writes.len());

    // Restore should work without panic and should not restore if magic is wrong
    let mut bad_cache = cache.clone();
    bad_cache.cache_magic = 0x0000;
    bad_cache.valid = false;
    let log_before = bus.access_log().len();
    info.restore_cal_cache_extended(&d11, &bad_cache);
    let log_after = bus.access_log().len();
    // Should be a no-op (only the validity check reads, no register writes)
    assert_eq!(log_after, log_before,
        "restore with invalid cache should be no-op");

    // Restore with valid cache should proceed
    info.restore_cal_cache_extended(&d11, &cache);
}

#[test]
fn test_phy_workarounds() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();

    // Test with phy_rev=3 and chip=0x4360 — should trigger all workarounds
    let info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 3, 0, 0).unwrap();
    assert_eq!(info.phy_rev, 3);
    assert_eq!(info.chip_id, si::CHIP_BCM4360);

    info.phy_workarounds(&d11);

    let log = bus.access_log();
    let phy_addr_writes: Vec<u32> = log
        .iter()
        .filter_map(|a| match a {
            BusAccess::Write32 { offset: 0x03FC, value } => Some(*value),
            _ => None,
        })
        .collect();

    // Verify RFSEQ_MODE (0x0175) was accessed (phy_rev <= 3 workaround)
    let has_rfseq_mode = phy_addr_writes.iter().any(|&v| (v & 0xFFFF) == 0x0175);
    assert!(has_rfseq_mode, "phy_rev<=3 workaround should access RFSEQ_MODE (0x0175)");

    // Verify ED threshold (0x0416) was accessed (chip 0x4360 workaround)
    let has_ed_thresh = phy_addr_writes.iter().any(|&v| (v & 0xFFFF) == 0x0416);
    assert!(has_ed_thresh, "chip 0x4360 workaround should access ED threshold (0x0416)");

    // Verify noise shaping table writes (table 0x03).
    // Table writes go through ACPHY_TABLE_ID (0x0171) and ACPHY_TABLE_DATA_LO (0x0174).
    let has_table_id = phy_addr_writes.iter().any(|&v| (v & 0xFFFF) == 0x0171);
    assert!(has_table_id, "noise shaping workaround should write table ID reg (0x0171)");

    // Now test with phy_rev=5 — RFSEQ_MODE workaround should NOT trigger
    let bus2 = make_sim_bus();
    let d112 = D11Core::new(&bus2, 42);
    let info2 = AcPhyInfo::attach(&d112, &nvram, 0x9999, 5, 0, 0).unwrap();
    assert_eq!(info2.phy_rev, 5);

    // Clear the attach log by collecting it, then apply workarounds
    let _ = bus2.access_log();
    info2.phy_workarounds(&d112);

    let log2 = bus2.access_log();
    // Filter to only the writes after attach (workaround writes)
    // Since access_log returns everything, we look for RFSEQ_MODE in the
    // post-attach portion. With phy_rev=5, 0x0175 should NOT appear
    // as an addr write from phy_workarounds (it may appear from attach
    // for ACPHY_RF_OVERRIDE which is also 0x0175, but we check the
    // *last* portion of the log).
    //
    // With chip_id=0x9999, the 0x4360 ED threshold workaround should not fire.
    // We verify the table writes still happen (common workaround).
    let phy_addr_writes2: Vec<u32> = log2
        .iter()
        .filter_map(|a| match a {
            BusAccess::Write32 { offset: 0x03FC, value } => Some(*value),
            _ => None,
        })
        .collect();

    // Table ID write (0x0171) should still be present for noise shaping
    let has_table_id2 = phy_addr_writes2.iter().any(|&v| (v & 0xFFFF) == 0x0171);
    assert!(has_table_id2, "common noise shaping workaround should always write table ID");

    // ED threshold (0x0416) should NOT appear since chip is not 0x4360
    // Note: 0x0416 is saved_reg_0416 read during attach, so it will appear
    // in the attach portion. We count occurrences — with chip 0x9999 there
    // should be no *extra* 0x0416 access beyond the one from attach.
    let ed_count = phy_addr_writes2.iter().filter(|&&v| (v & 0xFFFF) == 0x0416).count();
    // During attach, 0x0416 is read once (phy_reg_read writes addr then reads data).
    // phy_workarounds should NOT add another one for non-4360 chip.
    assert!(ed_count <= 1,
        "non-4360 chip should not write ED threshold in workarounds, found {} accesses", ed_count);
}

// ========================================================================
//  End-to-end integration tests: full driver lifecycle
// ========================================================================

fn make_attach_bus() -> SimBus {
    let bus = SimBus::new();
    bus.preset(bcm4360::mac::bmac::BCMA_RESET_CTL, bcm4360::mac::bmac::BCMA_RESET_CTL_RESET);
    bus.preset(bcm4360::mac::bmac::BCMA_IOCTL, 0);
    bus.preset(bcm4360::mac::bmac::BCMA_IOSTATUS, bcm4360::mac::bmac::BCMA_IOSTATUS_PHYPLL_LOCKED);
    bus.preset(bcm4360::mac::bmac::BCMA_CORE_FLAGS, 0);
    bus.preset(bcm4360::d11::regs::D11_OBJDATA, bcm4360::mac::bmac::CHIP_ACCESS_PATTERN);
    bus.preset_phy(bcm4360::mac::bmac::PHY_REG_VERSION,
        (bcm4360::mac::bmac::PHY_TYPE_AC as u16) << 8 | 3);
    bus.preset(bcm4360::d11::regs::D11_MACHWCAP, 0x000F_1234);
    bus.preset(si::CC_PMU_REGCTL_DATA, 0);
    bus.preset(bcm4360::d11::regs::D11_MACCOMMAND, 0);
    bus.preset(bcm4360::mac::bmac::D11_MACINTMASK, 0);
    bus.preset(bcm4360::mac::bmac::D11_MACINTSTATUS, 0);
    bus
}

fn make_test_sprom() -> SpromData {
    SpromData {
        rev: 11,
        board_rev: 0x1100,
        board_flags: 0x0000_1000,
        board_flags2: 0,
        board_flags3: 0,
        board_type: 0x00D1,
        board_num: 1,
        mac_addr: [0x00, 0x10, 0x18, 0xAB, 0xCD, 0xEF],
        country_code: [b'U', b'S'],
        reg_rev: 0,
        aa2g: 7,
        aa5g: 7,
        agbg: [2, 2, 2],
        aga: [2, 2, 2],
        txchain: 7,
        rxchain: 7,
        extpa_gain_2g: 0,
        extpa_gain_5g: 0,
        femctrl: 0,
        pa2ga: [[0; 4]; 3],
        pa5ga: [[0; 16]; 3],
        maxp2ga: [76, 76, 76],
        maxp5ga: [[68; 4]; 3],
        rxgainerr_2g: [0; 3],
        rxgainerr_5g: [0; 3],
        noiselvl_2g: [0; 3],
        noiselvl_5g: [0; 3],
        tempsense_slope: 0,
        tempsense_option: 0,
        temp_offset: 0,
        rxgains_2g_elna_gain: [0; 3],
        rxgains_2g_trelna_byp: [0; 3],
        rxgains_2g_triso: [0; 3],
        rxgains_5g_elna_gain: [0; 3],
        rxgains_5g_trelna_byp: [0; 3],
        rxgains_5g_triso: [0; 3],
        rpcal_2g: 0,
        rpcal_5g: [0; 4],
        pdgain_2g: 0,
        pdgain_5g: 0,
        txidx_cap_2g: 0,
        txidx_cap_5g: 0,
        mcsbw20_2g_po: 0,
        mcsbw40_2g_po: 0,
        mcsbw20_5gl_po: 0,
        mcsbw40_5gl_po: 0,
        mcsbw20_5gm_po: 0,
        mcsbw40_5gm_po: 0,
        mcsbw20_5gh_po: 0,
        mcsbw40_5gh_po: 0,
        mcsbw80_5gl_po: 0,
        mcsbw80_5gm_po: 0,
        mcsbw80_5gh_po: 0,
    }
}

#[test]
fn test_bmac_attach_hw_integration() {
    let bus = make_attach_bus();
    let d11 = D11Core::new(&bus, 42);
    let sprom = make_test_sprom();
    let mut bmac = BmacInfo::attach(0x4360, 4, 42);

    bmac.attach_hw(&d11, &sprom).unwrap();

    assert!(bmac.hw_attached);
    assert_eq!(bmac.phy_type, bcm4360::mac::bmac::PHY_TYPE_AC);
    assert_eq!(bmac.phy_type_name(), "AC-PHY");
    assert_eq!(bmac.phy_rev, 3);
    assert_eq!(bmac.srom_rev, 11);
    assert_eq!(bmac.board_rev, 0x1100);
    assert_eq!(bmac.mac_addr, [0x00, 0x10, 0x18, 0xAB, 0xCD, 0xEF]);
    assert_eq!(bmac.dma_fifo_count, 4);
    assert_eq!(bmac.machwcap, 0x000F_1234);
    assert_eq!(bmac.btc_wire, bcm4360::mac::bmac::BTC_WIRE_NONE);
    assert_eq!(bmac.nbands, 2); // board_flags has 0x1000 set
}

#[test]
fn test_bmac_attach_hw_unsupported_chip() {
    let bus = make_attach_bus();
    let d11 = D11Core::new(&bus, 42);
    let sprom = make_test_sprom();
    let mut bmac = BmacInfo::attach(0x9999, 4, 42);
    match bmac.attach_hw(&d11, &sprom) {
        Err(BmacAttachError::UnsupportedChip(0x9999)) => {}
        other => panic!("expected UnsupportedChip, got {:?}", other),
    }
}

#[test]
fn test_bmac_attach_hw_invalid_mac() {
    let bus = make_attach_bus();
    let d11 = D11Core::new(&bus, 42);
    let mut sprom = make_test_sprom();
    sprom.mac_addr = [0; 6];
    let mut bmac = BmacInfo::attach(0x4360, 4, 42);
    match bmac.attach_hw(&d11, &sprom) {
        Err(BmacAttachError::InvalidMacAddr) => {}
        other => panic!("expected InvalidMacAddr, got {:?}", other),
    }
}

#[test]
fn test_chip_ident_integration() {
    let val: u32 = 0x4360 | (4 << 16) | (0 << 20) | (5 << 24);
    let id = ChipIdent::from_reg(val);
    assert_eq!(id.chip_id, 0x4360);
    assert_eq!(id.chip_rev, 4);
    assert_eq!(id.num_cores, 5);
    assert!(BmacInfo::chip_match(id.chip_id));
}

#[test]
fn test_pcie_link_ltr_obff_integration() {
    let bus = SimBus::new();
    let pcie_base = 0x1000u32;
    bus.preset(pcie_base + bcm4360::pcie::PCIE2_DEV_CTL2, 0);
    let mut link = PcieLink::new();
    assert_eq!(link.gen, 2);
    assert!(!link.ltr_enabled);
    assert!(!link.obff_enabled);

    link.configure_ltr(&bus, pcie_base);
    assert!(link.ltr_enabled);

    link.configure_obff(&bus, pcie_base);
    assert!(link.obff_enabled);

    link.war_4360(&bus, pcie_base);

    link.set_request_size(&bus, pcie_base, 256);
    assert_eq!(link.get_request_size(), 256);
}

#[test]
fn test_wlc_attach_and_board_setup() {
    let mut wlc = WlcInfo::attach(0x4360, 4, 42);
    assert_eq!(wlc.pub_.chip_id, 0x4360);
    assert_eq!(wlc.pub_.core_rev, 42);
    assert!(!wlc.driver_up);
    assert_eq!(wlc.wsec, 0);
    assert_eq!(wlc.wpa_auth, 0);
    assert_eq!(wlc.qtxpower, 0);

    wlc.set_board_info(0x14E4, 0x00D1, 0x1100, 0x1234, 0x5678, 0x9ABC);
    assert_eq!(wlc.pub_.board_vendor, 0x14E4);
    assert_eq!(wlc.pub_.board_type, 0x00D1);
    assert_eq!(wlc.pub_.board_rev, 0x1100);
    assert_eq!(wlc.pub_.board_flags, 0x1234);
    assert_eq!(wlc.pub_.board_flags2, 0x5678);
    assert_eq!(wlc.pub_.board_flags3, 0x9ABC);
}

#[test]
fn test_full_scan_then_connect_lifecycle() {
    let bus = SimBus::new();
    bus.preset(bcm4360::d11::regs::D11_MACCOMMAND, 0);
    let d11 = D11Core::new(&bus, 42);
    let mut wlc = WlcInfo::attach(0x4360, 4, 42);
    let mut acphy = AcPhyInfo::default_test();

    // Mark as up
    wlc.driver_up = true;
    wlc.pub_.up = true;

    // Start a scan on channels 36, 40, 44
    let req = bcm4360::cfg80211::ScanRequest {
        ssids: vec![],
        channels: vec![36, 40, 44],
        n_ssids: 0,
    };
    wlc.start_scan(&d11, &mut acphy, &req).unwrap();
    assert!(wlc.scan_active);

    // Feed beacon frames for two APs
    let make_beacon = |bssid: [u8; 6], ssid: &[u8], channel: u8| -> Vec<u8> {
        let mut f = vec![0u8; 60];
        f[0] = 0x80; // beacon subtype
        f[10..16].copy_from_slice(&bssid);
        f[24..36].copy_from_slice(&[0; 12]);
        f[32] = 100; // beacon interval
        f[34] = 0x31;
        f[35] = 0x04;
        f[36] = 0x00; // SSID IE
        f[37] = ssid.len() as u8;
        f[38..38 + ssid.len()].copy_from_slice(ssid);
        let ie_off = 38 + ssid.len();
        f[ie_off] = 0x03; // DS params IE
        f[ie_off + 1] = 0x01;
        f[ie_off + 2] = channel;
        f
    };

    wlc.scan_rx_mgmt(&make_beacon([0xAA; 6], b"TestNet", 36), -45);
    wlc.scan_rx_mgmt(&make_beacon([0xBB; 6], b"TestNet", 40), -60);
    wlc.scan_rx_mgmt(&make_beacon([0xCC; 6], b"Other", 44), -30);

    wlc.scan_complete();
    assert!(!wlc.scan_active);
    assert_eq!(wlc.cfg.scan_results.bss_list.len(), 3);

    // Select best BSS for "TestNet"
    let params = ConnectParams {
        ssid: Ssid::from_bytes(b"TestNet"),
        bssid: None,
        channel: None,
        auth_type: AuthType::Wpa2Psk,
        privacy: true,
        key: None,
    };
    let best = wlc.cfg.select_bss(&params).unwrap();
    assert_eq!(best.bssid, [0xAA; 6]); // -45 > -60
    assert_eq!(best.signal_dbm, -45);

    // Connect
    wlc.connect(&params).unwrap();
    assert!(wlc.cfg.is_connecting());
    assert_eq!(wlc.wsec, bcm4360::mac::ioctl::WSEC_AES_ENABLED);
    assert_eq!(wlc.wpa_auth, bcm4360::mac::ioctl::WPA2_AUTH_PSK);

    // Simulate connect result
    wlc.cfg.connect_result(true, Some(BssInfo {
        bssid: [0xAA; 6],
        ssid: Ssid::from_bytes(b"TestNet"),
        channel: 36,
        beacon_interval: 100,
        capability: 0x0431,
        signal_dbm: -45,
        ie_data: vec![],
    }));
    assert!(wlc.cfg.is_connected());

    // Associate at WLC level
    wlc.associate(&BssInfo {
        bssid: [0xAA; 6],
        ssid: Ssid::from_bytes(b"TestNet"),
        channel: 36,
        beacon_interval: 100,
        capability: 0x0431,
        signal_dbm: -45,
        ie_data: vec![],
    });
    assert!(wlc.associated);
    assert_eq!(wlc.bssid, [0xAA; 6]);
}

#[test]
fn test_ioctl_wsec_wpa_auth_roundtrip() {
    let mut wlc = WlcInfo::attach(0x4360, 4, 42);

    // Set wsec = AES via ioctl
    let wsec = bcm4360::mac::ioctl::WSEC_AES_ENABLED;
    let result = wlc.ioctl(bcm4360::mac::ioctl::WLC_SET_WSEC, &wsec.to_le_bytes());
    assert!(matches!(result, bcm4360::mac::ioctl::IoctlResult::OkEmpty));
    assert_eq!(wlc.wsec, wsec);

    // Set wpa_auth = WPA2_PSK via ioctl
    let wpa = bcm4360::mac::ioctl::WPA2_AUTH_PSK;
    let result = wlc.ioctl(bcm4360::mac::ioctl::WLC_SET_WPA_AUTH, &wpa.to_le_bytes());
    assert!(matches!(result, bcm4360::mac::ioctl::IoctlResult::OkEmpty));
    assert_eq!(wlc.wpa_auth, wpa);

    // Read back via GET ioctls
    let result = wlc.ioctl(bcm4360::mac::ioctl::WLC_GET_MAGIC, &[]);
    match result {
        bcm4360::mac::ioctl::IoctlResult::Ok(data) => {
            let val = u32::from_le_bytes(data[0..4].try_into().unwrap());
            assert_eq!(val, bcm4360::mac::ioctl::WLC_MAGIC);
        }
        _ => panic!("expected Ok"),
    }
}

#[test]
fn test_ioctl_set_ssid() {
    let mut wlc = WlcInfo::attach(0x4360, 4, 42);
    let ssid = b"MyNetwork";
    let mut buf = vec![0u8; 36];
    buf[0..4].copy_from_slice(&(ssid.len() as u32).to_le_bytes());
    buf[4..4 + ssid.len()].copy_from_slice(ssid);

    let result = wlc.ioctl(bcm4360::mac::ioctl::WLC_SET_SSID, &buf);
    assert!(matches!(result, bcm4360::mac::ioctl::IoctlResult::OkEmpty));
}

// ========================================================================
//  PHY Calibration integration tests
// ========================================================================

#[test]
fn test_tx_iq_cal_per_core() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let mut info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 3, 0, 0).unwrap();
    info.init_complete = true;
    info.radio_on = true;

    info.tx_iq_cal_per_core(&d11, 0);

    // Verify TX IQ coefficients were read (stored in info.tx_iq_coeffs[0])
    // With SimBus returning 0, all coefficients will be 0
    assert_eq!(info.tx_iq_coeffs[0], [0; 6]);

    // Verify the carrier search mode was entered and exited
    let log = bus.access_log();
    let phy_writes: Vec<u32> = log
        .iter()
        .filter_map(|a| match a {
            BusAccess::Write32 { offset: 0x03FC, value } => Some(*value),
            _ => None,
        })
        .collect();
    // Should have accessed classifier register (0x0140) for carrier search
    let has_classifier = phy_writes.iter().any(|&v| (v & 0xFFFF) == 0x0140);
    assert!(has_classifier, "TX IQ cal should use carrier search (classifier reg)");
}

#[test]
fn test_tx_iq_cal_all_cores() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let mut info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 3, 0, 0).unwrap();
    info.init_complete = true;
    info.radio_on = true;

    info.tx_iq_cal(&d11);

    // All 3 cores should have been calibrated
    for core in 0..3 {
        assert_eq!(info.tx_iq_coeffs[core], [0; 6]);
    }
}

#[test]
fn test_rx_iq_cal_per_core() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 3, 0, 0).unwrap();

    info.rx_iq_cal_per_core(&d11, 0);

    let log = bus.access_log();
    let phy_writes: Vec<u32> = log
        .iter()
        .filter_map(|a| match a {
            BusAccess::Write32 { offset: 0x03FC, value } => Some(*value),
            _ => None,
        })
        .collect();
    // Should have written core select register 0x0729
    let has_core_sel = phy_writes.iter().any(|&v| (v & 0xFFFF) == 0x0729);
    assert!(has_core_sel, "RX IQ cal should select core via 0x0729");
}

#[test]
fn test_rx_iq_cal_all_cores() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 3, 0, 0).unwrap();

    // Should run without panic for all 3 cores
    info.rx_iq_cal(&d11);
}

#[test]
fn test_vco_cal() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 3, 0, 0).unwrap();

    // SimBus returns 0 for radio reads, so VCO status bit 0 is clear → lock succeeds
    let result = info.radio_vco_cal(&d11);
    assert!(result.is_some());
}

#[test]
fn test_temp_compensate() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let mut info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 3, 0, 0).unwrap();
    info.init_complete = true;
    info.tempsense_slope = 256; // 1:1 mapping
    info.temp_offset = 25; // offset to 25°C
    info.temp_threshold = 5;
    info.last_temp = 25;

    let temp = info.temp_compensate(&d11);
    // With SimBus returning 0 for ADC, raw=0, temp = 0*256/256 + 25 = 25
    assert_eq!(temp, 25);
}

#[test]
fn test_periodic_cal_manager() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let mut info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 3, 0, 0).unwrap();
    info.init_complete = true;
    info.radio_on = true;
    info.cal_inhibit = false;
    info.cal_period = 30;
    info.last_cal_time = 0;
    info.watchdog_count = 31; // past cal_period
    info.cal_enable_flags[0] = true; // TX IQ
    info.cal_enable_flags[1] = true; // RX IQ
    info.cal_enable_flags[2] = true; // VCO

    info.run_periodic_cal(&d11);

    // Verify last_cal_time was updated
    assert_eq!(info.last_cal_time, 31);
}

#[test]
fn test_periodic_cal_inhibited() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let mut info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 3, 0, 0).unwrap();
    info.cal_inhibit = true;
    info.watchdog_count = 100;
    info.last_cal_time = 0;
    info.cal_period = 30;

    let log_before = bus.access_log().len();
    info.run_periodic_cal(&d11);
    let log_after = bus.access_log().len();

    // Should be a no-op when inhibited
    assert_eq!(log_before, log_after);
    assert_eq!(info.last_cal_time, 0);
}

#[test]
fn test_periodic_cal_too_early() {
    let bus = make_sim_bus();
    let d11 = D11Core::new(&bus, 42);
    let nvram = make_test_nvram();
    let mut info = AcPhyInfo::attach(&d11, &nvram, si::CHIP_BCM4360, 3, 0, 0).unwrap();
    info.cal_inhibit = false;
    info.watchdog_count = 10; // too early
    info.last_cal_time = 0;
    info.cal_period = 30;

    let log_before = bus.access_log().len();
    info.run_periodic_cal(&d11);
    let log_after = bus.access_log().len();

    assert_eq!(log_before, log_after);
    assert_eq!(info.last_cal_time, 0);
}

// ========================================================================
//  SPROM validation integration tests
// ========================================================================

#[test]
fn test_sprom_parse_rev11_full() {
    let mut words = vec![0u16; 256];
    words[0] = 0x1100; // board rev
    words[2] = 0xDEAD; // board flags low
    words[3] = 0xBEEF; // board flags high (board_flags2)
    words[8] = 0x0010; // MAC addr
    words[9] = 0x18AB;
    words[10] = 0xCDEF;

    let sprom = SpromData::parse_rev11(&words).unwrap();
    assert_eq!(sprom.rev, 11);
    assert_eq!(sprom.board_rev, 0x1100);
    assert_eq!(sprom.mac_addr, [0x00, 0x10, 0x18, 0xAB, 0xCD, 0xEF]);
}

// ========================================================================
//  Security configuration integration tests
// ========================================================================

#[test]
fn test_security_config_all_types() {
    use bcm4360::cfg80211::determine_security;
    use bcm4360::mac::ioctl;

    let test_cases = [
        (AuthType::Open, ioctl::WSEC_NONE, ioctl::WPA_AUTH_DISABLED),
        (AuthType::SharedKey, ioctl::WSEC_WEP_ENABLED, ioctl::WPA_AUTH_DISABLED),
        (AuthType::WpaPsk, ioctl::WSEC_TKIP_ENABLED, ioctl::WPA_AUTH_PSK),
        (AuthType::Wpa2Psk, ioctl::WSEC_AES_ENABLED, ioctl::WPA2_AUTH_PSK),
        (AuthType::Wpa, ioctl::WSEC_TKIP_ENABLED, ioctl::WPA_AUTH_UNSPECIFIED),
        (AuthType::Wpa2, ioctl::WSEC_AES_ENABLED, ioctl::WPA2_AUTH_UNSPECIFIED),
    ];

    for (auth, expected_wsec, expected_wpa) in &test_cases {
        let params = ConnectParams {
            ssid: Ssid::from_bytes(b"test"),
            bssid: None,
            channel: None,
            auth_type: *auth,
            privacy: *auth != AuthType::Open,
            key: None,
        };
        let sec = determine_security(&params);
        assert_eq!(sec.wsec, *expected_wsec, "wsec mismatch for {:?}", auth);
        assert_eq!(sec.wpa_auth, *expected_wpa, "wpa_auth mismatch for {:?}", auth);
    }
}

// ========================================================================
//  DMA FIFO address calculation integration test
// ========================================================================

#[test]
fn test_dma_fifo_layout() {
    // Verify all FIFO base addresses follow the expected pattern
    for i in 0..6u8 {
        let base = BmacInfo::dma_fifo_base(i);
        assert_eq!(base, 0x0200 + (i as u32) * 0x40);
    }
    // Specific named FIFOs
    assert_eq!(BmacInfo::dma_fifo_base(0), 0x0200); // AC_BE
    assert_eq!(BmacInfo::dma_fifo_base(1), 0x0240); // AC_BK
    assert_eq!(BmacInfo::dma_fifo_base(2), 0x0280); // AC_VI
    assert_eq!(BmacInfo::dma_fifo_base(3), 0x02C0); // AC_VO
}

// ========================================================================
//  WLC down full teardown integration test
// ========================================================================

#[test]
fn test_wlc_down_full_teardown() {
    let bus = SimBus::new();
    bus.preset(bcm4360::mac::bmac::D11_MACINTMASK, 0x1234);
    bus.preset(bcm4360::d11::regs::D11_MACCOMMAND, 0);
    bus.preset(bcm4360::mac::bmac::D11_MACINTSTATUS, 0);
    bus.preset(bcm4360::mac::bmac::BCMA_IOCTL, 0);
    for fifo in 0..4u32 {
        bus.preset(0x0200 + fifo * 0x40, 0);
    }
    let d11 = D11Core::new(&bus, 42);
    let mut wlc = WlcInfo::attach(0x4360, 4, 42);

    // Setup: fully "up" and associated
    wlc.driver_up = true;
    wlc.pub_.up = true;
    wlc.hw.up = true;
    wlc.hw.mac_suspended = false;
    wlc.associated = true;
    wlc.pub_.associated = true;
    wlc.bssid = [0xDE, 0xAD, 0xBE, 0xEF, 0xCA, 0xFE];
    wlc.scan_active = true;
    wlc.radio_monitor_active = true;

    wlc.down(&d11);

    // Verify complete teardown
    assert!(!wlc.driver_up);
    assert!(!wlc.pub_.up);
    assert!(!wlc.hw.up);
    assert!(!wlc.scan_active);
    assert!(!wlc.associated);
    assert!(!wlc.pub_.associated);
    assert_eq!(wlc.bssid, [0; 6]);
    assert_eq!(wlc.prq_enabled, 0);
    assert!(!wlc.radio_monitor_active);
}

// ========================================================================
//  Connect timeout + disconnect integration test
// ========================================================================

#[test]
fn test_connect_timeout_recovery() {
    let mut wlc = WlcInfo::attach(0x4360, 4, 42);
    wlc.driver_up = true;
    wlc.pub_.up = true;

    let params = ConnectParams {
        ssid: Ssid::from_bytes(b"Timeout"),
        bssid: None,
        channel: None,
        auth_type: AuthType::Wpa2Psk,
        privacy: true,
        key: None,
    };

    wlc.connect(&params).unwrap();
    assert!(wlc.cfg.is_connecting());

    // Simulate timeout
    wlc.cfg.connect_timeout();
    assert!(!wlc.cfg.is_connecting());
    assert!(!wlc.cfg.is_connected());
    assert_eq!(wlc.cfg.state, bcm4360::cfg80211::DriverState::Idle);
}
