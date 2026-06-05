// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_phy_reset (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 8
        rax = qword [rdi + 0xe8] // arg1
        v = rax & rax
        if (!v) goto loc_0x8065e49 // unlikely
        goto loc_0x08065a0e;
    loc_0x08065e49:
        // CALL XREFS from sym.wlc_bmac_phy_reset @ 0x8065a08(x), 0x8065a15(x), 0x8065e3a(x), 0x8065e44(x)
        r12 = pop ()
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        leave         // rsp
        return
        goto loc_0x08065a1b;
        return rax;
    loc_0x08065a1b:
        rdi = r13     // int64_t arg1
        0x8065a23 ()  // RELOC 32 wlc_phy_clk_bwbits @ 0x080b1953 - 0x8065a23 // 0x8065a23(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065a1e(x)
        r12d = eax
        rax = qword [rbx + 0xe8]
        v = dword [rax + 0x1c] - 0x120004
        if (v) goto loc_0x8065a7a // likely
        goto loc_0x08065a36;
    loc_0x08065a7a:
        // CALL XREFS from sym.wlc_bmac_phy_reset @ 0x8065a34(x), 0x8065a44(x), 0x8065a75(x)
        rdx = qword [rbx + 0xe8]
        eax = dword [rdx + 0x1c]
        v = ax - 4
        if (v) goto loc_0x8065ade // likely
        goto loc_0x08065a8a;
    loc_0x08065ade:
        // CODE XREF from sym.wlc_bmac_phy_reset @ 0x8065a88(x)
        v = ax - 6
        if (v) goto loc_0x8065de6 // likely
        goto loc_0x08065ae8;
    loc_0x08065de6:
        // CODE XREF from sym.wlc_bmac_phy_reset @ 0x8065ae2(x)
        v = ax - 0xb
        if (v) goto loc_0x8065e00 // likely
        goto loc_0x08065dec;
    loc_0x08065e00:
        // CODE XREFS from sym.wlc_bmac_phy_reset @ 0x8065a92(x), 0x8065a9c(x), 0x8065dea(x)
        rdi = qword [rbx + 0xb8]
        edx = r12d
        esi = 0xcc
        edx |= 0xc
        
    loc_0x08065e12:
        // CODE XREFS from sym.wlc_bmac_phy_reset @ 0x8065ad9(x), 0x8065dfe(x)
        0x8065e17 ()  // RELOC 32 si_core_cflags @ 0x0801f34e - 0x8065e17 // 0x8065e17(0x0, 0x0, 0x0, 0x0)
        goto loc_0x08065af6;
        goto loc_0x08065a98;
        goto loc_0x08065a46;
        return rax;
    loc_0x08065a46:
        v = r12d - 0x80
        if (!v) goto loc_0x8065a65 // unlikely
        goto loc_0x08065a4f;
    loc_0x08065a65:
        // CALL XREFS from sym.wlc_bmac_phy_reset @ 0x8065a4d(x), 0x8065a60(x)
        rdi = qword [rbx + 0xb8] // int64_t arg1
        ecx = 0
        edx = 2
        esi = 0
        0x8065a7a ()  // RELOC 32 si_pmu_chipcontrol @ 0x080111ab - 0x8065a7a // 0x8065a7a(-1, 0x0, 0x2, 0x0)goto loc_0x08065a4f;
    loc_0x08065a4f:
        rdi = qword [rbx + 0xb8] // int64_t arg1
        edx = 0x80
        esi = 0xc0
        0x8065a65 ()  // RELOC 32 si_core_cflags @ 0x0801f34e - 0x8065a65 // 0x8065a65(-1, 0xc0, 0x80, 0x0)
        return rax;
    loc_0x08065a36: // orphan
         rdi = qword [rbx + 0xb8] // int64_t arg1
         0x8065a42 ()             // RELOC 32 si_read_pmu_autopll @ 0x0801f254 - 0x8065a42 // 0x8065a42(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065a3d(x)
         v = al & al
         if (!v) 
    loc_0x08065a8a: // orphan
         ax = word [rdx + 0x1e]
         v = ax - 2
         if (((unsigned) v) <= 0) 
         goto loc_0x08065a98;
    loc_0x08065a98: // orphan
         v = ax - 4
         if (((unsigned) v) > 0) 
         goto loc_0x08065aa2;
    loc_0x08065aa2: // orphan
         rdi = qword [rbx + 0xb8] // int64_t arg1
         edx = r12d
         esi = 0xc0
         0x8065ab6 ()             // RELOC 32 si_core_cflags @ 0x0801f34e - 0x8065ab6 // 0x8065ab6(-1, 0xc0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065ab1(x)
         edi = 1                  // int64_t arg1
         0x8065ac0 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065ac0 // 0x8065ac0(0x1, 0xc0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065abb(x)
         rdi = rbx                // int64_t arg1
         0x8065ac8 ()             // RELOC 32 wlc_bmac_core_phypll_reset @ 0x080652b8 - 0x8065ac8 // 0x8065ac8(0x0, 0xc0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065ac3(x)
         rdi = qword [rbx + 0xb8]
         edx = 0xc
         esi = 0xc
         
         goto loc_0x08065ade;
    loc_0x08065ae8: // orphan
         ax = word [rdx + 0x1e]
         v = ax - 2
         if (v) 
         goto loc_0x08065af6;
    loc_0x08065af6: // orphan
         rdi = qword [rbx + 0xb8] // int64_t arg1
         edx = r12d
         esi = 0xc0
         0x8065b0a ()             // RELOC 32 si_core_cflags @ 0x0801f34e - 0x8065b0a // 0x8065b0a(-1, 0xc0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065b05(x)
         v = r12d - 0x80
         if (v) 
         goto loc_0x08065b13;
    loc_0x08065b13: // orphan
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0x9000000
         edx = 0xff000000
         esi = 1
         0x8065b2e ()             // RELOC 32 si_pmu_pllcontrol @ 0x08011072 - 0x8065b2e // 0x8065b2e(-1, 0x1, 0xff000000, 0x9000000) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065b29(x)
         edi = 5                  // int64_t arg1
         0x8065b38 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065b38 // 0x8065b38(0x5, 0x1, 0xff000000, 0x9000000) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065b33(x)
         rdi = qword [rbx + 0xb8]
         ecx = 0x120c             // '\f\x12'
         
         goto loc_0x08065b46;
    loc_0x08065b46: // orphan
         // CODE XREF from sym.wlc_bmac_phy_reset @ 0x8065b11(x)
         v = r12d - 0x40          // '@' // 64
         if (v) 
         goto loc_0x08065b4c;
    loc_0x08065b4c: // orphan
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0x12000000
         edx = 0xff000000
         esi = 1
         0x8065b67 ()             // RELOC 32 si_pmu_pllcontrol @ 0x08011072 - 0x8065b67 // 0x8065b67(-1, 0x1, 0xff000000, 0x12000000) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065b62(x)
         edi = 5                  // int64_t arg1
         0x8065b71 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065b71 // 0x8065b71(0x5, 0x1, 0xff000000, 0x12000000) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065b6c(x)
         rdi = qword [rbx + 0xb8]
         ecx = 0x1212             // '\x12\x12'
         
         goto loc_0x08065b7f;
    loc_0x08065b7f: // orphan
         // CODE XREF from sym.wlc_bmac_phy_reset @ 0x8065b4a(x)
         v = r12d & r12d
         if (v) 
         goto loc_0x08065b84;
    loc_0x08065b84: // orphan
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0x24000000
         edx = 0xff000000
         esi = 1
         0x8065b9f ()             // RELOC 32 si_pmu_pllcontrol @ 0x08011072 - 0x8065b9f // 0x8065b9f(-1, 0x1, 0xff000000, 0x24000000) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065b9a(x)
         edi = 5                  // int64_t arg1
         0x8065ba9 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065ba9 // 0x8065ba9(0x5, 0x1, 0xff000000, 0x24000000) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065ba4(x)
         rdi = qword [rbx + 0xb8]
         ecx = 0x2424             // '$$'

    loc_0x08065bb5: // orphan
         // CODE XREFS from sym.wlc_bmac_phy_reset @ 0x8065b44(x), 0x8065b7d(x)
         edx = 0xffff
         esi = 2
         0x8065bc4 ()             // RELOC 32 si_pmu_pllcontrol @ 0x08011072 - 0x8065bc4 // 0x8065bc4(0x0, 0x2, 0xffff, 0x0) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065bbf(x)
         edi = 5                  // int64_t arg1
         0x8065bce ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065bce // 0x8065bce(0x5, 0x2, 0xffff, 0x0)

    loc_0x08065bce: // orphan
         // CALL XREFS from sym.wlc_bmac_phy_reset @ 0x8065b82(x), 0x8065bc9(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         0x8065bda ()             // RELOC 32 si_pmu_pllupd @ 0x08011055 - 0x8065bda // 0x8065bda(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065bd5(x)
         edi = 5                  // int64_t arg1
         0x8065be4 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065be4 // 0x8065be4(0x5, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065bdf(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         esi = 0
         ecx = 0x40000000
         edx = 0x40000000
         0x8065bfc ()             // RELOC 32 si_pmu_chipcontrol @ 0x080111ab - 0x8065bfc // 0x8065bfc(-1, 0x0, 0x40000000, 0x40000000) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065bf7(x)
         edi = 5                  // int64_t arg1
         0x8065c06 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065c06 // 0x8065c06(0x5, 0x0, 0x40000000, 0x40000000) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065c01(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0
         edx = 0x40000000
         esi = 0
         0x8065c1b ()             // RELOC 32 si_pmu_chipcontrol @ 0x080111ab - 0x8065c1b // 0x8065c1b(-1, 0x0, 0x40000000, 0x0) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065c16(x)
         
         goto loc_0x08065c20;
    loc_0x08065c20: // orphan
         // CODE XREF from sym.wlc_bmac_phy_reset @ 0x8065af0(x)
         v = ax - 3
         if (v) 
         goto loc_0x08065c2a;
    loc_0x08065c2a: // orphan
         rdi = qword [rbx + 0xb8] // int64_t arg1
         r8d = 0
         esi = 0
         ecx = 0x40               // '@' // 64
         edx = 0x618              // 1560
         0x8065c45 ()             // RELOC 32 si_corereg @ 0x0801f2a5 - 0x8065c45 // 0x8065c45(-1, 0x0, 0x618, 0x40) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065c40(x)
         edi = 0x64               // 'd' // int64_t arg1
         0x8065c4f ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065c4f // 0x8065c4f(0x64, 0x0, 0x618, 0x40) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065c4a(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         r8d = 0
         esi = 0
         ecx = 0x40               // '@' // 64
         edx = 0x61c              // 1564
         0x8065c6a ()             // RELOC 32 si_corereg @ 0x0801f2a5 - 0x8065c6a // 0x8065c6a(-1, 0x0, 0x61c, 0x40) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065c65(x)
         edi = 0x64               // 'd' // int64_t arg1
         0x8065c74 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065c74 // 0x8065c74(0x64, 0x0, 0x61c, 0x40) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065c6f(x)
         v = r12d - 0x80
         if (v) 
         goto loc_0x08065c7d;
    loc_0x08065c7d: // orphan
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0x6000000
         edx = 0xff000000
         esi = 7
         0x8065c98 ()             // RELOC 32 si_pmu_pllcontrol @ 0x08011072 - 0x8065c98 // 0x8065c98(-1, 0x7, 0xff000000, 0x6000000) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065c93(x)
         edi = 0x64               // 'd' // int64_t arg1
         0x8065ca2 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065ca2 // 0x8065ca2(0x64, 0x7, 0xff000000, 0x6000000) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065c9d(x)
         rdi = qword [rbx + 0xb8]
         ecx = 0xc08              // 3080
         
         goto loc_0x08065cb0;
    loc_0x08065cb0: // orphan
         // CODE XREF from sym.wlc_bmac_phy_reset @ 0x8065c7b(x)
         v = r12d - 0x40          // '@' // 64
         if (v) 
         goto loc_0x08065cb6;
    loc_0x08065cb6: // orphan
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0xc000000
         edx = 0xff000000
         esi = 7
         0x8065cd1 ()             // RELOC 32 si_pmu_pllcontrol @ 0x08011072 - 0x8065cd1 // 0x8065cd1(-1, 0x7, 0xff000000, 0xc000000) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065ccc(x)
         edi = 0x64               // 'd' // int64_t arg1
         0x8065cdb ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065cdb // 0x8065cdb(0x64, 0x7, 0xff000000, 0xc000000) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065cd6(x)
         rdi = qword [rbx + 0xb8]
         ecx = 0xc0c              // '\f\f' // 3084
         
         goto loc_0x08065ce9;
    loc_0x08065ce9: // orphan
         // CODE XREF from sym.wlc_bmac_phy_reset @ 0x8065cb4(x)
         v = r12d & r12d
         if (v) 
         goto loc_0x08065cee;
    loc_0x08065cee: // orphan
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0x18000000
         edx = 0xff000000
         esi = 7
         0x8065d09 ()             // RELOC 32 si_pmu_pllcontrol @ 0x08011072 - 0x8065d09 // 0x8065d09(-1, 0x7, 0xff000000, 0x18000000) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065d04(x)
         edi = 0x64               // 'd' // int64_t arg1
         0x8065d13 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065d13 // 0x8065d13(0x64, 0x7, 0xff000000, 0x18000000) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065d0e(x)
         rdi = qword [rbx + 0xb8]
         ecx = 0x1818             // '\x18\x18'

    loc_0x08065d1f: // orphan
         // CODE XREFS from sym.wlc_bmac_phy_reset @ 0x8065cae(x), 0x8065ce7(x)
         edx = 0xffff
         esi = 8
         0x8065d2e ()             // RELOC 32 si_pmu_pllcontrol @ 0x08011072 - 0x8065d2e // 0x8065d2e(0x0, 0x8, 0xffff, 0x0) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065d29(x)
         edi = 0x64               // 'd' // int64_t arg1
         0x8065d38 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065d38 // 0x8065d38(0x64, 0x8, 0xffff, 0x0)

    loc_0x08065d38: // orphan
         // CALL XREFS from sym.wlc_bmac_phy_reset @ 0x8065cec(x), 0x8065d33(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0x22222200
         edx = 0xffffff00         // 4294967040
         esi = 0xb
         0x8065d53 ()             // RELOC 32 si_pmu_pllcontrol @ 0x08011072 - 0x8065d53 // 0x8065d53(-1, 0xb, 0xffffff00, 0x22222200) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065d4e(x)
         edi = 0x64               // 'd' // int64_t arg1
         0x8065d5d ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065d5d // 0x8065d5d(0x64, 0xb, 0xffffff00, 0x22222200) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065d58(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         0x8065d69 ()             // RELOC 32 si_pmu_pllupd @ 0x08011055 - 0x8065d69 // 0x8065d69(-1, 0xb, 0xffffff00, 0x22222200) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065d64(x)
         edi = 0x64               // 'd' // int64_t arg1
         0x8065d73 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065d73 // 0x8065d73(0x64, 0xb, 0xffffff00, 0x22222200) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065d6e(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         r8d = 0x40               // '@' // 64
         ecx = 0x40               // '@' // 64
         edx = 0x618              // 1560
         esi = 0
         0x8065d91 ()             // RELOC 32 si_corereg @ 0x0801f2a5 - 0x8065d91 // 0x8065d91(-1, 0x0, 0x618, 0x40) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065d8c(x)
         edi = 0x64               // 'd' // int64_t arg1
         0x8065d9b ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065d9b // 0x8065d9b(0x64, 0x0, 0x618, 0x40) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065d96(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         r8d = 0x40               // '@' // 64
         ecx = 0x40               // '@' // 64
         edx = 0x61c              // 1564
         esi = 0
         0x8065db9 ()             // RELOC 32 si_corereg @ 0x0801f2a5 - 0x8065db9 // 0x8065db9(-1, 0x0, 0x61c, 0x40) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065db4(x)
         edi = 0x64               // 'd' // int64_t arg1
         0x8065dc3 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065dc3 // 0x8065dc3(0x64, 0x0, 0x61c, 0x40)

    loc_0x08065dc3: // orphan
         // CALL XREFS from sym.wlc_bmac_phy_reset @ 0x8065c1b(x), 0x8065c24(x), 0x8065dbe(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         edx = r12d
         esi = 0xcc
         edx |= 0xc
         0x8065dda ()             // RELOC 32 si_core_cflags @ 0x0801f34e - 0x8065dda // 0x8065dda(-1, 0xcc, 0xc, 0x0) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065dd5(x)
         edi = 0x64               // 'd' // int64_t arg1
         0x8065de4 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065de4 // 0x8065de4(0x64, 0xcc, 0xc, 0x0) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065ddf(x)
         
         goto loc_0x08065de6;
    loc_0x08065dec: // orphan
         edx = r12d
         rdi = qword [rbx + 0xb8]
         esi = 0xce
         edx |= 0xe
         
         goto loc_0x08065e00;
    loc_0x08065e17: // orphan
         // CALL XREFS from sym.wlc_bmac_phy_reset @ 0x8065de4(x), 0x8065e12(x)
         edi = 2                  // int64_t arg1
         0x8065e21 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8065e21 // 0x8065e21(0x2, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065e1c(x)
         esi = 1
         rdi = rbx                // int64_t arg1
         0x8065e2e ()             // RELOC 32 wlc_bmac_core_phy_clk @ 0x080650ac - 0x8065e2e // 0x8065e2e(0x0, 0x1, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_phy_reset @ 0x8065e29(x)
         rax = qword [rbx + 0xe8]
         v = word [rax + 0x1c] - 0xa
         if (!v) 
         goto loc_0x08065e3c;
    loc_0x08065e3c: // orphan
         esi = 1
         rdi = r13                // int64_t arg1
         0x8065e49 ()             // RELOC 32 wlc_phy_anacore @ 0x080bab11 - 0x8065e49 // 0x8065e49(0x0, 0x1, 0x0, 0x0)

}

