// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_set_chanspec (int64_t arg1, int64_t arg2, int64_t arg3) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        r12d = esi    // arg2
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x28
        qword [var_40h] = rcx // arg4
        byte [var_36h] = dl
        al = byte [rdi + 0x185] // arg1
        v = al & al
        byte [var_35h] = al
        if (v) goto loc_0x806798a // likely
        goto loc_0x08067983;
    loc_0x0806798a:
        // CODE XREF from sym.wlc_bmac_set_chanspec @ 0x8067981(x)
        v = dword [rbx + 0x118] - 1
        word [rbx + 0x11c] = r12w
        if (((unsigned) v) <= 0) goto 0x8067c45 // likely
        goto loc_0x0806799f;
    loc_0x08067c45:
        // CALL XREFS from sym.wlc_bmac_set_chanspec @ 0x8067999(x), 0x80679c2(x), 0x8067ac5(x), 0x8067c38(x), 0x8067c40(x)
        rax = qword [rbx + 0xe8]
        esi = 0       // int64_t arg2
        v = byte [var_36h] - 0
        rdi = qword [rax + 0x28] // int64_t arg1
        sil = v == 0
        0x8067c5f ()  // RELOC 32 wlc_phy_initcal_enable @ 0x080b19ea - 0x8067c5f // 0x8067c5f(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_set_chanspec @ 0x8067c5a(x)
        v = byte [rbx + 0x10c] - 0
        if (v) goto loc_0x8067c9f // likely
        goto loc_0x08067c68;
    loc_0x08067c9f:
        // CODE XREF from sym.wlc_bmac_set_chanspec @ 0x8067c66(x)
        ax = word [rbx + 0x82]
        v = ax - 0x43ae
        if (!v) goto loc_0x8067cd4 // unlikely
        goto loc_0x08067cac;
    loc_0x08067cd4:
        // CODE XREFS from sym.wlc_bmac_set_chanspec @ 0x8067caa(x), 0x8067cb0(x), 0x8067cb6(x), 0x8067cbc(x)
        rax = qword [rbx + 0xe8]
        esi = r12w    // int64_t arg2
        rdi = qword [rax + 0x28] // int64_t arg1
        0x8067ce8 ()  // RELOC 32 wlc_phy_chanspec_set @ 0x080b5d88 - 0x8067ce8 // 0x8067ce8(0x0, 0x0, 0x0, 0x0)
        
    loc_0x08067ce8:
        // CALL XREFS from sym.wlc_bmac_set_chanspec @ 0x8067cd2(x), 0x8067ce3(x)
        rax = qword [rbx + 0xe8]
        rsi = qword [var_40h] // int64_t arg2
        edx = r12w    // int64_t arg3
        rdi = qword [rax + 0x28] // int64_t arg1
        0x8067d00 ()  // RELOC 32 wlc_phy_txpower_limit_set @ 0x080b951e - 0x8067d00 // 0x8067d00(0x0, 0x1000000, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_set_chanspec @ 0x8067cfb(x)
        esi = byte [var_36h] // int64_t arg2
        edx = 0       // int64_t arg3
        rdi = rbx     // int64_t arg1
        0x8067d0e ()  // RELOC 32 wlc_bmac_mute @ 0x080645a2 - 0x8067d0e // 0x8067d0e(0x0, 0x6, 0x0, 0x0)
        goto loc_0x08067cb2;
        goto loc_0x08067c71;
        goto loc_0x080679c8;
        return rax;
    loc_0x0806799f: // orphan
         eax = r12w
         r13d = 0
         dword [var_34h] = eax
         eax &= 0xc000
         v = eax - 0xc000
         rax = qword [rbx + 0xe8]
         r13b = v == 0
         v = dword [rax + 4] - r13d
         if (!v) 
         goto loc_0x080679c8;
    loc_0x080679c8: // orphan
         v = byte [rbx + 0x10c] - 0
         if (!v) 
         goto loc_0x080679d5;
    loc_0x080679d5: // orphan
         eax = r13d
         esi = dword [var_34h]    // int64_t arg2
         rax += 0x1e
         rax = qword [rbx + rax*8]
         rdi = qword [rax + 0x28] // int64_t arg1
         0x80679ec ()             // RELOC 32 wlc_phy_chanspec_radio_set @ 0x080b1cca - 0x80679ec // 0x80679ec(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_set_chanspec @ 0x80679e7(x)
         rax = qword [rbx]
         rdi = qword [rbx + 0xb8] // int64_t arg1
         qword [var_48h] = rax
         0x80679ff ()             // RELOC 32 si_iscoreup @ 0x0801f2e7 - 0x80679ff // 0x80679ff(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_set_chanspec @ 0x80679fa(x)
         v = al & al
         if (v) 
         goto loc_0x08067a03;
    loc_0x08067a03: // orphan
         rdi = qword [rbx + 0xb8] // int64_t arg1
         edx = 0                  // int64_t arg3
         esi = 0                  // int64_t arg2
         0x8067a13 ()             // RELOC 32 si_core_reset @ 0x0801f263 - 0x8067a13 // 0x8067a13(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_set_chanspec @ 0x8067a0e(x)
         dword [rbx + 0x168] = 0
         byte [rbx + 0x164] = 0
         edx = 0x4000400          // int64_t arg3
         dword [rbx + 0x170] = 0
         dword [rbx + 0x174] = 0
         esi |= 0xffffffff        // -1
         rdi = rbx                // int64_t arg1
         0x8067a48 ()             // RELOC 32 wlc_bmac_mctrl @ 0x080606ad - 0x8067a48 // 0x8067a48(0x0, -1, 0x4000400, 0x0)

    loc_0x08067a48: // orphan
         // CALL XREFS from sym.wlc_bmac_set_chanspec @ 0x8067a01(x), 0x8067a43(x)
         rax = qword [rbx]
         rdi = qword [rax + 0x10] // int64_t arg1
         0x8067a54 ()             // RELOC 32 wl_intrsoff @ 0x08184420 - 0x8067a54 // 0x8067a54(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_set_chanspec @ 0x8067a4f(x)
         dword [var_4ch] = eax
         rax = qword [rbx + 0xe8]
         edx = dword [rax + 0x1c]
         v = dx - 0xb
         if (!v) 
         goto loc_0x08067a67;
    loc_0x08067a67: // orphan
         v = dx - 4
         if (v) 
         goto loc_0x08067a6d;
    loc_0x08067a6d: // orphan
         v = word [rax + 0x1e] - 2
         if (((unsigned) v) > 0) 
         goto loc_0x08067a74;
    loc_0x08067a74: // orphan
         // CODE XREF from sym.wlc_bmac_set_chanspec @ 0x8067a6b(x)
         rdi = qword [rax + 0x28] // int64_t arg1
         esi = 0                  // int64_t arg2
         0x8067a7f ()             // RELOC 32 wlc_phy_switch_radio @ 0x080ba342 - 0x8067a7f // 0x8067a7f(0x0, 0x0, 0x0, 0x0)

    loc_0x08067a7f: // orphan
         // CALL XREFS from sym.wlc_bmac_set_chanspec @ 0x8067a65(x), 0x8067a72(x), 0x8067a7a(x)
         v = dword [rbx + 0x84] - 0x10
         if (((unsigned) v) > 0) 
         goto loc_0x08067a88;
    loc_0x08067a88: // orphan
         rdi = qword [rbx + 0xd0]
         rdi += 0x120             // 288 // int64_t arg1
         0x8067a9b ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8067a9b // 0x8067a9b(0x11f, 0x0, 0x0, 0x0)

    loc_0x08067a9b: // orphan
         // CALL XREFS from sym.wlc_bmac_set_chanspec @ 0x8067a86(x), 0x8067a96(x)
         rax = qword [rbx + 0xe8]
         v = word [rax + 0x1c] - 0xb
         if (!v) 
         goto loc_0x08067aa9;
    loc_0x08067aa9: // orphan
         esi = 0                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8067ab3 ()             // RELOC 32 wlc_bmac_core_phy_clk @ 0x080650ac - 0x8067ab3 // 0x8067ab3(0x0, 0x0, 0x0, 0x0)

    loc_0x08067ab3: // orphan
         // CALL XREFS from sym.wlc_bmac_set_chanspec @ 0x8067aa7(x), 0x8067aae(x)
         esi = r13d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8067abe ()             // RELOC 32 wlc_setxband @ 0x08064ff5 - 0x8067abe // 0x8067abe(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_set_chanspec @ 0x8067ab9(x)
         v = byte [rbx + 0x10c] - 0
         if (!v) 
         goto loc_0x08067acb;
    loc_0x08067acb: // orphan
         rax = qword [rbx + 0xe8]
         eax = dword [rax + 0x1c]
         v = ax & ax
         r13b = v == 0
         v = ax - 2
         if (!v) 
         goto loc_0x08067ae2;
    loc_0x08067ae2: // orphan
         v = r13b & r13b
         if (!v) 
         goto loc_0x08067aeb;
    loc_0x08067aeb: // orphan
         // CODE XREF from sym.wlc_bmac_set_chanspec @ 0x8067ae0(x)
         v = dword [rbx + 0x84] - 4
         if (((unsigned) v) <= 0) 
         goto loc_0x08067af8;
    loc_0x08067af8: // orphan
         r13d <<<= 0x1f
         r14d = 0
         r13d >>= 0x1f
         r13d &= 0x20
         
         goto loc_0x08067b0c;
    loc_0x08067b0c: // orphan
         // CODE XREF from sym.wlc_bmac_set_chanspec @ 0x8067be4(x)
         rdi = qword [rbx + 0xb8]
         v = dword [rdi + 4] - 2
         if (v) 
         goto loc_0x08067b19;
    loc_0x08067b19: // orphan
         v = dword [rbx + 0x84] - 9
         if (v) 
         goto loc_0x08067b22;
    loc_0x08067b22: // orphan
         edx = r13d               // int64_t arg3
         esi = 0x20               // int64_t arg2
         0x8067b2f ()             // RELOC 32 si_core_cflags_wo @ 0x0801f32d - 0x8067b2f // 0x8067b2f(0x0, 0x20, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_set_chanspec @ 0x8067b2a(x)
         edi = 0x40               // '@' // 64 // int64_t arg1
         0x8067b39 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8067b39 // 0x8067b39(0x40, 0x20, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_set_chanspec @ 0x8067b34(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         edx = 0                  // int64_t arg3
         esi = 0                  // int64_t arg2
         0x8067b49 ()             // RELOC 32 si_core_cflags @ 0x0801f34e - 0x8067b49 // 0x8067b49(-1, 0x0, 0x0, 0x0)

    loc_0x08067b49: // orphan
         // CODE XREFS from sym.wlc_bmac_set_chanspec @ 0x8067b44(x), 0x8067b68(x)
         r15d = 0x199
         
         goto loc_0x08067b51;
    loc_0x08067b51: // orphan
         // CODE XREFS from sym.wlc_bmac_set_chanspec @ 0x8067b17(x), 0x8067b20(x)
         edx = r13d               // int64_t arg3
         esi = 0x20               // int64_t arg2
         0x8067b5e ()             // RELOC 32 si_core_cflags @ 0x0801f34e - 0x8067b5e // 0x8067b5e(0x0, 0x20, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_set_chanspec @ 0x8067b59(x)
         edi = 0x40               // '@' // 64 // int64_t arg1
         0x8067b68 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8067b68 // 0x8067b68(0x40, 0x20, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_set_chanspec @ 0x8067b63(x)
         
         goto loc_0x08067b6a;
    loc_0x08067b6a: // orphan
         // CODE XREF from sym.wlc_bmac_set_chanspec @ 0x8067b90(x)
         edi = 0xa                // int64_t arg1
         r15d -= 0xa
         0x8067b78 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8067b78 // 0x8067b78(0xa, 0x0, 0x0, 0x0)

    loc_0x08067b78: // orphan
         // CALL XREFS from sym.wlc_bmac_set_chanspec @ 0x8067b4f(x), 0x8067b73(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         edx = 0                  // int64_t arg3
         esi = 0                  // int64_t arg2
         0x8067b88 ()             // RELOC 32 si_core_sflags @ 0x0801f30a - 0x8067b88 // 0x8067b88(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_set_chanspec @ 0x8067b83(x)
         v = al & 4
         if (v) 
         goto loc_0x08067b8c;
    loc_0x08067b8c: // orphan
         v = r15d - 9
         if (v) 
         goto loc_0x08067b92;
    loc_0x08067b92: // orphan
         // CODE XREF from sym.wlc_bmac_set_chanspec @ 0x8067b8a(x)
         v = dword [rbx + 0x84] - 7
         if (((unsigned) v) > 0) 
         goto loc_0x08067b9b;
    loc_0x08067b9b: // orphan
         rdi = qword [rbx + 0xb8] // int64_t arg1
         edx = 0                  // int64_t arg3
         esi = 0                  // int64_t arg2
         0x8067bab ()             // RELOC 32 si_core_sflags @ 0x0801f30a - 0x8067bab // 0x8067bab(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_set_chanspec @ 0x8067ba6(x)
         v = al & 4
         if (v) 
         goto loc_0x08067baf;
    loc_0x08067baf: // orphan
         rax = qword [rbx + 0xe8]
         rdi = qword [rbx + 0xb8] // int64_t arg1
         esi = 0x20               // int64_t arg2
         v = word [rax + 0x1c] - 1
         edx = edx - edx
         edx = !edx
         edx &= 0x20              // int64_t arg3
         0x8067bd3 ()             // RELOC 32 si_core_cflags @ 0x0801f34e - 0x8067bd3 // 0x8067bd3(-1, 0x20, 0x20, 0x0) // CALL XREF from sym.wlc_bmac_set_chanspec @ 0x8067bce(x)
         edi = 0xc8               // int64_t arg1
         0x8067bdd ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8067bdd // 0x8067bdd(0xc8, 0x20, 0x20, 0x0)

    loc_0x08067bdd: // orphan
         // CALL XREFS from sym.wlc_bmac_set_chanspec @ 0x8067b07(x), 0x8067bd8(x)
         r14d++
         v = r14d - 6
         if (v) 
         goto loc_0x08067bea;
    loc_0x08067bea: // orphan
         // CODE XREFS from sym.wlc_bmac_set_chanspec @ 0x8067ae5(x), 0x8067af2(x), 0x8067b99(x), 0x8067bad(x)
         rax = qword [rbx + 0xe8]
         v = word [rax + 0x1c] - 0xb
         if (!v) 
         goto loc_0x08067bf8;
    loc_0x08067bf8: // orphan
         esi = 1                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8067c05 ()             // RELOC 32 wlc_bmac_core_phy_clk @ 0x080650ac - 0x8067c05 // 0x8067c05(0x0, 0x1, 0x0, 0x0)

    loc_0x08067c05: // orphan
         // CALL XREFS from sym.wlc_bmac_set_chanspec @ 0x8067bf6(x), 0x8067c00(x)
         esi = dword [var_34h]    // int64_t arg2
         edx = 1
         rdi = rbx                // uint32_t arg1
         fcn.080665ac ()          // fcn.080665ac(0x0, 0x0)
         v = dword [rbx + 0x94] - 0
         if (!v) 
         goto loc_0x08067c1e;
    loc_0x08067c1e: // orphan
         dword [rbx + 0x94] = 0x8000 // [0x8000:4]=-1

    loc_0x08067c28: // orphan
         // CODE XREF from sym.wlc_bmac_set_chanspec @ 0x8067c1c(x)
         rax = qword [var_48h]
         esi = dword [var_4ch]    // int64_t arg2
         rdi = qword [rax + 0x10] // int64_t arg1
         0x8067c38 ()             // RELOC 32 wl_intrsrestore @ 0x08184470 - 0x8067c38 // 0x8067c38(-1, 0x40800, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_set_chanspec @ 0x8067c33(x)
         
         goto loc_0x08067c3a;
    loc_0x08067c3a: // orphan
         // CODE XREF from sym.wlc_bmac_set_chanspec @ 0x80679cf(x)
         esi = r13d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8067c45 ()             // RELOC 32 wlc_setxband @ 0x08064ff5 - 0x8067c45 // 0x8067c45(0x0, 0x0, 0x0, 0x0)

    loc_0x08067c68: // orphan
         v = byte [rbx + 0x186] - 0
         if (!v) 
         goto loc_0x08067c71;
    loc_0x08067c71: // orphan
         rax = qword [rbx + 0xe8]
         rsi = qword [var_40h]    // int64_t arg2
         edx = r12w               // int64_t arg3
         rdi = qword [rax + 0x28] // int64_t arg1
         0x8067c89 ()             // RELOC 32 wlc_phy_txpower_limit_set @ 0x080b951e - 0x8067c89 // 0x8067c89(0x0, 0x1000000, 0x0, 0x0)

    loc_0x08067c89: // orphan
         // CALL XREFS from sym.wlc_bmac_set_chanspec @ 0x8067c6f(x), 0x8067c84(x)
         rax = qword [rbx + 0xe8]
         esi = r12w               // int64_t arg2
         rdi = qword [rax + 0x28] // int64_t arg1
         0x8067c9d ()             // RELOC 32 wlc_phy_chanspec_radio_set @ 0x080b1cca - 0x8067c9d // 0x8067c9d(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_set_chanspec @ 0x8067c98(x)
         
         goto loc_0x08067c9f;
    loc_0x08067cac: // orphan
         v = ax - 0x43a0
         if (!v) 
         goto loc_0x08067cb2;
    loc_0x08067cb2: // orphan
         v = ax - 0x43a3
         if (!v) 
         goto loc_0x08067cb8;
    loc_0x08067cb8: // orphan
         v = ax - 0x43b1
         if (!v) 
         goto loc_0x08067cbe;
    loc_0x08067cbe: // orphan
         rax = qword [rbx + 0xe8]
         rdi = qword [rax + 0x28] // int64_t arg1
         0x8067cce ()             // RELOC 32 wlc_phy_chanspec_get @ 0x080b1cd7 - 0x8067cce // 0x8067cce(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_set_chanspec @ 0x8067cc9(x)
         v = r12w - ax
         if (!v) 
         goto loc_0x08067cd4;
    loc_0x08067d0e: // orphan
         // CALL XREFS from sym.wlc_bmac_set_chanspec @ 0x8067c9d(x), 0x8067d09(x)
         v = byte [var_35h] - 0
         if (v) 
         goto loc_0x08067d14;
    loc_0x08067d14: // orphan
         esi = 2                  // int64_t arg2
         rdi = rbx                // uint32_t arg1
         fcn.080648c7 ()          // fcn.080648c7(0x0, 0x2)

    loc_0x08067d21: // orphan
         // CODE XREF from sym.wlc_bmac_set_chanspec @ 0x8067d12(x)
         rsp += 0x28
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         r15 = pop ()
         leave                    // rsp
         return

}

