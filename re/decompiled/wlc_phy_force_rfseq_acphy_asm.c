53: sym.wlc_phy_force_rfseq_acphy (int64_t arg1);
`- args(rdi)
0x08097bdc      55             push rbp
0x08097bdd      4889e5         mov rbp, rsp
0x08097be0      4157           push r15
0x08097be2      4156           push r14
0x08097be4      4155           push r13
0x08097be6      4154           push r12
0x08097be8      53             push rbx
0x08097be9      4889fb         mov rbx, rdi                            ; arg1
0x08097bec      4883ec08       sub rsp, 8
0x08097bf0      4080fe05       cmp sil, 5                              ; 5
0x08097bf4      0f871f010000   ja 0x8097d19
0x08097bfa      400fb6f6       movzx esi, sil
0x08097bfe      ff24f50000..   jmp qword [rsi*8]                       ; RELOC 32 .rodata @ 0x0818d368 + 0x2cc198
..
; CODE XREFS from sym.wlc_phy_force_rfseq_acphy @ +0x35(x), +0x43(x), +0x51(x), +0x5f(x), +0x6d(x)
; CALL XREF from sym.wlc_phy_force_rfseq_acphy @ +0x83(x)
; CALL XREF from sym.wlc_phy_force_rfseq_acphy @ +0x93(x)
; CALL XREF from sym.wlc_phy_force_rfseq_acphy @ +0xad(x)
; CALL XREF from sym.wlc_phy_force_rfseq_acphy @ +0xc4(x)
; CALL XREF from sym.wlc_phy_force_rfseq_acphy @ +0xd6(x)
; CALL XREF from sym.wlc_phy_force_rfseq_acphy @ +0xe7(x)
; CODE XREF from sym.wlc_phy_force_rfseq_acphy @ +0x119(x)
; CALL XREFS from sym.wlc_phy_force_rfseq_acphy @ +0xf2(x), +0xfd(x)
; CALL XREF from sym.wlc_phy_force_rfseq_acphy @ +0x10a(x)
; CODE XREF from sym.wlc_phy_force_rfseq_acphy @ +0x113(x)
; CALL XREF from sym.wlc_phy_force_rfseq_acphy @ +0x127(x)
; CODE XREF from sym.wlc_phy_force_rfseq_acphy @ 0x8097bf4(x)
; CALL XREF from sym.wlc_phy_force_rfseq_acphy @ +0x138(x)
0x08097d19      5e             pop rsi
0x08097d1a      5b             pop rbx
0x08097d1b      415c           pop r12
0x08097d1d      415d           pop r13
0x08097d1f      415e           pop r14
0x08097d21      415f           pop r15
0x08097d23      c9             leave
0x08097d24      c3             ret
