// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_down (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r14)
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x10
        v = byte [rdi + 0x252] - 0 // arg1
        if (v) goto loc_0x8036e61 // likely
        goto loc_0x08036c0d;
    loc_0x08036e61:
        // CODE XREFS from sym.wlc_down @ 0x8036c07(x), 0x8036c14(x)
        r12d = 0
        
    loc_0x08036e64:
        // CODE XREF from sym.wlc_down @ 0x8036e5f(x)
        r10 = pop ()
        r11 = pop ()
        rbx = pop ()
        eax = r12d
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        leave         // rsp
        return
        goto loc_0x08036c1a;
        return rax;
    loc_0x08036c1a:
        byte [rdi + 0x252] = 1 // arg1
        rax = qword [rax + 0x100]
        v = dword [rax + 0x3c] - 0x4335 // '5C'
        if (v) goto loc_0x8036c45 // likely
        goto loc_0x08036c31;
    loc_0x08036c45:
        // CALL XREFS from sym.wlc_down @ 0x8036c2f(x), 0x8036c40(x)
        rdi = qword [rbx + 0x20] // int64_t arg1
        0x8036c4e ()  // RELOC 32 wlc_bmac_down_prep @ 0x08066148 - 0x8036c4e // 0x8036c4e(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_down @ 0x8036c49(x)
        rdi = qword [rbx + 0x20] // int64_t arg1
        r13d = eax
        0x8036c5a ()  // RELOC 32 wlc_hw_deviceremoved @ 0x08079887 - 0x8036c5a // 0x8036c5a(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_down @ 0x8036c55(x)
        v = al & al
        if (!v) goto loc_0x8036c63 // likely
        goto loc_0x08036c5e;
    while (!(rsi & rsi)) {
        // CODE XREFS from sym.wlc_down @ 0x8036c7e(x), 0x8036c97(x), 0x8036cb9(x), 0x8036cd0(x)
        r12d = 0
        goto loc_0x8036cd2
    }
    while (byte [rsi + 9] == 0) {
    }
    loc_0x08036c99:
        rax = qword [rbx]
        v = byte [rax + 0x5d] - 0
        if (!v) goto loc_0x8036cbb // unlikely
        goto loc_0x08036ca2;
    loc_0x08036cbb:
        // CODE XREF from sym.wlc_down @ 0x8036ca0(x)
        rdi = rbx     // int64_t arg1
        0x8036cc3 ()  // RELOC 32 wlc_bsscfg_disable @ 0x0806c1b7 - 0x8036cc3 // 0x8036cc3(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_down @ 0x8036cbe(x)
        edi = 0xfa0   // 4000 // int64_t arg1
        r13d += eax
        0x8036cd0 ()  // RELOC 32 osl_delay @ 0x08181930 - 0x8036cd0 // 0x8036cd0(0xfa0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_down @ 0x8036ccb(x)
        goto loc_0x8036c5egoto loc_0x08036ca2;
    loc_0x08036ca2:
        rdi = rbx     // int64_t arg1
        0x8036caa ()  // RELOC 32 wlc_bsscfg_down @ 0x0806c0b7 - 0x8036caa // 0x8036caa(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_down @ 0x8036ca5(x)
        rdi = qword [rbx + 0x1a0] // int64_t arg1
        r13d += eax
        0x8036cb9 ()  // RELOC 32 wlc_quiet_channels_reset @ 0x0806f164 - 0x8036cb9 // 0x8036cb9(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_down @ 0x8036cb4(x)
        goto loc_0x8036c5e
        return rax;
    loc_0x08036c31: // orphan
         rax = qword [rdi + 0x40] // arg1
         edx = 1
         esi = 0
         rdi = qword [rax + 0x10] // int64_t arg1
         0x8036c45 ()             // RELOC 32 wlc_phy_block_bbpll_change @ 0x080b2ba5 - 0x8036c45 // 0x8036c45(0x803ade3, 0x0, 0x1, 0x0)

    loc_0x08036cd2: // orphan
         // CODE XREFS from sym.wlc_down @ 0x8036c61(x), 0x8036cf9(x)
         rdx = r12
         rdx += qword [rbx + 0x358]
         rax = qword [rdx + 0x48]
         v = rax & rax
         if (!v) 
         goto loc_0x08036ce5;
    loc_0x08036ce5: // orphan
         rdi = qword [rdx + 0x28]
         rax ()                   // 0x8036ceb(0x0, 0x0, 0x0, 0x0)
         r13d += eax

    loc_0x08036cee: // orphan
         // CODE XREF from sym.wlc_down @ 0x8036ce3(x)
         r12 += 0x50
         v = r12 - 0x1400
         if (v) 
         goto loc_0x08036cfb;
    loc_0x08036cfb: // orphan
         v = byte [rbx + 0x2b3] - 0
         if (!v) 
         goto loc_0x08036d04;
    loc_0x08036d04: // orphan
         rsi = qword [rbx + 0x260]
         rdi = qword [rbx + 0x10] // int64_t arg1
         0x8036d14 ()             // RELOC 32 wl_del_timer @ 0x08184c40 - 0x8036d14 // 0x8036d14(0x1000000020, 0x1400000000, 0x0, 0x0) // CALL XREF from sym.wlc_down @ 0x8036d0f(x)
         v = al - 1
         byte [rbx + 0x2b3] = 0
         r13d += 0

    loc_0x08036d21: // orphan
         // CODE XREF from sym.wlc_down @ 0x8036d02(x)
         rsi = qword [rbx + 0x410]
         rdi = qword [rbx + 0x10] // int64_t arg1
         r14d = 0
         0x8036d34 ()             // RELOC 32 wl_del_timer @ 0x08184c40 - 0x8036d34 // 0x8036d34(0x1000000020, 0x20003, 0x0, 0x0) // CALL XREF from sym.wlc_down @ 0x8036d2f(x)
         rsi = qword [rbx + 0x620]
         rdi = qword [rbx + 0x10] // int64_t arg1
         v = al & al
         r14b = v == 0
         0x8036d4a ()             // RELOC 32 wl_del_timer @ 0x08184c40 - 0x8036d4a // 0x8036d4a(0x1000000020, -1, 0x0, 0x0) // CALL XREF from sym.wlc_down @ 0x8036d45(x)
         v = al - 1
         rax = qword [rbx]
         r14d += 0
         rax = qword [rax + 0x100]
         v = dword [rax + 0x3c] - 0xa886
         if (v) 
         goto loc_0x08036d63;
    loc_0x08036d63: // orphan
         rax = qword [rbx + 0x550]
         rdi = qword [rbx + 0x10] // int64_t arg1
         rsi = qword [rax + 0x108]
         0x8036d7a ()             // RELOC 32 wl_del_timer @ 0x08184c40 - 0x8036d7a // 0x8036d7a(0x1000000020, 0x4817, 0x0, 0x0) // CALL XREF from sym.wlc_down @ 0x8036d75(x)
         v = al - 1
         r14d += 0

    loc_0x08036d80: // orphan
         // CODE XREF from sym.wlc_down @ 0x8036d61(x)
         rax = qword [rbx]
         esi = 0
         edx |= 0xffffffff        // -1
         byte [rax + 0x34] = 0
         rax = qword [rbx + 0x40]
         rdi = qword [rax + 0x10] // int64_t arg1
         0x8036d99 ()             // RELOC 32 wlc_phy_mute_upd @ 0x080b1c6e - 0x8036d99 // 0x8036d99(0x803ade3, 0x0, -1, 0x0) // CALL XREF from sym.wlc_down @ 0x8036d94(x)
         rsi = qword [rbx + 0x710]
         v = rsi & rsi
         if (!v) 
         goto loc_0x08036da5;
    loc_0x08036da5: // orphan
         rdi = qword [rbx + 8]    // int64_t arg1
         edx = 0
         0x8036db0 ()             // RELOC 32 osl_pktfree @ 0x08181390 - 0x8036db0 // 0x8036db0(0x4000100000, 0x0, 0x0, 0x0)

    loc_0x08036db0: // orphan
         // CALL XREFS from sym.wlc_down @ 0x8036da3(x), 0x8036dab(x)
         r12d = r14 + r13
         qword [rbx + 0x710] = 0  // [0x710:8]=0
         rdi = rbx                // int64_t arg1
         0x8036dc7 ()             // RELOC 32 wlc_led_down @ 0x0807d19a - 0x8036dc7 // 0x8036dc7(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_down @ 0x8036dc2(x)
         r13 = qword [rbx + 0x308]
         r12d += eax
         
         goto loc_0x08036dd3;
    loc_0x08036dd3: // orphan
         // CODE XREF from sym.wlc_down @ 0x8036de5(x)
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x8036dde ()             // RELOC 32 wlc_txflowcontrol_reset_qi @ 0x08026a48 - 0x8036dde // 0x8036dde(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_down @ 0x8036dd9(x)
         r13 = qword [r13]

    loc_0x08036de2: // orphan
         // CODE XREF from sym.wlc_down @ 0x8036dd1(x)
         v = r13 & r13
         if (v) 
         goto loc_0x08036de7;
    loc_0x08036de7: // orphan
         r13 = qword [rbx + 0x308]
         
         goto loc_0x08036df0;
    loc_0x08036df0: // orphan
         // CODE XREF from sym.wlc_down @ 0x8036e0e(x)
         rdi = qword [rbx + 8]    // int64_t arg1
         rsi = r13 + 8
         r8d = 0
         ecx = 0
         edx = 1
         0x8036e07 ()             // RELOC 32 pktq_flush @ 0x0800c0f1 - 0x8036e07 // 0x8036e07(0x4000100000, 0x8, 0x1, 0x0) // CALL XREF from sym.wlc_down @ 0x8036e02(x)
         r13 = qword [r13]

    loc_0x08036e0b: // orphan
         // CODE XREF from sym.wlc_down @ 0x8036dee(x)
         v = r13 & r13
         if (v) 
         goto loc_0x08036e10;
    loc_0x08036e10: // orphan
         rdi = qword [rbx + 0x310]
         v = rdi & rdi
         if (!v) 
         goto loc_0x08036e1c;
    loc_0x08036e1c: // orphan
         0x8036e21 ()             // RELOC 32 wlc_eventq_down @ 0x08078fcc - 0x8036e21 // 0x8036e21(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_down @ 0x8036e1c(x)
         r12d += eax

    loc_0x08036e24: // orphan
         // CODE XREF from sym.wlc_down @ 0x8036e1a(x)
         rdi = qword [rbx + 0x20] // int64_t arg1
         0x8036e2d ()             // RELOC 32 wlc_bmac_down_finish @ 0x08066378 - 0x8036e2d // 0x8036e2d(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_down @ 0x8036e28(x)
         byte [rbx + 0x31] = 0
         rdi = rbx                // int64_t arg1
         r13d = eax
         0x8036e3c ()             // RELOC 32 wlc_bsscfg_ena_cnt @ 0x0806aafa - 0x8036e3c // 0x8036e3c(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_down @ 0x8036e37(x)
         v = eax & eax
         if (v) 
         goto loc_0x08036e40;
    loc_0x08036e40: // orphan
         esi = 0
         rdi = rbx                // int64_t arg1
         0x8036e4a ()             // RELOC 32 wlc_scbclear @ 0x08170c09 - 0x8036e4a // 0x8036e4a(0x0, 0x0, 0x0, 0x0)

    loc_0x08036e4a: // orphan
         // CALL XREFS from sym.wlc_down @ 0x8036e3e(x), 0x8036e45(x)
         rdi = qword [rbx + 8]    // int64_t arg1
         r12d = r13 + r12
         0x8036e58 ()             // RELOC 32 osl_pktalloced @ 0x081821d0 - 0x8036e58 // 0x8036e58(0x4000100000, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_down @ 0x8036e53(x)
         byte [rbx + 0x252] = 0
         
         goto loc_0x08036e61;
}

