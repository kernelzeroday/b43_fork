/// AC-PHY register addresses
///
/// Derived from phy_reg_read/write/mod calls throughout the wl.ko
/// disassembly. Register names prefixed by usage context.

// PHY identification
pub const ACPHY_PHY_REV: u16 = 0x000b;

// Core registers read during attach (stored at acphy_info offsets 0x8ea-0x8fc)
pub const ACPHY_REG_0720: u16 = 0x0720;
pub const ACPHY_REG_0721: u16 = 0x0721;
pub const ACPHY_REG_0725: u16 = 0x0725;
pub const ACPHY_REG_0728: u16 = 0x0728;
pub const ACPHY_REG_0729: u16 = 0x0729;
pub const ACPHY_REG_0739: u16 = 0x0739;
pub const ACPHY_REG_073A: u16 = 0x073a;
pub const ACPHY_REG_0408: u16 = 0x0408;
pub const ACPHY_REG_0417: u16 = 0x0417;
pub const ACPHY_REG_0416: u16 = 0x0416;

// PHY control register 1 — used in resetcca
// bit 14: CCA reset trigger
pub const ACPHY_PHY_CTL1: u16 = 0x0001;

// Table access registers (wlc_phy_table_{read,write}_acphy)
pub const ACPHY_TABLE_ID: u16 = 0x0171;
pub const ACPHY_TABLE_OFFSET: u16 = 0x0172;
pub const ACPHY_TABLE_DATA_HI: u16 = 0x0173;
pub const ACPHY_TABLE_DATA_LO: u16 = 0x0174;

// TX power control (wlc_phy_txpwrctrl_enable_acphy)
// bits [15:13]: TX power control mode (0=off, 7=hw)
pub const ACPHY_TXPWRCTRL: u16 = 0x0070;
pub const ACPHY_TXPWRCTRL_MASK: u16 = 0xe000;
pub const ACPHY_TXPWRCTRL_HW_ENABLE: u16 = 0xe000;

// RF sequencer control (wlc_phy_force_rfseq_acphy)
pub const ACPHY_RFSEQ_TRIGGER: u16 = 0x0a3;
pub const ACPHY_RFSEQ_STATUS: u16 = 0x0a4;

// Radio control
pub const ACPHY_RADIO_CTL: u16 = 0x0a0;

// Classifier control (wlc_phy_classifier_acphy)
pub const ACPHY_CLASSIFIER_CTRL: u16 = 0x0140;

// OFDM CRS (carrier sense) control
pub const ACPHY_OFDM_CRS: u16 = 0x02a3;
pub const ACPHY_DSSS_CRS: u16 = 0x02a4;

// RFSEQ modes (from wlc_phy_stay_in_carriersearch_acphy)
pub const ACPHY_RFSEQ_MODE: u16 = 0x0175;
pub const ACPHY_SAMP_CTRL: u16 = 0x0339;

// CRS workaround register (wlc_phy_resetcca_acphy)
// bit 0: misc CRS control
// bits [5:2]: CRS mode
pub const ACPHY_CRS_MISC: u16 = 0x019e;

// Digital LPF control (wlc_phy_dig_lpf_override_acphy)
pub const ACPHY_DIG_LPF_CTL: u16 = 0x016b;

// Overrides
pub const ACPHY_RF_OVERRIDE: u16 = 0x0175;

// Sample playback (wlc_phy_tx_tone_acphy)
pub const ACPHY_SAMP_NUM: u16 = 0x02a5;
pub const ACPHY_SAMP_AMPLITUDE: u16 = 0x02a6;
pub const ACPHY_SAMP_STATUS: u16 = 0x02a7;

// IQ estimation (wlc_phy_rx_iq_est_acphy)
pub const ACPHY_IQ_EST_CTL: u16 = 0x0430;
pub const ACPHY_IQ_EST_I_PWR: u16 = 0x0431;
pub const ACPHY_IQ_EST_Q_PWR: u16 = 0x0432;
pub const ACPHY_IQ_EST_IQ_ACC: u16 = 0x0433;

// Noise measurement
pub const ACPHY_NOISE_CTL: u16 = 0x0440;
pub const ACPHY_NOISE_RESULT: u16 = 0x0441;

// Temperature sensor
pub const ACPHY_TEMP_CTL: u16 = 0x0800;
pub const ACPHY_TEMP_TRIGGER: u16 = 0x0801;
pub const ACPHY_TEMP_RESULT: u16 = 0x0802;

// PHY table IDs (from wlc_phy_table_read/write calls)
pub const ACPHY_TBL_ID_RFSEQ: u16 = 0x00;
pub const ACPHY_TBL_ID_IQLOCAL: u16 = 0x0d;
pub const ACPHY_TBL_ID_PAPR: u16 = 0x0e;
pub const ACPHY_TBL_ID_SAMPLEPLAY: u16 = 0x15;
pub const ACPHY_TBL_ID_GAINCTRL: u16 = 0x17;
pub const ACPHY_TBL_ID_EPSILON: u16 = 0x1f;
pub const ACPHY_TBL_ID_CHANEST: u16 = 0x22;
pub const ACPHY_TBL_ID_FEMCTRL: u16 = 0x26;
pub const ACPHY_TBL_ID_ESTPWRLUT0: u16 = 0x44;
pub const ACPHY_TBL_ID_ESTPWRLUT1: u16 = 0x45;
pub const ACPHY_TBL_ID_ESTPWRLUT2: u16 = 0x46;

// Radio registers — accessed via indirect registers in the PHY
// Radio 2069 (BCM4360)
pub const RADIO_2069_ID: u16 = 0x2069;

// Radio register access: phy_reg_write(radio_addr_reg, addr); phy_reg_write(radio_data_reg, val)
pub const ACPHY_RADIO_ADDR: u16 = 0x0169;
pub const ACPHY_RADIO_DATA: u16 = 0x016a;

// Radio 2069 register offsets (from mod_radio_reg calls in wlc_phy_switch_radio_acphy)
pub const RADIO2069_XTAL_CFG1: u16 = 0x080b;
pub const RADIO2069_PLL_CP1: u16 = 0x0882;
pub const RADIO2069_RFPLL_MISC_EN: u16 = 0x08ea;
pub const RADIO2069_PLL_XTALLDO1: u16 = 0x08f4;
pub const RADIO2069_PLL_HVLDO1: u16 = 0x08f8;
pub const RADIO2069_LOGEN_CFG1: u16 = 0x082a;
pub const RADIO2069_LNA2G_TUNE: u16 = 0x08f0;
pub const RADIO2069_RCAL_CFG: u16 = 0x080c;

// Reciprocity calibration
pub const ACPHY_RECIP_CTL: u16 = 0x03e0;

// Sample playback extended registers
pub const ACPHY_SAMP_DEPCNT: u16 = 0x02a8;
pub const ACPHY_SAMP_STATUS_EXT: u16 = 0x02a9;

// PHY force control registers (per-core)
pub const ACPHY_FORCE_CTL_CORE0: u16 = 0x0340;
pub const ACPHY_FORCE_CTL_CORE1: u16 = 0x0350;
pub const ACPHY_FORCE_CTL_CORE2: u16 = 0x0360;

// PAPD calibration engine registers (per-core)
pub const ACPHY_PAPD_CAL_CORE0: u16 = 0x0650;
pub const ACPHY_PAPD_CAL_CORE1: u16 = 0x0660;
pub const ACPHY_PAPD_CAL_CORE2: u16 = 0x0670;

// ACI (Adjacent Channel Interference) desense
pub const ACPHY_CRS_MIN_PWR_OFDM: u16 = 0x041d;
pub const ACPHY_CRS_MIN_PWR_DSSS: u16 = 0x041e;

// TX power estimation (per-core)
pub const ACPHY_TXPWR_EST_CORE0: u16 = 0x0074;
pub const ACPHY_TXPWR_EST_CORE1: u16 = 0x0076;
pub const ACPHY_TXPWR_EST_CORE2: u16 = 0x0078;

// RX IQ calibration coefficient registers (per-core)
pub const ACPHY_RXIQ_COEFF_CORE0: u16 = 0x0440;
pub const ACPHY_RXIQ_COEFF_CORE1: u16 = 0x0442;
pub const ACPHY_RXIQ_COEFF_CORE2: u16 = 0x0444;

// HPF (High Pass Filter) override
pub const ACPHY_HPF_OVERRIDE: u16 = 0x0160;

// Bandgap reference
pub const RADIO2069_BANDGAP_REF: u16 = 0x080d;

// RFPLL status (lock detect)
pub const RADIO2069_RFPLL_STATUS: u16 = 0x08c0;

// PLL reset control
pub const RADIO2069_PLL_RESET: u16 = 0x097f;

// Per-core radio power down registers
pub const RADIO2069_TX_PA_PD: u16 = 0x0087;
pub const RADIO2069_TX_MIX_PD: u16 = 0x0088;
pub const RADIO2069_RX_LNA_PD: u16 = 0x008a;
pub const RADIO2069_RX_MIX_PD: u16 = 0x008b;
pub const RADIO2069_CORE_STRIDE: u16 = 0x0200;

// RX IQ estimation per-core base registers (wlc_phy_rx_iq_est_acphy)
// Core N registers are at base + (N * ACPHY_CORE_STRIDE)
// Per-core layout: iq_acc_lo=+0, iq_acc_hi=+1, i_pwr_lo=+2, i_pwr_hi=+3, q_pwr_lo=+4, q_pwr_hi=+5
pub const ACPHY_RX_IQ_EST_BASE_CORE0: u16 = 0x06c0;

// Per-core RX gain override registers (saved/restored around IQ estimation)
pub const ACPHY_RX_GAIN_OVR_CORE0: u16 = 0x0720;
pub const ACPHY_RX_GAIN_OVR2_CORE0: u16 = 0x0721;
pub const ACPHY_RX_GAIN_OVR3_CORE0: u16 = 0x0728;
pub const ACPHY_RX_GAIN_OVR4_CORE0: u16 = 0x0729;

// Core stride for per-core register banks (core << 9 = core * 0x200)
pub const ACPHY_CORE_STRIDE: u16 = 0x0200;

// Per-core radio coefficient registers (for scan/roam cal cache)
// Accessed at (core * ACPHY_CORE_STRIDE) | offset
pub const ACPHY_RADIO_COEFF_BASE: u16 = 0x0002;

// Per-core PHY save registers (scan/roam cal cache)
pub const ACPHY_PHY_SAVE_BASE: u16 = 0x06a0;

// ED (Energy Detect) threshold register
pub const ACPHY_ED_THRESH: u16 = 0x0416;

// Additional PHY table IDs
pub const ACPHY_TBL_ID_NOISESHAPING: u16 = 0x03;
pub const ACPHY_TBL_ID_PHASETRACK: u16 = 0x05;
pub const ACPHY_TBL_ID_TXGAIN_2G: u16 = 0x18;
pub const ACPHY_TBL_ID_TXGAIN_5G: u16 = 0x19;

// TX IQ calibration registers (wlc_phy_cal_txiqlo_acphy)
pub const ACPHY_TXIQ_PA_DIS: u16 = 0x0725;
pub const ACPHY_TXIQ_CORE_SEL: u16 = 0x0729;
pub const ACPHY_TXIQ_LOOPBACK: u16 = 0x0721;
pub const ACPHY_TXIQ_MEAS_TRIG: u16 = 0x0728;
pub const ACPHY_TXIQ_GAIN_OVR: u16 = 0x0720;
// TX IQ coefficient result registers: 0x0730-0x0735
pub const ACPHY_TXIQ_COEFF_BASE: u16 = 0x0730;
// TX IQ correction register base (per-core, stride 4)
pub const ACPHY_TXIQ_CORR_BASE: u16 = 0x0408;

// RX IQ calibration registers (wlc_phy_cal_rxiq_acphy)
pub const ACPHY_RXIQ_EST_TRIG: u16 = 0x0410;
pub const ACPHY_RXIQ_I_PWR: u16 = 0x0414;
pub const ACPHY_RXIQ_Q_PWR: u16 = 0x0418;
pub const ACPHY_RXIQ_CORR_BASE: u16 = 0x0416;

// Radio 2069 VCO calibration registers (wlc_phy_radio2069_vcocal)
pub const RADIO2069_VCO_CAL_TRIGGER: u16 = 0x015F;
pub const RADIO2069_VCO_CAL_STATUS: u16 = 0x015E;
pub const RADIO2069_VCO_TUNE: u16 = 0x0160;

// Temperature sense registers (wlc_phy_tempsense_acphy)
pub const ACPHY_TEMPSENSE_TRIGGER: u16 = 0x080D;
pub const ACPHY_TEMPSENSE_ADC: u16 = 0x080E;
