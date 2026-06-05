// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_resetcca_acphy (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r12)
        push (rbx)
        eax = dword [rdi + 0x164] // arg1
        rbx = rdi     // arg1
        v = eax - 5   // 5
        if (!v) goto loc_0x809745e // unlikely
        goto loc_0x08097450;
    loc_0x0809745e:
        // CODE XREFS from sym.wlc_phy_resetcca_acphy @ 0x809744e(x), 0x8097453(x)
        rax = qword [rbx + 0x20]
        esi = 1
        rdi = qword [rax + 0x20] // int64_t arg1
        0x8097470 ()  // RELOC 32 wlapi_bmac_phyclk_fgc @ 0x08152a75 - 0x8097470 // 0x8097470(-1, 0x1, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x809746b(x)
        rdi = rbx     // int64_t arg1
        esi = 1
        0x809747d ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x809747d // 0x809747d(0x0, 0x1, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x8097478(x)
        edx = eax
        esi = 1
        rdi = rbx     // int64_t arg1
        dh |= 0x40    // 64
        r12d = eax
        edx = dx
        0x8097495 ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8097495 // 0x8097495(0x0, 0x1, 0xffff, 0x0)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x8097490(x)
        edi = 1       // int64_t arg1
        0x809749f ()  // RELOC 32 osl_delay @ 0x08181930 - 0x809749f // 0x809749f(0x1, 0x1, 0xffff, 0x0)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x809749a(x)
        ecx = 0
        edx = 0x3c    // '<' // 60
        esi = 0x19e   // 414
        rdi = rbx     // int64_t arg1
        0x80974b3 ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80974b3 // 0x80974b3(0x0, 0x19e, 0x3c, 0x0)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x80974ae(x)
        edi = 1       // int64_t arg1
        0x80974bd ()  // RELOC 32 osl_delay @ 0x08181930 - 0x80974bd // 0x80974bd(0x1, 0x19e, 0x3c, 0x0)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x80974b8(x)
        ecx = 1
        edx = 1
        esi = 0x19e   // 414
        rdi = rbx     // int64_t arg1
        0x80974d4 ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80974d4 // 0x80974d4(0x0, 0x19e, 0x1, 0x1)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x80974cf(x)
        edi = 1       // int64_t arg1
        0x80974de ()  // RELOC 32 osl_delay @ 0x08181930 - 0x80974de // 0x80974de(0x1, 0x19e, 0x1, 0x1)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x80974d9(x)
        rax = qword [rbx + 0x20]
        esi = 0
        rdi = qword [rax + 0x20] // int64_t arg1
        0x80974ed ()  // RELOC 32 wlapi_bmac_phyclk_fgc @ 0x08152a75 - 0x80974ed // 0x80974ed(-1, 0x0, 0x1, 0x1)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x80974e8(x)
        edi = 1       // int64_t arg1
        0x80974f7 ()  // RELOC 32 osl_delay @ 0x08181930 - 0x80974f7 // 0x80974f7(0x1, 0x0, 0x1, 0x1)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x80974f2(x)
        edx = r12d
        esi = 1
        rdi = rbx     // int64_t arg1
        edx &= 0xbfff
        0x809750d ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x809750d // 0x809750d(0x0, 0x1, 0xbfff, 0x1)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x8097508(x)
        edi = 1       // int64_t arg1
        0x8097517 ()  // RELOC 32 osl_delay @ 0x08181930 - 0x8097517 // 0x8097517(0x1, 0x1, 0xbfff, 0x1)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x8097512(x)
        ecx = 0
        edx = 1
        esi = 0x19e   // 414
        rdi = rbx     // int64_t arg1
        0x809752b ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x809752b // 0x809752b(0x0, 0x19e, 0x1, 0x0)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x8097526(x)
        goto loc_0x8097593
        
    loc_0x08097593:
        // CALL XREFS from sym.wlc_phy_resetcca_acphy @ 0x809752b(x), 0x809758e(x)
        edi = 2       // int64_t arg1
        0x809759d ()  // RELOC 32 osl_delay @ 0x08181930 - 0x809759d // 0x809759d(0x2, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x8097598(x)
        rbx = pop ()
        r12 = pop ()  // rsp
        leave         // rsp
        return
        goto loc_0x08097455;
        return rax;
    loc_0x08097455:
        v = eax - 6   // 6
        if (v) goto loc_0x809752d // likely
        goto loc_0x0809745e;
    loc_0x0809752d:
        // CODE XREF from sym.wlc_phy_resetcca_acphy @ 0x8097458(x)
        rax = qword [rdi + 0x20] // arg1
        esi = 1
        rdi = qword [rax + 0x20] // int64_t arg1
        0x809753f ()  // RELOC 32 wlapi_bmac_phyclk_fgc @ 0x08152a75 - 0x809753f // 0x809753f(-1, 0x1, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x809753a(x)
        esi = 1
        rdi = rbx     // int64_t arg1
        0x809754c ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x809754c // 0x809754c(0x0, 0x1, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x8097547(x)
        edx = eax
        esi = 1
        rdi = rbx     // int64_t arg1
        dh |= 0x40    // 64
        r12d = eax
        edx = dx
        0x8097564 ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8097564 // 0x8097564(0x0, 0x1, 0xffff, 0x0)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x809755f(x)
        edi = 1       // int64_t arg1
        0x809756e ()  // RELOC 32 osl_delay @ 0x08181930 - 0x809756e // 0x809756e(0x1, 0x1, 0xffff, 0x0)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x8097569(x)
        edx = r12d
        esi = 1
        rdi = rbx     // int64_t arg1
        edx &= 0xbfff
        0x8097584 ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8097584 // 0x8097584(0x0, 0x1, 0xbfff, 0x0)
        // CALL XREF from sym.wlc_phy_resetcca_acphy @ 0x809757f(x)
        rax = qword [rbx + 0x20]
        esi = 0
        rdi = qword [rax + 0x20] // int64_t arg1
        0x8097593 ()  // RELOC 32 wlapi_bmac_phyclk_fgc @ 0x08152a75 - 0x8097593 // 0x8097593(-1, 0x0, 0xbfff, 0x0)goto loc_0x0809745e;
}

