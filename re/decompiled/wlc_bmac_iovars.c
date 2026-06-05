// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_attach (int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, uint32_t arg_18h) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        r14d = esi    // arg2
        rsi = r9      // arg6
        push (r13)
        r13d = edx    // arg3
        push (r12)
        r12 = rdi     // arg1
        push (rbx)
        rsp -= 0xd8
        dword [var_a8h] = ecx // arg4
        edx = dword [var_a8h] // int64_t arg3
        rcx = var_34h // int64_t arg4
        dword [var_c8h] = r8d // arg5
        qword [var_b0h] = r9 // arg6
        dword [var_34h] = 0
        0x80698d9 ()  // RELOC 32 wlc_hw_attach @ 0x0807993f - 0x80698d9 // 0x80698d9(0x0, 0x0, 0x0, 0x177fc4)
        // CALL XREF from sym.wlc_bmac_attach @ 0x80698d4(x)
        v = rax & rax
        rbx = rax
        r8d = dword [var_c8h]
        if (!v) goto loc_0x806aa4b // likely
        goto loc_0x080698ec;
    loc_0x0806aa4b:
        // XREFS: CODE 0x080698e6  CODE 0x080699e1  CODE 0x08069b01
        // XREFS: CODE 0x08069b74  CODE 0x08069c2c  CODE 0x08069ee3
        // XREFS: CODE 0x08069fe3  CODE 0x0806a18d  CODE 0x0806a2c3
        // XREFS: CODE 0x0806a868  CODE 0x0806a9a9  CODE 0x0806aa1a
        // XREFS: CODE 0x0806aa37
        eax = dword [var_34h]
        
    loc_0x0806aa4e:
        // CODE XREF from sym.wlc_bmac_attach @ 0x806aa49(x)
        rsp += 0xd8
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
        goto loc_0x0806997e;
        return rax;
    loc_0x0806997e:
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x292f // int64_t arg2
        rdi = r15     // int64_t arg1
        0x806998d ()  // RELOC 32 getvar @ 0x0800b847 - 0x806998d // 0x806998d(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_attach @ 0x8069988(x)
        v = rax & rax
        if (!v) goto loc_0x80699a1 // likely
        goto loc_0x08069992;
    loc_0x080699a1:
        // CODE XREF from sym.wlc_bmac_attach @ 0x8069990(x)
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x2936 // int64_t arg2
        rdi = r15     // int64_t arg1
        0x80699b0 ()  // RELOC 32 getvar @ 0x0800b847 - 0x80699b0 // 0x80699b0(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_attach @ 0x80699ab(x)
        v = rax & rax
        if (!v) goto loc_0x80699c9 // likely
        goto loc_0x080699b5;
    loc_0x080699c9:
        // CODE XREF from sym.wlc_bmac_attach @ 0x80699b3(x)
        esi = r13w    // int64_t arg2
        edi = r14w    // int64_t arg1
        0x80699d6 ()  // RELOC 32 wlc_chipmatch @ 0x0802520a - 0x80699d6 // 0x80699d6(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_attach @ 0x80699d1(x)
        v = al & al
        if (v) goto loc_0x80699e6 // unlikely
        goto loc_0x080699da;
    loc_0x080699e6:
        // CODE XREFS from sym.wlc_bmac_attach @ 0x806997c(x), 0x80699d8(x)
        word [rbx + 0x82] = r13w
        r13d = r13w
        word [rbx + 0x80] = r14w
        edi = r13d    // int64_t arg1
        0x8069a02 ()  // RELOC 32 wlc_is_singleband_5g @ 0x08025ef0 - 0x8069a02 // 0x8069a02(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_attach @ 0x80699fd(x)
        v = eax - 1
        edi = word [rbx + 0x82] // int64_t arg1
        rax = rax - rax
        rax &= 0xfffffffffffffff8
        rax = qword [rbx + rax + 0xf8]
        qword [rbx + 0xe8] = rax
        0x8069a27 ()  // RELOC 32 wlc_is_singleband_5g @ 0x08025ef0 - 0x8069a27 // 0x8069a27(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_attach @ 0x8069a22(x)
        v = eax - 1
        esi = 0x812   // int64_t arg2
        rax = rax - rax
        edx = 0       // int64_t arg3
        rax &= 0xfffffffffffffff8
        rax = qword [r12 + rax + 0x58]
        qword [r12 + 0x40] = rax
        rdi = qword [rbx + 0xb8] // int64_t arg1
        0x8069a4e ()  // RELOC 32 si_setcore @ 0x0801f8ed - 0x8069a4e // 0x8069a4e(-1, 0x812, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_attach @ 0x8069a49(x)
        rdi = qword [rbx + 0xb8] // int64_t arg1
        qword [rbx + 0xd0] = rax
        0x8069a61 ()  // RELOC 32 si_corerev @ 0x08020886 - 0x8069a61 // 0x8069a61(-1, 0x812, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_attach @ 0x8069a5c(x)
        dword [rbx + 0x84] = eax
        rdx = qword [r12]
        esi = r13d    // int64_t arg2
        rdi = qword [rdx + 0x38] // int64_t arg1
        edx = eax     // int64_t arg3
        0x8069a79 ()  // RELOC 32 wlc_tunables_override @ 0x0804e87c - 0x8069a79 // 0x8069a79(-1, 0x0, -1, 0x0)
        // CALL XREF from sym.wlc_bmac_attach @ 0x8069a74(x)
        rax = qword [rbx + 0xd0]
        qword [var_b8h] = rax
        qword [r12 + 0x18] = rax
        rdi = qword [rbx + 0xb8]
        eax = dword [rdi + 0x3c]
        v = eax - 0x4306
        if (v) goto loc_0x8069abe // likely
        goto loc_0x08069a9d;
    loc_0x08069abe:
        // CODE XREF from sym.wlc_bmac_attach @ 0x8069a9b(x)
        v = eax - 0x4311 // '\x11C'
        if (v) goto loc_0x8069acb // likely
        goto loc_0x08069ac5;
    loc_0x08069acb:
        // CODE XREFS from sym.wlc_bmac_attach @ 0x8069aa1(x), 0x8069ab4(x), 0x8069abc(x), 0x8069ac3(x)
        eax = dword [rbx + 0x84]
        v = eax - 0x1f
        if (((unsigned) v) > 0) goto 0x8069ae4 // likely
        goto loc_0x08069ad6;
    loc_0x08069ae4:
        // CODE XREF from sym.wlc_bmac_attach @ 0x8069ad4(x)
        eax -= 0x20
        v = eax - 0x1f
        if (((unsigned) v) > 0) goto 0x8069afa // likely
        goto loc_0x08069aec;
    loc_0x08069afa:
        // CODE XREFS from sym.wlc_bmac_attach @ 0x8069aba(x), 0x8069ac9(x), 0x8069aea(x)
        dword [var_34h] = 0xd
        goto loc_0x806aa4bgoto loc_0x08069aec;
    loc_0x08069aec:
        edx = 0xff07
        bt edx eax
        if (((unsigned) v) < 0) goto si_clkctl_init // likely
        goto loc_0x08069afa;
        goto loc_0x08069ae4;
        goto loc_0x08069acb;
        goto loc_0x08069aa3;
        return rax;
    loc_0x08069992: // orphan
         edx = 0                  // int64_t arg3
         esi = 0                  // int64_t arg2
         rdi = rax                // int64_t arg1
         0x806999e ()             // RELOC 32 bcm_strtoul @ 0x0800a634 - 0x806999e // 0x806999e(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x8069999(x)
         r14d = eax

    loc_0x080699b5: // orphan
         edx = 0                  // int64_t arg3
         esi = 0                  // int64_t arg2
         rdi = rax                // int64_t arg1
         0x80699c1 ()             // RELOC 32 bcm_strtoul @ 0x0800a634 - 0x80699c1 // 0x80699c1(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x80699bc(x)
         v = ax - 0xffff
         if (!zf) r13d = eax

    loc_0x080699da: // orphan
         dword [var_34h] = 0xc
         
         goto loc_0x080699e6;
    loc_0x08069a9d: // orphan
         v = dword [rdi + 0x40] - 2
         if (((unsigned) v) <= 0) 
         goto loc_0x08069aa3;
    loc_0x08069aa3: // orphan
         ax = word [rbx + 0x82]
         v = ax - 0x4324          // '$C'
         if (!v) 
         goto loc_0x08069ab0;
    loc_0x08069ab0: // orphan
         v = ax - 0x4321          // '!C'
         if (v) 
         goto loc_0x08069ab6;
    loc_0x08069ab6: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x8069aae(x)
         v = dword [rdi + 0x44] - 1
         if (v) 
         goto loc_0x08069abc;
    loc_0x08069abc: // orphan
         
         goto loc_0x08069abe;
    loc_0x08069ac5: // orphan
         v = dword [rdi + 0x40] - 0
         if (!v) 
         goto loc_0x08069acb;
    loc_0x08069ad6: // orphan
         edx = 0xffffffb0         // 4294967216
         bt edx eax
         if (((unsigned) v) < 0) 
         goto loc_0x08069ae4;
    loc_0x08069b06: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806aa85(x)
         eax = dword [rdi + 0x48]
         eax &= 0x700000
         v = eax - 0x300000
         if (v) 
         goto loc_0x08069b15;
    loc_0x08069b15: // orphan
         edx = 1                  // int64_t arg3
         esi = 1                  // int64_t arg2
         0x8069b24 ()             // RELOC 32 si_pcieltrenable @ 0x0801ecaf - 0x8069b24 // 0x8069b24(0x0, 0x1, 0x1, 0x0)

    loc_0x08069b24: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x8069b13(x), 0x8069b1f(x), 0x806aa7f(x)
         rdi = qword [rbx + 0xb8]
         v = dword [rdi + 4] - 1
         if (v) 
         goto loc_0x08069b31;
    loc_0x08069b31: // orphan
         v = dword [rdi + 8] - 0x83c
         if (v) 
         goto loc_0x08069b3a;
    loc_0x08069b3a: // orphan
         v = dword [rdi + 0xc] - 4
         if (((unsigned) v) > 0) 
         goto loc_0x08069b40;
    loc_0x08069b40: // orphan
         edx = 0                  // int64_t arg3
         esi = 1                  // int64_t arg2
         0x8069b4c ()             // RELOC 32 si_pcieobffenable @ 0x0801ec82 - 0x8069b4c // 0x8069b4c(0x0, 0x1, 0x0, 0x0)

    loc_0x08069b4c: // orphan
         // CALL XREFS from sym.wlc_bmac_attach @ 0x8069b2f(x), 0x8069b38(x), 0x8069b3e(x), 0x8069b47(x)
         esi = 0                  // int64_t arg2
         rdi = rbx                // uint32_t arg1
         fcn.080648c7 ()          // fcn.080648c7(0x0, 0x0)
         esi |= 0xffffffff        // -1
         rdi = rbx                // int64_t arg1
         0x8069b61 ()             // RELOC 32 wlc_bmac_corereset @ 0x08065e52 - 0x8069b61 // 0x8069b61(0x0, -1, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x8069b5c(x)
         rdi = rbx                // int64_t arg1
         0x8069b69 ()             // RELOC 32 wlc_bmac_validate_chip_access @ 0x08062f37 - 0x8069b69 // 0x8069b69(0x0, -1, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x8069b64(x)
         v = al & al
         if (v) 
         goto loc_0x08069b6d;
    loc_0x08069b6d: // orphan
         dword [var_34h] = 0xe
         
         goto loc_0x08069b79;
    loc_0x08069b79: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x8069b6b(x)
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x293c // int64_t arg2
         rdi = r15                // int64_t arg1
         0x8069b88 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8069b88 // 0x8069b88(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x8069b83(x)
         edx = 1
         v = eax - 0xff
         rsi = qword [rbx + 0xb8]
         if (!v) eax = edx
         word [rbx + 0x8a] = ax
         eax = ax
         v = eax & eax
         ecx = dword [rsi + 0x28]
         if (!v) 
         goto loc_0x08069bad;
    loc_0x08069bad: // orphan
         v = eax - 0xff
         if (((unsigned) v) <= 0) 
         goto loc_0x08069bb4;
    loc_0x08069bb4: // orphan
         edi = eax
         edx = eax
         edi >>>= 0xc
         edx &= 0xf00             // 3840
         edi--
         edx >>>= 8
         v = edi - 1
         if (((unsigned) v) > 0) 
         goto loc_0x08069bcb;
    loc_0x08069bcb: // orphan
         v = edx - 9
         if (((unsigned) v) > 0) 
         goto loc_0x08069bd0;
    loc_0x08069bd0: // orphan
         edi = eax
         edi &= 0xf0
         v = edi - 0x90
         if (((unsigned) v) > 0) 
         goto loc_0x08069be0;
    loc_0x08069be0: // orphan
         v = edx & edx
         if (!v) 
         goto loc_0x08069be4;
    loc_0x08069be4: // orphan
         edx = eax
         edx &= 0xf
         v = edx - 9
         setbe dl
         
         goto loc_0x08069bf1;
    loc_0x08069bf1: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x8069bab(x), 0x8069bc9(x), 0x8069bce(x), 0x8069bde(x), 0x8069be2(x)
         edx = 0

    loc_0x08069bf3: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x8069bb2(x), 0x8069bef(x)
         v = dword [rsi + 0x30] - 0x14e4
         if (v) 
         goto loc_0x08069bfc;
    loc_0x08069bfc: // orphan
         esi = rcx - 0x417
         v = esi - 1
         if (((unsigned) v) > 0) 
         goto loc_0x08069c07;
    loc_0x08069c07: // orphan
         v = eax - 0x3f           // '?'
         
         goto loc_0x08069c0c;
    loc_0x08069c0c: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x8069c05(x)
         v = ecx - 0x40c
         if (!v) 
         goto loc_0x08069c14;
    loc_0x08069c14: // orphan
         v = ecx - 0x421          // 1057
         if (v) 
         goto loc_0x08069c1c;
    loc_0x08069c1c: // orphan
         v = eax - 0x50           // 'P'

    loc_0x08069c1f: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x8069c0a(x)
         if (((unsigned) v) <= 0) 
         goto loc_0x08069c21;
    loc_0x08069c21: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x8069bfa(x), 0x8069c1a(x)
         v = dl & dl
         if (v) 
         goto loc_0x08069c25;
    loc_0x08069c25: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x8069c12(x), 0x8069c1f(x)
         dword [var_34h] = 0xf
         
         goto loc_0x08069c31;
    loc_0x08069c31: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x8069c23(x)
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x2945 // int64_t arg2
         rdi = r15                // int64_t arg1
         0x8069c40 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8069c40 // 0x8069c40(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x8069c3b(x)
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x294d // int64_t arg2
         rdi = r15                // int64_t arg1
         byte [rbx + 0x88] = al
         0x8069c55 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8069c55 // 0x8069c55(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x8069c50(x)
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x2958 // int64_t arg2
         rdi = r15                // int64_t arg1
         dword [rbx + 0x8c] = eax
         0x8069c6a ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8069c6a // 0x8069c6a(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x8069c65(x)
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x2964 // int64_t arg2
         rdi = r15                // int64_t arg1
         dword [rbx + 0x90] = eax
         0x8069c7f ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8069c7f // 0x8069c7f(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x8069c7a(x)
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x296f // int64_t arg2
         byte [rbx + 0x1bd] = al
         rdi = r15                // int64_t arg1
         0x8069c94 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8069c94 // 0x8069c94(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x8069c8f(x)
         byte [rbx + 0x1be] = al
         rax = qword [rbx + 0xb8]
         v = dword [rax + 0x30] - 0x106b // 'k\x10'
         if (v) 
         goto loc_0x08069caa;
    loc_0x08069caa: // orphan
         eax = dword [rax + 0x28]
         v = eax - 0x4e           // 'N'
         if (v) 
         goto loc_0x08069cb2;
    loc_0x08069cb2: // orphan
         v = word [rbx + 0x8a] - 0x40 // '@'
         if (((unsigned) v) <= 0) 
         goto loc_0x08069cbc;
    loc_0x08069cbc: // orphan
         dword [rbx + 0x8c] |= 2
         
         goto loc_0x08069cc5;
    loc_0x08069cc5: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x8069cb0(x)
         v = eax - 0xe4
         if (v) 
         goto loc_0x08069ccc;
    loc_0x08069ccc: // orphan
         v = word [rbx + 0x8a] - 0x1500
         
         goto loc_0x08069cd7;
    loc_0x08069cd7: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x8069cca(x)
         v = eax - 0xef
         if (v) 
         goto loc_0x08069cde;
    loc_0x08069cde: // orphan
         v = word [rbx + 0x8a] - 0x1201

    loc_0x08069ce7: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x8069cd5(x)
         if (((unsigned) v) > 0) 
         goto loc_0x08069ce9;
    loc_0x08069ce9: // orphan
         dword [rbx + 0x8c] |= 0x400000 // [0x400000:4]=-1
         dword [rbx + 0x90] = 0

    loc_0x08069cfd: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x8069ca8(x), 0x8069cba(x), 0x8069cc3(x), 0x8069cdc(x), 0x8069ce7(x)
         v = dword [rbx + 0x84] - 4
         if (((unsigned) v) <= 0) 
         goto loc_0x08069d06;
    loc_0x08069d06: // orphan
         v = byte [rbx + 0x8c] & 0x20
         if (!v) 
         goto loc_0x08069d0f;
    loc_0x08069d0f: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x8069d04(x)
         edx = 1                  // int64_t arg3
         esi = 1                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8069d21 ()             // RELOC 32 wlc_bmac_pllreq @ 0x08063564 - 0x8069d21 // 0x8069d21(0x0, 0x1, 0x1, 0x0)

    loc_0x08069d21: // orphan
         // CALL XREFS from sym.wlc_bmac_attach @ 0x8069d0d(x), 0x8069d1c(x)
         rdi = qword [rbx + 0xb8]
         v = dword [rdi + 4] - 1
         if (v) 
         goto loc_0x08069d2e;
    loc_0x08069d2e: // orphan
         0x8069d33 ()             // RELOC 32 si_pci_war16165 @ 0x0801e221 - 0x8069d33 // 0x8069d33(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x8069d2e(x)
         v = al & al
         if (!v) 
         goto loc_0x08069d37;
    loc_0x08069d37: // orphan
         byte [r12 + 0x60] = 1

    loc_0x08069d3d: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x8069d2c(x), 0x8069d35(x)
         ax = word [rbx + 0x82]
         v = ax - 0x4319          // '\x19C'
         if (!v) 
         goto loc_0x08069d4e;
    loc_0x08069d4e: // orphan
         v = ax - 0x4324          // '$C'
         if (!v) 
         goto loc_0x08069d58;
    loc_0x08069d58: // orphan
         v = ax - 0x4312          // '\x12C'
         if (!v) 
         goto loc_0x08069d62;
    loc_0x08069d62: // orphan
         v = ax - 0x4328          // '(C'
         if (!v) 
         goto loc_0x08069d68;
    loc_0x08069d68: // orphan
         v = ax - 0x432b          // '+C'
         if (!v) 
         goto loc_0x08069d6e;
    loc_0x08069d6e: // orphan
         v = ax - 0x4314          // '\x14C'
         if (!v) 
         goto loc_0x08069d74;
    loc_0x08069d74: // orphan
         v = ax - 0x431b          // ''
         if (!v) 
         goto loc_0x08069d7a;
    loc_0x08069d7a: // orphan
         v = ax - 0x4350          // 'PC'
         if (!v) 
         goto loc_0x08069d80;
    loc_0x08069d80: // orphan
         v = ax - 0x4353          // 'SC'
         if (!v) 
         goto loc_0x08069d86;
    loc_0x08069d86: // orphan
         v = ax - 0x576           // 1398
         if (!v) 
         goto loc_0x08069d8c;
    loc_0x08069d8c: // orphan
         v = ax - 0xa99d
         if (!v) 
         goto loc_0x08069d92;
    loc_0x08069d92: // orphan
         v = ax - 0x4354          // 'TC'
         if (!v) 
         goto loc_0x08069d98;
    loc_0x08069d98: // orphan
         v = ax - 0x4346          // 'FC'
         if (!v) 
         goto loc_0x08069d9e;
    loc_0x08069d9e: // orphan
         v = ax - 0x435f          // '_C'
         if (!v) 
         goto loc_0x08069da4;
    loc_0x08069da4: // orphan
         v = ax - 0x4331          // '1C'
         if (!v) 
         goto loc_0x08069daa;
    loc_0x08069daa: // orphan
         v = ax - 0x4334          // '4C'
         if (!v) 
         goto loc_0x08069db0;
    loc_0x08069db0: // orphan
         v = ax - 0x4359          // 'YC'
         if (!v) 
         goto loc_0x08069db6;
    loc_0x08069db6: // orphan
         v = ax - 0x4374          // 'tC'
         if (!v) 
         goto loc_0x08069dbc;
    loc_0x08069dbc: // orphan
         v = ax - 0x4367          // 'gC'
         if (!v) 
         goto loc_0x08069dc2;
    loc_0x08069dc2: // orphan
         v = ax - 0x4380
         if (!v) 
         goto loc_0x08069dc8;
    loc_0x08069dc8: // orphan
         v = ax - 0x43a0
         if (!v) 
         goto loc_0x08069dce;
    loc_0x08069dce: // orphan
         v = ax - 0x43ae
         if (!v) 
         goto loc_0x08069dd4;
    loc_0x08069dd4: // orphan
         v = ax - 0x43b1
         if (!v) 
         goto loc_0x08069dda;
    loc_0x08069dda: // orphan
         v = ax - 0x43a3
         if (v) 
         goto loc_0x08069de4;
    loc_0x08069de4: // orphan
         // XREFS(23)
         dword [rbx + 0x118] = 2

    loc_0x08069dee: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806aa94(x)
         rax = qword [rbx + 0xb8]
         eax = dword [rax + 0x3c]
         v = eax - 0xa8df
         if (!v) 
         goto loc_0x08069dff;
    loc_0x08069dff: // orphan
         v = eax - 0xa8d5
         if (!v) 
         goto loc_0x08069e06;
    loc_0x08069e06: // orphan
         v = eax - 0xa8d9
         if (!v) 
         goto loc_0x08069e0d;
    loc_0x08069e0d: // orphan
         v = eax - 0xa8e3
         if (!v) 
         goto loc_0x08069e14;
    loc_0x08069e14: // orphan
         v = eax - 0xa87b
         if (!v) 
         goto loc_0x08069e1b;
    loc_0x08069e1b: // orphan
         v = eax - 0xa8d1
         if (!v) 
         goto loc_0x08069e22;
    loc_0x08069e22: // orphan
         v = eax - 0xa8db
         if (v) 
         goto loc_0x08069e29;
    loc_0x08069e29: // orphan
         // XREFS: CODE 0x08069dfd  CODE 0x08069e04  CODE 0x08069e0b   // XREFS: CODE 0x08069e12  CODE 0x08069e19  CODE 0x08069e20  
         dword [rbx + 0x118] = 1

    loc_0x08069e33: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x8069e27(x)
         eax = dword [rbx + 0x80]
         rdi = rbx                // int64_t arg1
         word [r12 + 0x228] = ax
         ax = word [rbx + 0x82]
         word [r12 + 0x22a] = ax
         rax = qword [r12]
         rdx = qword [rbx + 0xb8]
         qword [rax + 0x100] = rdx
         rax = qword [r12]
         edx = dword [rbx + 0x84]
         dword [rax + 0x14] = edx
         rax = qword [r12]
         dl = byte [rbx + 0x88]
         byte [rax + 0x94] = dl
         rax = qword [r12]
         dx = word [rbx + 0x8a]
         word [rax + 0x92] = dx
         rax = qword [r12]
         edx = dword [rbx + 0x8c]
         dword [rax + 0x98] = edx
         rax = qword [r12]
         edx = dword [rbx + 0x90]
         dword [rax + 0x9c] = edx
         edx = dword [rbx + 0x118]
         rax = qword [r12]
         dword [rax + 0x44] = edx
         rsi = qword [r12 + 0x10] // int64_t arg2
         rdx = r12                // int64_t arg3
         0x8069ed0 ()             // RELOC 32 wlc_phy_shim_attach @ 0x08152bcb - 0x8069ed0 // 0x8069ed0(0x0, 0xff00000000000000, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x8069ecb(x)
         v = rax & rax
         qword [rbx + 0xd8] = rax
         if (v) 
         goto loc_0x08069edc;
    loc_0x08069edc: // orphan
         dword [var_34h] = 0x19
         
         goto loc_0x08069ee8;
    loc_0x08069ee8: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x8069eda(x)
         rcx = qword [var_b0h]    // int64_t arg4
         rdi = var_a0h            // int64_t arg1
         qword [var_a0h] = rcx
         rax = qword [rbx + 0xb8]
         qword [var_98h] = rax
         rax = qword [rbx + 0xd8]
         qword [var_90h] = rax
         eax = dword [var_a8h]
         dword [var_88h] = eax
         eax = dword [rbx + 0x84]
         qword [var_78h] = r15
         dword [var_84h] = eax
         eax = dword [rbx + 0x80]
         word [var_70h] = ax
         ax = word [rbx + 0x82]
         word [var_6eh] = ax
         rax = qword [rbx + 0xb8]
         eax = dword [rax + 0x3c]
         dword [var_6ch] = eax
         rax = qword [rbx + 0xb8]
         eax = dword [rax + 0x40]
         dword [var_68h] = eax
         rax = qword [rbx + 0xb8]
         eax = dword [rax + 0x44]
         dword [var_64h] = eax
         eax = byte [rbx + 0x88]
         dword [var_60h] = eax
         rax = qword [rbx + 0xb8]
         eax = dword [rax + 0x28]
         dword [var_5ch] = eax
         eax = word [rbx + 0x8a]
         dword [var_58h] = eax
         rax = qword [rbx + 0xb8]
         eax = dword [rax + 0x30]
         dword [var_54h] = eax
         eax = dword [rbx + 0x8c]
         dword [var_50h] = eax
         eax = dword [rbx + 0x90]
         dword [var_4ch] = eax
         rax = qword [rbx + 0xb8]
         eax = dword [rax + 4]
         dword [var_80h] = eax
         rax = qword [rbx + 0xb8]
         eax = dword [rax + 0xc]
         dword [var_7ch] = eax
         0x8069fd0 ()             // RELOC 32 wlc_phy_shared_attach @ 0x080b71d9 - 0x8069fd0 // 0x8069fd0(0x177f60, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x8069fcb(x)
         v = rax & rax
         qword [rbx + 0xe0] = rax
         if (v) 
         goto loc_0x08069fdc;
    loc_0x08069fdc: // orphan
         dword [var_34h] = 0x10
         
         goto loc_0x08069fe8;
    loc_0x08069fe8: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x8069fda(x)
         v = dword [rbx + 0x84] - 0x28 // '('
         dword [rbx + 0x1ac] = 0x1000000 // [0x1000000:4]=-1
         dword [rbx + 0x1c0] = 0x1fe // [0x1fe:4]=0xffffbaff
         rcx = qword [var_b8h]
         qword [var_b0h] = r15
         eax = eax - eax
         eax &= 0xfffffffe        // 4294967294
         eax += 0x28
         edx = rax + 2
         v = al & 2
         dword [r12 + 0x6bc] = eax // [0x6bc:4]=40 // 1724
         if (!v) eax = edx
         rcx += 0x15c
         r14d = 0
         dword [r12 + 0x818] = eax // [0x818:4]=42 // 2072
         qword [var_c0h] = rcx
         
         goto loc_0x0806a047;
    loc_0x0806a047: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a874(x)
         edi = word [rbx + 0x82]  // int64_t arg1
         0x806a053 ()             // RELOC 32 wlc_is_singleband_5g @ 0x08025ef0 - 0x806a053 // 0x806a053(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a04e(x)
         v = eax & eax
         eax = 1
         rdi = rbx                // int64_t arg1
         if (!zf) r14d = eax
         esi = r14d               // int64_t arg2
         0x806a069 ()             // RELOC 32 wlc_setxband @ 0x08064ff5 - 0x806a069 // 0x806a069(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a064(x)
         rax = qword [rbx + 0xe8]
         v = r14d - 1
         dword [rax + 4] = r14d
         eax = eax - eax
         rdx = qword [rbx + 0xe8]
         eax = !eax
         eax += 2
         dword [rdx] = eax
         rdx = qword [r12 + 0x40]
         dword [rdx + 4] = r14d
         rdx = qword [r12 + 0x40] // int64_t arg3
         dword [rdx] = eax
         r13 = qword [r12 + 0x38]
         rdi = qword [rbx + 0xb8] // int64_t arg1
         0x806a0a9 ()             // RELOC 32 si_coreidx @ 0x0801df68 - 0x806a0a9 // 0x806a0a9(-1, 0x0, -1, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a0a4(x)
         dword [r13] = eax
         v = dword [rbx + 0x84] - 0xc
         if (((unsigned) v) <= 0) 
         goto loc_0x0806a0b6;
    loc_0x0806a0b6: // orphan
         rdi = qword [var_c0h]    // int64_t arg1
         0x806a0c2 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x806a0c2 // 0x806a0c2(0x15b, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a0bd(x)
         edx = dword [rbx + 0x84]
         dword [rbx + 0xa4] = eax
         v = edx - 0x1a
         if (v) 
         goto loc_0x0806a0d3;
    loc_0x0806a0d3: // orphan
         rdx = qword [rbx + 0xb8]
         v = dword [rdx + 0x40] - 0
         
         goto loc_0x0806a0e0;
    loc_0x0806a0e0: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a0d1(x)
         v = edx - 0x1d
         if (!v) 
         goto loc_0x0806a0e5;
    loc_0x0806a0e5: // orphan
         v = edx - 0x21           // '!'
         if (!v) 
         goto loc_0x0806a0ea;
    loc_0x0806a0ea: // orphan
         v = edx - 0x22           // '\"'
         if (!v) 
         goto loc_0x0806a0ef;
    loc_0x0806a0ef: // orphan
         v = edx - 0x1e
         if (!v) 
         goto loc_0x0806a0f4;
    loc_0x0806a0f4: // orphan
         v = edx - 0x28           // '('
         if (!v) 
         goto loc_0x0806a0f9;
    loc_0x0806a0f9: // orphan
         v = edx - 0x29           // ')'
         if (!v) 
         goto loc_0x0806a0fe;
    loc_0x0806a0fe: // orphan
         v = edx - 0x2b           // '+'
         if (!v) 
         goto loc_0x0806a103;
    loc_0x0806a103: // orphan
         v = edx - 0x2c           // ','

    loc_0x0806a106: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a0de(x)
         if (v) 
         goto loc_0x0806a108;
    loc_0x0806a108: // orphan
         // XREFS: CODE 0x0806a0e3  CODE 0x0806a0e8  CODE 0x0806a0ed   // XREFS: CODE 0x0806a0f2  CODE 0x0806a0f7  CODE 0x0806a0fc   // XREFS: CODE 0x0806a101  
         eax &= 0x7fffffff
         dword [rbx + 0xa4] = eax

    loc_0x0806a113: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a106(x)
         eax = dword [rbx + 0xa4]
         dword [rbx + 0xa8] = eax

    loc_0x0806a11f: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a0b4(x)
         eax = dword [rbx + 0x84]
         v = eax - 0x27           // '\''
         if (((unsigned) v) > 0) 
         goto loc_0x0806a12a;
    loc_0x0806a12a: // orphan
         eax -= 4
         rax = rax * 0xc
         rax += 0                 // RELOC 32 .data @ 0x084a0878 + 0x180
         qword [rbx + 0x150] = rax
         
         goto loc_0x0806a140;
    loc_0x0806a140: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a128(x)
         qword [rbx + .datax150] = 0// RELOC 32 .data @ 0x084a0878 + 0x330

    loc_0x0806a14b: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a13e(x)
         esi = 1                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x806a158 ()             // RELOC 32 wlc_bmac_ampdu_set @ 0x08061266 - 0x806a158 // 0x806a158(0x0, 0x1, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a153(x)
         r13 = qword [rbx + 0xe8]
         rdi = qword [rbx + 0xe0] // int64_t arg1
         rcx = qword [var_b0h]    // int64_t arg4
         rsi = qword [var_b8h]    // int64_t arg2
         edx = dword [r13]        // int64_t arg3
         0x806a17d ()             // RELOC 32 wlc_phy_attach @ 0x080be466 - 0x806a17d // 0x806a17d(-1, -1, 0x2, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a178(x)
         v = rax & rax
         qword [r13 + 0x28] = rax
         if (v) 
         goto loc_0x0806a186;
    loc_0x0806a186: // orphan
         dword [var_34h] = 0x11
         
         goto loc_0x0806a192;
    loc_0x0806a192: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a184(x)
         rax = qword [rbx + 0xe8]
         v = word [rax + 0x1c] - 0xb
         if (!v) 
         goto loc_0x0806a1a0;
    loc_0x0806a1a0: // orphan
         esi |= 0xffffffff        // -1
         rdi = rbx                // int64_t arg1
         0x806a1ab ()             // RELOC 32 wlc_bmac_set_btswitch @ 0x08066f70 - 0x806a1ab // 0x806a1ab(0x0, -1, 0x0, 0x0)

    loc_0x0806a1ab: // orphan
         // CALL XREFS from sym.wlc_bmac_attach @ 0x806a19e(x), 0x806a1a6(x)
         rax = qword [rbx + 0xe8]
         esi = dword [rbx + 0xa4] // int64_t arg2
         rdi = qword [rax + 0x28] // int64_t arg1
         0x806a1c1 ()             // RELOC 32 wlc_phy_machwcap_set @ 0x080b1faf - 0x806a1c1 // 0x806a1c1(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a1bc(x)
         rax = qword [rbx + 0xe8]
         rdi = qword [rax + 0x28] // int64_t arg1
         rdx = rax + 0x1e         // int64_t arg3
         rcx = rax + 0x20         // int64_t arg4
         rsi = rax + 0x1c         // int64_t arg2
         r8 = rax + 0x22          // int64_t arg5
         0x806a1e1 ()             // RELOC 32 wlc_phy_get_phyversion @ 0x080b190c - 0x806a1e1 // 0x806a1e1(0x0, 0xffffffffff000b1b, 0xffffffffff000b1d, 0xffffffffff000b1f) // CALL XREF from sym.wlc_bmac_attach @ 0x806a1dc(x)
         r13 = qword [rbx + 0xe8]
         rdi = qword [r13 + 0x28] // int64_t arg1
         0x806a1f1 ()             // RELOC 32 wlc_phy_get_encore @ 0x080b193b - 0x806a1f1 // 0x806a1f1(0x0, 0xffffffffff000b1b, 0xffffffffff000b1d, 0xffffffffff000b1f) // CALL XREF from sym.wlc_bmac_attach @ 0x806a1ec(x)
         byte [r13 + 0x30] = al
         rax = qword [rbx + 0xe8]
         r13 = qword [r12 + 0x40]
         rdi = qword [rax + 0x28] // int64_t arg1
         0x806a20a ()             // RELOC 32 wlc_phy_get_encore @ 0x080b193b - 0x806a20a // 0x806a20a(0x0, 0xffffffffff000b1b, 0xffffffffff000b1d, 0xffffffffff000b1f) // CALL XREF from sym.wlc_bmac_attach @ 0x806a205(x)
         byte [r13 + 0x18] = al
         r13 = qword [rbx + 0xe8]
         rdi = qword [r13 + 0x28] // int64_t arg1
         0x806a21e ()             // RELOC 32 wlc_phy_get_coreflags @ 0x080b1947 - 0x806a21e // 0x806a21e(0x0, 0xffffffffff000b1b, 0xffffffffff000b1d, 0xffffffffff000b1f) // CALL XREF from sym.wlc_bmac_attach @ 0x806a219(x)
         dword [r13 + 0x18] = eax
         rax = qword [rbx + 0xe8]
         edx = dword [rax + 0x1c]
         v = dx & dx
         if (v) 
         goto loc_0x0806a231;
    loc_0x0806a231: // orphan
         edx = word [rax + 0x1e]
         ecx = 0x1ec
         
         goto loc_0x0806a23c;
    loc_0x0806a23c: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a22f(x)
         v = dx - 2
         if (v) 
         goto loc_0x0806a242;
    loc_0x0806a242: // orphan
         edx = word [rax + 0x1e]
         ecx = 0x3c6              // 966
         
         goto loc_0x0806a24d;
    loc_0x0806a24d: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a240(x)
         v = dx - 4
         if (v) 
         goto loc_0x0806a253;
    loc_0x0806a253: // orphan
         edx = word [rax + 0x1e]
         ecx = 0x1f07ff
         
         goto loc_0x0806a25e;
    loc_0x0806a25e: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a251(x)
         v = dx - 5
         if (v) 
         goto loc_0x0806a264;
    loc_0x0806a264: // orphan
         edx = word [rax + 0x1e]
         ecx = 0x1f
         
         goto loc_0x0806a26f;
    loc_0x0806a26f: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a262(x)
         v = dx - 6
         if (!v) 
         goto loc_0x0806a275;
    loc_0x0806a275: // orphan
         v = dx - 8
         if (v) 
         goto loc_0x0806a27b;
    loc_0x0806a27b: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a273(x)
         edx = word [rax + 0x1e]
         ecx = 0xf
         
         goto loc_0x0806a286;
    loc_0x0806a286: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a279(x)
         v = dx - 7
         if (v) 
         goto loc_0x0806a28c;
    loc_0x0806a28c: // orphan
         edx = word [rax + 0x1e]
         ecx = 3
         
         goto loc_0x0806a297;
    loc_0x0806a297: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a28a(x)
         v = dx - 0xa
         if (v) 
         goto loc_0x0806a29d;
    loc_0x0806a29d: // orphan
         edx = word [rax + 0x1e]
         ecx = 0x4f               // 'O'
         
         goto loc_0x0806a2a8;
    loc_0x0806a2a8: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a29b(x)
         v = dx - 0xb
         if (v) 
         goto loc_0x0806a2ae;
    loc_0x0806a2ae: // orphan
         edx = word [rax + 0x1e]
         ecx = 0xff

    loc_0x0806a2b7: // orphan
         // XREFS: CODE 0x0806a23a  CODE 0x0806a24b  CODE 0x0806a25c   // XREFS: CODE 0x0806a26d  CODE 0x0806a284  CODE 0x0806a295   // XREFS: CODE 0x0806a2a6  
         bt ecx edx
         if (((unsigned) v) < 0) 
         goto loc_0x0806a2bc;
    loc_0x0806a2bc: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a2ac(x)
         dword [var_34h] = 0x12
         
         goto loc_0x0806a2c8;
    loc_0x0806a2c8: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a2ba(x)
         rdx = qword [r12 + 0x40]
         rax = qword [rax + 0x28]
         rdi = var_40h            // int64_t arg1
         esi = 8                  // int64_t arg2
         qword [rdx + 0x10] = rax
         rdx = qword [rbx + 0xe8]
         rax = qword [r12 + 0x40]
         edx = dword [rdx + 0x1c]
         word [rax + 8] = dx
         rdx = qword [rbx + 0xe8]
         rax = qword [r12 + 0x40]
         dx = word [rdx + 0x1e]
         word [rax + 0xa] = dx
         rdx = qword [rbx + 0xe8]
         rax = qword [r12 + 0x40]
         edx = dword [rdx + 0x20]
         word [rax + 0xc] = dx
         rdx = qword [rbx + 0xe8]
         rax = qword [r12 + 0x40]
         dx = word [rdx + 0x22]
         word [rax + 0xe] = dx
         rax = qword [rbx + 0xe8]
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x297a // int64_t arg3
         word [rax + 0x14] = 0xf  // [0xf:2]=0
         rax = qword [rbx + 0xe8]
         word [rax + 0x16] = 0x3ff // [0x3ff:2]=255
         r15 = qword [rbx]
         ecx = dword [rbx + 0x18] // int64_t arg4
         rax = qword [r15]
         r13 = qword [rax + 0x38]
         eax = 0
         0x806a361 ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x806a361 // 0x806a361(0x177fc0, 0x8, 0x0, -1) // CALL XREF from sym.wlc_bmac_attach @ 0x806a35c(x)
         v = qword [rbx + 0x20] - 0
         if (v) 
         goto loc_0x0806a36c;
    loc_0x0806a36c: // orphan
         rax = qword [rbx + 0x10]
         qword [var_a8h] = rax
         rsi = qword [rbx + 0xd0]
         rdi = qword [rbx + 0xb8] // int64_t arg1
         rsi += 0x200             // int64_t arg2
         0x806a391 ()             // RELOC 32 dma_addrwidth @ 0x0800fffc - 0x806a391 // 0x806a391(-1, 0x1ff, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a38c(x)
         rdi = qword [r15 + 0x10] // int64_t arg1
         esi = eax                // int64_t arg2
         0x806a39c ()             // RELOC 32 wl_alloc_dma_resources @ 0x081843f0 - 0x806a39c // 0x806a39c(0xff00000000000000, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a397(x)
         v = al & al
         if (!v) 
         goto loc_0x0806a3a4;
    loc_0x0806a3a4: // orphan
         v = dword [rbx + 0x84] - 0xa
         r11d = dword [r15 + 0x6bc]
         r10d = dword [r13 + 0xc]
         edi = dword [r13 + 8]
         eax = dword [r13 + 4]
         r9d = dword [r13]
         rsi = qword [rbx + 0xd0]
         if (((unsigned) v) > 0) 
         goto loc_0x0806a3cb;
    loc_0x0806a3cb: // orphan
         r8 = rsi + 0x210
         
         goto loc_0x0806a3d4;
    loc_0x0806a3d4: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a3c9(x)
         r8 = rsi + 0x220

    loc_0x0806a3db: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a3d2(x)
         rdx = qword [rbx + 0xb8] // int64_t arg3
         dword [var_8h] = edi
         rcx = rsi + 0x200        // int64_t arg4
         rdi = qword [var_a8h]    // int64_t arg1
         rsi = var_40h            // int64_t arg2
         qword [var_28h] = wl_msg_level// RELOC 32 wl_msg_level @ 0x085f57a4
         dword [var_20h] = r11d
         dword [var_18h] = r10d
         dword [var_10h] = 0
         dword [rsp] = eax
         0x806a41b ()             // RELOC 32 dma_attach @ 0x080103c0 - 0x806a41b // 0x806a41b(0xff00000000000000, 0x177fc0, -1, 0x200) // CALL XREF from sym.wlc_bmac_attach @ 0x806a416(x)
         v = rax & rax
         r15 = rax
         if (!v) 
         goto loc_0x0806a427;
    loc_0x0806a427: // orphan
         rax = qword [rbx + 0xb8]
         eax = dword [rax + 4]
         v = eax - 1
         if (v) 
         goto loc_0x0806a436;
    loc_0x0806a436: // orphan
         word [0x0806a43f] = 1    // [0x806a43e:2]=256// RELOC 32 .data @ 0x084a0878 - 0x806a0ff
         dword [rax] += eax
         eax += 0                 // RELOC 32 .data @ 0x084a0878 - 0x806a104
         eax += dword [rax]
         eax += dword [rax]
         cli
         word [0x0806a454] = 3    // [0x806a453:2]=0x300// RELOC 32 .data @ 0x084a0878 - 0x806a112
         eax += dword [rax]
         eax += 0                 // RELOC 32 .data @ 0x084a0878 - 0x806a117
         invalid // DATA XREF from sym.wlc_bmac_attach @ 0x806a454(w)
         byte [rsi] += al
         byte [rax] += al
         byte [rax] += al
         word [0x0806a46b] = 3    // [0x806a46a:2]=0x300// RELOC 32 .data @ 0x084a0878 - 0x806a11f
         eax += dword [rax]
         eax += 0                 // RELOC 32 .data @ 0x084a0878 - 0x806a12a
         eax += dword [rax]
         eax += dword [rax]
         eax += 0                 // RELOC 32 .data @ 0x084a0878 - 0x806a12f
         eax += dword [rax]
         eax += dword [rax]

         goto loc_0x0806a47f;
    loc_0x0806a47f: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a434(x)
         v = eax & eax
         if (v) 
         goto loc_0x0806a483;
    loc_0x0806a483: // orphan
         rdx = r15
         esi = 0

    loc_0x0806a488: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a47d(x)
         rdi = rbx                // uint32_t arg1
         fcn.08069699 ()          // fcn.08069699(0x0, 0x0, 0x0)

    loc_0x0806a490: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a481(x)
         rdx = r15                // int64_t arg3
         esi = 0                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x806a49d ()             // RELOC 32 wlc_hw_set_di @ 0x080796e7 - 0x806a49d // 0x806a49d(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a498(x)
         rsi = qword [rbx + 0xd0]
         r9d = dword [r13]        // int64_t arg6
         rdx = qword [rbx + 0xb8] // int64_t arg3
         rdi = qword [var_a8h]    // int64_t arg1
         rcx = rsi + 0x220
         rsi += 0x240             // 576
         v = dword [rbx + 0x84] - 0xa
         qword [var_28h] = wl_msg_level// RELOC 32 wl_msg_level @ 0x085f57a4
         dword [var_20h] = 0
         dword [var_18h] = 0
         dword [var_10h] = 0xffffffff // [0xffffffff:4]=-1 // -1
         dword [var_8h] = 0
         dword [rsp] = 0
         cmova rcx rsi            // int64_t arg4
         rsi = var_40h            // int64_t arg2
         r8d = 0                  // int64_t arg5
         0x806a50b ()             // RELOC 32 dma_attach @ 0x080103c0 - 0x806a50b // 0x806a50b(0xff00000000000000, 0x177fc0, -1, 0x23f) // CALL XREF from sym.wlc_bmac_attach @ 0x806a506(x)
         v = rax & rax
         r15 = rax
         if (!v) 
         goto loc_0x0806a517;
    loc_0x0806a517: // orphan
         rax = qword [rbx + 0xb8]
         rdx = r15                // int64_t arg3
         rdi = rbx                // uint32_t arg1
         esi = dword [rax + 4]    // uint32_t arg2
         fcn.08069699 ()          // fcn.08069699(0x0, 0x0, 0x0)
         rdx = r15                // int64_t arg3
         esi = 1                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x806a53c ()             // RELOC 32 wlc_hw_set_di @ 0x080796e7 - 0x806a53c // 0x806a53c(0x0, 0x1, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a537(x)
         rsi = qword [rbx + 0xd0]
         r9d = dword [r13]        // int64_t arg6
         rdx = qword [rbx + 0xb8] // int64_t arg3
         rdi = qword [var_a8h]    // int64_t arg1
         rcx = rsi + 0x240
         rsi += 0x280             // 640
         v = dword [rbx + 0x84] - 0xa
         qword [var_28h] = wl_msg_level// RELOC 32 wl_msg_level @ 0x085f57a4
         dword [var_20h] = 0
         dword [var_18h] = 0
         dword [var_10h] = 0xffffffff // [0xffffffff:4]=-1 // -1
         dword [var_8h] = 0
         dword [rsp] = 0
         cmova rcx rsi            // int64_t arg4
         rsi = var_40h            // int64_t arg2
         r8d = 0                  // int64_t arg5
         0x806a5aa ()             // RELOC 32 dma_attach @ 0x080103c0 - 0x806a5aa // 0x806a5aa(0xff00000000000000, 0x177fc0, -1, 0x27f) // CALL XREF from sym.wlc_bmac_attach @ 0x806a5a5(x)
         v = rax & rax
         r15 = rax
         if (!v) 
         goto loc_0x0806a5b6;
    loc_0x0806a5b6: // orphan
         rax = qword [rbx + 0xb8]
         rdx = r15                // int64_t arg3
         rdi = rbx                // uint32_t arg1
         esi = dword [rax + 4]    // uint32_t arg2
         fcn.08069699 ()          // fcn.08069699(0x0, 0x0, 0x0)
         rdx = r15                // int64_t arg3
         esi = 2                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x806a5db ()             // RELOC 32 wlc_hw_set_di @ 0x080796e7 - 0x806a5db // 0x806a5db(0x0, 0x2, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a5d6(x)
         eax = dword [rbx + 0x84]
         v = eax - 4
         if (v) 
         goto loc_0x0806a5e6;
    loc_0x0806a5e6: // orphan
         rax = qword [rbx + 0xd0]
         rdx = qword [rbx + 0xb8]
         qword [var_28h] = wl_msg_level// RELOC 32 wl_msg_level @ 0x085f57a4
         dword [var_20h] = 0
         esi = dword [r13 + 0xc]
         dword [var_10h] = 0xffffffff // [0xffffffff:4]=-1 // -1
         dword [var_8h] = 0x30    // '0' // [0x30:4]=0
         rcx = rax + 0x260
         r8 = rax + 0x270
         dword [var_18h] = esi
         esi = dword [r13 + 4]
         dword [rsp] = esi
         r9d = dword [r13]
         
         goto loc_0x0806a638;
    loc_0x0806a638: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a5e4(x)
         rsi = qword [rbx + 0xd0]
         r9d = dword [r13]
         rdx = qword [rbx + 0xb8]
         qword [var_28h] = wl_msg_level// RELOC 32 wl_msg_level @ 0x085f57a4
         dword [var_20h] = 0
         dword [var_18h] = 0
         rcx = rsi + 0x260
         rsi += 0x2c0
         v = eax - 0xa
         dword [var_10h] = 0xffffffff // [0xffffffff:4]=-1 // -1
         dword [var_8h] = 0
         cmova rcx rsi
         dword [rsp] = 0
         r8d = 0

    loc_0x0806a692: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a636(x)
         rdi = qword [var_a8h]    // int64_t arg1
         rsi = var_40h            // int64_t arg2
         0x806a6a2 ()             // RELOC 32 dma_attach @ 0x080103c0 - 0x806a6a2 // 0x806a6a2(0xff00000000000000, 0x177fc0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a69d(x)
         v = rax & rax
         if (!v) 
         goto loc_0x0806a6ab;
    loc_0x0806a6ab: // orphan
         rdx = qword [rbx + 0xb8]
         rdi = rbx                // uint32_t arg1
         r13d = 0
         esi = dword [rdx + 4]    // uint32_t arg2
         rdx = rax                // int64_t arg3
         qword [var_c8h] = rax
         fcn.08069699 ()          // fcn.08069699(0x0, 0x0, 0x0)
         rax = qword [var_c8h]
         esi = 3                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         rdx = rax                // int64_t arg3
         0x806a6e1 ()             // RELOC 32 wlc_hw_set_di @ 0x080796e7 - 0x806a6e1 // 0x806a6e1(0x0, 0x3, 0x0, 0x0)

    loc_0x0806a6e1: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x806a6dc(x), 0x806a70b(x)
         rdi = qword [rbx + r13 + 0x20]
         v = rdi & rdi
         if (!v) 
         goto loc_0x0806a6eb;
    loc_0x0806a6eb: // orphan
         rax = qword [rdi]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x297f
         qword [rax + 0x108] ()   // 0x108(0x0, 0x0, 0x0, 0x0)
         qword [rbx + r13 + 0x120] = rax

    loc_0x0806a703: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a6e9(x)
         r13 += 8
         v = r13 - 0x30           // '0'
         if (v) 
         goto loc_0x0806a70d;
    loc_0x0806a70d: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a366(x)
         r13 = qword [rbx + 0xe8]
         edx = 0xa                // int64_t arg3
         esi = 0                  // int64_t arg2
         r15 = r13 + 8
         rdi = r15                // int64_t arg1
         0x806a727 ()             // RELOC 32 osl_memset @ 0x08181c60 - 0x806a727 // 0x806a727(0xffffffffff000b07, 0x0, 0xa, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a722(x)
         rdx = qword [rbx + 0xe8]
         rax = r13 + 0xa
         v = dword [rdx + 0x1c] - 0x10002
         if (v) 
         goto loc_0x0806a73b;
    loc_0x0806a73b: // orphan
         word [r13 + 8] |= 0x20   // [0x20:2]=0

    loc_0x0806a741: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a739(x)
         rdx = qword [rbx + 0xe8]
         v = word [rdx + 0x1c] - 2
         if (v) 
         goto loc_0x0806a74f;
    loc_0x0806a74f: // orphan
         v = byte [rbx + 0x8c] & 2
         if (!v) 
         goto loc_0x0806a758;
    loc_0x0806a758: // orphan
         v = word [rbx + 0xac] - 0
         if (!v) 
         goto loc_0x0806a762;
    loc_0x0806a762: // orphan
         word [r13 + 8] |= 0x40   // [0x40:2]=0xffff // 64

    loc_0x0806a768: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x806a74d(x), 0x806a756(x), 0x806a760(x)
         rdx = qword [rbx + 0xe8]
         v = word [rdx + 0x1c] - 2
         if (v) 
         goto loc_0x0806a776;
    loc_0x0806a776: // orphan
         v = word [rdx + 0x1e] - 2
         if (((unsigned) v) > 0) 
         goto loc_0x0806a77d;
    loc_0x0806a77d: // orphan
         edx = dword [r13 + 8]
         v = dl & 0x40            // 64
         if (v) 
         goto loc_0x0806a786;
    loc_0x0806a786: // orphan
         edx |= 8
         word [r13 + 8] = dx
         
         goto loc_0x0806a790;
    loc_0x0806a790: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x806a774(x), 0x806a77b(x)
         rdx = qword [rbx + 0xb8]
         ecx = dword [rdx + 0x3c]
         edx = dword [rdx + 0x44]
         v = ecx - 0xa9a7
         sil = v == 0
         v = ecx - 0x4331         // '1C'
         cl = v == 0
         ecx |= esi
         v = edx - 0xb
         sil = v == 0
         v = edx - 9
         dl = v == 0
         edx |= esi
         edx &= ecx
         v = dl & dl
         if (!v) 
         goto loc_0x0806a7c7;
    loc_0x0806a7c7: // orphan
         word [r13 + 8] |= 8

    loc_0x0806a7cd: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x806a784(x), 0x806a78e(x), 0x806a7c5(x)
         v = byte [rbx + 0x8c] & 0x20
         if (!v) 
         goto loc_0x0806a7d6;
    loc_0x0806a7d6: // orphan
         word [r13 + 8] |= 0x400  // [0x400:2]=0

    loc_0x0806a7dd: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a7d4(x)
         rdx = qword [rbx + 0xe8]
         v = word [rdx + 0x20] - 0x2050 // 'P '
         if (v) 
         goto loc_0x0806a7ec;
    loc_0x0806a7ec: // orphan
         v = word [rdx + 0x22] - 5
         if (((unsigned) v) > 0) 
         goto loc_0x0806a7f3;
    loc_0x0806a7f3: // orphan
         word [rax] |= 4

    loc_0x0806a7f7: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x806a7ea(x), 0x806a7f1(x)
         rdx = qword [rbx + 0xe8]
         v = word [rdx + 0x1c] - 4
         if (v) 
         goto loc_0x0806a805;
    loc_0x0806a805: // orphan
         v = word [rdx + 0x1e] - 1
         if (((unsigned) v) > 0) 
         goto loc_0x0806a80c;
    loc_0x0806a80c: // orphan
         word [rax] |= 0x800      // [0x800:2]=0xffff // 2048
         word [r13 + 8] |= 0x200  // [0x200:2]=0xffff

    loc_0x0806a818: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x806a803(x), 0x806a80a(x)
         rdx = qword [rbx + 0xe8]
         v = word [rdx + 0x1c] - 4
         if (v) 
         goto loc_0x0806a826;
    loc_0x0806a826: // orphan
         v = byte [rbx + 0x88] - 8
         if (((unsigned) v) <= 0) 
         goto loc_0x0806a82f;
    loc_0x0806a82f: // orphan
         word [rax] |= 0x80       // [0x80:2]=0

    loc_0x0806a834: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x806a824(x), 0x806a82d(x)
         v = dword [rbx + 0x84] - 0x27 // '\''
         if (((unsigned) v) <= 0) 
         goto loc_0x0806a841;
    loc_0x0806a841: // orphan
         rdi = qword [rbx + 0xb8] // int64_t arg1
         0x806a84d ()             // RELOC 32 si_chip_hostif @ 0x0801e1aa - 0x806a84d // 0x806a84d(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a848(x)
         v = eax - 2
         if (v) 
         goto loc_0x0806a856;
    loc_0x0806a856: // orphan
         word [r15 + 4] |= 0x10   // [0x10:2]=0
         
         goto loc_0x0806a861;
    loc_0x0806a861: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x806a39e(x), 0x806a421(x), 0x806a511(x), 0x806a5b0(x), 0x806a6a5(x)
         dword [var_34h] = 0x13
         
         goto loc_0x0806a86d;
    loc_0x0806a86d: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x806a042(x), 0x806aa9c(x)
         v = r14d - dword [rbx + 0x118]
         if (((unsigned) v) < 0) 
         goto loc_0x0806a87a;
    loc_0x0806a87a: // orphan
         rdi = qword [rbx + 0xb8]
         r15 = qword [var_b0h]
         v = dword [rdi + 0x3c] - 0x4331 // '1C'
         if (v) 
         goto loc_0x0806a891;
    loc_0x0806a891: // orphan
         0x806a896 ()             // RELOC 32 si_pcie_get_request_size @ 0x0801ee36 - 0x806a896 // 0x806a896(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a891(x)
         v = ax - 0x80
         if (((unsigned) v) <= 0) 
         goto loc_0x0806a89c;
    loc_0x0806a89c: // orphan
         r13d = 0

    loc_0x0806a89f: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a8c4(x)
         rdi = qword [rbx + r13 + 0x20]
         v = rdi & rdi
         if (!v) 
         goto loc_0x0806a8a9;
    loc_0x0806a8a9: // orphan
         rax = qword [rdi]
         edx = 0x20
         esi = 0x20
         qword [rax + 0x118] ()   // 0x118(0x0, 0x20, 0x20, 0x0)

    loc_0x0806a8bc: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a8a7(x)
         r13 += 8
         v = r13 - 0x30           // '0'
         if (v) 
         goto loc_0x0806a8c6;
    loc_0x0806a8c6: // orphan
         byte [r12 + 0x72c] = 1   // [0x72c:1]=1 // 1

    loc_0x0806a8cf: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x806a88f(x), 0x806a89a(x)
         esi = 0                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x806a8d9 ()             // RELOC 32 wlc_bmac_btc_wire_set @ 0x0806007c - 0x806a8d9 // 0x806a8d9(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a8d4(x)
         r13 = qword [rbx + 0xb0]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x2988 // int64_t arg2
         rdi = r15                // int64_t arg1
         0x806a8ef ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x806a8ef // 0x806a8ef(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a8ea(x)
         esi = 1
         byte [r13 + 0x18] = al
         rax = qword [rbx + 0xe8]
         v = word [rax + 0x1c] - 6
         if (!v) 
         goto loc_0x0806a906;
    loc_0x0806a906: // orphan
         v = dword [rax + 0x1c] - 0x3000a // '\n'
         esi = 5
         if (!v) 
         goto loc_0x0806a914;
    loc_0x0806a914: // orphan
         esi = 8

    loc_0x0806a919: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x806a904(x), 0x806a912(x)
         rdi = rbx                // int64_t arg1
         0x806a921 ()             // RELOC 32 wlc_bmac_btc_mode_set @ 0x08063b5b - 0x806a921 // 0x806a921(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a91c(x)
         rdi = rbx                // int64_t arg1
         0x806a929 ()             // RELOC 32 wlc_coredisable @ 0x080637cd - 0x806a929 // 0x806a929(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a924(x)
         rdi = qword [rbx + 0xb8]
         eax = dword [rdi + 0x3c]
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x0806a93a;
    loc_0x0806a93a: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x0806a941;
    loc_0x0806a941: // orphan
         v = eax - 0xaa06
         if (v) 
         goto loc_0x0806a948;
    loc_0x0806a948: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x806a938(x), 0x806a93f(x)
         esi = 0                  // int64_t arg2
         0x806a94f ()             // RELOC 32 si_pmu_rfldo @ 0x0801e828 - 0x806a94f // 0x806a94f(0x0, 0x0, 0x0, 0x0)

    loc_0x0806a94f: // orphan
         // CALL XREFS from sym.wlc_bmac_attach @ 0x806a946(x), 0x806a94a(x)
         rdi = qword [rbx + 0xb8]
         v = dword [rdi + 4] - 1
         if (v) 
         goto loc_0x0806a95c;
    loc_0x0806a95c: // orphan
         0x806a961 ()             // RELOC 32 si_pci_down @ 0x080213be - 0x806a961 // 0x806a961(0x0, 0x0, 0x0, 0x0)

    loc_0x0806a961: // orphan
         // CALL XREFS from sym.wlc_bmac_attach @ 0x806a95a(x), 0x806a95c(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0                  // int64_t arg4
         r8 = rbx                 // int64_t arg5
         rdx = .text              // RELOC 32 .text @ 0x08000040 + 0x61285 // int64_t arg3
         rsi = .text              // RELOC 32 .text @ 0x08000040 + 0x61268 // int64_t arg2
         0x806a980 ()             // RELOC 32 si_register_intr_callback @ 0x0801df1b - 0x806a980 // 0x806a980(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a97b(x)
         esi = 0                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x806a98a ()             // RELOC 32 wlc_bmac_xtal @ 0x08063314 - 0x806a98a // 0x806a98a(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a985(x)
         rdi = qword [rbx + 0xc0] // int64_t arg1
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x298d // int64_t arg2
         0x806a99d ()             // RELOC 32 getvar @ 0x0800b847 - 0x806a99d // 0x806a99d(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a998(x)
         v = rax & rax
         if (v) 
         goto loc_0x0806a9a2;
    loc_0x0806a9a2: // orphan
         dword [var_34h] = 0x15
         
         goto loc_0x0806a9ae;
    loc_0x0806a9ae: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a9a0(x)
         rsi = rbx + 0x178        // int64_t arg2
         rdi = rax                // int64_t arg1
         0x806a9bd ()             // RELOC 32 bcm_ether_atoe @ 0x0800a8ec - 0x806a9bd // 0x806a9bd(0x0, 0x178, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806a9b8(x)
         r9b = byte [rbx + 0x179]
         r8b = byte [rbx + 0x178]
         dil = byte [rbx + 0x17a]
         sil = byte [rbx + 0x17b]
         cl = byte [rbx + 0x17c]
         dl = byte [rbx + 0x17d]
         al = r9b
         eax &= r8d
         eax &= edi
         eax &= esi
         eax &= ecx
         eax &= edx
         al++
         if (!v) 
         goto loc_0x0806a9f7;
    loc_0x0806a9f7: // orphan
         v = r9b & r9b
         if (v) 
         goto loc_0x0806a9fc;
    loc_0x0806a9fc: // orphan
         v = r8b & r8b
         if (v) 
         goto loc_0x0806aa01;
    loc_0x0806aa01: // orphan
         v = dil & dil
         if (v) 
         goto loc_0x0806aa06;
    loc_0x0806aa06: // orphan
         v = sil & sil
         if (v) 
         goto loc_0x0806aa0b;
    loc_0x0806aa0b: // orphan
         v = cl & cl
         if (v) 
         goto loc_0x0806aa0f;
    loc_0x0806aa0f: // orphan
         v = dl & dl
         if (v) 
         goto loc_0x0806aa13;
    loc_0x0806aa13: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806a9f5(x)
         dword [var_34h] = 0x16
         
         goto loc_0x0806aa1c;
    loc_0x0806aa1c: // orphan
         // XREFS: CODE 0x0806a9fa  CODE 0x0806a9ff  CODE 0x0806aa04   // XREFS: CODE 0x0806aa09  CODE 0x0806aa0d  CODE 0x0806aa11  
         rdi = rbx                // int64_t arg1
         0x806aa24 ()             // RELOC 32 wlc_bmac_led_attach @ 0x08061520 - 0x806aa24 // 0x806aa24(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806aa1f(x)
         v = rax & rax
         qword [rbx + 0x198] = rax
         if (v) 
         goto loc_0x0806aa30;
    loc_0x0806aa30: // orphan
         dword [var_34h] = 0x17
         
         goto loc_0x0806aa39;
    loc_0x0806aa39: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x806aa2e(x)
         esi = dword [rbx + 0x84] // int64_t arg2
         rdi = r12                // int64_t arg1
         0x806aa47 ()             // RELOC 32 wlc_template_cfg_init @ 0x08079764 - 0x806aa47 // 0x806aa47(0x0, -1, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806aa42(x)
         eax = 0
         
         goto loc_0x0806aa4b;
    loc_0x0806aa60: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x8069ade(x), 0x8069af4(x)
         0x806aa65 ()             // RELOC 32 si_clkctl_init @ 0x080204f8 - 0x806aa65 // 0x806aa65(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806aa60(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         0x806aa71 ()             // RELOC 32 si_pcie_ltr_war @ 0x0801f945 - 0x806aa71 // 0x806aa71(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_attach @ 0x806aa6c(x)
         rdi = qword [rbx + 0xb8]
         v = dword [rdi + 0x3c] - 0x4350 // 'PC'
         if (v) 
         goto loc_0x0806aa85;
    loc_0x0806aa85: // orphan
         
         goto loc_0x0806aa8a;
    loc_0x0806aa8a: // orphan
         // CODE XREF from sym.wlc_bmac_attach @ 0x8069dde(x)
         dword [rbx + 0x118] = 1
         
         goto loc_0x0806aa99;
    loc_0x0806aa99: // orphan
         // CODE XREFS from sym.wlc_bmac_attach @ 0x806a83b(x), 0x806a850(x), 0x806a85c(x)
         r14d++
         
}

