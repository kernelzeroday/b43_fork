// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_init_aphy (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x58
        v = dword [rdi + 0x164] - 5 // arg1
        r12 = qword [rdi + 0x138] // arg1
        if (((unsigned) v) <= 0) goto 0x808c4ac // unlikely
        goto loc_0x0808c45d;
    loc_0x0808c4ac:
        // CALL XREFS from sym.wlc_phy_init_aphy @ 0x808c45b(x), 0x808c497(x), 0x808c4a7(x)
        v = dword [rbx + 0x160] - 0
        eax = dword [rbx + 0x164]
        if (v) goto loc_0x808c6f0 // likely
        goto loc_0x0808c4bf;
    loc_0x0808c6f0:
        // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c4b9(x)
        v = eax - 1
        if (v) goto loc_0x808c772 // likely
        goto loc_0x0808c6f5;
    loc_0x0808c772:
        // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c6f3(x)
        v = eax - 2
        if (!v) goto loc_0x808c78b // unlikely
        goto loc_0x0808c777;
    loc_0x0808c78b:
        // CODE XREFS from sym.wlc_phy_init_aphy @ 0x808c775(x), 0x808c77a(x), 0x808c77f(x), 0x808c784(x)
        edx = 6
        rsi = .rodata // RELOC 32 .rodata @ 0x0818d368 + 0x2cbb58
        rdi = rbx     // int64_t arg1
        0x808c79f ()  // RELOC 32 phy_reg_write_array @ 0x080b6ef7 - 0x808c79f // 0x808c79f(0x0, 0x0, 0x6, 0x0)
        // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c79a(x)
        rdi = rbx     // int64_t arg1
        fcn.080864e2 () // fcn.080864e2(0x0)
        rdi = rbx     // uint32_t arg1
        fcn.0808508f () // fcn.0808508f(0x0)
        rdi = rbx     // uint32_t arg1
        fcn.080858cc () // fcn.080858cc(0x0)
        rdi = rbx     // uint32_t arg1
        fcn.08085984 () // fcn.08085984(0x0)
        rdi = rbx     // uint32_t arg1
        fcn.08085b07 () // fcn.08085b07(0x0)
        rdi = rbx     // uint32_t arg1
        fcn.080850da () // fcn.080850da(0x0)
        rdi = rbx     // int64_t arg1
        fcn.080867af () // fcn.080867af(0x0)
        rdi = rbx     // uint32_t arg1
        fcn.08085625 () // fcn.08085625(0x0)
        rdi = rbx     // uint32_t arg1
        fcn.0808516d () // fcn.0808516d(0x0)
        
    loc_0x0808c7e7:
        // XREFS: CODE 0x0808c5b2  CODE 0x0808c651  CODE 0x0808c65e
        // XREFS: CODE 0x0808c6d3  CODE 0x0808c6eb  CODE 0x0808c770
        // XREFS: CODE 0x0808c789
        v = dword [rbx + 0x160] - 2
        rax = qword [rbx + 0x20]
        if (v) goto loc_0x808c942 // likely
        goto loc_0x0808c7f8;
        goto loc_0x0808c77c;
        goto loc_0x0808c4c8;
        goto loc_0x0808c46b;
        return rax;
    loc_0x0808c46b:
        si = 0x1b
        edx = 0xefff
        0x808c479 ()  // RELOC 32 phy_reg_and @ 0x080b2efc - 0x808c479 // 0x808c479(0x0, 0x1b, 0xefff, 0x0)
        // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c474(x)
        esi = 0
        
    loc_0x0808c47b:
        // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c469(x)
        v = byte [rbx + 0x178] - 0
        if (!v) goto loc_0x808c499 // unlikely
        goto loc_0x0808c484;
        return rax;
    loc_0x0808c484:
        esi += 0x49   // 73
        edx = 0x10
        rdi = rbx     // int64_t arg1
        esi = si
        0x808c497 ()  // RELOC 32 phy_reg_or @ 0x080b2ea2 - 0x808c497 // 0x808c497(0x0, 0x49, 0x10, 0x0)
        // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c492(x)
        goto loc_0x808c4ac
        break;
    loc_0x0808c499: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c482(x)
         esi += 0x49              // 73
         edx = 0xffef
         rdi = rbx                // int64_t arg1
         esi = si
         0x808c4ac ()             // RELOC 32 phy_reg_and @ 0x080b2efc - 0x808c4ac // 0x808c4ac(0x0, 0x49, 0xffef, 0x0)

    loc_0x0808c4bf: // orphan
         v = eax - 2
         if (v) 
         goto loc_0x0808c4c8;
    loc_0x0808c4c8: // orphan
         rdi = rbx                // int64_t arg1
         fcn.08085d19 ()          // fcn.08085d19(0x0)
         rdi = rbx                // int64_t arg1
         edx = 0x3800
         esi = 0x8e
         0x808c4e2 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808c4e2 // 0x808c4e2(0x0, 0x8e, 0x3800, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c4dd(x)
         edx = 6
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cbb08
         rdi = rbx                // int64_t arg1
         0x808c4f6 ()             // RELOC 32 phy_reg_write_array @ 0x080b6ef7 - 0x808c4f6 // 0x808c4f6(0x0, 0x0, 0x6, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c4f1(x)
         rdi = rbx                // int64_t arg1
         fcn.08084e96 ()          // fcn.08084e96(0x0)
         rdi = rbx                // int64_t arg1
         fcn.08089c8c ()          // fcn.08089c8c(0x0)
         edx = 6
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cbb18
         rdi = rbx                // int64_t arg1
         0x808c51a ()             // RELOC 32 phy_reg_write_array @ 0x080b6ef7 - 0x808c51a // 0x808c51a(0x0, 0x0, 0x6, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c515(x)
         rdi = rbx                // uint32_t arg1
         fcn.08084eb0 ()          // fcn.08084eb0(0x0)
         rdi = rbx                // int64_t arg1
         fcn.080857d3 ()          // fcn.080857d3(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.08085625 ()          // fcn.08085625(0x0)
         rdi = rbx                // int64_t arg1
         fcn.080853d2 ()          // fcn.080853d2(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.08085835 ()          // fcn.08085835(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.080858cc ()          // fcn.080858cc(0x0)
         rdi = rbx                // int64_t arg1
         fcn.080854ee ()          // fcn.080854ee(0x0, 0x0)
         rdi = rbx                // uint32_t arg1
         fcn.08085984 ()          // fcn.08085984(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.0808558d ()          // fcn.0808558d(0x0)
         rdi = rbx                // int64_t arg1
         fcn.08085078 ()          // fcn.08085078(0x0)
         rdi = rbx                // int64_t arg1
         edx = 0x64               // 'd' // 100
         esi = 0x2c               // ','
         0x808c57c ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808c57c // 0x808c57c(0x0, 0x2c, 0x64, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c577(x)
         rax = qword [rbx + 0x20]
         esi = 0
         r8d = 1
         ecx = 0x1000
         edx = 0x1000
         rdi = qword [rax + 0x20] // int64_t arg1
         0x808c59b ()             // RELOC 32 wlapi_bmac_mhf @ 0x08152b0c - 0x808c59b // 0x808c59b(0x0, 0x0, 0x1000, 0x1000) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c596(x)
         ecx = 4
         edx = 0x3f               // '?'
         esi = 0x55               // 'U' // 85
         rdi = rbx                // int64_t arg1
         0x808c5b2 ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x808c5b2 // 0x808c5b2(0x0, 0x55, 0x3f, 0x4) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c5ad(x)
         
         goto loc_0x0808c5b7;
    loc_0x0808c5b7: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c4c2(x)
         v = eax - 3
         if (v) 
         goto loc_0x0808c5bc;
    loc_0x0808c5bc: // orphan
         rdi = rbx                // int64_t arg1
         fcn.08085d19 ()          // fcn.08085d19(0x0)
         ecx = 3
         edx = 1
         esi = 0xc
         rdi = rbx
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0xc, 0x1, 0x3)
         
         goto loc_0x0808c5dd;
    loc_0x0808c5dd: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c5ba(x)
         v = eax - 5
         if (v) 
         goto loc_0x0808c5e2;
    loc_0x0808c5e2: // orphan
         rdi = rbx                // uint32_t arg1
         fcn.08085396 ()          // fcn.08085396(0x0)
         
         goto loc_0x0808c5ec;
    loc_0x0808c5ec: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c5e0(x)
         v = eax - 6
         if (v) 
         goto loc_0x0808c5f1;
    loc_0x0808c5f1: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c5ea(x)
         rdi = rbx                // int64_t arg1
         fcn.08085d19 ()          // fcn.08085d19(0x0)

    loc_0x0808c5f9: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c5db(x)
         rdi = rbx                // uint32_t arg1
         fcn.0808508f ()          // fcn.0808508f(0x0)
         rdi = rbx                // int64_t arg1
         fcn.08084e96 ()          // fcn.08084e96(0x0)
         rdi = rbx                // int64_t arg1
         fcn.08089c8c ()          // fcn.08089c8c(0x0)
         rdi = rbx                // int64_t arg1
         fcn.080853d2 ()          // fcn.080853d2(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.080858cc ()          // fcn.080858cc(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.08085984 ()          // fcn.08085984(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.08085b07 ()          // fcn.08085b07(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.08085625 ()          // fcn.08085625(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.08084eb0 ()          // fcn.08084eb0(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.0808516d ()          // fcn.0808516d(0x0)
         rdi = rbx                // int64_t arg1
         fcn.08085078 ()          // fcn.08085078(0x0)
         
         goto loc_0x0808c656;
    loc_0x0808c656: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c5ef(x)
         v = eax - 7
         if (!v) 
         goto loc_0x0808c65b;
    loc_0x0808c65b: // orphan
         v = eax - 8
         if (v) 
         goto loc_0x0808c664;
    loc_0x0808c664: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c659(x)
         rdi = rbx                // uint32_t arg1
         fcn.08085396 ()          // fcn.08085396(0x0)
         rdi = rbx                // int64_t arg1
         fcn.08085d19 ()          // fcn.08085d19(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.0808508f ()          // fcn.0808508f(0x0)
         rdi = rbx                // int64_t arg1
         fcn.08084e96 ()          // fcn.08084e96(0x0)
         rdi = rbx                // int64_t arg1
         fcn.08089c8c ()          // fcn.08089c8c(0x0)
         rdi = rbx                // int64_t arg1
         fcn.080853d2 ()          // fcn.080853d2(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.080858cc ()          // fcn.080858cc(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.08085984 ()          // fcn.08085984(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.08085b07 ()          // fcn.08085b07(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.08085625 ()          // fcn.08085625(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.08084eb0 ()          // fcn.08084eb0(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.0808516d ()          // fcn.0808516d(0x0)
         rdi = rbx                // int64_t arg1
         fcn.08085078 ()          // fcn.08085078(0x0)
         v = dword [rbx + 0x174] - 4
         if (v) 
         goto loc_0x0808c6d9;
    loc_0x0808c6d9: // orphan
         edx = 0x7454             // 'Tt'
         esi = 0xdc
         rdi = rbx                // int64_t arg1
         0x808c6eb ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808c6eb // 0x808c6eb(0x0, 0xdc, 0x7454, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c6e6(x)
         
         goto loc_0x0808c6f0;
    loc_0x0808c6f5: // orphan
         rdi = rbx                // int64_t arg1
         fcn.080864e2 ()          // fcn.080864e2(0x0)
         ecx = 0x340
         rdi = rbx                // int64_t arg1
         edx = 0x3c0              // 960
         esi = 0x429              // 1065
         0x808c714 ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x808c714 // 0x808c714(0x0, 0x429, 0x3c0, 0x340) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c70f(x)
         rdi = rbx                // int64_t arg1
         edx = 0x5a               // 'Z' // 90
         esi = 0x42c              // 1068
         0x808c726 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808c726 // 0x808c726(0x0, 0x42c, 0x5a, 0x340) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c721(x)
         edx = 0x1a
         esi = 0x4a7
         rdi = rbx                // int64_t arg1
         0x808c738 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808c738 // 0x808c738(0x0, 0x4a7, 0x1a, 0x340) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c733(x)
         rdi = rbx                // uint32_t arg1
         fcn.08085835 ()          // fcn.08085835(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.080858cc ()          // fcn.080858cc(0x0)
         rdi = rbx                // int64_t arg1
         fcn.080854ee ()          // fcn.080854ee(0x0, 0x4a7)
         rdi = rbx                // uint32_t arg1
         fcn.08085984 ()          // fcn.08085984(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.0808558d ()          // fcn.0808558d(0x0)
         rdi = rbx                // uint32_t arg1
         fcn.080850da ()          // fcn.080850da(0x0)
         rdi = rbx                // int64_t arg1
         fcn.080867af ()          // fcn.080867af(0x0)
         
         goto loc_0x0808c772;
    loc_0x0808c777: // orphan
         v = eax - 6
         if (!v) 
         goto loc_0x0808c77c;
    loc_0x0808c77c: // orphan
         v = eax - 7
         if (!v) 
         goto loc_0x0808c781;
    loc_0x0808c781: // orphan
         v = eax - 8
         if (!v) 
         goto loc_0x0808c786;
    loc_0x0808c786: // orphan
         v = eax - 9
         if (v) 
         goto loc_0x0808c78b;
    loc_0x0808c7f8: // orphan
         v = dword [rax + 0x60] - 0x14e4
         if (v) 
         goto loc_0x0808c801;
    loc_0x0808c801: // orphan
         rdx = 0x1700000416       // 98784248854
         v = qword [rax + 0x58] - rdx
         if (!v) 
         goto loc_0x0808c815;
    loc_0x0808c815: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c7ff(x)
         v = dword [rbx + 0x164] - 1
         if (((unsigned) v) <= 0) 
         goto loc_0x0808c822;
    loc_0x0808c822: // orphan
         ecx = 2
         edx = 1
         esi = 0x401
         rdi = rbx
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x401, 0x1, 0x2)
         ecx = 1
         edx = 2
         esi = 0x401
         rdi = rbx
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x401, 0x2, 0x1)
         rax = qword [rbx + 0x20]
         v = byte [rax + 0x65] & 0x10
         if (!v) 
         goto loc_0x0808c85e;
    loc_0x0808c85e: // orphan
         v = dword [rbx + 0x164] - 6
         if (((unsigned) v) <= 0) 
         goto loc_0x0808c86b;
    loc_0x0808c86b: // orphan
         edx = 0xf7ff
         esi = 0x811              // 2065
         rdi = rbx                // int64_t arg1
         0x808c87d ()             // RELOC 32 phy_reg_and @ 0x080b2efc - 0x808c87d // 0x808c87d(0x0, 0x811, 0xf7ff, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c878(x)
         ecx = 1
         edx = 0x20
         esi = 0x401
         rdi = rbx
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x401, 0x20, 0x1)
         ecx = 1
         edx = 0x21               // '!'
         esi = 0x401
         rdi = rbx
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x401, 0x21, 0x1)
         ecx = 1
         edx = 0x22               // '\"'
         esi = 0x401
         rdi = rbx
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x401, 0x22, 0x1)
         ecx = 0
         edx = 0x23               // '#'
         esi = 0x401
         rdi = rbx
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x401, 0x23, 0x0)
         ecx = 0
         edx = 0
         esi = 0x401
         rdi = rbx
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x401, 0x0, 0x0)
         ecx = 2
         edx = 3
         esi = 0x401
         
         goto loc_0x0808c8f8;
    loc_0x0808c8f8: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c81c(x)
         ecx = 2
         edx = 1
         esi = 0x414
         rdi = rbx
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x414, 0x1, 0x2)
         ecx = 1
         edx = 2
         esi = 0x414

    loc_0x0808c91e: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c8f6(x)
         rdi = rbx
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x0, 0x0, 0x0)

    loc_0x0808c926: // orphan
         // CODE XREFS from sym.wlc_phy_init_aphy @ 0x808c80f(x), 0x808c858(x), 0x808c865(x)
         rax = qword [rbx + 0x20]
         edx = 6
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cbcc8
         v = byte [rax + 0x65] & 8
         if (!v) 
         goto loc_0x0808c940;
    loc_0x0808c940: // orphan
         
         goto loc_0x0808c942;
    loc_0x0808c942: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c7f2(x)
         v = dword [rax + 0x60] - 0x14e4
         if (v) 
         goto loc_0x0808c94b;
    loc_0x0808c94b: // orphan
         v = dword [rax + 0x58] - 0x416
         if (v) 
         goto loc_0x0808c954;
    loc_0x0808c954: // orphan
         v = dword [rax + 0x5c] - 0x2f // '/'
         if (((unsigned) v) > 0) 
         goto loc_0x0808c95a;
    loc_0x0808c95a: // orphan
         edx = 9
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cbcb0

    loc_0x0808c966: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c940(x)
         rdi = rbx                // int64_t arg1
         0x808c96e ()             // RELOC 32 phy_reg_write_array @ 0x080b6ef7 - 0x808c96e // 0x808c96e(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c969(x)
         
         goto loc_0x0808c973;
    loc_0x0808c973: // orphan
         // CODE XREFS from sym.wlc_phy_init_aphy @ 0x808c949(x), 0x808c952(x), 0x808c958(x)
         v = dword [rax + 0x58] - 0x44a
         if (v) 
         goto loc_0x0808c97c;
    loc_0x0808c97c: // orphan
         v = dword [rax + 0x5c] - 0x1f
         if (((unsigned) v) > 0) 
         goto loc_0x0808c982;
    loc_0x0808c982: // orphan
         edx = 0x210
         esi = 0x13
         rdi = rbx                // int64_t arg1
         0x808c994 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808c994 // 0x808c994(0x0, 0x13, 0x210, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c98f(x)
         edx = 0x840              // 2112
         
         goto loc_0x0808c99b;
    loc_0x0808c99b: // orphan
         // CODE XREFS from sym.wlc_phy_init_aphy @ 0x808c97a(x), 0x808c980(x)
         edx = 0x140
         esi = 0x13
         rdi = rbx                // int64_t arg1
         0x808c9ad ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808c9ad // 0x808c9ad(0x0, 0x13, 0x140, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c9a8(x)
         edx = 0x280              // 640

    loc_0x0808c9b2: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c999(x)
         esi = 0x14
         rdi = rbx                // int64_t arg1
         0x808c9bf ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808c9bf // 0x808c9bf(0x0, 0x14, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c9ba(x)
         v = dword [rbx + 0x164] - 4
         edx = 0x2000
         if (((unsigned) v) > 0) 
         goto loc_0x0808c9cd;
    loc_0x0808c9cd: // orphan
         edx = 0xe000

    loc_0x0808c9d2: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808c9cb(x)
         esi = 0x10
         rdi = rbx                // int64_t arg1
         0x808c9df ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808c9df // 0x808c9df(0x0, 0x10, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808c9da(x)
         ecx = 0x39               // '9'
         edx = 8
         esi = 0xe
         rdi = rbx
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0xe, 0x8, 0x39)
         ecx = 0x40               // '@'
         edx = 7
         esi = 0xf
         rdi = rbx
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0xf, 0x7, 0x40)

    loc_0x0808ca0d: // orphan
         // CODE XREFS from sym.wlc_phy_init_aphy @ 0x808c93a(x), 0x808c96e(x)
         v = dword [rbx + 0x160] - 2
         eax = 0
         r13d = 0x400
         edx = 4
         rdi = rbx
         if (!zf) r13d = eax
         ecx = 0
         r13d += 0x11
         esi = r13d
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x11, 0x4, 0x0)
         ecx = 0
         edx = 5
         esi = r13d
         rdi = rbx
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x11, 0x5, 0x0)
         v = dword [rbx + 0x160] - 0
         if (v) 
         goto loc_0x0808ca58;
    loc_0x0808ca58: // orphan
         v = dword [rbx + 0x164] - 2
         if (((unsigned) v) > 0) 
         goto loc_0x0808ca61;
    loc_0x0808ca61: // orphan
         edx = 1
         esi = 0x34               // '4'
         rdi = rbx                // int64_t arg1
         0x808ca73 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808ca73 // 0x808ca73(0x0, 0x34, 0x1, 0x0)

    loc_0x0808ca73: // orphan
         // CALL XREFS from sym.wlc_phy_init_aphy @ 0x808ca5f(x), 0x808ca6e(x)
         rdi = rbx                // uint32_t arg1
         fcn.0808c152 ()          // fcn.0808c152(0x0)
         esi = 0x29               // ')'
         rdi = rbx                // int64_t arg1
         0x808ca88 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x808ca88 // 0x808ca88(0x0, 0x29, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808ca83(x)
         ah |= 0x40
         esi = 0x29               // ')'
         rdi = rbx                // int64_t arg1
         edx = ax
         0x808ca9b ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808ca9b // 0x808ca9b(0x0, 0x29, 0x4000, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808ca96(x)
         rdi = rbx                // int64_t arg1
         fcn.08086565 ()          // fcn.08086565(0x0)
         rax = qword [rbx + 0x20]
         v = dword [rax + 0x60] - 0x14e4
         if (v) 
         goto loc_0x0808cab0;
    loc_0x0808cab0: // orphan
         eax = dword [rax + 0x58]
         v = eax - 0x40a
         if (!v) 
         goto loc_0x0808caba;
    loc_0x0808caba: // orphan
         v = eax - 0x416
         if (!v) 
         goto loc_0x0808cac1;
    loc_0x0808cac1: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808caae(x)
         dx = word [r12 + 0x45a]
         v = dx - 0xffff
         if (v) 
         goto loc_0x0808cad0;
    loc_0x0808cad0: // orphan
         rdi = rbx                // int64_t arg1
         fcn.08089d0d ()          // fcn.08089d0d(0x0)
         esi = 1
         rdi = rbx                // int64_t arg1
         fcn.080856d0 ()          // fcn.080856d0(0x0)
         
         goto loc_0x0808cae7;
    loc_0x0808cae7: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808cace(x)
         edx = dx
         esi = 0x1e
         rdi = rbx                // int64_t arg1
         0x808caf7 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808caf7 // 0x808caf7(0x0, 0x1e, 0x0, 0x0)

    loc_0x0808caf7: // orphan
         // CALL XREFS from sym.wlc_phy_init_aphy @ 0x808cab8(x), 0x808cabf(x), 0x808cae5(x), 0x808caf2(x)
         v = dword [rbx + 0x164] - 2
         if (((unsigned) v) <= 0) 
         goto loc_0x0808cb00;
    loc_0x0808cb00: // orphan
         rdi = rbx                // int64_t arg1
         fcn.0808c220 ()          // fcn.0808c220(0x0)

    loc_0x0808cb08: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808cafe(x)
         v = qword [r12 + 0x440] - 0
         if (v) 
         goto loc_0x0808cb13;
    loc_0x0808cb13: // orphan
         v = qword [r12 + 0x438] - 0
         if (!v) 
         goto loc_0x0808cb22;
    loc_0x0808cb22: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808cb11(x)
         r12 = qword [rbx + 0x138]
         edx = 0xf111
         esi = 0x7a               // 'z'
         rdi = rbx                // int64_t arg1
         0x808cb3b ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808cb3b // 0x808cb3b(0x0, 0x7a, 0xf111, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808cb36(x)
         v = byte [r12 + 0x4c3] - 0
         if (v) 
         goto loc_0x0808cb4a;
    loc_0x0808cb4a: // orphan
         edx = 1
         esi = 0xc
         rdi = rbx
         dword [var_50h] = 0xc8
         dword [var_4ch] = 0x40   // '@'
         dword [var_48h] = 0x9d
         r14d = byte [rbx + 0x17e]
         fcn.0808530d ()          // fcn.0808530d(0x0, 0xc, 0x1)
         v = dword [rbx + 0x174] - 1
         if (v) 
         goto loc_0x0808cb82;
    loc_0x0808cb82: // orphan
         r13d = eax
         r13d &= 0xffffff87       // 4294967175
         r13d |= 0x58             // 88
         
         goto loc_0x0808cb8f;
    loc_0x0808cb8f: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808cb80(x)
         r13d = eax
         r13d &= 0xffffffc3       // 4294967235
         r13d |= 0x2c

    loc_0x0808cb9a: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808cb8d(x)
         r13d = r13w
         r15 = var_50h
         edx = 1
         ecx = r13d
         esi = 0xc
         rdi = rbx
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0xc, 0x1, 0x0)
         rax = r15 + 0xc
         rcx = r12
         qword [var_58h] = rax

    loc_0x0808cbc2: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808cc3a(x)
         eax = dword [r15]
         rdi = rbx                // int64_t arg1
         qword [var_60h] = rcx
         v = eax - 0xf
         esi = esi - esi
         ah |= 0x10
         r15 += 4
         esi = !esi
         si &= 0xc000
         esi |= eax
         esi = si
         0x808cbe9 ()             // RELOC 32 wlc_phy_chanspec_set @ 0x080b5d88 - 0x808cbe9 // 0x808cbe9(0x0, 0x1000, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808cbe4(x)
         edx = 0
         esi = 0x19
         rdi = rbx                // int64_t arg1
         0x808cbf8 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808cbf8 // 0x808cbf8(0x0, 0x19, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808cbf3(x)
         edx = 0x20
         esi = 0x17
         rdi = rbx                // int64_t arg1
         0x808cc0a ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808cc0a // 0x808cc0a(0x0, 0x17, 0x20, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808cc05(x)
         edx = 1
         esi = 1
         rdi = rbx                // int64_t arg1
         0x808cc1c ()             // RELOC 32 wlc_phy_do_dummy_tx @ 0x080ba5ef - 0x808cc1c // 0x808cc1c(0x0, 0x1, 0x1, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808cc17(x)
         esi = 0x7b               // '{'
         rdi = rbx                // int64_t arg1
         0x808cc29 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x808cc29 // 0x808cc29(0x0, 0x7b, 0x1, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808cc24(x)
         rcx = qword [var_60h]
         byte [rcx + 0x4c2] = al  // [0x4c2:1]=255 // 1218
         rcx++
         v = r15 - qword [var_58h]
         if (v) 
         goto loc_0x0808cc3c;
    loc_0x0808cc3c: // orphan
         v = r14d - 0xf
         rdi = rbx                // int64_t arg1
         esi = esi - esi
         r14w |= 0x1000
         esi = !esi
         si &= 0xc000
         esi |= r14d
         esi = si
         0x808cc5d ()             // RELOC 32 wlc_phy_chanspec_set @ 0x080b5d88 - 0x808cc5d // 0x808cc5d(0x0, 0x1000, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808cc58(x)
         ecx = r13d
         edx = 1
         esi = 0xc
         rdi = rbx
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0xc, 0x1, 0x0)
         v = byte [rbx + 0x220] - 0
         if (!v) 
         goto loc_0x0808cc7b;
    loc_0x0808cc7b: // orphan
         ecx = byte [r12 + 0x458] // int64_t arg4
         r8d = byte [rbx + 0x1c0]
         rdx = rbx + 0x1b2        // int64_t arg3
         rdi = rbx                // int64_t arg1
         esi = 0x6d               // 'm' // int64_t arg2
         fcn.08087078 ()          // fcn.08087078(0x0, 0x6d, 0x1b2, -1)
         ecx = byte [r12 + 0x458] // int64_t arg4
         r8d = byte [rbx + 0x1bf]
         rdx = rbx + 0x1ac        // int64_t arg3
         rdi = rbx                // int64_t arg1
         esi = 0x6c               // 'l' // int64_t arg2
         fcn.08087078 ()          // fcn.08087078(0x0, 0x6c, 0x1ac, -1)
         ecx = byte [r12 + 0x458] // int64_t arg4
         r8d = byte [rbx + 0x1c1]
         rdx = rbx + 0x1b8        // int64_t arg3
         esi = 0x68               // 'h' // int64_t arg2
         rdi = rbx                // int64_t arg1
         fcn.08087078 ()          // fcn.08087078(0x0, 0x68, 0x1b8, -1)
         
         goto loc_0x0808ccec;
    loc_0x0808ccec: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808cc79(x)
         edx = 0
         esi = 0x18
         rdi = rbx                // int64_t arg1
         0x808ccfb ()             // RELOC 32 wlc_set_11a_txpower @ 0x08085cdc - 0x808ccfb // 0x808ccfb(0x0, 0x18, 0x0, 0x0)

    loc_0x0808ccfb: // orphan
         // CALL XREFS from sym.wlc_phy_init_aphy @ 0x808cb44(x), 0x808ccea(x), 0x808ccf6(x)
         v = byte [rbx + 0x220] - 0
         if (!v) 
         goto loc_0x0808cd08;
    loc_0x0808cd08: // orphan
         esi = 1
         rdi = rbx                // int64_t arg1
         r12d = 0
         fcn.08085355 ()          // fcn.08085355(0x0)
         esi = byte [rbx + 0x17e]
         rdi = rbx                // int64_t arg1
         r13d = 0
         fcn.08084dfb ()          // fcn.08084dfb(0x0)

    loc_0x0808cd2a: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808cd76(x)
         ecx = word [r12]         // RELOC 32 .rodata @ 0x0818d368 + 0x2cb600
         eax = word [r12]         // RELOC 32 .rodata @ 0x0818d368 + 0x2cb380
         esi = 0x16
         dx = word [r12]          // RELOC 32 .rodata @ 0x0818d368 + 0x2cb500
         rdi = rbx
         r12 += 2
         ecx &= 0xf
         eax &= 7
         edx &= 0xf
         ecx <<<= 7
         eax <<<= 4
         eax |= ecx
         eax |= edx
         edx = r13d
         r13d++
         ecx = ax
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x16, 0x0, 0x0)
         v = r13d - 0x40          // '@'
         if (v) 
         goto loc_0x0808cd78;
    loc_0x0808cd78: // orphan
         rdi = var_50h
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cbd50
         ecx = 7
         rep movsd dword [rdi] dword [rsi]
         r14 = var_50h
         r12d = 0

    loc_0x0808cd91: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808cdd1(x)
         r13d = dword [r14]
         edx = r12d
         esi = 0x17
         rdi = rbx
         r14 += 4
         ecx = r13w
         r13b |= 0x80
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x17, 0x0, 0x0)
         r13d = r13w
         edx = r12 + 1
         esi = 0x17
         ecx = r13d
         rdi = rbx
         r12d += 2
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x17, 0x1, 0x80)
         v = r12d - 0xe
         if (v) 
         goto loc_0x0808cdd3;
    loc_0x0808cdd3: // orphan
         ecx = r13d
         edx = 0xe
         esi = 0x17
         rdi = rbx
         r12b = 0
         r15d = 0xf
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x17, 0xe, 0x0)
         ecx = r13d
         edx = 0xf
         esi = 0x17
         rdi = rbx
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x17, 0xf, 0x0)
         r8d = 0xfffffff1         // 4294967281
         r9d = 7
         r10d = 0xfffffff8        // 4294967288
         
         goto loc_0x0808ce1d;
    loc_0x0808ce1d: // orphan
         // CODE XREFS from sym.wlc_phy_init_aphy @ 0x808cf18(x), 0x808cf3f(x)
         rcx = qword [rbx + 0x138]
         edx = byte [r14]
         ecx = dword [rcx + 0x45c]
         edi = ch
         r11d = edi
         esi = edi
         r11d >>>= 7
         if (!v) 
         goto loc_0x0808ce3c;
    loc_0x0808ce3c: // orphan
         esi = rdi - 0x100

    loc_0x0808ce42: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808ce3a(x)
         ecx = cl
         r11d = ecx
         edi = ecx
         r11d >>>= 7
         if (!v) 
         goto loc_0x0808ce50;
    loc_0x0808ce50: // orphan
         edi = rcx - 0x100

    loc_0x0808ce56: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808ce4e(x)
         esi = esi * edx
         esi += 0x20
         esi >>= 6
         v = esi - 0xf
         cmovg esi r15d
         v = esi - 0xfffffff1
         if (v < 0) esi = r8d
         edx = edx * edi
         edx += 0x20
         edx >>= 6
         v = edx - 0xf
         cmovg edx r15d
         v = edx - 0xfffffff1
         if (v < 0) edx = r8d
         v = dword [rbx + 0x164] - 5
         if (((unsigned) v) <= 0) 
         goto loc_0x0808ce8d;
    loc_0x0808ce8d: // orphan
         ecx = rsi + 0x40
         v = esi & esi
         cmovs esi ecx
         ecx = rdx + 0x40
         v = edx & edx
         cmovs edx ecx
         esi <<<= 6
         
         goto loc_0x0808cea2;
    loc_0x0808cea2: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808ce8b(x)
         esi++
         esi >>= 1
         v = esi - 7
         cmovg esi r9d
         v = esi - 0xfffffff8
         if (v < 0) esi = r10d
         edx++
         edx >>= 1
         ecx = rsi + 0x10
         v = edx - 7
         cmovg edx r9d
         v = edx - 0xfffffff8
         if (v < 0) edx = r10d
         v = esi & esi
         cmovs esi ecx
         ecx = rdx + 0x10
         v = edx & edx
         cmovs edx ecx
         esi <<<= 4

    loc_0x0808ced9: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808cea0(x)
         esi |= edx
         edx = r13 + rax
         rdi = rbx
         ecx = si
         r13d++
         esi = 0x18
         dword [var_60h] = eax
         dword [var_68h] = r8d
         r14++
         dword [var_70h] = r9d
         dword [var_78h] = r10d
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x18, 0x0, 0x0)
         v = r13d - 7
         eax = dword [var_60h]
         r8d = dword [var_68h]
         r9d = dword [var_70h]
         r10d = dword [var_78h]
         if (v) 
         goto loc_0x0808cf1e;
    loc_0x0808cf1e: // orphan
         r12d++
         v = r12d - 0xc
         if (!v) 
         goto loc_0x0808cf27;
    loc_0x0808cf27: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808ce18(x)
         r14 = r12d
         r13d = 2
         eax = r12 + r12*4
         r14 = r14 * 6
         r14 += 0                 // RELOC 32 .rodata @ 0x0818d368 + 0x2cbd71
         
         goto loc_0x0808cf44;
    loc_0x0808cf44: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808cf25(x)
         v = byte [rbx + 0x16c] - 8
         edx = 0x24               // '$'
         if (!v) 
         goto loc_0x0808cf52;
    loc_0x0808cf52: // orphan
         edx = 0

    loc_0x0808cf54: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808cf50(x)
         esi = 0x75               // 'u'
         rdi = rbx                // int64_t arg1
         0x808cf61 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808cf61 // 0x808cf61(0x0, 0x75, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808cf5c(x)
         esi = 0x17
         rdi = rbx                // int64_t arg1
         0x808cf6e ()             // RELOC 32 read_radio_reg @ 0x080b309c - 0x808cf6e // 0x808cf6e(0x0, 0x17, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808cf69(x)
         r12d = eax
         esi = 0x19
         rdi = rbx                // int64_t arg1
         r12d = r12w
         0x808cf82 ()             // RELOC 32 read_radio_reg @ 0x080b309c - 0x808cf82 // 0x808cf82(0x0, 0x19, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808cf7d(x)
         ecx = r12d
         edx = eax
         r12d &= 0x60             // 96
         ecx &= 0x10
         edx &= 7
         r12d += r12d
         ecx >>= 4
         edx += edx
         eax &= 0x18
         edx |= ecx
         eax += eax
         esi = 0x76               // 'v'
         edx |= r12d
         rdi = rbx                // int64_t arg1
         edx |= eax
         edx = dx
         0x808cfb5 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808cfb5 // 0x808cfb5(0x0, 0x76, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808cfb0(x)
         v = dword [rbx + 0x164] - 5
         edx = 0x900
         if (((unsigned) v) > 0) 
         goto loc_0x0808cfc3;
    loc_0x0808cfc3: // orphan
         edx = 0x200
         eax = 0xb00              // 2816
         if (!v) edx = eax

    loc_0x0808cfd0: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808cfc1(x)
         edx = dx
         esi = 0x78               // 'x'
         rdi = rbx                // int64_t arg1
         0x808cfe0 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808cfe0 // 0x808cfe0(0x0, 0x78, 0x0, 0x0)

    loc_0x0808cfe0: // orphan
         // CALL XREFS from sym.wlc_phy_init_aphy @ 0x808cd02(x), 0x808cfdb(x)
         rdi = rbx                // int64_t arg1
         0x808cfe8 ()             // RELOC 32 wlc_phy_clear_tssi @ 0x080b5e22 - 0x808cfe8 // 0x808cfe8(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_aphy @ 0x808cfe3(x)
         
         goto loc_0x0808cfea;
    loc_0x0808cfea: // orphan
         // CODE XREF from sym.wlc_phy_init_aphy @ 0x808ca52(x)
         rax = qword [rbx + 0x20]
         v = byte [rax + 0x64] & 2
         if (!v) 
         goto loc_0x0808cff4;
    loc_0x0808cff4: // orphan
         ecx = 0x3cf
         edx = 0x1fff
         esi = 0x46e              // 1134
         rdi = rbx                // int64_t arg1
         0x808d00b ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x808d00b // 0x808d00b(0x0, 0x46e, 0x1fff, 0x3cf)

    loc_0x0808d00b: // orphan
         // CALL XREFS from sym.wlc_phy_init_aphy @ 0x808cb1c(x), 0x808cfe8(x), 0x808cff2(x), 0x808d006(x)
         rsp += 0x58
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         r15 = pop ()
         leave                    // rsp
         return

}

