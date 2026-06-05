// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_init (uint32_t arg1) {
        push (rbp)
        rbp = rsp
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 8
        v = byte [rdi + 0x186] - 0 // arg1
        r12 = qword [rdi + 0x138] // arg1
        if (v) goto loc_0x80baf0e // likely
        goto loc_0x080bac59;
    loc_0x080baf0e:
        // XREFS: CODE 0x080bac53  CODE 0x080bacb6  CODE 0x080baec3
        // XREFS: CODE 0x080baedf  CODE 0x080baf00  CALL 0x080baf09
        r13 = pop ()
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        leave         // rsp
        return
        goto loc_0x080bac9d;
        return rax;
    loc_0x080bac9d:
        v = byte [rbx + 0xa8c] - 0
        if (v) goto loc_0x80bacaf // likely
        goto loc_0x080baca6;
    loc_0x080bacaf:
        // CODE XREFS from sym.wlc_phy_init @ 0x80bac9b(x), 0x80baca4(x)
        r13 = qword [rbx + 0x28]
        v = r13 & r13
        if (!v) goto loc_0x80baf0e // unlikely
        goto loc_0x080bacbc;
    loc_0x080bacbc:
        esi = 1
        rdi = rbx     // int64_t arg1
        0x80bacc9 ()  // RELOC 32 wlc_phy_anacore @ 0x080bab11 - 0x80bacc9 // 0x80bacc9(0x0, 0x1, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_init @ 0x80bacc4(x)
        esi = word [rbx + 0x17e]
        eax = word [rbx + 0x182]
        esi &= 0x3800
        v = esi - eax
        if (!v) goto loc_0x80bacee // unlikely
        goto loc_0x080bace1;
    loc_0x080bacee:
        // CALL XREFS from sym.wlc_phy_init @ 0x80bacdf(x), 0x80bace9(x)
        eax = dword [rbx + 0x160]
        byte [rbx + 0x1091] = 1 // [0x1091:1]=255
        v = eax - 4   // 4
        dl = v == 0
        v = eax - 7   // 7
        if (!v) goto loc_0x80bad1a // unlikely
        goto loc_0x080bad06;
    loc_0x080bad1a:
        // CODE XREFS from sym.wlc_phy_init @ 0x80bad04(x), 0x80bad11(x)
        v = byte [rbx + 0x19c] & 2
        if (v) goto loc_0x80bad4e // likely
        goto loc_0x080bad23;
    loc_0x080bad4e:
        // XREFS: CODE 0x080bad08  CODE 0x080bad21  CODE 0x080bad2a
        // XREFS: CODE 0x080bad3f  CODE 0x080bad44  CALL 0x080bad49
        v = dword [rbx + 0x160] - 0xb
        if (v) goto loc_0x80bad7c // likely
        goto loc_0x080bad57;
    loc_0x080bad7c:
        // CODE XREFS from sym.wlc_phy_init @ 0x80bad55(x), 0x80bad73(x)
        esi = 1
        rdi = rbx     // int64_t arg1
        0x80bad89 ()  // RELOC 32 wlc_phy_switch_radio @ 0x080ba342 - 0x80bad89 // 0x80bad89(0x0, 0x1, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_init @ 0x80bad84(x)
        rdi = rbx
        r13 ()        // 0x80bad8f(0x0, 0x1, 0x0, 0x0)
        rax = qword [rbx + 0x20]
        byte [rbx + 0x185] = 0
        eax = dword [rax + 0x28]
        eax -= 0xb    // 11
        v = eax - 1   // 1
        if (((unsigned) v) > 0) goto 0x80badb4 // likely
        goto loc_0x080bada5;
    loc_0x080badb4:
        // CALL XREFS from sym.wlc_phy_init @ 0x80bada3(x), 0x80badaf(x)
        v = dword [rbx + 0x160] - 2
        if (v) goto loc_0x80bade5 // likely
        goto loc_0x080badbd;
    loc_0x080bade5:
        // CODE XREF from sym.wlc_phy_init @ 0x80badbb(x)
        eax = dword [rbx + 0x160]
        v = eax - 2   // 2
        if (!v) goto loc_0x80badf4 // unlikely
        goto loc_0x080badf0;
    loc_0x080badf4:
        // CODE XREF from sym.wlc_phy_init @ 0x80badee(x)
        rdi = rbx     // int64_t arg1
        0x80badfc ()  // RELOC 32 wlc_phy_txpower_update_shm @ 0x080b88f9 - 0x80badfc // 0x80badfc(0x0, 0x0, 0x0, 0x0)
        
    loc_0x080badfc:
        // CALL XREFS from sym.wlc_phy_init @ 0x80badf2(x), 0x80badf7(x)
        rax = qword [rbx + 0x20]
        rdi = rbx     // int64_t arg1
        esi = byte [rax + 0x95]
        0x80bae0f ()  // RELOC 32 wlc_phy_ant_rxdiv_set @ 0x080b8202 - 0x80bae0f // 0x80bae0f(0x0, 0xff, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_init @ 0x80bae0a(x)
        eax = dword [rbx + 0x160]
        v = eax - 4   // 4
        if (v) goto loc_0x80bae25 // likely
        goto loc_0x080bae1a;
        goto loc_0x080badf4;
        goto loc_0x080bad6e;
        goto loc_0x080bad2c;
        goto loc_0x080bad0a;
        return rax;
    loc_0x080baca6: // orphan
         eax |= 0x20              // 32
         dword [rbx + 0x19c] = eax

    loc_0x080bace1: // orphan
         rax = qword [rbx + 0x20]
         rdi = qword [rax + 0x20] // int64_t arg1
         0x80bacee ()             // RELOC 32 wlapi_bmac_bw_set @ 0x08152aa3 - 0x80bacee // 0x80bacee(-1, 0x0, 0x0, 0x0)

    loc_0x080bad06: // orphan
         v = dl & dl
         if (!v) 
         goto loc_0x080bad0a;
    loc_0x080bad0a: // orphan
         v = dword [rbx + 0x164] - 2
         if (((unsigned) v) > 0) 
         goto loc_0x080bad13;
    loc_0x080bad13: // orphan
         dword [rbx + 0xc0c] &= 0xfffffffe // [0xc0c:4]=-1 // 4294967294

    loc_0x080bad23: // orphan
         v = byte [rbx + 0xa8c] - 0
         if (v) 
         goto loc_0x080bad2c;
    loc_0x080bad2c: // orphan
         eax = dword [rbx + 0x160]
         v = eax - 4              // 4
         if (v) 
         goto loc_0x080bad37;
    loc_0x080bad37: // orphan
         rdi = rbx                // int64_t arg1
         0x80bad3f ()             // RELOC 32 wlc_phy_aci_sw_reset_nphy @ 0x08116e69 - 0x80bad3f // 0x80bad3f(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init @ 0x80bad3a(x)
         
         goto loc_0x080bad41;
    loc_0x080bad41: // orphan
         // CODE XREF from sym.wlc_phy_init @ 0x80bad35(x)
         v = eax - 7              // 7
         if (v) 
         goto loc_0x080bad46;
    loc_0x080bad46: // orphan
         rdi = rbx                // int64_t arg1
         0x80bad4e ()             // RELOC 32 wlc_phy_aci_sw_reset_htphy @ 0x080c968f - 0x80bad4e // 0x80bad4e(0x0, 0x0, 0x0, 0x0)

    loc_0x080bad57: // orphan
         byte [r12 + 0x32d] = 0
         rax = qword [rbx + 0x20]
         eax = dword [rax + 0x3c]
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080bad6e;
    loc_0x080bad6e: // orphan
         v = eax - 0x4360         // '`C'
         if (v) 
         goto loc_0x080bad75;
    loc_0x080bad75: // orphan
         // CODE XREF from sym.wlc_phy_init @ 0x80bad6c(x)
         byte [rbx + 0xf88] = 0   // [0xf88:1]=255

    loc_0x080bada5: // orphan
         edx = 0
         esi = 1
         rdi = rbx                // int64_t arg1
         0x80badb4 ()             // RELOC 32 wlc_phy_do_dummy_tx @ 0x080ba5ef - 0x80badb4 // 0x80badb4(0x0, 0x1, 0x0, 0x0)

    loc_0x080badbd: // orphan
         esi = 0x18               // 24
         rdi = rbx                // int64_t arg1
         0x80badca ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80badca // 0x80badca(0x0, 0x18, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init @ 0x80badc5(x)
         esi = 0x38               // '8' // 56
         word [rbx + 0xc38] = ax  // [0xc38:2]=0 // 3128
         rdi = rbx                // int64_t arg1
         0x80badde ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80badde // 0x80badde(0x0, 0x38, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init @ 0x80badd9(x)
         word [rbx + 0xc3a] = ax  // [0xc3a:2]=0 // 3130

    loc_0x080badf0: // orphan
         v = eax & eax
         if (v) 
         goto loc_0x080badf4;
    loc_0x080bae1a: // orphan
         v = dword [rbx + 0x164] - 2
         if (((unsigned) v) > 0) 
         goto loc_0x080bae23;
    loc_0x080bae23: // orphan
         
         goto loc_0x080bae25;
    loc_0x080bae25: // orphan
         // CODE XREF from sym.wlc_phy_init @ 0x80bae18(x)
         v = eax - 7              // 7
         if (!v) 
         goto loc_0x080bae2a;
    loc_0x080bae2a: // orphan
         v = eax - 0xb            // 11
         if (v) 
         goto loc_0x080bae2f;
    loc_0x080bae2f: // orphan
         // CODE XREFS from sym.wlc_phy_init @ 0x80bae21(x), 0x80bae28(x)
         v = byte [rbx + 0x19c] & 2
         if (v) 
         goto loc_0x080bae38;
    loc_0x080bae38: // orphan
         // CODE XREFS from sym.wlc_phy_init @ 0x80bae23(x), 0x80bae2d(x)
         rax = qword [rbx + 0x20]
         dx = word [rbx + 0x17e]
         v = byte [rax + 0x94] - 1
         if (v) 
         goto loc_0x080bae4c;
    loc_0x080bae4c: // orphan
         v = dx & 0xc000
         if (v) 
         goto loc_0x080bae53;
    loc_0x080bae53: // orphan
         edx = dword [rax + 0x8c]
         
         goto loc_0x080bae5b;
    loc_0x080bae5b: // orphan
         // CODE XREF from sym.wlc_phy_init @ 0x80bae51(x)
         ecx = dword [rax + 0x90]
         edx = 0
         v = ecx - 1              // 1
         cmovbe edx ecx
         
         goto loc_0x080bae6b;
    loc_0x080bae6b: // orphan
         // CODE XREF from sym.wlc_phy_init @ 0x80bae4a(x)
         v = dx & 0xc000
         if (v) 
         goto loc_0x080bae72;
    loc_0x080bae72: // orphan
         edx = dword [rax + 0x84]
         
         goto loc_0x080bae7a;
    loc_0x080bae7a: // orphan
         // CODE XREF from sym.wlc_phy_init @ 0x80bae70(x)
         edx = dword [rax + 0x88]

    loc_0x080bae80: // orphan
         // CODE XREFS from sym.wlc_phy_init @ 0x80bae59(x), 0x80bae69(x), 0x80bae78(x)
         dword [rax + 0x80] = edx
         rax = qword [rbx + 0x20]
         edx = 0
         rdi = rbx                // uint32_t arg1
         esi = dword [rax + 0x80] // int64_t arg2
         fcn.080b744d ()          // fcn.080b744d(0x0, 0xff)

    loc_0x080bae9a: // orphan
         // CODE XREF from sym.wlc_phy_init @ 0x80bae36(x)
         rax = qword [rbx + 0x20]
         byte [rbx + 0x186] = 0
         esi = 0x92               // 146
         rdi = qword [rax + 0x20] // int64_t arg1
         0x80baeb3 ()             // RELOC 32 wlapi_bmac_read_shm @ 0x08152b24 - 0x80baeb3 // 0x80baeb3(-1, 0x92, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init @ 0x80baeae(x)
         eax += eax
         v = dword [rbx + 0x160] - 0xa
         word [rbx + 0xfa6] = ax  // [0xfa6:2]=0xffff // 4006
         if (v) 
         goto loc_0x080baec5;
    loc_0x080baec5: // orphan
         rax = qword [rbx + 0x138]
         sil = byte [rax + 0x5d8]
         v = sil & sil
         if (v) 
         goto loc_0x080baed8;
    loc_0x080baed8: // orphan
         v = byte [rax + 0x38f] - 0
         if (!v) 
         goto loc_0x080baee1;
    loc_0x080baee1: // orphan
         // CODE XREF from sym.wlc_phy_init @ 0x80baed6(x)
         edx = word [rbx + 0x17e]
         edx &= 0xc000
         v = edx - 0xc000
         if (!v) 
         goto loc_0x080baef6;
    loc_0x080baef6: // orphan
         sil = byte [rax + 0x38f]

    loc_0x080baefd: // orphan
         // CODE XREF from sym.wlc_phy_init @ 0x80baef4(x)
         v = sil & sil
         if (!v) 
         goto loc_0x080baf02;
    loc_0x080baf02: // orphan
         esi = sil
         rdi = rbx                // int64_t arg1
         0x80baf0e ()             // RELOC 32 wlc_iovar_txpwrindex_set_lcncommon @ 0x080e1c18 - 0x80baf0e // 0x80baf0e(0x0, 0x0, 0x0, 0x0)

}

