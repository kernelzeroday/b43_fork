// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_init (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x98
        rax = qword [rdi + 0x18] // arg1
        qword [var_90h] = rax
        rax = qword [rdi] // arg1
        v = byte [rax + 0x59] - 0
        if (!v) goto loc_0x803c4e7 // unlikely
        goto loc_0x0803c4da;
    loc_0x0803c4e7:
        // CODE XREF from sym.wlc_init @ 0x803c4d8(x)
        rax = qword [rdi + 0x418] // arg1
        r14w = word [rax + 0x32]
        r12d = r14w
        eax = r12d
        eax &= 0x3800
        v = eax - 0x2000
        if (v) goto loc_0x803c555 // likely
        goto loc_0x0803c506;
    loc_0x0803c555:
        // CODE XREFS from sym.wlc_init @ 0x803c504(x), 0x803c548(x)
        r12d = r14w
        eax = r12d
        eax &= 0x3800
        v = eax - 0x1800
        if (v) goto loc_0x803c5be // likely
        goto loc_0x0803c568;
    loc_0x0803c5be:
        // CODE XREFS from sym.wlc_init @ 0x803c566(x), 0x803c592(x)
        v = byte [rbx + 0x24e] - 0
        if (v) goto loc_0x803c5d0 // likely
        goto loc_0x0803c5c7;
    loc_0x0803c5d0:
        // CODE XREF from sym.wlc_init @ 0x803c5c5(x)
        eax = r14d
        edx = 0
        eax &= 0xc000
        v = eax - 0xc000
        rax = qword [rbx + 0x40]
        dl = v == 0
        v = edx - dword [rax + 4]
        if (!v) goto loc_0x803c5ff // likely
        goto loc_0x0803c5eb;
    loc_0x0803c5ff:
        // CODE XREFS from sym.wlc_init @ 0x803c5ce(x), 0x803c5e9(x)
        rdi = qword [rbx + 0x1a0] // int64_t arg1
        r12d = r14w
        esi = r12d
        0x803c612 ()  // RELOC 32 wlc_valid_chanspec_db @ 0x0806fde7 - 0x803c612 // 0x803c612(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_init @ 0x803c60d(x)
        v = al & al
        if (v) goto loc_0x803c64e // unlikely
        goto loc_0x0803c616;
    loc_0x0803c64e:
        // CODE XREFS from sym.wlc_init @ 0x803c4e2(x), 0x803c614(x)
        rax = qword [rbx]
        r12 = qword [rbx + 0x40]
        v = dword [rax + 0x44] - 1
        if (((unsigned) v) <= 0) goto 0x803c686 // unlikely
        goto loc_0x0803c65b;
    loc_0x0803c686:
        // CODE XREFS from sym.wlc_init @ 0x803c659(x), 0x803c677(x)
        rax = qword [rbx + 0x550]
        r14d = r14w
        r15d = 0xa0
        r13d = r14d
        r13d &= 0x3800
        al = byte [rax + 4]
        v = r13d - 0x2800
        byte [var_84h] = al
        if (!v) goto loc_0x803c6de // unlikely
        goto loc_0x0803c6b3;
    loc_0x0803c6de:
        // CODE XREFS from sym.wlc_init @ 0x803c6b1(x), 0x803c6bd(x), 0x803c6c9(x)
        esi = 0
        rdi = rbx     // int64_t arg1
        0x803c6e8 ()  // RELOC 32 wlc_get_mcsallow @ 0x08025c2f - 0x803c6e8 // 0x803c6e8(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_init @ 0x803c6e3(x)
        ecx = byte [var_84h]
        edx = word [r12 + 8]
        eax = al
        rdi = qword [rbx + 0x418]
        dword [rsp] = eax
        rsi = r12 + 0x28
        dword [var_8h] = r15d
        r8d = 0
        r9d = 0xff
        dword [var_10h] = ecx
        ecx = dword [r12]
        rdi += 0x38   // int64_t arg1
        0x803c726 ()  // RELOC 32 wlc_rateset_default @ 0x081690bb - 0x803c726 // 0x803c726(0x38, 0x28, 0x0, 0xffe88060)
        // CALL XREF from sym.wlc_init @ 0x803c721(x)
        rdi = qword [rbx + 0x20] // int64_t arg1
        ecx = 0
        edx = 0
        esi = r14d
        0x803c736 ()  // RELOC 32 wlc_bmac_init @ 0x080682ca - 0x803c736 // 0x803c736(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_init @ 0x803c731(x)
        rax = qword [rbx]
        rax = qword [rax + 0x100]
        v = dword [rax + 0x3c] - 0x4335 // '5C'
        if (v) goto loc_0x803c7a0 // likely
        goto loc_0x0803c749;
    loc_0x0803c7a0:
        // CALL XREFS from sym.wlc_init @ 0x803c747(x), 0x803c79b(x)
        r12 = rbx
        rdx = rbx
        r15d = 0x1c0
        
    do {
        // CODE XREF from sym.wlc_init @ 0x803c7dc(x)
        rdi = qword [rbx + 0x20] // int64_t arg1
        esi = r15d
        qword [var_98h] = rdx
        r15d += 2
        0x803c7c3 ()  // RELOC 32 wlc_bmac_read_shm @ 0x08061950 - 0x803c7c3 // 0x803c7c3(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_init @ 0x803c7be(x)
        rdx = qword [var_98h]
        word [rdx + 0x454] = ax // [0x454:2]=0xffff
        rdx += 2
        v = r15d - 0x1e0
    } while (r15d - 0x1e0);
    loc_0x0803c7de:
        rdx = rbx
        r15w = 0x200
        
    do {
        // CODE XREF from sym.wlc_init @ 0x803c816(x)
        rdi = qword [rbx + 0x20] // int64_t arg1
        esi = r15d
        qword [var_98h] = rdx
        r15d += 2
        0x803c7fd ()  // RELOC 32 wlc_bmac_read_shm @ 0x08061950 - 0x803c7fd // 0x803c7fd(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_init @ 0x803c7f8(x)
        rdx = qword [var_98h]
        word [rdx + 0x474] = ax // [0x474:2]=0xffff
        rdx += 2
        v = r15d - 0x220
    } while (r15d - 0x220);
    loc_0x0803c818:
        r15 = qword [rbx + 0x690]
        rdi = qword [rbx + 0x20] // int64_t arg1
        0x803c828 ()  // RELOC 32 wlc_bmac_btc_mode_get @ 0x0806005d - 0x803c828 // 0x803c828(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_init @ 0x803c823(x)
        dword [r15 + 0xc] = eax
        r15 = qword [rbx + 0x690]
        rdi = qword [rbx + 0x20] // int64_t arg1
        0x803c83c ()  // RELOC 32 wlc_bmac_btc_wire_get @ 0x0806006c - 0x803c83c // 0x803c83c(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_init @ 0x803c837(x)
        dword [r15 + 0x10] = eax
        rdi = qword [rbx + 0x20] // int64_t arg1
        esi = 0x56    // 'V'
        0x803c84e ()  // RELOC 32 wlc_bmac_read_shm @ 0x08061950 - 0x803c84e // 0x803c84e(0x0, 0x56, 0x0, 0x0)
        // CALL XREF from sym.wlc_init @ 0x803c849(x)
        eax = ax
        eax += eax
        dword [rbx + 0x3c0] = eax
        rax = qword [rbx]
        v = dword [rax + 0x14] - 0xc
        if (((unsigned) v) <= 0) goto 0x803c884 // unlikely
        goto loc_0x0803c862;
    loc_0x0803c884:
        // CODE XREFS from sym.wlc_init @ 0x803c860(x), 0x803c869(x)
        rdi = rbx     // int64_t arg1
        0x803c88c ()  // RELOC 32 wlc_bcn_li_upd @ 0x08027e7c - 0x803c88c // 0x803c88c(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_init @ 0x803c887(x)
        v = byte [rbx + 0x290] - 0
        if (v) goto loc_0x803c8ac // likely
        goto loc_0x0803c895;
    loc_0x0803c8ac:
        // CODE XREF from sym.wlc_init @ 0x803c893(x)
        rdi = rbx     // int64_t arg1
        r15d = 0
        0x803c8b7 ()  // RELOC 32 wlc_reprate_init @ 0x0802878a - 0x803c8b7 // 0x803c8b7(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_init @ 0x803c8b2(x)
        rdi = rbx     // int64_t arg1
        0x803c8bf ()  // RELOC 32 wlc_key_hw_init_all @ 0x0807b7a3 - 0x803c8bf // 0x803c8bf(0x0, 0x0, 0x0, 0x0)
        
    loc_0x0803c8bf:
        // CODE XREFS from sym.wlc_init @ 0x803c8ba(x), 0x803c8e3(x)
        rdx = r15
        rdx += qword [rbx + 0x358]
        rax = qword [rdx + 0x40]
        v = rax & rax
        if (!v) goto loc_0x803c8d8 // unlikely
        goto loc_0x0803c8d2;
        goto loc_0x0803c86b;
    loc_0x0803c749:
        rax = qword [rbx + 0x20]
        esi = 0
        rdi = qword [rax + 0xb8] // int64_t arg1
        0x803c75b ()  // RELOC 32 si_force_islanding @ 0x0801e85b - 0x803c75b // 0x803c75b(0x200000002000007, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_init @ 0x803c756(x)
        rax = qword [rbx + 0x20]
        rdi = qword [rax + 0xb8] // int64_t arg1
        0x803c76b ()  // RELOC 32 si_update_masks @ 0x08023964 - 0x803c76b // 0x803c76b(0x200000002000007, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_init @ 0x803c766(x)
        r12 = qword [rbx + 0x20]
        rdi = qword [r12 + 0xb8] // int64_t arg1
        0x803c77c ()  // RELOC 32 si_clkctl_fast_pwrup_delay @ 0x08020340 - 0x803c77c // 0x803c77c(0x200000002000007, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_init @ 0x803c777(x)
        word [r12 + 0x192] = ax
        rax = qword [rbx + 0x20]
        rsi = qword [rbx + 0x18]
        edi = word [rax + 0x192] // int64_t arg1
        rsi += 0x6a8
        0x803c7a0 ()  // RELOC 32 osl_writew @ 0x08181d70 - 0x803c7a0 // 0x803c7a0(0x0, 0x20000006b8, 0x0, 0x0)
        goto loc_0x0803c6bf;
        goto loc_0x0803c679;
        goto loc_0x0803c5d0;
        goto loc_0x0803c571;
        goto loc_0x0803c515;
    loc_0x0803c506: // orphan
         eax = r12d
         eax &= 0xc000
         v = eax - 0xc000
         if (v) 
         goto loc_0x0803c515;
    loc_0x0803c515: // orphan
         rdi = qword [rdi + 0x1a0] // arg1
         esi = 1
         0x803c526 ()             // RELOC 32 wlc_channel_locale_flags_in_band @ 0x0806e5f2 - 0x803c526 // 0x803c526(0x0, 0x1, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803c521(x)
         v = al & 4
         if (v) 
         goto loc_0x0803c52a;
    loc_0x0803c52a: // orphan
         rax = qword [rbx + 0x58]
         v = byte [rax + 0xf1] & 4
         if (!v) 
         goto loc_0x0803c537;
    loc_0x0803c537: // orphan
         rdi = qword [rbx + 0x1a0] // int64_t arg1
         esi = r12d
         0x803c546 ()             // RELOC 32 wlc_valid_chanspec_db @ 0x0806fde7 - 0x803c546 // 0x803c546(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803c541(x)
         v = al & al
         if (v) 
         goto loc_0x0803c54a;
    loc_0x0803c54a: // orphan
         // CODE XREFS from sym.wlc_init @ 0x803c513(x), 0x803c528(x), 0x803c535(x)
         edi = r12d               // int64_t arg1
         0x803c552 ()             // RELOC 32 wf_chspec_primary40_chspec @ 0x0800cb13 - 0x803c552 // 0x803c552(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803c54d(x)
         r14d = eax

    loc_0x0803c568: // orphan
         rax = qword [rbx]
         v = byte [rax + 0x68] & 3
         if (!v) 
         goto loc_0x0803c571;
    loc_0x0803c571: // orphan
         eax = r12d
         rdi = qword [rbx + 0x1a0] // int64_t arg1
         esi = 0
         eax &= 0xc000
         v = eax - 0xc000
         sil = v == 0
         0x803c590 ()             // RELOC 32 wlc_valid_40chanspec_in_band @ 0x0806ec65 - 0x803c590 // 0x803c590(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803c58b(x)
         v = al & al
         if (v) 
         goto loc_0x0803c594;
    loc_0x0803c594: // orphan
         // CODE XREF from sym.wlc_init @ 0x803c56f(x)
         edi = r12d               // int64_t arg1
         0x803c59c ()             // RELOC 32 wf_chspec_ctlchan @ 0x0800c98c - 0x803c59c // 0x803c59c(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803c597(x)
         edi = r12d               // int64_t arg1
         r14b = al
         0x803c5a7 ()             // RELOC 32 wf_chspec_ctlchan @ 0x0800c98c - 0x803c5a7 // 0x803c5a7(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803c5a2(x)
         v = al - 0xf
         r14d = r14b
         eax = eax - eax
         r14w |= 0x1000
         eax = !eax
         ax &= 0xc000
         r14d |= eax

    loc_0x0803c5c7: // orphan
         rax = qword [rbx]
         v = dword [rax + 0x44] - 1
         if (v) 
         goto loc_0x0803c5d0;
    loc_0x0803c5eb: // orphan
         rdi = qword [rbx + 0x1a0] // int64_t arg1
         esi = 1
         0x803c5fc ()             // RELOC 32 wlc_default_chanspec @ 0x080702e0 - 0x803c5fc // 0x803c5fc(0x0, 0x1, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803c5f7(x)
         r14d = eax

    loc_0x0803c616: // orphan
         r12d &= 0xc000
         eax = 0
         r13 = qword [rbx + 0x40]
         v = r12d - 0xc000
         rdi = qword [rbx + 0x1a0] // int64_t arg1
         esi = 1
         al = v == 0
         rax = qword [rbx + rax*8 + 0x50]
         qword [rbx + 0x40] = rax
         0x803c647 ()             // RELOC 32 wlc_default_chanspec @ 0x080702e0 - 0x803c647 // 0x803c647(0x0, 0x1, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803c642(x)
         qword [rbx + 0x40] = r13
         r14d = eax

    loc_0x0803c65b: // orphan
         edx = r14d
         eax = dword [r12 + 4]
         edx &= 0xc000
         v = edx - 0xc000
         dl = v == 0
         edx = dl
         v = eax - edx
         if (!v) 
         goto loc_0x0803c679;
    loc_0x0803c679: // orphan
         eax--
         al = v != 0
         eax = al
         r12 = qword [rbx + rax*8 + 0x50]

    loc_0x0803c6b3: // orphan
         v = r13d - 0x2000
         r15b = 0x50              // 'P'
         if (!v) 
         goto loc_0x0803c6bf;
    loc_0x0803c6bf: // orphan
         v = r13d - 0x1800
         r15b = 0x28              // '('
         if (!v) 
         goto loc_0x0803c6cb;
    loc_0x0803c6cb: // orphan
         r15b = 0xa
         v = r13d - 0x1000
         eax = 0x14               // (pstr 0x00000010) " \x10\x10 "
         if (!v) r15d = eax

    loc_0x0803c862: // orphan
         v = dword [rbx + 0x230] - 0
         jns 0x803c884            // likely

         goto loc_0x0803c86b;
    loc_0x0803c86b: // orphan
         rdi = qword [rbx + 0x20] // int64_t arg1
         esi = 0xb2
         0x803c879 ()             // RELOC 32 wlc_bmac_read_shm @ 0x08061950 - 0x803c879 // 0x803c879(0x0, 0xb2, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803c874(x)
         eax = ax
         eax += eax
         dword [rbx + 0x3c4] = eax

    loc_0x0803c895: // orphan
         rdi = qword [rbx + 0x20] // int64_t arg1
         esi = 0x4c               // 'L'
         0x803c8a3 ()             // RELOC 32 wlc_bmac_read_shm @ 0x08061950 - 0x803c8a3 // 0x803c8a3(0x0, 0x4c, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803c89e(x)
         eax >>>= 7
         byte [rbx + 0x290] = al

    loc_0x0803c8d2: // orphan
         rdi = qword [rdx + 0x28]
         rax ()                   // 0x803c8d8(0x0, 0x0, 0x0, 0x0)

    loc_0x0803c8d8: // orphan
         // CODE XREF from sym.wlc_init @ 0x803c8d0(x)
         r15 += 0x50
         v = r15 - 0x1400
         if (v) 
         goto loc_0x0803c8e5;
    loc_0x0803c8e5: // orphan
         rax = qword [rbx]
         v = byte [rax + 0x34] - 0
         if (!v) 
         goto loc_0x0803c8ee;
    loc_0x0803c8ee: // orphan
         v = byte [rax + 0x59] - 0
         if (!v) 
         goto loc_0x0803c8f4;
    loc_0x0803c8f4: // orphan
         v = byte [rax + 0xe8] - 0
         if (!v) 
         goto loc_0x0803c8fd;
    loc_0x0803c8fd: // orphan
         rdx = qword [rbx + 0x2f0]
         v = rdx & rdx
         if (v) 
         goto loc_0x0803c909;
    loc_0x0803c909: // orphan
         // CODE XREFS from sym.wlc_init @ 0x803c8ec(x), 0x803c8f2(x), 0x803c8fb(x), 0x803c94f(x)
         r15 = qword [rbx + 0x2f0]
         v = r15 & r15
         if (v) 
         goto loc_0x0803c915;
    loc_0x0803c915: // orphan
         
         goto loc_0x0803c917;
    loc_0x0803c917: // orphan
         // CODE XREF from sym.wlc_init @ 0x803c907(x)
         r15 = var_50h
         rdi = qword [rbx + 0x158] // int64_t arg1
         rsi = r15
         0x803c92a ()             // RELOC 32 wlc_scb_iterinit @ 0x0816f720 - 0x803c92a // 0x803c92a(0x0, 0x177fb0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803c925(x)
         
         goto loc_0x0803c92c;
    loc_0x0803c92c: // orphan
         // CODE XREF from sym.wlc_init @ 0x803c94d(x)
         rdi = qword [rbx + 0x810] // int64_t arg1
         rsi = rax
         0x803c93b ()             // RELOC 32 wlc_txbf_init_link @ 0x08179e81 - 0x803c93b // 0x803c93b(0x0, 0x0, 0x0, 0x0)

    loc_0x0803c93b: // orphan
         // CALL XREFS from sym.wlc_init @ 0x803c92a(x), 0x803c936(x)
         rdi = qword [rbx + 0x158] // int64_t arg1
         rsi = r15
         0x803c94a ()             // RELOC 32 wlc_scb_iternext @ 0x0816f763 - 0x803c94a // 0x803c94a(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803c945(x)
         v = rax & rax
         if (v) 
         goto loc_0x0803c94f;
    loc_0x0803c94f: // orphan
         
         goto loc_0x0803c951;
    loc_0x0803c951: // orphan
         // CODE XREF from sym.wlc_init @ 0x803c913(x)
         rdi = r15                // int64_t arg1
         0x803c959 ()             // RELOC 32 wlc_set_mac @ 0x0803a13d - 0x803c959 // 0x803c959(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803c954(x)
         rdi = r15                // int64_t arg1
         0x803c961 ()             // RELOC 32 wlc_set_bssid @ 0x08039fc1 - 0x803c961 // 0x803c961(0x0, 0x0, 0x0, 0x0)

    loc_0x0803c961: // orphan
         // CALL XREFS from sym.wlc_init @ 0x803c915(x), 0x803c95c(x)
         v = byte [rbx + 0x24e] - 0
         if (v) 
         goto loc_0x0803c96a;
    loc_0x0803c96a: // orphan
         rax = qword [rbx]
         v = dword [rax + 0x44] - 1
         if (v) 
         goto loc_0x0803c973;
    loc_0x0803c973: // orphan
         // CODE XREF from sym.wlc_init @ 0x803c968(x)
         rax = qword [rbx + 0x40]
         eax = dword [rax + 4]
         dword [var_4ch] = eax
         dword [var_50h] = eax

    loc_0x0803c980: // orphan
         // CODE XREF from sym.wlc_init @ 0x803c9b1(x)
         r15 = var_50h
         dword [var_84h] = 0
         
         goto loc_0x0803c993;
    loc_0x0803c993: // orphan
         // CODE XREF from sym.wlc_init @ 0x803c971(x)
         eax = r14d
         eax &= 0xc000
         v = eax - 0xc000
         al = v == 0
         eax = al
         edx = eax
         dword [var_4ch] = eax
         edx ^= 1
         dword [var_50h] = edx
         
         goto loc_0x0803c9b3;
    loc_0x0803c9b3: // orphan
         // CODE XREF from sym.wlc_init @ 0x803ca5b(x)
         eax = dword [r15]
         rsi = var_80h
         rdi = rbx                // int64_t arg1
         rax = qword [rbx + rax*8 + 0x50]
         qword [rbx + 0x40] = rax
         0x803c9cb ()             // RELOC 32 wlc_default_rateset @ 0x0802bd41 - 0x803c9cb // 0x803c9cb(0x0, 0x177f80, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803c9c6(x)
         esi = 0
         rdi = rbx                // int64_t arg1
         0x803c9d5 ()             // RELOC 32 wlc_get_mcsallow @ 0x08025c2f - 0x803c9d5 // 0x803c9d5(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803c9d0(x)
         rsi = qword [rbx + 0x40]
         rdi = var_80h            // int64_t arg1
         ecx = 0
         edx = 0
         r9d = al
         r8d = 0x7f               // '\x7f'
         rsi += 0x5c
         0x803c9f4 ()             // RELOC 32 wlc_rateset_filter @ 0x08168bc5 - 0x803c9f4 // 0x803c9f4(0x177f80, 0x5b, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803c9ef(x)
         v = r13d - 0x2800
         esi = 0xa0
         if (!v) 
         goto loc_0x0803ca02;
    loc_0x0803ca02: // orphan
         v = r13d - 0x2000
         sil = 0x50               // 'P'
         if (!v) 
         goto loc_0x0803ca0e;
    loc_0x0803ca0e: // orphan
         v = r13d - 0x1800
         sil = 0x28               // '('
         if (!v) 
         goto loc_0x0803ca1a;
    loc_0x0803ca1a: // orphan
         v = r13d - 0x1000
         sil = 0xa
         edx = 0x14               // (pstr 0x00000010) " \x10\x10 "
         if (!v) esi = edx

    loc_0x0803ca2c: // orphan
         // CODE XREFS from sym.wlc_init @ 0x803ca00(x), 0x803ca0c(x), 0x803ca18(x)
         rdi = qword [rbx + 0x40]
         r15 += 4
         rdi += 0x5c              // int64_t arg1
         0x803ca3d ()             // RELOC 32 wlc_rateset_bw_mcs_filter @ 0x08168b30 - 0x803ca3d // 0x803ca3d(0x5b, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803ca38(x)
         rsi = var_80h
         rdi = rbx                // int64_t arg1
         0x803ca49 ()             // RELOC 32 wlc_rate_lookup_init @ 0x08028809 - 0x803ca49 // 0x803ca49(0x0, 0x177f80, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803ca44(x)
         dword [var_84h]++

    loc_0x0803ca4f: // orphan
         // CODE XREF from sym.wlc_init @ 0x803c98e(x)
         rax = qword [rbx]
         ecx = dword [var_84h]
         v = ecx - dword [rax + 0x44]
         if (((unsigned) v) < 0) 
         goto loc_0x0803ca61;
    loc_0x0803ca61: // orphan
         esi = r14d
         rdi = rbx                // int64_t arg1
         0x803ca6c ()             // RELOC 32 wlc_set_home_chanspec @ 0x08039ed4 - 0x803ca6c // 0x803ca6c(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803ca67(x)
         esi = r14d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         fcn.080364da ()          // fcn.080364da(0x0, 0x0)
         edx = word [rbx + 0x42a]
         rdi = qword [rbx + 0x20] // int64_t arg1
         esi = 0x74               // 't'
         0x803ca8c ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x803ca8c // 0x803ca8c(0x0, 0x74, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803ca87(x)
         v = byte [rbx + 0x295] - 1
         rdi = qword [rbx + 0x20] // int64_t arg1
         esi = 0x82
         edx = edx - edx
         edx &= 0x2130
         edx += 0x5e0
         edx = dx
         0x803cab2 ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x803cab2 // 0x803cab2(0x0, 0x82, 0x5e0, 0x0) // CALL XREF from sym.wlc_init @ 0x803caad(x)
         rax = qword [rbx + 0x40]
         esi = byte [rbx + 0x295]
         rdi = qword [rax + 0x10] // int64_t arg1
         0x803cac6 ()             // RELOC 32 wlc_phy_tkip_rifs_war @ 0x080b536c - 0x803cac6 // 0x803cac6(0x100000002000, 0xff, 0x5e0, 0x0) // CALL XREF from sym.wlc_init @ 0x803cac1(x)
         rdi = rbx                // int64_t arg1
         0x803cace ()             // RELOC 32 wlc_set_pwrthrottle_config @ 0x08172fa7 - 0x803cace // 0x803cace(0x0, 0xff, 0x5e0, 0x0) // CALL XREF from sym.wlc_init @ 0x803cac9(x)
         rax = qword [rbx]
         rax = qword [rax + 0x100]
         edx = dword [rax + 0x30]
         v = edx - 0x106b         // 'k\x10'
         if (v) 
         goto loc_0x0803cae3;
    loc_0x0803cae3: // orphan
         eax = dword [rax + 0x3c]
         v = eax - 0x4331         // '1C'
         if (!v) 
         goto loc_0x0803caed;
    loc_0x0803caed: // orphan
         v = eax - 0x4360         // '`C'
         dx = 1
         if (!v) 
         goto loc_0x0803caf8;
    loc_0x0803caf8: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x0803caff;
    loc_0x0803caff: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x0803cb06;
    loc_0x0803cb06: // orphan
         v = eax - 0x4352         // 'RC'
         edx = 7
         if (v) 
         goto loc_0x0803cb12;
    loc_0x0803cb12: // orphan
         
         goto loc_0x0803cb14;
    loc_0x0803cb14: // orphan
         // CODE XREF from sym.wlc_init @ 0x803cae1(x)
         v = edx - 0x14e4
         if (v) 
         goto loc_0x0803cb1c;
    loc_0x0803cb1c: // orphan
         eax = dword [rax + 0x28]
         v = eax - 0x5c6
         if (!v) 
         goto loc_0x0803cb26;
    loc_0x0803cb26: // orphan
         v = eax - 0x527
         if (!v) 
         goto loc_0x0803cb2d;
    loc_0x0803cb2d: // orphan
         
         goto loc_0x0803cb2f;
    loc_0x0803cb2f: // orphan
         // CODE XREFS from sym.wlc_init @ 0x803cafd(x), 0x803cb04(x), 0x803cb12(x)
         edx = 1

    loc_0x0803cb34: // orphan
         // CODE XREF from sym.wlc_init @ 0x803cb10(x)
         r13d = 0
         
         goto loc_0x0803cb39;
    loc_0x0803cb39: // orphan
         // CODE XREFS from sym.wlc_init @ 0x803caeb(x), 0x803cb24(x), 0x803cb2b(x)
         edx = 5

    loc_0x0803cb3e: // orphan
         // CODE XREF from sym.wlc_init @ 0x803caf6(x)
         r13b = 1

    loc_0x0803cb41: // orphan
         // CODE XREF from sym.wlc_init @ 0x803cb37(x)
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1a4d
         rdi = rbx                // int64_t arg1
         0x803cb50 ()             // RELOC 32 wlc_iovar_setint @ 0x0803640c - 0x803cb50 // 0x803cb50(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803cb4b(x)
         
         goto loc_0x0803cb52;
    loc_0x0803cb52: // orphan
         // CODE XREFS from sym.wlc_init @ 0x803cb1a(x), 0x803cb2d(x)
         r13d = 0

    loc_0x0803cb55: // orphan
         // CODE XREF from sym.wlc_init @ 0x803cb50(x)
         edx = r13b
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1a59
         rdi = rbx                // int64_t arg1
         0x803cb68 ()             // RELOC 32 wlc_iovar_setint @ 0x0803640c - 0x803cb68 // 0x803cb68(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803cb63(x)
         rdi = qword [rbx + 0x750] // int64_t arg1
         edx = 0
         esi = 0
         0x803cb78 ()             // RELOC 32 wlc_ol_curpwr_upd @ 0x0807ee9a - 0x803cb78 // 0x803cb78(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803cb73(x)
         rdi = qword [rbx + 0x188] // int64_t arg1
         0x803cb84 ()             // RELOC 32 wlc_ampdu_shm_upd @ 0x08056492 - 0x803cb84 // 0x803cb84(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803cb7f(x)
         rax = qword [rbx]
         v = byte [rax + 0x68] & 3
         if (!v) 
         goto loc_0x0803cb8d;
    loc_0x0803cb8d: // orphan
         rdx = qword [rbx + 0x550]
         eax = dword [rax + 0xe4]
         esi = 1
         rdi = rbx                // int64_t arg1
         word [rdx + 0x2a] = ax
         0x803cbab ()             // RELOC 32 wlc_stf_txcore_shmem_write @ 0x08172e51 - 0x803cbab // 0x803cbab(0x0, 0x1, 0x0, 0x0)

    loc_0x0803cbab: // orphan
         // CALL XREFS from sym.wlc_init @ 0x803cb8b(x), 0x803cba6(x)
         rdi = rbx                // int64_t arg1
         fcn.08039e14 ()          // fcn.08039e14(0x0)
         rax = qword [rbx]
         v = dword [rax + 0x54] - 0
         if (!v) 
         goto loc_0x0803cbbc;
    loc_0x0803cbbc: // orphan
         r13 = qword [var_90h]
         r13 += 0x688
         rdi = r13                // int64_t arg1
         0x803cbd2 ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x803cbd2 // 0x803cbd2(0x692, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803cbcd(x)
         eax |= 4
         rsi = r13
         edi = ax                 // int64_t arg1
         0x803cbe0 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x803cbe0 // 0x803cbe0(0x4, 0x692, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803cbdb(x)
         rsi = qword [rbx + 0x2f0]
         v = rsi & rsi
         if (!v) 
         goto loc_0x0803cbec;
    loc_0x0803cbec: // orphan
         rax = qword [rbx]
         v = dword [rax + 0x54] - 0
         if (!v) 
         goto loc_0x0803cbf5;
    loc_0x0803cbf5: // orphan
         v = byte [rsi + 0x100] & 2
         if (v) 
         goto loc_0x0803cbfe;
    loc_0x0803cbfe: // orphan
         edx = 0
         rdi = rbx                // int64_t arg1
         0x803cc08 ()             // RELOC 32 wlc_edcf_acp_apply @ 0x0802c8c1 - 0x803cc08 // 0x803cc08(0x0, 0x0, 0x0, 0x0)

    loc_0x0803cc08: // orphan
         // CALL XREFS from sym.wlc_init @ 0x803cbba(x), 0x803cbea(x), 0x803cbf3(x), 0x803cbfc(x), 0x803cc03(x)
         rdi = rbx + 0x2de        // int64_t arg1
         esi = 0
         word [rbx + 0x2dc] = 0xffff // [0xffff:2]=0xffff
         edx = 0xc                // "@ \x10\x10 "
         0x803cc24 ()             // RELOC 32 osl_memset @ 0x08181c60 - 0x803cc24 // 0x803cc24(0x2de, 0x0, 0xc, 0x0) // CALL XREF from sym.wlc_init @ 0x803cc1f(x)
         rax = qword [rbx]
         v = dword [rax + 0x54] - 0
         if (v) 
         goto loc_0x0803cc2d;
    loc_0x0803cc2d: // orphan
         word [rbx + 0x2e0] = 0xffff // [0xffff:2]=0xffff
         word [rbx + 0x2e4] = 0xffff // [0xffff:2]=0xffff
         
         goto loc_0x0803cc41;
    loc_0x0803cc41: // orphan
         // CODE XREF from sym.wlc_init @ 0x803cc2b(x)
         word [rbx + 0x2de] = 0xf // [0xf:2]=0x2000
         word [rbx + 0x2e0] = 0xf0 // [0xf0:2]=256
         word [rbx + 0x2e2] = 0xf00 // [0xf00:2]=0xffff // 3840
         word [rbx + 0x2e4] = 0xf000 // [0xf000:2]=0xffff

    loc_0x0803cc65: // orphan
         // CODE XREF from sym.wlc_init @ 0x803cc3f(x)
         v = dword [rbx + 0x22c] - 0
         if (v) 
         goto loc_0x0803cc6e;
    loc_0x0803cc6e: // orphan
         rdi = qword [rbx + 0x20] // int64_t arg1
         esi = 0
         0x803cc79 ()             // RELOC 32 wlc_bmac_read_shm @ 0x08061950 - 0x803cc79 // 0x803cc79(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803cc74(x)
         rdi = qword [rbx + 0x20] // int64_t arg1
         r13d = eax
         esi = 2
         r13d <<<= 0x10
         dword [rbx + 0x22c] = r13d
         0x803cc95 ()             // RELOC 32 wlc_bmac_read_shm @ 0x08061950 - 0x803cc95 // 0x803cc95(0x0, 0x2, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803cc90(x)
         eax = ax
         eax |= r13d
         dword [rbx + 0x22c] = eax

    loc_0x0803cca1: // orphan
         // CODE XREF from sym.wlc_init @ 0x803cc6c(x)
         rdi = qword [rbx + 0x180] // int64_t arg1
         0x803ccad ()             // RELOC 32 wlc_sidechannel_init @ 0x0804f347 - 0x803ccad // 0x803ccad(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803cca8(x)
         rdi = qword [rbx + 0x20] // int64_t arg1
         0x803ccb6 ()             // RELOC 32 wlc_bmac_enable_mac @ 0x08060d7d - 0x803ccb6 // 0x803ccb6(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803ccb1(x)
         rdi = rbx
         fcn.0803a18c ()          // fcn.0803a18c(0x0)
         esi = word [rbx + 0x5f8]
         rdi = rbx                // int64_t arg1
         0x803cccd ()             // RELOC 32 wlc_rfaware_lifetime_set @ 0x08027db4 - 0x803cccd // 0x803cccd(0x0, 0x320, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803ccc8(x)
         r13 = qword [rbx + 0x308]
         
         goto loc_0x0803ccd6;
    loc_0x0803ccd6: // orphan
         // CODE XREF from sym.wlc_init @ 0x803cce8(x)
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x803cce1 ()             // RELOC 32 wlc_txflowcontrol_reset_qi @ 0x08026a48 - 0x803cce1 // 0x803cce1(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803ccdc(x)
         r13 = qword [r13]

    loc_0x0803cce5: // orphan
         // CODE XREF from sym.wlc_init @ 0x803ccd4(x)
         v = r13 & r13
         if (v) 
         goto loc_0x0803ccea;
    loc_0x0803ccea: // orphan
         rax = qword [rbx]
         byte [rbx + 0x64] = 0
         v = dword [rax + 0x14] - 9
         if (((unsigned) v) <= 0) 
         goto loc_0x0803ccf7;
    loc_0x0803ccf7: // orphan
         rsi = qword [rbx + 0x18]
         edi = 0x989680           // int64_t arg1
         rsi += 0x3dc
         0x803cd0c ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x803cd0c // 0x803cd0c(0x989680, 0x20000003ec, 0x0, 0x0)

    loc_0x0803cd0c: // orphan
         // CALL XREFS from sym.wlc_init @ 0x803ccf5(x), 0x803cd07(x)
         r13d = 0x300

    loc_0x0803cd12: // orphan
         // CODE XREF from sym.wlc_init @ 0x803cdb9(x)
         rdi = qword [rbx + 0x20] // int64_t arg1
         esi = r13d
         0x803cd1e ()             // RELOC 32 wlc_bmac_read_shm @ 0x08061950 - 0x803cd1e // 0x803cd1e(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803cd19(x)
         cx = word [r12 + 0x2be]
         v = cl & 0xf
         if (v) 
         goto loc_0x0803cd2c;
    loc_0x0803cd2c: // orphan
         edx = eax
         ecx &= 0xfffffff0        // 4294967280
         edx &= 0xf
         edx |= ecx
         word [r12 + 0x2be] = dx

    loc_0x0803cd3f: // orphan
         // CODE XREF from sym.wlc_init @ 0x803cd2a(x)
         cx = word [r12 + 0x2be]
         v = cl & 0xf0
         if (v) 
         goto loc_0x0803cd4d;
    loc_0x0803cd4d: // orphan
         edx = eax
         cl &= 0xf
         dx &= 0xf0
         edx |= ecx
         word [r12 + 0x2be] = dx

    loc_0x0803cd62: // orphan
         // CODE XREF from sym.wlc_init @ 0x803cd4b(x)
         cx = word [r12 + 0x2be]
         v = ch & 0xf
         if (v) 
         goto loc_0x0803cd70;
    loc_0x0803cd70: // orphan
         edx = eax
         ch &= 0xf0
         dx &= 0xf00              // 3840
         edx |= ecx
         word [r12 + 0x2be] = dx

    loc_0x0803cd85: // orphan
         // CODE XREF from sym.wlc_init @ 0x803cd6e(x)
         dx = word [r12 + 0x2be]
         ecx = edx
         cx >>>= 0xc
         if (v) 
         goto loc_0x0803cd96;
    loc_0x0803cd96: // orphan
         ax &= 0xf000
         dx &= 0xfff
         eax |= edx
         word [r12 + 0x2be] = ax

    loc_0x0803cdaa: // orphan
         // CODE XREF from sym.wlc_init @ 0x803cd94(x)
         r13d += 2
         r12 += 2
         v = r13d - 0x308
         if (v) 
         goto loc_0x0803cdbf;
    loc_0x0803cdbf: // orphan
         rax = qword [rbx]
         rdi = rbx                // int64_t arg1
         esi = byte [rax + 0x6b]
         fcn.08037c39 ()          // fcn.08037c39(0x0)
         esi = 0
         rdi = rbx                // int64_t arg1
         0x803cdd8 ()             // RELOC 32 cca_stats_upd @ 0x0806df6e - 0x803cdd8 // 0x803cdd8(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803cdd3(x)
         rax = qword [rbx]
         byte [rbx + 0x304] &= 2
         v = byte [rax + 0x34] - 0
         if (!v) 
         goto loc_0x0803cdec;
    loc_0x0803cdec: // orphan
         v = byte [rbx + 0x300] - 0
         if (v) 
         goto loc_0x0803cdf5;
    loc_0x0803cdf5: // orphan
         v = byte [rbx + 0x302] - 1
         if (((unsigned) v) <= 0) 
         goto loc_0x0803cdfe;
    loc_0x0803cdfe: // orphan
         // CODE XREF from sym.wlc_init @ 0x803cdf3(x)
         rdx = qword [rbx + 0x40]
         eax = dword [rdx + 8]
         v = ax - 7
         if (!v) 
         goto loc_0x0803ce0b;
    loc_0x0803ce0b: // orphan
         v = ax - 4
         if (!v) 
         goto loc_0x0803ce11;
    loc_0x0803ce11: // orphan
         v = ax - 0xb
         if (v) 
         goto loc_0x0803ce17;
    loc_0x0803ce17: // orphan
         // CODE XREFS from sym.wlc_init @ 0x803ce09(x), 0x803ce0f(x)
         rdi = qword [rdx + 0x10] // int64_t arg1
         esi = 6
         0x803ce25 ()             // RELOC 32 wlc_phy_cal_perical @ 0x080b5813 - 0x803ce25 // 0x803ce25(0x1000000020, 0x6, 0x0, 0x0)

    loc_0x0803ce25: // orphan
         // CALL XREFS from sym.wlc_init @ 0x803cdfc(x), 0x803ce15(x), 0x803ce20(x)
         r12 = qword [rbx + 0x2f0]
         v = r12 & r12
         if (!v) 
         goto loc_0x0803ce31;
    loc_0x0803ce31: // orphan
         v = byte [r12 + 0xc] - 0
         if (!v) 
         goto loc_0x0803ce39;
    loc_0x0803ce39: // orphan
         v = byte [r12 + 8] - 0
         if (!v) 
         goto loc_0x0803ce41;
    loc_0x0803ce41: // orphan
         rax = qword [rbx + 0x2f8]
         rsi = qword [rbx + 0x18]
         rax = qword [rax + 0x318]
         rsi += 0x188
         edi = word [rax + 0x2e]  // int64_t arg1
         edi <<<= 0x10
         0x803ce66 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x803ce66 // 0x803ce66(0x0, 0x2000000198, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803ce61(x)
         esi = 0xc                // "@ \x10\x10 "
         rdi = r12                // int64_t arg1
         0x803ce73 ()             // RELOC 32 wlc_assoc_change_state @ 0x0805c654 - 0x803ce73 // 0x803ce73(0x0, 0xc, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803ce6e(x)
         rdi = r12                // int64_t arg1
         0x803ce7b ()             // RELOC 32 wlc_set_ps_ctrl @ 0x0803b66c - 0x803ce7b // 0x803ce7b(0x0, 0xc, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803ce76(x)
         rax = qword [r12 + 0x338]
         v = byte [rax + 8] - 0
         if (!v) 
         goto loc_0x0803ce89;
    loc_0x0803ce89: // orphan
         rdi = r12                // int64_t arg1
         esi = 1
         0x803ce96 ()             // RELOC 32 wlc_set_pmawakebcn @ 0x0803a462 - 0x803ce96 // 0x803ce96(0x0, 0x1, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803ce91(x)
         rdi = r12                // int64_t arg1
         0x803ce9e ()             // RELOC 32 wlc_dtimnoslp_set @ 0x08027eeb - 0x803ce9e // 0x803ce9e(0x0, 0x1, 0x0, 0x0)

    loc_0x0803ce9e: // orphan
         // CALL XREFS from sym.wlc_init @ 0x803ce87(x), 0x803ce99(x)
         rdi = r12                // int64_t arg1
         0x803cea6 ()             // RELOC 32 wlc_pretbtt_set @ 0x08036e74 - 0x803cea6 // 0x803cea6(0x0, 0x0, 0x0, 0x0)

    loc_0x0803cea6: // orphan
         // CALL XREFS from sym.wlc_init @ 0x803ce2f(x), 0x803ce37(x), 0x803ce3f(x), 0x803cea1(x)
         rax = qword [rbx]
         v = dword [rax + 0xec] - 0
         if (!v) 
         goto loc_0x0803ceb2;
    loc_0x0803ceb2: // orphan
         rdi = qword [rbx + 0x750] // int64_t arg1
         0x803cebe ()             // RELOC 32 wlc_ol_restart @ 0x08081171 - 0x803cebe // 0x803cebe(0x0, 0x0, 0x0, 0x0)

    loc_0x0803cebe: // orphan
         // CALL XREFS from sym.wlc_init @ 0x803cde6(x), 0x803ceb0(x), 0x803ceb9(x)
         rdi = qword [rbx + 0x2f0]
         v = rdi & rdi
         if (!v) 
         goto loc_0x0803ceca;
    loc_0x0803ceca: // orphan
         0x803cecf ()             // RELOC 32 wlc_assoc_abort @ 0x0805baf2 - 0x803cecf // 0x803cecf(0x0, 0x0, 0x0, 0x0)

    loc_0x0803cecf: // orphan
         // CALL XREFS from sym.wlc_init @ 0x803cec8(x), 0x803ceca(x)
         rdi = qword [rbx + 0x1b8] // int64_t arg1
         esi = 4
         0x803cee0 ()             // RELOC 32 wlc_scan_abort @ 0x0816eb36 - 0x803cee0 // 0x803cee0(0x1000000, 0x4, 0x0, 0x0) // CALL XREF from sym.wlc_init @ 0x803cedb(x)
         rsp += 0x98
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         r15 = pop ()
         leave                    // rsp
         return

}

