# BCM4360 Reverse Engineering & Rust Reimplementation

## Target Hardware

- **Chip**: Broadcom BCM4360 802.11ac Dual Band Wireless Network Adapter
- **PCI ID**: `14e4:43a0` (rev 03)
- **D11 MAC core**: revision 42
- **PHY**: AC-PHY (Type 11, Analog 12, Revision 1)
- **Backplane**: BCMA (Broadcom AMBA)
- **SPROM**: revision 11
- **Embedded CPU**: ARM Cortex-R4 (FullMAC capable)

## Binary Under Analysis

- **Module**: `wl.ko` (broadcom-sta / hybrid driver)
- **Version**: 6.30.223.271 (r587334)
- **Size**: 7.3 MB uncompressed
- **Architecture**: x86-64 relocatable ELF
- **.text**: 1,616,769 bytes (1.54 MB)
- **.rodata**: 3,186,964 bytes (3.04 MB) — contains all firmware blobs
- **.data**: 1,392,100 bytes (1.33 MB)
- **Functions**: 2,958 defined (3,878 detected by r2 including internal)
- **Data objects**: 1,414 named symbols

## Driver Architecture

The `wl` driver is a SoftMAC driver — it directly programs the D11 core's PSM
(Programmable State Machine) and manages the MAC layer from the host CPU, despite
the chip having an ARM core available. This means a SoftMAC reimplementation is
viable; we don't need to reverse FullMAC firmware protocol.

### Subsystem Map

```
SUBSYSTEM              FUNCS    BYTES   DESCRIPTION
─────────────────────────────────────────────────────────────────
phy_common               483   327,175  PHY abstraction layer & dispatch
wlc_core                 947   269,256  Core MAC/MLME layer
other                    449    66,077  Utility, math, bcm helpers
bmac                     139    34,043  Board MAC (low-level HW access)
nphy                      20    30,756  N-PHY (802.11n) implementation
srom                       5    22,392  SPROM/NVRAM parsing
wl_glue                  103    22,380  Linux kernel glue (netdev, irq)
si                       156    20,604  Silicon backplane interface
cfg80211                  50    18,438  cfg80211/nl80211 interface
pmu                       50    15,585  Power Management Unit
ampdu                     57    14,045  A-MPDU aggregation
stf                       35     9,431  Space-Time-Frequency (MIMO)
acphy                      5     8,993  AC-PHY (802.11ac) — OUR TARGET
offload                   49     8,730  Hardware offloads
channel                   15     8,642  Channel/regulatory
htphy                      6     8,229  HT-PHY (802.11n high-throughput)
key_mgmt                  16     7,995  Key management / crypto
scb                       56     6,727  Station Control Block
ppr                       53     6,358  Per-Path-Rate power control
scan                      20     5,289  Scan engine
prot                      31     4,719  Protection (RTS/CTS, etc.)
bsscfg                    46     4,667  BSS configuration
txbf                      16     3,719  Transmit beamforming
osl                       74     3,029  OS abstraction layer
vht                       19     2,971  VHT (802.11ac) features
vndr_ie                   23     2,474  Vendor IEs
wpa                        9     1,899  WPA/RSN
pcie                      26     1,199  PCIe interface
─────────────────────────────────────────────────────────────────
TOTAL                  2,958   956,821
```

### Call Graph (Initialization Path)

```
wl_pci_probe()
  └─ wl_attach()
       └─ wlc_attach()                  [6,639 bytes]
            ├─ wlc_bmac_si_attach()      — BCMA bus enumeration
            ├─ wlc_attach_malloc()       — allocate wlc_info + sub-structs
            ├─ wlc_info_init()           — zero-fill / defaults
            ├─ bcm_mpm_init()            — memory pool manager
            ├─ wlc_module_register()     — iovar/ioctl dispatch table
            ├─ wlc_scan_attach()         — scan engine
            ├─ wlc_bmac_attach()         [4,626 bytes]
            │    ├─ si_attach()          — silicon backplane
            │    ├─ si_pmu_attach()      — PMU setup
            │    ├─ srom_parsecis()      [19,103 bytes] — SPROM parse
            │    ├─ wlc_bmac_init()      [5,071 bytes]
            │    │    └─ wlc_ucode_download()  — D11 microcode upload
            │    └─ wlc_phy_attach()     [4,034 bytes]
            │         └─ wlc_phy_attach_acphy()  [6,189 bytes]
            ├─ wlc_ampdu_attach()
            ├─ wlc_stf_attach()
            ├─ wlc_vht_attach()
            ├─ wlc_txbf_attach()
            └─ wl_cfg80211_attach()
```

## Firmware Blobs for Core Rev 42

All embedded in `.rodata` section of `wl.ko`:

```
SYMBOL                     SIZE (bytes)  PURPOSE
───────────────────────────────────────────────────────
d11ucode42                      43,400   D11 PSM microcode (primary)
d11ucode_wowl42                 35,856   Wake-on-WLAN microcode
d11aeswakeucode42               36,200   AES wake microcode
d11ac1initvals42                 4,888   Register init values
d11ac1bsinitvals42                 592   Board-specific init values
d11wakeac1initvals42              4,176   Wake register init values
───────────────────────────────────────────────────────
TOTAL                          125,112
```

### Microcode Format

D11 PSM instructions are 8 bytes (64-bit) wide, little-endian.
`d11ucode42` = 43,400 bytes = 5,425 instructions.

The instruction encoding matches the D11 PSM ISA documented in the
bcm-v4 reverse engineering specs (bcm-v4.sipsolutions.net).

### Initvals Format

Register initialization values use a packed format:
```
struct initval_entry {
    u16 reg_offset;    // Register address (within D11 MMIO space)
    u16 type;          // 0x0004 = 32-bit value, 0x0002 = 16-bit value
    u32 value;         // Register value (or u16 + u16 padding for 16-bit)
};
```

`d11ac1initvals42`: 4,888 bytes = 611 register init entries.
`d11ac1bsinitvals42`: 592 bytes = 74 board-specific entries.

## AC-PHY Functions (Named Symbols)

5 exported functions + ~120 string-referenced internal functions:

### Exported (in symbol table):
```
wlc_phy_attach_acphy     6,189 bytes  — PHY context allocation & init
wlc_phy_cals_acphy       1,260 bytes  — Calibration entry point
wlc_phy_tx_tone_acphy    1,098 bytes  — Transmit test tone
wlc_phydump_aci_acphy      346 bytes  — ACI debug dump
wlc_phy_deaf_acphy         100 bytes  — Disable receiver (deaf mode)
```

### Key internal functions (referenced by strings):
```
wlc_phy_init_acphy                — Full PHY initialization
wlc_phy_chanspec_set_acphy        — Channel/bandwidth change
wlc_phy_switch_radio_acphy        — Radio on/off
wlc_phy_cal_txiqlo_acphy          — TX IQ/LO calibration
wlc_phy_rxcal_radio_setup_acphy   — RX calibration radio setup
wlc_phy_rxcal_radio_cleanup_acphy — RX calibration cleanup
wlc_phy_rxcal_phy_setup_acphy     — RX calibration PHY setup
wlc_phy_txpwrctrl_enable_acphy    — TX power control enable
wlc_phy_txpwrctrl_pwr_setup_acphy — TX power setup
wlc_phy_table_read_acphy          — PHY table read
wlc_phy_table_write_acphy         — PHY table write
wlc_phy_noise_sample_acphy        — Noise measurement
wlc_phy_tempsense_acphy           — Temperature sensor read
wlc_phy_farrow_setup_acphy        — Farrow resampler config
wlc_phy_force_rfseq_acphy         — Force RF sequence
wlc_phy_spurwar_acphy             — Spur avoidance workarounds
wlc_phy_set_regtbl_on_chan_change_acphy — Per-channel reg/table config
wlc_phy_set_regtbl_on_pwron_acphy — Power-on register/table config
```

### AC-PHY Data Tables (in .rodata):
```
acphy_mcs_tbl_rev0                — MCS rate table
acphy_txgain_epa_2g_2069rev*      — TX gain tables (external PA, 2.4GHz)
acphy_txgain_epa_5g_2069rev*      — TX gain tables (external PA, 5GHz)
acphy_txgain_ipa_2g_2069rev*      — TX gain tables (internal PA, 2.4GHz)
acphy_txgain_ipa_5g_2069rev*      — TX gain tables (internal PA, 5GHz)
acphy_est_pwr_lut_core{0,1,2}_rev0  — Estimated power LUTs per core
acphy_iq_lut_core{0,2}_rev0       — IQ compensation LUTs
acphy_loft_lut_core{0,1,2}_rev0   — Local oscillator feedthrough LUTs
acphy_papd_*                       — Pre-distortion tables per core
acphy_phasetrack_tbl_rev{0,2,3,6} — Phase tracking tables
acphy_noise_shaping_tbl_rev0      — Noise shaping filter
acphy_sqthreshold_tbl_rev{0,3}    — Signal quality thresholds
acphy_rx_evm_shaping_tbl_rev0     — RX EVM shaping
acphy_tx_evm_tbl_rev{0,3}         — TX EVM tables
acphy_nvadj_tbl_rev2              — NV adjustment table
acphytbl_info_rev{0,2,3,6}        — Table info metadata
```

## Key Data Structures (Inferred from Disassembly)

### AC-PHY Context (allocated in wlc_phy_attach_acphy)

```
Size: 0x920 (2,336 bytes)
Allocated at: phy_info->u.pi_acphy (offset 0x138 in phy_info)

Notable field offsets:
  0x000          — flags byte (set to 1)
  0x042          — version/revision byte (set to 0x36 = 54)
  0x32c          — calibration flag
  0x330          — board feature flag (derived from phy_info+0x17e)
  0x334          — band capability mask (phy_info+0x17e & 0x3800)
  0x338..0x341   — feature enable flags
  0x44a          — u16 field (zeroed)
  0x45a..0x45d   — per-core defaults (0x80 each)
  0x64a..0x64f   — gain table indices
  0x8de..0x8e8   — calibration enable flags
  0x8ee..0x8fc   — saved PHY register values (from phy_reg_read calls)
                   0x8ee: reg 0x739
                   0x8f0: reg 0x73a
                   0x8f2: reg 0x725
                   0x8f4: reg 0x729
                   0x8f6: reg 0x721
                   0x8f8: reg 0x728
                   0x8fa: reg 0x720
                   0x8fc: reg 0x408
  0x8ff          — init complete flag
  0x900..0x918   — more config fields
```

### PHY Register Addresses (AC-PHY specific)

From `wlc_phy_attach_acphy` initial reads:
```
0x0408  — unknown (core status?)
0x0416  — unknown  
0x0417  — unknown
0x0720  — AC-PHY reg
0x0721  — AC-PHY reg
0x0725  — AC-PHY reg
0x0728  — AC-PHY reg
0x0729  — AC-PHY reg
0x0739  — AC-PHY reg
0x073a  — AC-PHY reg
```

## Kernel API Dependencies

The `wl` driver imports these kernel symbols (all standard):
- PCI subsystem (pci_*, dma_*)
- Network stack (netif_*, skb_*, cfg80211_*)
- Kernel infrastructure (kmalloc, printk, jiffies, timers)
- No proprietary kernel dependencies

## Rust Reimplementation Strategy

### Phase 1: Infrastructure (Estimated: ~2 weeks)
1. **BCMA bus driver bindings** — Use existing kernel bcma via Rust FFI
2. **SPROM rev 11 parser** — Reverse `srom_parsecis` (19,103 bytes)
3. **Silicon backplane (`si_*`)** — Core enumeration, clock control
4. **OSL layer** — Map to Rust kernel allocator / DMA APIs
5. **PCIe glue** — PCI probe, BAR mapping, interrupt setup

### Phase 2: D11 Core & MAC (Estimated: ~4 weeks)
1. **Register map** — Extract from initvals + disassembly
2. **DMA engine** — TX/RX descriptor rings
3. **Microcode upload** — Load `d11ucode42` to PSM
4. **Initvals application** — Write register init values
5. **Basic MAC ops** — Enable/disable, reset, status

### Phase 3: AC-PHY (Estimated: ~6-8 weeks)
1. **PHY attach/init** — `wlc_phy_attach_acphy` + `wlc_phy_init_acphy`
2. **Radio control** — `wlc_phy_switch_radio_acphy`
3. **Channel setup** — `wlc_phy_chanspec_set_acphy` + Farrow resampler
4. **TX power control** — `wlc_phy_txpwrctrl_*_acphy`
5. **Calibration** — TX IQ/LO cal, RX IQ cal, PAPD, temperature comp
6. **PHY tables** — All the `acphy_*_tbl_*` data

### Phase 4: MAC Layer (Estimated: ~4 weeks)
1. **TX path** — Frame construction, A-MPDU, rate control
2. **RX path** — Frame reception, decryption, defragmentation
3. **Scan** — Active/passive scanning
4. **Association** — Auth, assoc, 4-way handshake support
5. **Key management** — WPA2/WPA3 key installation

### Phase 5: cfg80211 Integration (Estimated: ~2 weeks)
1. **nl80211 ops** — scan, connect, disconnect, set_channel
2. **Regulatory** — Channel/power limits from CLM data
3. **VHT/802.11ac features** — 80MHz channels, MU-MIMO, beamforming

## Current Implementation Status

### Rust crate: `bcm4360` (3,579 lines across 19 source files)

**Completed:**
- `bus/` — BusOps trait + SimBus for testing (records all register access)
- `d11/` — D11Core with PHY reg, SHM, IHR, template, microcode upload, initvals
- `d11/regs.rs` — Complete D11 register map (81 unique registers from initvals42)
- `d11/initvals.rs` — Initvals parser (8-byte entries, 16/32-bit widths)
- `d11/ucode.rs` — Microcode loader (64-bit PSM instructions)
- `dma/` — DMA descriptor rings, TX/RX channel init, kick, status
- `fw/` — FirmwareSet loader for rev42 with wake-on-WLAN support
- `mac/bmac.rs` — BMAC layer: attach, init (corereset → phy_reset → ucode → initvals → PSM wait), chanspec_set, txstatus
- `mac/rx.rs` — RX frame processing: D11RxHeader parse, 802.11 header parse, error checking
- `mac/tx.rs` — TX frame preparation: D11TxHeader construction, rate encoding
- `phy/acphy.rs` — **1,145 lines** — Full AC-PHY implementation:
  - `attach()` — 1:1 translation of wlc_phy_attach_acphy (6,189 bytes)
  - `init()` — PHY init via wlc_phy_init dispatch
  - `switch_radio()` — Radio 2069 power-up/down (from 4,266-byte decompilation)
  - `chanspec_set()` — Channel change: carrier search, radio tune, bandwidth, classifier, recipcoeffs
  - `classifier()` — Read-modify-write on 0x140 (from 78-byte decompilation)
  - `deaf()` — Disable CRS for calibration
  - `resetcca()` — CCA reset toggle (from 359-byte decompilation)
  - `force_rfseq()` — RF sequencer trigger + poll (from 329-byte decompilation)
  - `stay_in_carriersearch()` — Depth-counted CRS disable/restore
  - `txpwrctrl_enable()` — HW TX power control with per-core index cache
  - `populate_recipcoeffs()` — Reciprocity cal from NVRAM rpcal values
  - `cals()` — Calibration state machine (TX IQ/LO, RX IQ, CRS min power)
  - `tx_tone()` / `stop_playback()` — TX tone generation for calibration
  - `tempsense()` — Temperature sensor read
  - `noise_sample()` — Noise measurement
  - `rssi_compute()` — Per-core RSSI with best-core selection
  - `rxcore_setstate()` / `rxcore_getstate()` — RX chain control
  - `read_txgain()` — TX gain read from RF seq table
  - `rx_iq_est()` — Full RX IQ estimation
  - Radio register indirect read/write/modify via PHY regs 0x169/0x16a
  - `table_read()` / `table_write()` / `table_write_bulk()` — PHY table I/O
- `phy/tables.rs` — PHY table loading from firmware blobs (rev0/2/3 descriptors)
- `phy/regs.rs` — 118 AC-PHY register addresses and radio 2069 register offsets
- `phy/types.rs` — ChanSpec parser (channel, bandwidth, band)
- `srom/` — SPROM rev 11 parser with all offset definitions, to_nvram() bridge
- `cfg80211.rs` — State machine (Idle/Scanning/Connecting/Connected), BSS tracking
- `si/` — Chip IDs, core IDs
- `pcie/` — Vendor/device IDs

**Tests:** 21 passing (SimBus integration, initvals parsing, microcode, SHM access, classifier, freq range, chanspec, SROM, TX control, RX/TX frames)

### Decompiled functions: 113 files, 57,686 lines

### Extracted firmware: 238 blobs in `re/firmware/`

## File Layout

```
re/
├── wl.ko                    — Original binary (7.3 MB)
├── wl.ko.xz                 — Compressed original
├── symbols_func.txt         — All 2,958 function symbols
├── symbols_data.txt         — All 1,414 data symbols
├── decompiled/              — 113 decompiled functions (57,686 lines)
├── firmware/                — 238 extracted firmware blobs
│   ├── d11ucode42.bin       — D11 PSM microcode (43,400 bytes)
│   ├── d11ac1initvals42.bin — Register init values (4,888 bytes)
│   ├── d11ac1bsinitvals42.bin — Board-specific init values (592 bytes)
│   ├── acphy_*.bin          — PHY table data blobs
│   └── MANIFEST.txt         — Full blob listing
src/
├── lib.rs                   — Module declarations
├── bus/mod.rs               — Bus abstraction + SimBus
├── cfg80211.rs              — cfg80211 state machine
├── d11/                     — D11 core, registers, SHM, initvals, microcode
├── dma/mod.rs               — DMA descriptor rings
├── fw/mod.rs                — Firmware loading
├── mac/                     — BMAC, RX processing, TX preparation
├── phy/                     — AC-PHY, registers, tables, types
├── si/mod.rs                — Silicon info
├── srom/mod.rs              — SPROM parser
└── pcie/mod.rs              — PCI IDs
tests/
├── sim_init.rs              — PHY attach, classifier, initvals, SHM tests
└── rx_tx.rs                 — RX/TX frame processing tests
```
