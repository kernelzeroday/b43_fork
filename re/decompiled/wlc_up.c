// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_up (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r12)
        push (rbx)
        rax = qword [rdi] // arg1
        rbx = rdi     // arg1
        v = byte [rax + 0x35] - 0
        if (v) goto loc_0x803aed5 // likely
        goto loc_0x0803ab1a;
    loc_0x0803aed5:
        // CODE XREFS from sym.wlc_up @ 0x803ab14(x), 0x803ab25(x)
        eax = 0xfffffff7 // 4294967287
        
    loc_0x0803aeda:
        // CODE XREFS from sym.wlc_up @ 0x803ae94(x), 0x803aed3(x)
        rbx = pop ()
        r12 = pop ()
        leave         // rsp
        return
        goto loc_0x0803ab2b;
        return rax;
    loc_0x0803ab2b:
        rax = qword [rbx]
        v = byte [rax + 0x40] - 0
        if (v) goto loc_0x803ab50 // likely
        goto loc_0x0803ab34;
    loc_0x0803ab50:
        // CODE XREF from sym.wlc_up @ 0x803ab32(x)
        rdi = qword [rbx + 0x20] // int64_t arg1
        0x803ab59 ()  // RELOC 32 wlc_bmac_4331_epa_init @ 0x08060ef3 - 0x803ab59 // 0x803ab59(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_up @ 0x803ab54(x)
        rdx = qword [rbx]
        rax = qword [rdx + 0x100]
        v = dword [rax + 0x3c] - 0x4313 // '\x13C'
        if (v) goto loc_0x803abc9 // likely
        goto loc_0x0803ab6c;
    loc_0x0803abc9:
        // CALL XREFS from sym.wlc_up @ 0x803ab6a(x), 0x803aba9(x), 0x803abc4(x)
        rax = qword [rbx + 0x550]
        rdi = qword [rbx + 0x20] // int64_t arg1
        r8d = 3
        edx = 0x80
        esi = 4
        v = byte [rax + 0x59] - 1
        ecx = ecx - ecx
        ecx = !ecx
        cx &= 0x80
        ecx = cx
        0x803abf9 ()  // RELOC 32 wlc_bmac_mhf @ 0x080629d5 - 0x803abf9 // 0x803abf9(0x0, 0x4, 0x80, 0x80)
        // CALL XREF from sym.wlc_up @ 0x803abf4(x)
        rax = qword [rbx]
        v = dword [rax + 0x84] - 0
        if (v) goto loc_0x803ac4a // likely
        goto loc_0x0803ac05;
    loc_0x0803ac4a:
        // XREFS: CODE 0x0803ac03  CODE 0x0803ac11  CODE 0x0803ac1f
        // XREFS: CODE 0x0803ac34  CODE 0x0803ac3a  CODE 0x0803ac40
        // XREFS: CALL 0x0803ac45
        rax = qword [rbx]
        v = dword [rax + 0x84] - 0
        if (!v) goto loc_0x803ac63 // unlikely
        goto loc_0x0803ac56;
    loc_0x0803ac63:
        // CODE XREF from sym.wlc_up @ 0x803ac54(x)
        rdi = qword [rbx + 0x20] // int64_t arg1
        0x803ac6c ()  // RELOC 32 wlc_bmac_set_ctrl_ePA @ 0x08064b25 - 0x803ac6c // 0x803ac6c(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_up @ 0x803ac67(x)
        rdi = qword [rbx + 0x20]
        sil = byte [rdi + 0x1bc]
        v = sil - 0xff
        if (v) goto loc_0x803ac89 // likely
        goto loc_0x0803ac7d;
    loc_0x0803ac89:
        // CODE XREF from sym.wlc_up @ 0x803ac7b(x)
        esi = sil
        0x803ac92 ()  // RELOC 32 wlc_bmac_set_btswitch @ 0x08066f70 - 0x803ac92 // 0x803ac92(0x0, 0x0, 0x0, 0x0)
        
    loc_0x0803ac92:
        // CALL XREFS from sym.wlc_up @ 0x803ac87(x), 0x803ac8d(x)
        rdi = rbx     // int64_t arg1
        byte [rbx + 0x31] = 1
        0x803ac9e ()  // RELOC 32 wlc_radio_monitor_stop @ 0x08030062 - 0x803ac9e // 0x803ac9e(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_up @ 0x803ac99(x)
        rax = qword [rbx]
        rdi = qword [rbx + 0x20]
        v = dword [rax + 0x54] - 0
        if (!v) goto loc_0x803acb8 // unlikely
        goto loc_0x0803acab;
        goto loc_0x0803ac13;
        goto loc_0x0803ab77;
        return rax;
    loc_0x0803ab34: // orphan
         rdi = qword [rbx + 0x170] // int64_t arg1
         0x803ab40 ()             // RELOC 32 wlc_led_init @ 0x0807d28d - 0x803ab40 // 0x803ab40(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_up @ 0x803ab3b(x)
         rdi = qword [rbx + 0x20] // int64_t arg1
         0x803ab49 ()             // RELOC 32 wlc_bmac_hw_up @ 0x08065696 - 0x803ab49 // 0x803ab49(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_up @ 0x803ab44(x)
         rax = qword [rbx]
         byte [rax + 0x40] = 1

    loc_0x0803ab6c: // orphan
         eax = dword [rdx + 0x98]
         v = ah & 8
         if (!v) 
         goto loc_0x0803ab77;
    loc_0x0803ab77: // orphan
         v = word [rdx + 0x92] - 0x124f // 'O\x12'
         if (((unsigned) v) <= 0) 
         goto loc_0x0803ab82;
    loc_0x0803ab82: // orphan
         v = eax & 0x400000
         if (v) 
         goto loc_0x0803ab89;
    loc_0x0803ab89: // orphan
         // CODE XREF from sym.wlc_up @ 0x803ab80(x)
         rdi = qword [rbx + 0x20]
         r8d = 3
         ecx = 0x4000
         edx = 0x4000
         esi = 3
         
         goto loc_0x0803aba4;
    loc_0x0803aba4: // orphan
         // CODE XREF from sym.wlc_up @ 0x803ab75(x)
         v = eax & 0x400000
         if (!v) 
         goto loc_0x0803abab;
    loc_0x0803abab: // orphan
         // CODE XREF from sym.wlc_up @ 0x803ab87(x)
         rdi = qword [rbx + 0x20]
         r8d = 3
         ecx = 1
         edx = 1
         esi = 4

    loc_0x0803abc4: // orphan
         // CODE XREF from sym.wlc_up @ 0x803aba2(x)
         0x803abc9 ()             // RELOC 32 wlc_bmac_mhf @ 0x080629d5 - 0x803abc9 // 0x803abc9(0x0, 0x0, 0x0, 0x0)

    loc_0x0803ac05: // orphan
         rdi = qword [rbx + 0x20] // int64_t arg1
         0x803ac0e ()             // RELOC 32 wlc_bmac_up_prep @ 0x080664aa - 0x803ac0e // 0x803ac0e(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_up @ 0x803ac09(x)
         v = eax - 0xfffffff7
         if (v) 
         goto loc_0x0803ac13;
    loc_0x0803ac13: // orphan
         rax = qword [rbx]
         edx = dword [rax + 0x84]
         v = dl & 2
         if (v) 
         goto loc_0x0803ac21;
    loc_0x0803ac21: // orphan
         edx |= 2
         dword [rax + 0x84] = edx
         rsi = qword [rbx + 0x2f0]
         v = rsi & rsi
         if (!v) 
         goto loc_0x0803ac36;
    loc_0x0803ac36: // orphan
         v = byte [rsi + 9] - 0
         if (!v) 
         goto loc_0x0803ac3c;
    loc_0x0803ac3c: // orphan
         v = byte [rsi + 0x22] - 0
         if (!v) 
         goto loc_0x0803ac42;
    loc_0x0803ac42: // orphan
         rdi = rbx                // int64_t arg1
         0x803ac4a ()             // RELOC 32 wlc_bsscfg_disable @ 0x0806c1b7 - 0x803ac4a // 0x803ac4a(0x0, 0x0, 0x0, 0x0)

    loc_0x0803ac56: // orphan
         rdi = rbx                // int64_t arg1
         fcn.08026c95 ()          // fcn.08026c95(0x0)
         
         goto loc_0x0803ac63;
    loc_0x0803ac7d: // orphan
         esi = 1
         0x803ac87 ()             // RELOC 32 wlc_bmac_set_ctrl_bt_shd0 @ 0x080661d8 - 0x803ac87 // 0x803ac87(0x0, 0x1, 0x0, 0x0) // CALL XREF from sym.wlc_up @ 0x803ac82(x)
         
         goto loc_0x0803ac89;
    loc_0x0803acab: // orphan
         r8d = 3
         ecx = 0x100
         
         goto loc_0x0803acb8;
    loc_0x0803acb8: // orphan
         // CODE XREF from sym.wlc_up @ 0x803aca9(x)
         r8d = 3
         ecx = 0

    loc_0x0803acc0: // orphan
         // CODE XREF from sym.wlc_up @ 0x803acb6(x)
         esi = 0
         edx = 0x100
         0x803accc ()             // RELOC 32 wlc_bmac_mhf @ 0x080629d5 - 0x803accc // 0x803accc(0x0, 0x0, 0x100, 0x0) // CALL XREF from sym.wlc_up @ 0x803acc7(x)
         rax = qword [rbx]
         rax = qword [rax + 0x100]
         v = dword [rax + 4] - 1
         if (v) 
         goto loc_0x0803acdc;
    loc_0x0803acdc: // orphan
         v = byte [rbx + 0x60] - 0
         if (!v) 
         goto loc_0x0803ace2;
    loc_0x0803ace2: // orphan
         rdi = qword [rbx + 0x20] // int64_t arg1
         r8d = 3
         ecx = 8
         edx = 8
         esi = 1
         0x803ad00 ()             // RELOC 32 wlc_bmac_mhf @ 0x080629d5 - 0x803ad00 // 0x803ad00(0x0, 0x1, 0x8, 0x8)

    loc_0x0803ad00: // orphan
         // CALL XREFS from sym.wlc_up @ 0x803acda(x), 0x803ace0(x), 0x803acfb(x)
         rdi = qword [rbx + 0x20] // int64_t arg1
         0x803ad09 ()             // RELOC 32 wlc_bmac_seci_upd @ 0x08060302 - 0x803ad09 // 0x803ad09(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_up @ 0x803ad04(x)
         rdi = qword [rbx + 0x10] // int64_t arg1
         0x803ad12 ()             // RELOC 32 wl_init @ 0x08184280 - 0x803ad12 // 0x803ad12(0x1000000020, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_up @ 0x803ad0d(x)
         rax = qword [rbx]
         byte [rax + 0x34] = 1
         v = byte [rbx + 0x24f] - 0
         if (!v) 
         goto loc_0x0803ad22;
    loc_0x0803ad22: // orphan
         rdi = qword [rbx + 0x20] // int64_t arg1
         0x803ad2b ()             // RELOC 32 wlc_bmac_suspend_mac_and_wait @ 0x08063a44 - 0x803ad2b // 0x803ad2b(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_up @ 0x803ad26(x)
         rax = qword [rbx + 0x418]
         rdi = rbx                // int64_t arg1
         esi = word [rax + 0x32]
         0x803ad3e ()             // RELOC 32 wlc_set_chanspec @ 0x0803a4fe - 0x803ad3e // 0x803ad3e(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_up @ 0x803ad39(x)
         rdi = qword [rbx + 0x20] // int64_t arg1
         byte [rbx + 0x24f] = 0
         0x803ad4e ()             // RELOC 32 wlc_bmac_enable_mac @ 0x08060d7d - 0x803ad4e // 0x803ad4e(0x0, 0x0, 0x0, 0x0)

    loc_0x0803ad4e: // orphan
         // CALL XREFS from sym.wlc_up @ 0x803ad20(x), 0x803ad49(x)
         edx = dword [rbx + 0x704]
         esi = 3
         rdi = rbx                // int64_t arg1
         0x803ad61 ()             // RELOC 32 wlc_enable_probe_req @ 0x08026f30 - 0x803ad61 // 0x803ad61(0x0, 0x3, -1, 0x0) // CALL XREF from sym.wlc_up @ 0x803ad5c(x)
         rdi = rbx
         fcn.08026ec3 ()          // fcn.08026ec3(0x0)
         esi = word [rbx + 0x5f8]
         rdi = rbx                // int64_t arg1
         0x803ad78 ()             // RELOC 32 wlc_rfaware_lifetime_set @ 0x08027db4 - 0x803ad78 // 0x803ad78(0x0, 0x320, -1, 0x0) // CALL XREF from sym.wlc_up @ 0x803ad73(x)
         rdi = qword [rbx + 0x20] // int64_t arg1
         0x803ad81 ()             // RELOC 32 wlc_bmac_up_finish @ 0x08066449 - 0x803ad81 // 0x803ad81(0x0, 0x320, -1, 0x0) // CALL XREF from sym.wlc_up @ 0x803ad7c(x)
         rdi = rbx                // uint32_t arg1
         fcn.08027eb1 ()          // fcn.08027eb1(0x0)
         rdi = rbx                // int64_t arg1
         0x803ad91 ()             // RELOC 32 wlc_scblist_validaterates @ 0x08170807 - 0x803ad91 // 0x803ad91(0x0, 0x320, -1, 0x0) // CALL XREF from sym.wlc_up @ 0x803ad8c(x)
         rsi = qword [rbx + 0x260]
         rdi = qword [rbx + 0x10] // int64_t arg1
         ecx = 1
         edx = 0x3e8
         0x803adab ()             // RELOC 32 wl_add_timer @ 0x08184be0 - 0x803adab // 0x803adab(0x1000000020, 0x1400000000, 0x3e8, 0x1) // CALL XREF from sym.wlc_up @ 0x803ada6(x)
         v = byte [rbx + 0x2a4] - 1
         rdi = rbx                // int64_t arg1
         byte [rbx + 0x2b3] = 1
         byte [rbx + 0x2a3] = v == 0
         0x803adc8 ()             // RELOC 32 wlc_stf_phy_txant_upd @ 0x08173b31 - 0x803adc8 // 0x803adc8(0x0, 0x1400000000, 0x3e8, 0x1) // CALL XREF from sym.wlc_up @ 0x803adc3(x)
         rax = qword [rbx + 0x550]
         rdi = rbx                // int64_t arg1
         esi = byte [rax + 0x13]
         fcn.0803973f ()          // fcn.0803973f(0x0)
         rdi = rbx                // int64_t arg1
         0x803ade3 ()             // RELOC 32 wlc_stf_chanspec_upd @ 0x08173338 - 0x803ade3 // 0x803ade3(0x0, 0x0, 0x3e8, 0x1) // CALL XREF from sym.wlc_up @ 0x803adde(x)
         rdi = rbx                // int64_t arg1
         0x803adeb ()             // RELOC 32 wlc_update_brcm_ie @ 0x0802d7cd - 0x803adeb // 0x803adeb(0x0, 0x0, 0x3e8, 0x1) // CALL XREF from sym.wlc_up @ 0x803ade6(x)
         rdi = rbx                // int64_t arg1
         0x803adf3 ()             // RELOC 32 wlc_update_beacon @ 0x08037cd6 - 0x803adf3 // 0x803adf3(0x0, 0x0, 0x3e8, 0x1) // CALL XREF from sym.wlc_up @ 0x803adee(x)
         esi = 1
         rdi = rbx                // int64_t arg1
         0x803ae00 ()             // RELOC 32 wlc_update_probe_resp @ 0x080359ad - 0x803ae00 // 0x803ae00(0x0, 0x1, 0x3e8, 0x1) // CALL XREF from sym.wlc_up @ 0x803adfb(x)
         rdi = rbx                // int64_t arg1
         0x803ae08 ()             // RELOC 32 wlc_led_up @ 0x0807cdf2 - 0x803ae08 // 0x803ae08(0x0, 0x1, 0x3e8, 0x1) // CALL XREF from sym.wlc_up @ 0x803ae03(x)
         rdi = qword [rbx + 0x170] // int64_t arg1
         0x803ae14 ()             // RELOC 32 wlc_led_event @ 0x0807d0d5 - 0x803ae14 // 0x803ae14(0x0, 0x1, 0x3e8, 0x1) // CALL XREF from sym.wlc_up @ 0x803ae0f(x)
         v = byte [rbx + 0x71a] - 0
         byte [rbx + 0x719] = 1   // [0x719:1]=0
         if (!v) 
         goto loc_0x0803ae24;
    loc_0x0803ae24: // orphan
         rdi = qword [rbx + 0x18]
         rdi += 0xa00             // 2560 // int64_t arg1
         0x803ae34 ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x803ae34 // 0x803ae34(0x2000000a10, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_up @ 0x803ae2f(x)
         r12d = ax
         v = r12b & 1
         if (!v) 
         goto loc_0x0803ae3e;
    loc_0x0803ae3e: // orphan
         rsi = qword [rbx + 0x18]
         r12d &= 0xfffe
         edi = r12w               // int64_t arg1
         rsi += 0xa00             // 2560
         0x803ae59 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x803ae59 // 0x803ae59(0x0, 0x2000000a10, 0x0, 0x0)

    loc_0x0803ae59: // orphan
         // CALL XREFS from sym.wlc_up @ 0x803ae3c(x), 0x803ae54(x)
         r12d &= 1
         byte [rbx + 0x719] = r12b // [0x719:1]=1

    loc_0x0803ae64: // orphan
         // CODE XREF from sym.wlc_up @ 0x803ae22(x)
         v = byte [rbx + 0x5c1] - 1
         if (v) 
         goto loc_0x0803ae6d;
    loc_0x0803ae6d: // orphan
         rax = qword [rbx + 0x40]
         v = word [rax + 8] - 2
         if (v) 
         goto loc_0x0803ae78;
    loc_0x0803ae78: // orphan
         rdi = qword [rax + 0x10] // int64_t arg1
         0x803ae81 ()             // RELOC 32 wlc_phy_freqtrack_start @ 0x080bc880 - 0x803ae81 // 0x803ae81(0x1000000020, 0x0, 0x0, 0x0)

    loc_0x0803ae81: // orphan
         // CALL XREFS from sym.wlc_up @ 0x803ae6b(x), 0x803ae76(x), 0x803ae7c(x)
         rax = qword [rbx]
         rdx = qword [rax + 0x100]
         eax = 0
         v = dword [rdx + 0x3c] - 0x4335 // '5C'
         if (v) 
         goto loc_0x0803ae96;
    loc_0x0803ae96: // orphan
         r12 = qword [rbx + 0x18]
         r12 += 0x124
         rdi = r12                // int64_t arg1
         0x803aea9 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x803aea9 // 0x803aea9(0x2000000134, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_up @ 0x803aea4(x)
         eax |= 0x40
         rsi = r12
         edi = eax                // int64_t arg1
         0x803aeb6 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x803aeb6 // 0x803aeb6(0x40, 0x2000000134, 0x0, 0x0) // CALL XREF from sym.wlc_up @ 0x803aeb1(x)
         rax = qword [rbx + 0x40]
         edx = 0
         esi = 1
         rdi = qword [rax + 0x10] // int64_t arg1
         0x803aeca ()             // RELOC 32 wlc_phy_block_bbpll_change @ 0x080b2ba5 - 0x803aeca // 0x803aeca(0x803ade3, 0x1, 0x0, 0x0) // CALL XREF from sym.wlc_up @ 0x803aec5(x)
         byte [rbx + 0x780] = 1   // [0x780:1]=255 // 1

    loc_0x0803aed1: // orphan
         // CODE XREF from sym.wlc_up @ 0x803ac5e(x)
         eax = 0
         
         goto loc_0x0803aed5;
}

