/// D11 MAC core register offsets (core rev 42)
///
/// Complete register map derived from d11ac1initvals42 (610 entries across 81 registers),
/// d11ac1bsinitvals42 (73 entries), and disassembly of wlc_bmac_init / wlc_bmac_attach.

// ---- Core control ----
pub const D11_CTL: u32 = 0x0100;

// ---- Template memory (indirect) ----
pub const D11_TPLATEWRPTR: u32 = 0x0124;
pub const D11_TPLATEWRDATA: u32 = 0x0128;
pub const D11_TSF_CLK_FRAC_L: u32 = 0x012c;
pub const D11_TSF_CLK_FRAC_H: u32 = 0x0130;
pub const D11_IFS_SLOT: u32 = 0x0134;

// ---- Object Memory (ObjMem) indirect access ----
// Write address to OBJADDR, read/write data via OBJDATA/OBJDATAHI
pub const D11_OBJADDR: u32 = 0x0160;
pub const D11_OBJDATA: u32 = 0x0164;
pub const D11_OBJDATAHI: u32 = 0x0166;

// ObjMem address encoding: bits[15:14] select bank
pub const OBJADDR_SEL_MASK: u32 = 0xC000;
pub const OBJADDR_SHM_SEL: u32 = 0x0001_0000; // Shared memory bank
pub const OBJADDR_SCR_SEL: u32 = 0x0002_0000; // Scratch pad
pub const OBJADDR_IHR_SEL: u32 = 0x0003_0000; // Internal hardware reg

// ---- PHY access ----
pub const D11_PHY_REG_ADDR: u32 = 0x03FC;
pub const D11_PHY_REG_DATA: u32 = 0x03FE;

// ---- IHR (Internal Hardware Registers) ----
pub const D11_IHR_0402: u32 = 0x0402; // init = 0x07d4
pub const D11_IHR_0404: u32 = 0x0404; // init = 0x00b4
pub const D11_IHR_0406: u32 = 0x0406; // multiple writes
pub const D11_IHR_040C: u32 = 0x040c; // init = 0x001c (2x)
pub const D11_IHR_0428: u32 = 0x0428; // init = 0x0100

// ---- TSF timer ----
pub const D11_TSF_TMR_LOW: u32 = 0x0450; // init = 0x4e21
pub const D11_TSF_TMR_HIGH: u32 = 0x0452; // init = 0x015b

// ---- MAC filter control ----
pub const D11_IHR_0490: u32 = 0x0490;
pub const D11_IHR_0494: u32 = 0x0494;
pub const D11_IHR_0496: u32 = 0x0496; // init = 1
pub const D11_IHR_0498: u32 = 0x0498;

// ---- RX/TX configuration ----
pub const D11_IHR_04A0: u32 = 0x04a0; // init = 0xf3f1
pub const D11_IHR_04A2: u32 = 0x04a2; // init = 0x0003
pub const D11_IHR_04A4: u32 = 0x04a4; // init = 0x1acf
pub const D11_IHR_04A6: u32 = 0x04a6; // init = 0x04d7
pub const D11_IHR_04A8: u32 = 0x04a8; // multiple writes
pub const D11_IHR_04AA: u32 = 0x04aa;
pub const D11_IHR_04AC: u32 = 0x04ac;
pub const D11_IHR_04AE: u32 = 0x04ae; // init = 0xffff
pub const D11_IHR_04B0: u32 = 0x04b0; // init = 0xfdef
pub const D11_IHR_04B2: u32 = 0x04b2; // init = 0xffff
pub const D11_IHR_04B6: u32 = 0x04b6; // init = 0xffff
pub const D11_IHR_04B8: u32 = 0x04b8;
pub const D11_IHR_04BC: u32 = 0x04bc;
pub const D11_IHR_04E4: u32 = 0x04e4; // init = 0x0090

// ---- DMA/FIFO control ----
pub const D11_IHR_0500: u32 = 0x0500; // 4 writes (0x4000 each)
pub const D11_IHR_0502: u32 = 0x0502; // 5 writes (0x60,64,68...)
pub const D11_IHR_0504: u32 = 0x0504; // init = 0x0024
pub const D11_IHR_0510: u32 = 0x0510; // init = 0x000b

// ---- Interrupt/status masks ----
pub const D11_IHR_0554: u32 = 0x0554; // init = 0xafff
pub const D11_IHR_0580: u32 = 0x0580; // 0xffff series
pub const D11_IHR_0582: u32 = 0x0582;
pub const D11_IHR_0584: u32 = 0x0584;
pub const D11_IHR_0586: u32 = 0x0586;
pub const D11_IHR_0588: u32 = 0x0588;
pub const D11_IHR_058A: u32 = 0x058a; // init = 0 (only non-0xffff)
pub const D11_IHR_058C: u32 = 0x058c;
pub const D11_IHR_058E: u32 = 0x058e;
pub const D11_IHR_0590: u32 = 0x0590;
pub const D11_IHR_0592: u32 = 0x0592;
pub const D11_IHR_0594: u32 = 0x0594;
pub const D11_IHR_0596: u32 = 0x0596;
pub const D11_IHR_0598: u32 = 0x0598;
pub const D11_IHR_059A: u32 = 0x059a;
pub const D11_IHR_059C: u32 = 0x059c;
pub const D11_IHR_059E: u32 = 0x059e;
pub const D11_IHR_05A0: u32 = 0x05a0;
pub const D11_IHR_05A2: u32 = 0x05a2; // init = 0xfff0
pub const D11_IHR_05A4: u32 = 0x05a4;
pub const D11_IHR_05A6: u32 = 0x05a6;

// ---- MAC control/status ----
pub const D11_IHR_0600: u32 = 0x0600; // init = 0x8004
pub const D11_IHR_0612: u32 = 0x0612; // init = 0x0001
pub const D11_IHR_062E: u32 = 0x062e; // init = 0x6662
pub const D11_IHR_0630: u32 = 0x0630; // init = 0x0006

// ---- Board-specific registers ----
pub const D11_IHR_0680: u32 = 0x0680; // bs init = 0x3e3e
pub const D11_IHR_0682: u32 = 0x0682; // bs init = 0x023e
pub const D11_IHR_0684: u32 = 0x0684; // bs init = 0x0212
pub const D11_IHR_0686: u32 = 0x0686; // bs init = 0x09d0
pub const D11_IHR_0688: u32 = 0x0688; // 5 writes (antenna select?)
pub const D11_IHR_0696: u32 = 0x0696; // init = 0x0008
pub const D11_IHR_069A: u32 = 0x069a; // init = 0x00e4
pub const D11_IHR_069C: u32 = 0x069c; // 4 writes
pub const D11_IHR_069E: u32 = 0x069e; // init = 0x0007
pub const D11_IHR_0700: u32 = 0x0700; // bs init = 0x003c

// ---- RX engine ----
pub const D11_IHR_0800: u32 = 0x0800; // 4 writes (0x02, 0x12, 0x22, 0x32)
pub const D11_IHR_0804: u32 = 0x0804; // init = 0x0040
pub const D11_IHR_0812: u32 = 0x0812; // init = 0xffff
pub const D11_IHR_0814: u32 = 0x0814;
pub const D11_IHR_0816: u32 = 0x0816; // init = 0x103f
pub const D11_IHR_0818: u32 = 0x0818;

// ---- MAC HW Capabilities ----
pub const D11_MACHWCAP: u32 = 0x0010;

// ---- MAC Control Register (maccontrol) ----
// From wlc_bmac_mctrl: read-modify-write via R_REG/W_REG
pub const D11_MACCONTROL: u32 = 0x0120;

// maccontrol bits (from wl.ko disassembly)
pub const MCTL_GMODE: u32 = 0x0000_0001;
pub const MCTL_DISCARD_PMQ: u32 = 0x0000_0002;
pub const MCTL_WAKE: u32 = 0x0000_0004;
pub const MCTL_HPS: u32 = 0x0000_0008;
pub const MCTL_PROMISC: u32 = 0x0000_0010;
pub const MCTL_KEEPBADFCS: u32 = 0x0000_0020;
pub const MCTL_KEEPCONTROL: u32 = 0x0000_0040;
pub const MCTL_PHYLOCK: u32 = 0x0000_0080;
pub const MCTL_BCNS_PROMISC: u32 = 0x0000_0100;
pub const MCTL_LOCK_RADIO: u32 = 0x0000_0200;
pub const MCTL_AP: u32 = 0x0000_0400;
pub const MCTL_INFRA: u32 = 0x0000_0800;
pub const MCTL_BIGEND: u32 = 0x0000_1000;
pub const MCTL_GPOUT0: u32 = 0x0000_2000;
pub const MCTL_GPOUT1: u32 = 0x0000_4000;
pub const MCTL_GPOUT2: u32 = 0x0000_8000;
pub const MCTL_EN_MAC: u32 = 0x0001_0000;
pub const MCTL_IHR_EN: u32 = 0x0400_0000;

// ---- MAC Command Register ----
pub const D11_MACCOMMAND: u32 = 0x0124;

// ---- TSF Timer (64-bit, low and high words) ----
pub const D11_TSF_TIMER_LOW: u32 = 0x0180;
pub const D11_TSF_TIMER_HIGH: u32 = 0x0184;

// ---- PHY PLL control ----
// From wlc_bmac_core_phypll_ctl: controls PHY PLL via BCMA IOCTL
pub const D11_CLK_CTL_ST: u32 = 0x01E0; // clock control/status

// ---- IHR register 0x49 (used in core_rev 0x21 workaround) ----
pub const D11_IHR_0049: u32 = 0x0092; // IHR offset 0x49 * 2

// ---- Misc ----
pub const D11_IHR_08C0: u32 = 0x08c0; // init = 0x0001
pub const D11_IHR_08CC: u32 = 0x08cc; // init = 0x0005
pub const D11_IHR_08CE: u32 = 0x08ce; // init = 0x0040
pub const D11_IHR_08E4: u32 = 0x08e4; // init = 0x3f00
pub const D11_IHR_08EC: u32 = 0x08ec; // 9 writes (table indices)
pub const D11_IHR_08EE: u32 = 0x08ee; // 9 writes (table masks)
pub const D11_IHR_0A00: u32 = 0x0a00;
pub const D11_IHR_0A40: u32 = 0x0a40; // init = 0x0001
