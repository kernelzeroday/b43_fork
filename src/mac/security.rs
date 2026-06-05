/// WPA/EAPOL 4-way handshake state machine
///
/// Implements 802.1X EAPOL-Key frame parsing and the WPA2 4-way handshake
/// protocol for pairwise and group key establishment.
///
/// The 4-way handshake sequence:
///   Msg 1 (AP → STA): ANonce, replay counter
///   Msg 2 (STA → AP): SNonce, MIC, RSN IE
///   Msg 3 (AP → STA): ANonce, MIC, install, secure, encrypted GTK
///   Msg 4 (STA → AP): MIC (confirmation)
///
/// After completion, the PTK (pairwise transient key) and GTK (group
/// transient key) are available for installation into the hardware key
/// table via wlc_key_hw_init.
///
/// From wl.ko decompilation:
///   wlc_sup_eapol @ 0x080e2a50 — EAPOL frame dispatch
///   wlc_wpa_sup_eapol @ 0x080e3100 — WPA supplicant state machine
///   wlc_wpa_plumb_tk @ 0x080e3e80 — install PTK into hardware
///   wlc_wpa_plumb_gtk @ 0x080e3f40 — install GTK into hardware

// EAPOL frame type constants
pub const EAPOL_VERSION_2001: u8 = 1;
pub const EAPOL_VERSION_2004: u8 = 2;
pub const EAPOL_TYPE_EAP: u8 = 0;
pub const EAPOL_TYPE_START: u8 = 1;
pub const EAPOL_TYPE_LOGOFF: u8 = 2;
pub const EAPOL_TYPE_KEY: u8 = 3;

// Key descriptor type constants
pub const KEY_DESC_WPA2: u8 = 2;
pub const KEY_DESC_WPA: u8 = 254;

// Key info bit positions
pub const KEY_INFO_DESC_VERSION_MASK: u16 = 0x0007;
pub const KEY_INFO_PAIRWISE: u16 = 1 << 3;
pub const KEY_INFO_INSTALL: u16 = 1 << 6;
pub const KEY_INFO_ACK: u16 = 1 << 7;
pub const KEY_INFO_MIC: u16 = 1 << 8;
pub const KEY_INFO_SECURE: u16 = 1 << 9;
pub const KEY_INFO_ERROR: u16 = 1 << 10;
pub const KEY_INFO_REQUEST: u16 = 1 << 11;
pub const KEY_INFO_ENCRYPTED_KEY_DATA: u16 = 1 << 12;

// Key descriptor version values
pub const KEY_DESC_V1_HMAC_MD5_RC4: u8 = 1;
pub const KEY_DESC_V2_HMAC_SHA1_AES: u8 = 2;
pub const KEY_DESC_V3_AES_128_CMAC: u8 = 3;

/// EAPOL packet header (4 bytes preceding the body)
///
/// Wire format:
///   version:     u8  — protocol version (1 or 2)
///   packet_type: u8  — 0=EAP, 1=Start, 2=Logoff, 3=Key
///   body_length: u16 — big-endian length of body following this header
#[repr(C)]
#[derive(Clone, Copy, Debug)]
pub struct EapolHeader {
    pub version: u8,
    pub packet_type: u8,
    pub body_length: u16,
}

impl EapolHeader {
    pub const SIZE: usize = 4;

    pub fn from_bytes(data: &[u8]) -> Option<Self> {
        if data.len() < Self::SIZE {
            return None;
        }
        Some(Self {
            version: data[0],
            packet_type: data[1],
            body_length: u16::from_be_bytes([data[2], data[3]]),
        })
    }

    pub fn is_key(&self) -> bool {
        self.packet_type == EAPOL_TYPE_KEY
    }

    pub fn to_bytes(&self) -> [u8; 4] {
        let len_be = self.body_length.to_be_bytes();
        [self.version, self.packet_type, len_be[0], len_be[1]]
    }
}

/// Parsed Key Info bitfield from EAPOL-Key frames
#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub struct KeyInfo {
    pub raw: u16,
}

impl KeyInfo {
    pub fn from_raw(raw: u16) -> Self {
        Self { raw }
    }

    pub fn descriptor_version(&self) -> u8 {
        (self.raw & KEY_INFO_DESC_VERSION_MASK) as u8
    }

    pub fn pairwise(&self) -> bool {
        self.raw & KEY_INFO_PAIRWISE != 0
    }

    pub fn install(&self) -> bool {
        self.raw & KEY_INFO_INSTALL != 0
    }

    pub fn ack(&self) -> bool {
        self.raw & KEY_INFO_ACK != 0
    }

    pub fn mic(&self) -> bool {
        self.raw & KEY_INFO_MIC != 0
    }

    pub fn secure(&self) -> bool {
        self.raw & KEY_INFO_SECURE != 0
    }

    pub fn error(&self) -> bool {
        self.raw & KEY_INFO_ERROR != 0
    }

    pub fn request(&self) -> bool {
        self.raw & KEY_INFO_REQUEST != 0
    }

    pub fn encrypted_key_data(&self) -> bool {
        self.raw & KEY_INFO_ENCRYPTED_KEY_DATA != 0
    }
}

/// EAPOL-Key frame body
///
/// Wire format (following the 4-byte EAPOL header):
///   descriptor_type:  u8      — 2 for WPA2, 254 for WPA
///   key_info:         u16 BE  — bitfield (see KeyInfo)
///   key_length:       u16 BE  — length of the pairwise key (16 for CCMP)
///   replay_counter:   [u8;8]  — monotonically increasing counter
///   key_nonce:        [u8;32] — ANonce (msg1/3) or SNonce (msg2)
///   key_iv:           [u8;16] — IV for key data encryption
///   key_rsc:          [u8;8]  — receive sequence counter
///   key_id:           [u8;8]  — reserved
///   key_mic:          [u8;16] — MIC over the entire EAPOL frame
///   key_data_length:  u16 BE  — length of key_data
///   key_data:         [u8;N]  — variable-length key data
#[repr(C)]
#[derive(Clone, Debug)]
pub struct EapolKeyFrame {
    pub descriptor_type: u8,
    pub key_info: KeyInfo,
    pub key_length: u16,
    pub replay_counter: [u8; 8],
    pub key_nonce: [u8; 32],
    pub key_iv: [u8; 16],
    pub key_rsc: [u8; 8],
    pub key_id: [u8; 8],
    pub key_mic: [u8; 16],
    pub key_data_length: u16,
    pub key_data: Vec<u8>,
}

impl EapolKeyFrame {
    /// Minimum size of the fixed portion (before variable key_data)
    pub const FIXED_SIZE: usize = 1 + 2 + 2 + 8 + 32 + 16 + 8 + 8 + 16 + 2;

    /// Parse an EAPOL-Key frame body from raw bytes.
    /// `data` should start at the descriptor_type byte (after the EAPOL header).
    pub fn from_bytes(data: &[u8]) -> Option<Self> {
        if data.len() < Self::FIXED_SIZE {
            return None;
        }
        let descriptor_type = data[0];
        let key_info = KeyInfo::from_raw(u16::from_be_bytes([data[1], data[2]]));
        let key_length = u16::from_be_bytes([data[3], data[4]]);

        let mut replay_counter = [0u8; 8];
        replay_counter.copy_from_slice(&data[5..13]);

        let mut key_nonce = [0u8; 32];
        key_nonce.copy_from_slice(&data[13..45]);

        let mut key_iv = [0u8; 16];
        key_iv.copy_from_slice(&data[45..61]);

        let mut key_rsc = [0u8; 8];
        key_rsc.copy_from_slice(&data[61..69]);

        let mut key_id = [0u8; 8];
        key_id.copy_from_slice(&data[69..77]);

        let mut key_mic = [0u8; 16];
        key_mic.copy_from_slice(&data[77..93]);

        let key_data_length = u16::from_be_bytes([data[93], data[94]]);

        let key_data_end = Self::FIXED_SIZE + key_data_length as usize;
        if data.len() < key_data_end {
            return None;
        }

        let key_data = data[Self::FIXED_SIZE..key_data_end].to_vec();

        Some(Self {
            descriptor_type,
            key_info,
            key_length,
            replay_counter,
            key_nonce,
            key_iv,
            key_rsc,
            key_id,
            key_mic,
            key_data_length,
            key_data,
        })
    }

    /// Identify which message in the 4-way handshake this frame represents.
    /// Returns None if the frame doesn't match any known handshake message pattern.
    pub fn message_number(&self) -> Option<u8> {
        let ki = &self.key_info;
        if ki.pairwise() && ki.ack() && !ki.mic() && !ki.install() {
            return Some(1);
        }
        if ki.pairwise() && !ki.ack() && ki.mic() && !ki.install() && !ki.secure() {
            return Some(2);
        }
        if ki.pairwise() && ki.ack() && ki.mic() && ki.install() && ki.secure() {
            return Some(3);
        }
        if ki.pairwise() && !ki.ack() && ki.mic() && !ki.install() && ki.secure() {
            return Some(4);
        }
        None
    }

    /// Serialize the fixed portion of the key frame into bytes.
    /// The key_mic field is zeroed (caller must compute and fill MIC separately).
    pub fn to_bytes_zeroed_mic(&self) -> Vec<u8> {
        let mut buf = Vec::with_capacity(Self::FIXED_SIZE + self.key_data.len());
        buf.push(self.descriptor_type);
        buf.extend_from_slice(&self.key_info.raw.to_be_bytes());
        buf.extend_from_slice(&self.key_length.to_be_bytes());
        buf.extend_from_slice(&self.replay_counter);
        buf.extend_from_slice(&self.key_nonce);
        buf.extend_from_slice(&self.key_iv);
        buf.extend_from_slice(&self.key_rsc);
        buf.extend_from_slice(&self.key_id);
        buf.extend_from_slice(&[0u8; 16]); // zeroed MIC
        buf.extend_from_slice(&self.key_data_length.to_be_bytes());
        buf.extend_from_slice(&self.key_data);
        buf
    }
}

/// Pairwise Transient Key — derived from the 4-way handshake.
///
/// The PTK is split into three sub-keys:
///   KCK (Key Confirmation Key) — used for MIC computation (16 bytes)
///   KEK (Key Encryption Key)   — used to decrypt GTK in msg 3 (16 bytes)
///   TK  (Temporal Key)         — used for data encryption (16 bytes for CCMP)
#[derive(Clone, Debug)]
pub struct PairwiseTransientKey {
    pub kck: [u8; 16],
    pub kek: [u8; 16],
    pub tk: [u8; 16],
}

impl PairwiseTransientKey {
    pub const SIZE: usize = 48;

    pub fn zeroed() -> Self {
        Self {
            kck: [0; 16],
            kek: [0; 16],
            tk: [0; 16],
        }
    }
}

/// Group Transient Key — received encrypted in msg 3 of the 4-way handshake.
#[derive(Clone, Debug)]
pub struct GroupTransientKey {
    pub gtk: Vec<u8>,
    pub key_id: u8,
}

/// Derive the Pairwise Transient Key (PTK) from the PMK and nonces.
///
/// In a real implementation this would use PRF-384 (HMAC-SHA1 based):
///   PTK = PRF-X(PMK, "Pairwise key expansion",
///               Min(AA,SPA) || Max(AA,SPA) || Min(ANonce,SNonce) || Max(ANonce,SNonce))
///
/// This is a stub — returns a zeroed PTK since we don't have kernel crypto
/// APIs available. The structure is correct for integration with the real
/// crypto path once kernel HMAC-SHA1 support is wired up.
pub fn derive_ptk(
    _pmk: &[u8; 32],
    _anonce: &[u8; 32],
    _snonce: &[u8; 32],
    _aa: &[u8; 6],
    _spa: &[u8; 6],
) -> PairwiseTransientKey {
    PairwiseTransientKey::zeroed()
}

/// Derive the Group Transient Key from encrypted key data in msg 3.
///
/// In a real implementation this would AES-unwrap the key data using
/// the KEK from the PTK. This is a stub.
pub fn derive_gtk(_kek: &[u8; 16], key_data: &[u8]) -> GroupTransientKey {
    GroupTransientKey {
        gtk: key_data.to_vec(),
        key_id: 0,
    }
}

/// Handshake error types
#[derive(Clone, Debug, PartialEq, Eq)]
pub enum HandshakeError {
    /// Received an EAPOL frame that is too short to parse
    FrameTooShort,
    /// EAPOL frame is not a Key type
    NotKeyFrame,
    /// Key descriptor type mismatch (expected WPA2 or WPA)
    BadDescriptorType(u8),
    /// Received a handshake message out of sequence
    UnexpectedMessage { expected: u8, got: u8 },
    /// Replay counter is not greater than the previous value
    ReplayCounterMismatch,
    /// MIC verification failed (stub — always passes for now)
    MicFailure,
    /// Handshake timed out waiting for a message from the AP
    Timeout,
    /// Generic protocol error
    Protocol(String),
}

impl std::fmt::Display for HandshakeError {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            HandshakeError::FrameTooShort => write!(f, "EAPOL frame too short"),
            HandshakeError::NotKeyFrame => write!(f, "not an EAPOL-Key frame"),
            HandshakeError::BadDescriptorType(t) => {
                write!(f, "bad key descriptor type: {}", t)
            }
            HandshakeError::UnexpectedMessage { expected, got } => {
                write!(f, "unexpected message: expected {}, got {}", expected, got)
            }
            HandshakeError::ReplayCounterMismatch => {
                write!(f, "replay counter mismatch")
            }
            HandshakeError::MicFailure => write!(f, "MIC verification failed"),
            HandshakeError::Timeout => write!(f, "handshake timeout"),
            HandshakeError::Protocol(s) => write!(f, "protocol error: {}", s),
        }
    }
}

impl std::error::Error for HandshakeError {}

/// 4-Way Handshake state machine states
#[derive(Clone, Debug, PartialEq, Eq)]
pub enum HandshakeState {
    Idle,
    WaitMsg1,
    ReceivedMsg1,
    SentMsg2,
    ReceivedMsg3,
    Complete,
    Failed(HandshakeError),
}

/// Result of processing an EAPOL frame through the handshake state machine
#[derive(Clone, Debug)]
pub enum HandshakeResult {
    /// Message 1 received, caller should transmit the returned msg 2 frame
    SendMsg2(Vec<u8>),
    /// Message 3 received, caller should transmit the returned msg 4 frame
    /// and install the PTK/GTK into the hardware key table
    SendMsg4(Vec<u8>),
    /// Handshake completed successfully
    Complete,
    /// Handshake failed
    Error(HandshakeError),
}

/// 4-Way Handshake driver
///
/// Manages the WPA/WPA2 4-way handshake state machine from the supplicant
/// (station) side. Processes incoming EAPOL-Key frames from the AP and
/// generates the appropriate response frames.
pub struct FourWayHandshake {
    state: HandshakeState,
    our_mac: [u8; 6],
    ap_mac: [u8; 6],
    pmk: [u8; 32],
    anonce: [u8; 32],
    snonce: [u8; 32],
    replay_counter: [u8; 8],
    ptk: Option<PairwiseTransientKey>,
    gtk: Option<GroupTransientKey>,
}

impl FourWayHandshake {
    /// Create a new handshake instance for the given station MAC address.
    pub fn new(our_mac: [u8; 6]) -> Self {
        Self {
            state: HandshakeState::Idle,
            our_mac,
            ap_mac: [0; 6],
            pmk: [0; 32],
            anonce: [0; 32],
            snonce: [0; 32],
            replay_counter: [0; 8],
            ptk: None,
            gtk: None,
        }
    }

    /// Begin the handshake by providing the PMK (Pre-Master Key) derived
    /// from the passphrase/802.1X exchange. Transitions to WaitMsg1.
    pub fn start(&mut self, pmk: [u8; 32]) -> HandshakeState {
        self.pmk = pmk;
        self.ptk = None;
        self.gtk = None;
        self.anonce = [0; 32];
        self.snonce = [0; 32];
        self.replay_counter = [0; 8];
        self.state = HandshakeState::WaitMsg1;
        self.state.clone()
    }

    /// Get the current handshake state.
    pub fn state(&self) -> &HandshakeState {
        &self.state
    }

    /// Get the derived PTK, available after msg 3 has been processed.
    pub fn ptk(&self) -> Option<&PairwiseTransientKey> {
        self.ptk.as_ref()
    }

    /// Get the derived GTK, available after msg 3 has been processed.
    pub fn gtk(&self) -> Option<&GroupTransientKey> {
        self.gtk.as_ref()
    }

    /// Process an incoming EAPOL frame.
    ///
    /// `frame` is the raw EAPOL frame starting at the EAPOL header
    /// (version byte). Returns the action the caller should take.
    pub fn process_eapol(&mut self, frame: &[u8]) -> HandshakeResult {
        let eapol_hdr = match EapolHeader::from_bytes(frame) {
            Some(h) => h,
            None => {
                let err = HandshakeError::FrameTooShort;
                self.state = HandshakeState::Failed(err.clone());
                return HandshakeResult::Error(err);
            }
        };

        if !eapol_hdr.is_key() {
            let err = HandshakeError::NotKeyFrame;
            self.state = HandshakeState::Failed(err.clone());
            return HandshakeResult::Error(err);
        }

        let key_body = &frame[EapolHeader::SIZE..];
        let key_frame = match EapolKeyFrame::from_bytes(key_body) {
            Some(kf) => kf,
            None => {
                let err = HandshakeError::FrameTooShort;
                self.state = HandshakeState::Failed(err.clone());
                return HandshakeResult::Error(err);
            }
        };

        if key_frame.descriptor_type != KEY_DESC_WPA2
            && key_frame.descriptor_type != KEY_DESC_WPA
        {
            let err = HandshakeError::BadDescriptorType(key_frame.descriptor_type);
            self.state = HandshakeState::Failed(err.clone());
            return HandshakeResult::Error(err);
        }

        let msg_num = match key_frame.message_number() {
            Some(n) => n,
            None => {
                let err = HandshakeError::Protocol(
                    "cannot determine message number from key info".to_string(),
                );
                self.state = HandshakeState::Failed(err.clone());
                return HandshakeResult::Error(err);
            }
        };

        match (&self.state, msg_num) {
            (HandshakeState::WaitMsg1, 1) => self.handle_msg1(&key_frame),
            (HandshakeState::SentMsg2, 3) => self.handle_msg3(&key_frame),
            (HandshakeState::WaitMsg1, n) => {
                let err = HandshakeError::UnexpectedMessage {
                    expected: 1,
                    got: n,
                };
                self.state = HandshakeState::Failed(err.clone());
                HandshakeResult::Error(err)
            }
            (HandshakeState::SentMsg2, n) => {
                let err = HandshakeError::UnexpectedMessage {
                    expected: 3,
                    got: n,
                };
                self.state = HandshakeState::Failed(err.clone());
                HandshakeResult::Error(err)
            }
            (HandshakeState::Idle, _) => {
                let err = HandshakeError::Protocol(
                    "handshake not started".to_string(),
                );
                self.state = HandshakeState::Failed(err.clone());
                HandshakeResult::Error(err)
            }
            _ => {
                let err = HandshakeError::Protocol(format!(
                    "unexpected msg {} in state {:?}",
                    msg_num, self.state
                ));
                self.state = HandshakeState::Failed(err.clone());
                HandshakeResult::Error(err)
            }
        }
    }

    /// Handle message 1 from the AP.
    ///
    /// Msg 1 contains the ANonce. We generate an SNonce, derive the PTK,
    /// and build msg 2 to send back.
    fn handle_msg1(&mut self, key_frame: &EapolKeyFrame) -> HandshakeResult {
        self.anonce = key_frame.key_nonce;
        self.replay_counter = key_frame.replay_counter;

        // Extract AP MAC from the source; for now caller sets it via the frame context.
        // Generate a deterministic SNonce (stub — real implementation uses kernel RNG)
        self.snonce = [0x42; 32];

        self.state = HandshakeState::ReceivedMsg1;

        // Derive PTK
        let ptk = derive_ptk(
            &self.pmk,
            &self.anonce,
            &self.snonce,
            &self.ap_mac,
            &self.our_mac,
        );
        self.ptk = Some(ptk);

        // Build msg 2
        let msg2 = self.build_msg2(
            &self.anonce.clone(),
            &self.snonce.clone(),
            &self.our_mac.clone(),
            &self.ap_mac.clone(),
        );

        self.state = HandshakeState::SentMsg2;
        HandshakeResult::SendMsg2(msg2)
    }

    /// Handle message 3 from the AP.
    ///
    /// Msg 3 confirms the ANonce and carries the encrypted GTK.
    /// We validate the replay counter, extract the GTK, and build msg 4.
    fn handle_msg3(&mut self, key_frame: &EapolKeyFrame) -> HandshakeResult {
        // Validate replay counter: msg 3 counter must be >= our stored counter
        if key_frame.replay_counter < self.replay_counter {
            let err = HandshakeError::ReplayCounterMismatch;
            self.state = HandshakeState::Failed(err.clone());
            return HandshakeResult::Error(err);
        }
        self.replay_counter = key_frame.replay_counter;

        self.state = HandshakeState::ReceivedMsg3;

        // Extract GTK from key data (stub — would need AES unwrap)
        if let Some(ref ptk) = self.ptk {
            let gtk = derive_gtk(&ptk.kek, &key_frame.key_data);
            self.gtk = Some(gtk);
        }

        // Build msg 4
        let msg4 = self.build_msg4(&self.replay_counter.clone());

        self.state = HandshakeState::Complete;
        HandshakeResult::SendMsg4(msg4)
    }

    /// Set the AP MAC address. Called before processing frames so that
    /// the PTK derivation has the correct authenticator address (AA).
    pub fn set_ap_mac(&mut self, ap_mac: [u8; 6]) {
        self.ap_mac = ap_mac;
    }

    /// Construct EAPOL-Key message 2 (STA → AP).
    ///
    /// Msg 2 carries our SNonce and a MIC computed over the frame.
    /// Key info: pairwise=1, MIC=1, descriptor_version from msg 1.
    pub fn build_msg2(
        &self,
        _anonce: &[u8; 32],
        snonce: &[u8; 32],
        _our_mac: &[u8; 6],
        _ap_mac: &[u8; 6],
    ) -> Vec<u8> {
        let key_info_raw = KEY_INFO_PAIRWISE | KEY_INFO_MIC | (KEY_DESC_V2_HMAC_SHA1_AES as u16);
        let key_data: Vec<u8> = Vec::new();
        let key_data_length = key_data.len() as u16;

        let key_body = EapolKeyFrame {
            descriptor_type: KEY_DESC_WPA2,
            key_info: KeyInfo::from_raw(key_info_raw),
            key_length: 0,
            replay_counter: self.replay_counter,
            key_nonce: *snonce,
            key_iv: [0; 16],
            key_rsc: [0; 8],
            key_id: [0; 8],
            key_mic: [0; 16],
            key_data_length,
            key_data,
        };

        let body_bytes = key_body.to_bytes_zeroed_mic();
        let eapol_hdr = EapolHeader {
            version: EAPOL_VERSION_2004,
            packet_type: EAPOL_TYPE_KEY,
            body_length: body_bytes.len() as u16,
        };

        let mut frame = Vec::with_capacity(EapolHeader::SIZE + body_bytes.len());
        frame.extend_from_slice(&eapol_hdr.to_bytes());
        frame.extend_from_slice(&body_bytes);
        // MIC would be computed and inserted at offset 81..97 in a real implementation
        frame
    }

    /// Construct EAPOL-Key message 4 (STA → AP).
    ///
    /// Msg 4 is a confirmation with MIC, no key data.
    /// Key info: pairwise=1, MIC=1, secure=1, descriptor_version from handshake.
    pub fn build_msg4(&self, replay_counter: &[u8; 8]) -> Vec<u8> {
        let key_info_raw = KEY_INFO_PAIRWISE
            | KEY_INFO_MIC
            | KEY_INFO_SECURE
            | (KEY_DESC_V2_HMAC_SHA1_AES as u16);

        let key_body = EapolKeyFrame {
            descriptor_type: KEY_DESC_WPA2,
            key_info: KeyInfo::from_raw(key_info_raw),
            key_length: 0,
            replay_counter: *replay_counter,
            key_nonce: [0; 32],
            key_iv: [0; 16],
            key_rsc: [0; 8],
            key_id: [0; 8],
            key_mic: [0; 16],
            key_data_length: 0,
            key_data: Vec::new(),
        };

        let body_bytes = key_body.to_bytes_zeroed_mic();
        let eapol_hdr = EapolHeader {
            version: EAPOL_VERSION_2004,
            packet_type: EAPOL_TYPE_KEY,
            body_length: body_bytes.len() as u16,
        };

        let mut frame = Vec::with_capacity(EapolHeader::SIZE + body_bytes.len());
        frame.extend_from_slice(&eapol_hdr.to_bytes());
        frame.extend_from_slice(&body_bytes);
        frame
    }
}

// ========================================================================
//  Unit tests
// ========================================================================

#[cfg(test)]
mod tests {
    use super::*;

    /// Build a minimal valid EAPOL-Key msg 1 frame (AP → STA).
    /// Key info: pairwise=1, ack=1
    fn build_test_msg1(anonce: &[u8; 32], replay_counter: &[u8; 8]) -> Vec<u8> {
        let key_info: u16 = KEY_INFO_PAIRWISE | KEY_INFO_ACK | (KEY_DESC_V2_HMAC_SHA1_AES as u16);
        let mut body = Vec::new();
        body.push(KEY_DESC_WPA2);
        body.extend_from_slice(&key_info.to_be_bytes());
        body.extend_from_slice(&16u16.to_be_bytes()); // key_length
        body.extend_from_slice(replay_counter);
        body.extend_from_slice(anonce);
        body.extend_from_slice(&[0u8; 16]); // key_iv
        body.extend_from_slice(&[0u8; 8]);  // key_rsc
        body.extend_from_slice(&[0u8; 8]);  // key_id
        body.extend_from_slice(&[0u8; 16]); // key_mic
        body.extend_from_slice(&0u16.to_be_bytes()); // key_data_length
        let eapol_hdr = EapolHeader {
            version: EAPOL_VERSION_2004,
            packet_type: EAPOL_TYPE_KEY,
            body_length: body.len() as u16,
        };
        let mut frame = Vec::new();
        frame.extend_from_slice(&eapol_hdr.to_bytes());
        frame.extend_from_slice(&body);
        frame
    }

    /// Build a minimal valid EAPOL-Key msg 3 frame (AP → STA).
    /// Key info: pairwise=1, ack=1, mic=1, install=1, secure=1
    fn build_test_msg3(
        anonce: &[u8; 32],
        replay_counter: &[u8; 8],
        gtk_data: &[u8],
    ) -> Vec<u8> {
        let key_info: u16 = KEY_INFO_PAIRWISE
            | KEY_INFO_ACK
            | KEY_INFO_MIC
            | KEY_INFO_INSTALL
            | KEY_INFO_SECURE
            | KEY_INFO_ENCRYPTED_KEY_DATA
            | (KEY_DESC_V2_HMAC_SHA1_AES as u16);
        let mut body = Vec::new();
        body.push(KEY_DESC_WPA2);
        body.extend_from_slice(&key_info.to_be_bytes());
        body.extend_from_slice(&16u16.to_be_bytes());
        body.extend_from_slice(replay_counter);
        body.extend_from_slice(anonce);
        body.extend_from_slice(&[0u8; 16]); // key_iv
        body.extend_from_slice(&[0u8; 8]);  // key_rsc
        body.extend_from_slice(&[0u8; 8]);  // key_id
        body.extend_from_slice(&[0u8; 16]); // key_mic
        body.extend_from_slice(&(gtk_data.len() as u16).to_be_bytes());
        body.extend_from_slice(gtk_data);
        let eapol_hdr = EapolHeader {
            version: EAPOL_VERSION_2004,
            packet_type: EAPOL_TYPE_KEY,
            body_length: body.len() as u16,
        };
        let mut frame = Vec::new();
        frame.extend_from_slice(&eapol_hdr.to_bytes());
        frame.extend_from_slice(&body);
        frame
    }

    // ---- EAPOL header parsing tests ----

    #[test]
    fn eapol_header_parse_valid() {
        let data = [0x02, EAPOL_TYPE_KEY, 0x00, 0x5F];
        let hdr = EapolHeader::from_bytes(&data).unwrap();
        assert_eq!(hdr.version, 2);
        assert_eq!(hdr.packet_type, EAPOL_TYPE_KEY);
        assert_eq!(hdr.body_length, 95);
        assert!(hdr.is_key());
    }

    #[test]
    fn eapol_header_too_short() {
        assert!(EapolHeader::from_bytes(&[0x02, 0x03]).is_none());
        assert!(EapolHeader::from_bytes(&[]).is_none());
    }

    #[test]
    fn eapol_header_not_key_type() {
        let data = [0x01, EAPOL_TYPE_START, 0x00, 0x00];
        let hdr = EapolHeader::from_bytes(&data).unwrap();
        assert!(!hdr.is_key());
        assert_eq!(hdr.packet_type, EAPOL_TYPE_START);
    }

    #[test]
    fn eapol_header_roundtrip() {
        let hdr = EapolHeader {
            version: EAPOL_VERSION_2004,
            packet_type: EAPOL_TYPE_KEY,
            body_length: 0x1234,
        };
        let bytes = hdr.to_bytes();
        let parsed = EapolHeader::from_bytes(&bytes).unwrap();
        assert_eq!(parsed.version, hdr.version);
        assert_eq!(parsed.packet_type, hdr.packet_type);
        assert_eq!(parsed.body_length, hdr.body_length);
    }

    // ---- Key info bitfield tests ----

    #[test]
    fn key_info_pairwise() {
        let ki = KeyInfo::from_raw(KEY_INFO_PAIRWISE);
        assert!(ki.pairwise());
        assert!(!ki.ack());
        assert!(!ki.mic());
        assert!(!ki.install());
        assert!(!ki.secure());
    }

    #[test]
    fn key_info_ack() {
        let ki = KeyInfo::from_raw(KEY_INFO_ACK | KEY_INFO_PAIRWISE);
        assert!(ki.ack());
        assert!(ki.pairwise());
    }

    #[test]
    fn key_info_mic() {
        let ki = KeyInfo::from_raw(KEY_INFO_MIC);
        assert!(ki.mic());
        assert!(!ki.ack());
    }

    #[test]
    fn key_info_install() {
        let ki = KeyInfo::from_raw(KEY_INFO_INSTALL | KEY_INFO_SECURE);
        assert!(ki.install());
        assert!(ki.secure());
    }

    #[test]
    fn key_info_secure_error_request() {
        let ki = KeyInfo::from_raw(KEY_INFO_SECURE | KEY_INFO_ERROR | KEY_INFO_REQUEST);
        assert!(ki.secure());
        assert!(ki.error());
        assert!(ki.request());
    }

    #[test]
    fn key_info_descriptor_version() {
        let ki = KeyInfo::from_raw(KEY_DESC_V2_HMAC_SHA1_AES as u16);
        assert_eq!(ki.descriptor_version(), KEY_DESC_V2_HMAC_SHA1_AES);

        let ki = KeyInfo::from_raw(KEY_DESC_V1_HMAC_MD5_RC4 as u16);
        assert_eq!(ki.descriptor_version(), KEY_DESC_V1_HMAC_MD5_RC4);

        let ki = KeyInfo::from_raw(KEY_DESC_V3_AES_128_CMAC as u16);
        assert_eq!(ki.descriptor_version(), KEY_DESC_V3_AES_128_CMAC);
    }

    #[test]
    fn key_info_combined_msg1() {
        let raw = KEY_INFO_PAIRWISE | KEY_INFO_ACK | (KEY_DESC_V2_HMAC_SHA1_AES as u16);
        let ki = KeyInfo::from_raw(raw);
        assert!(ki.pairwise());
        assert!(ki.ack());
        assert!(!ki.mic());
        assert!(!ki.install());
        assert_eq!(ki.descriptor_version(), 2);
    }

    // ---- EAPOL-Key frame parsing tests ----

    #[test]
    fn eapol_key_frame_parse_msg1() {
        let anonce = [0xAA; 32];
        let rc = [0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01];
        let frame = build_test_msg1(&anonce, &rc);
        let hdr = EapolHeader::from_bytes(&frame).unwrap();
        assert!(hdr.is_key());
        let kf = EapolKeyFrame::from_bytes(&frame[EapolHeader::SIZE..]).unwrap();
        assert_eq!(kf.descriptor_type, KEY_DESC_WPA2);
        assert_eq!(kf.key_nonce, anonce);
        assert_eq!(kf.replay_counter, rc);
        assert_eq!(kf.key_length, 16);
        assert_eq!(kf.message_number(), Some(1));
    }

    #[test]
    fn eapol_key_frame_too_short() {
        let data = [0u8; 10];
        assert!(EapolKeyFrame::from_bytes(&data).is_none());
    }

    #[test]
    fn eapol_key_frame_key_data_truncated() {
        let mut data = vec![0u8; EapolKeyFrame::FIXED_SIZE];
        // Set key_data_length to 32 but don't provide the data
        data[93] = 0x00;
        data[94] = 0x20; // 32 bytes
        assert!(EapolKeyFrame::from_bytes(&data).is_none());
    }

    // ---- State machine transition tests ----

    #[test]
    fn handshake_initial_state() {
        let hs = FourWayHandshake::new([0x11; 6]);
        assert_eq!(*hs.state(), HandshakeState::Idle);
        assert!(hs.ptk().is_none());
        assert!(hs.gtk().is_none());
    }

    #[test]
    fn handshake_start_transitions_to_wait() {
        let mut hs = FourWayHandshake::new([0x11; 6]);
        let state = hs.start([0xBB; 32]);
        assert_eq!(state, HandshakeState::WaitMsg1);
        assert_eq!(*hs.state(), HandshakeState::WaitMsg1);
    }

    #[test]
    fn handshake_msg1_to_sent_msg2() {
        let mut hs = FourWayHandshake::new([0x11; 6]);
        hs.set_ap_mac([0xAA; 6]);
        hs.start([0xBB; 32]);

        let anonce = [0xCC; 32];
        let rc = [0, 0, 0, 0, 0, 0, 0, 1];
        let msg1 = build_test_msg1(&anonce, &rc);

        let result = hs.process_eapol(&msg1);
        assert!(matches!(result, HandshakeResult::SendMsg2(_)));
        assert_eq!(*hs.state(), HandshakeState::SentMsg2);
        assert!(hs.ptk().is_some());
    }

    #[test]
    fn handshake_msg3_to_complete() {
        let mut hs = FourWayHandshake::new([0x11; 6]);
        hs.set_ap_mac([0xAA; 6]);
        hs.start([0xBB; 32]);

        let anonce = [0xCC; 32];
        let rc1 = [0, 0, 0, 0, 0, 0, 0, 1];
        let msg1 = build_test_msg1(&anonce, &rc1);
        hs.process_eapol(&msg1);

        let rc3 = [0, 0, 0, 0, 0, 0, 0, 2];
        let gtk_data = [0xDD; 16];
        let msg3 = build_test_msg3(&anonce, &rc3, &gtk_data);
        let result = hs.process_eapol(&msg3);

        assert!(matches!(result, HandshakeResult::SendMsg4(_)));
        assert_eq!(*hs.state(), HandshakeState::Complete);
        assert!(hs.ptk().is_some());
        assert!(hs.gtk().is_some());
    }

    #[test]
    fn handshake_full_sequence() {
        let mut hs = FourWayHandshake::new([0x11; 6]);
        hs.set_ap_mac([0xAA; 6]);

        // Idle
        assert_eq!(*hs.state(), HandshakeState::Idle);

        // Start
        hs.start([0xBB; 32]);
        assert_eq!(*hs.state(), HandshakeState::WaitMsg1);

        // Msg 1
        let anonce = [0xCC; 32];
        let rc = [0, 0, 0, 0, 0, 0, 0, 1];
        let msg1 = build_test_msg1(&anonce, &rc);
        let r1 = hs.process_eapol(&msg1);
        assert!(matches!(r1, HandshakeResult::SendMsg2(_)));
        assert_eq!(*hs.state(), HandshakeState::SentMsg2);

        // Msg 3
        let rc3 = [0, 0, 0, 0, 0, 0, 0, 2];
        let msg3 = build_test_msg3(&anonce, &rc3, &[0xEE; 32]);
        let r3 = hs.process_eapol(&msg3);
        assert!(matches!(r3, HandshakeResult::SendMsg4(_)));
        assert_eq!(*hs.state(), HandshakeState::Complete);
    }

    // ---- Invalid transition tests ----

    #[test]
    fn handshake_msg3_before_msg1_fails() {
        let mut hs = FourWayHandshake::new([0x11; 6]);
        hs.start([0xBB; 32]);

        let anonce = [0xCC; 32];
        let rc = [0, 0, 0, 0, 0, 0, 0, 1];
        let msg3 = build_test_msg3(&anonce, &rc, &[0xDD; 16]);
        let result = hs.process_eapol(&msg3);

        assert!(matches!(result, HandshakeResult::Error(HandshakeError::UnexpectedMessage { expected: 1, got: 3 })));
        assert!(matches!(*hs.state(), HandshakeState::Failed(_)));
    }

    #[test]
    fn handshake_eapol_when_idle_fails() {
        let mut hs = FourWayHandshake::new([0x11; 6]);
        let msg1 = build_test_msg1(&[0xCC; 32], &[0; 8]);
        let result = hs.process_eapol(&msg1);
        assert!(matches!(result, HandshakeResult::Error(HandshakeError::Protocol(_))));
    }

    #[test]
    fn handshake_msg1_after_complete_fails() {
        let mut hs = FourWayHandshake::new([0x11; 6]);
        hs.set_ap_mac([0xAA; 6]);
        hs.start([0xBB; 32]);
        let anonce = [0xCC; 32];
        hs.process_eapol(&build_test_msg1(&anonce, &[0, 0, 0, 0, 0, 0, 0, 1]));
        hs.process_eapol(&build_test_msg3(&anonce, &[0, 0, 0, 0, 0, 0, 0, 2], &[0xDD; 16]));
        assert_eq!(*hs.state(), HandshakeState::Complete);

        let msg1_again = build_test_msg1(&[0xFF; 32], &[0, 0, 0, 0, 0, 0, 0, 3]);
        let result = hs.process_eapol(&msg1_again);
        assert!(matches!(result, HandshakeResult::Error(_)));
    }

    // ---- Replay counter validation ----

    #[test]
    fn handshake_msg3_replay_counter_mismatch() {
        let mut hs = FourWayHandshake::new([0x11; 6]);
        hs.set_ap_mac([0xAA; 6]);
        hs.start([0xBB; 32]);

        let anonce = [0xCC; 32];
        let rc_high = [0, 0, 0, 0, 0, 0, 0, 5];
        hs.process_eapol(&build_test_msg1(&anonce, &rc_high));

        // Msg 3 with a lower replay counter should fail
        let rc_low = [0, 0, 0, 0, 0, 0, 0, 2];
        let msg3 = build_test_msg3(&anonce, &rc_low, &[0xDD; 16]);
        let result = hs.process_eapol(&msg3);
        assert!(matches!(result, HandshakeResult::Error(HandshakeError::ReplayCounterMismatch)));
    }

    // ---- Build frame validation tests ----

    #[test]
    fn build_msg2_structure() {
        let mut hs = FourWayHandshake::new([0x11; 6]);
        hs.set_ap_mac([0xAA; 6]);
        hs.start([0xBB; 32]);

        let anonce = [0xCC; 32];
        let snonce = [0x42; 32];
        let msg2 = hs.build_msg2(&anonce, &snonce, &[0x11; 6], &[0xAA; 6]);

        // Verify EAPOL header
        let hdr = EapolHeader::from_bytes(&msg2).unwrap();
        assert_eq!(hdr.version, EAPOL_VERSION_2004);
        assert_eq!(hdr.packet_type, EAPOL_TYPE_KEY);

        // Verify key frame body
        let kf = EapolKeyFrame::from_bytes(&msg2[EapolHeader::SIZE..]).unwrap();
        assert_eq!(kf.descriptor_type, KEY_DESC_WPA2);
        assert!(kf.key_info.pairwise());
        assert!(kf.key_info.mic());
        assert!(!kf.key_info.ack());
        assert!(!kf.key_info.install());
        assert_eq!(kf.key_nonce, snonce);
        assert_eq!(kf.key_data_length, 0);
    }

    #[test]
    fn build_msg4_structure() {
        let hs = FourWayHandshake::new([0x11; 6]);
        let rc = [0, 0, 0, 0, 0, 0, 0, 7];
        let msg4 = hs.build_msg4(&rc);

        let hdr = EapolHeader::from_bytes(&msg4).unwrap();
        assert_eq!(hdr.version, EAPOL_VERSION_2004);
        assert_eq!(hdr.packet_type, EAPOL_TYPE_KEY);

        let kf = EapolKeyFrame::from_bytes(&msg4[EapolHeader::SIZE..]).unwrap();
        assert_eq!(kf.descriptor_type, KEY_DESC_WPA2);
        assert!(kf.key_info.pairwise());
        assert!(kf.key_info.mic());
        assert!(kf.key_info.secure());
        assert!(!kf.key_info.ack());
        assert!(!kf.key_info.install());
        assert_eq!(kf.replay_counter, rc);
        assert_eq!(kf.key_nonce, [0; 32]);
        assert_eq!(kf.key_data_length, 0);
    }

    #[test]
    fn build_msg4_frame_length() {
        let hs = FourWayHandshake::new([0x11; 6]);
        let msg4 = hs.build_msg4(&[0; 8]);
        // EAPOL header (4) + key body fixed (95) + no key data
        assert_eq!(msg4.len(), EapolHeader::SIZE + EapolKeyFrame::FIXED_SIZE);
    }

    // ---- PTK/GTK structure tests ----

    #[test]
    fn ptk_structure_size() {
        assert_eq!(PairwiseTransientKey::SIZE, 48);
        let ptk = PairwiseTransientKey::zeroed();
        assert_eq!(ptk.kck.len(), 16);
        assert_eq!(ptk.kek.len(), 16);
        assert_eq!(ptk.tk.len(), 16);
    }

    #[test]
    fn ptk_zeroed() {
        let ptk = PairwiseTransientKey::zeroed();
        assert_eq!(ptk.kck, [0; 16]);
        assert_eq!(ptk.kek, [0; 16]);
        assert_eq!(ptk.tk, [0; 16]);
    }

    #[test]
    fn derive_ptk_returns_zeroed() {
        let ptk = derive_ptk(&[0; 32], &[1; 32], &[2; 32], &[3; 6], &[4; 6]);
        assert_eq!(ptk.kck, [0; 16]);
        assert_eq!(ptk.kek, [0; 16]);
        assert_eq!(ptk.tk, [0; 16]);
    }

    #[test]
    fn derive_gtk_returns_key_data() {
        let kek = [0; 16];
        let key_data = vec![0xAB; 32];
        let gtk = derive_gtk(&kek, &key_data);
        assert_eq!(gtk.gtk, key_data);
        assert_eq!(gtk.key_id, 0);
    }

    // ---- Bad descriptor type ----

    #[test]
    fn handshake_bad_descriptor_type() {
        let mut hs = FourWayHandshake::new([0x11; 6]);
        hs.start([0xBB; 32]);

        // Build a frame with descriptor_type = 99
        let mut frame = build_test_msg1(&[0xCC; 32], &[0; 8]);
        frame[EapolHeader::SIZE] = 99; // overwrite descriptor_type
        let result = hs.process_eapol(&frame);
        assert!(matches!(result, HandshakeResult::Error(HandshakeError::BadDescriptorType(99))));
    }

    // ---- Not-key frame type ----

    #[test]
    fn handshake_not_key_frame() {
        let mut hs = FourWayHandshake::new([0x11; 6]);
        hs.start([0xBB; 32]);

        let frame = [EAPOL_VERSION_2004, EAPOL_TYPE_START, 0x00, 0x00];
        let result = hs.process_eapol(&frame);
        assert!(matches!(result, HandshakeResult::Error(HandshakeError::NotKeyFrame)));
    }

    // ---- Frame too short for process_eapol ----

    #[test]
    fn handshake_frame_too_short_eapol_header() {
        let mut hs = FourWayHandshake::new([0x11; 6]);
        hs.start([0xBB; 32]);

        let result = hs.process_eapol(&[0x02]);
        assert!(matches!(result, HandshakeResult::Error(HandshakeError::FrameTooShort)));
    }

    #[test]
    fn handshake_frame_too_short_key_body() {
        let mut hs = FourWayHandshake::new([0x11; 6]);
        hs.start([0xBB; 32]);

        // Valid EAPOL header claiming a large body, but only a few key body bytes
        let frame = [EAPOL_VERSION_2004, EAPOL_TYPE_KEY, 0x00, 0x60, KEY_DESC_WPA2, 0x00, 0x00];
        let result = hs.process_eapol(&frame);
        assert!(matches!(result, HandshakeResult::Error(HandshakeError::FrameTooShort)));
    }

    // ---- Message number detection ----

    #[test]
    fn eapol_key_msg_number_detection() {
        let msg1 = build_test_msg1(&[0xAA; 32], &[0; 8]);
        let kf1 = EapolKeyFrame::from_bytes(&msg1[EapolHeader::SIZE..]).unwrap();
        assert_eq!(kf1.message_number(), Some(1));

        let msg3 = build_test_msg3(&[0xAA; 32], &[0; 8], &[0xBB; 16]);
        let kf3 = EapolKeyFrame::from_bytes(&msg3[EapolHeader::SIZE..]).unwrap();
        assert_eq!(kf3.message_number(), Some(3));
    }

    // ---- Serialization roundtrip ----

    #[test]
    fn eapol_key_frame_roundtrip() {
        let original = EapolKeyFrame {
            descriptor_type: KEY_DESC_WPA2,
            key_info: KeyInfo::from_raw(KEY_INFO_PAIRWISE | KEY_INFO_MIC),
            key_length: 16,
            replay_counter: [0, 0, 0, 0, 0, 0, 0, 42],
            key_nonce: [0x55; 32],
            key_iv: [0; 16],
            key_rsc: [0; 8],
            key_id: [0; 8],
            key_mic: [0; 16],
            key_data_length: 4,
            key_data: vec![0xDE, 0xAD, 0xBE, 0xEF],
        };
        let bytes = original.to_bytes_zeroed_mic();
        let parsed = EapolKeyFrame::from_bytes(&bytes).unwrap();
        assert_eq!(parsed.descriptor_type, original.descriptor_type);
        assert_eq!(parsed.key_info.raw, original.key_info.raw);
        assert_eq!(parsed.key_length, original.key_length);
        assert_eq!(parsed.replay_counter, original.replay_counter);
        assert_eq!(parsed.key_nonce, original.key_nonce);
        assert_eq!(parsed.key_data_length, 4);
        assert_eq!(parsed.key_data, vec![0xDE, 0xAD, 0xBE, 0xEF]);
        // MIC should be zeroed in the serialized output
        assert_eq!(parsed.key_mic, [0; 16]);
    }

    // ---- WPA (legacy) descriptor type acceptance ----

    #[test]
    fn handshake_accepts_wpa_descriptor() {
        let mut hs = FourWayHandshake::new([0x11; 6]);
        hs.start([0xBB; 32]);

        let mut frame = build_test_msg1(&[0xCC; 32], &[0; 8]);
        frame[EapolHeader::SIZE] = KEY_DESC_WPA; // overwrite to WPA type
        let result = hs.process_eapol(&frame);
        // Should succeed (msg 1 processed), not fail with BadDescriptorType
        assert!(matches!(result, HandshakeResult::SendMsg2(_)));
    }
}
