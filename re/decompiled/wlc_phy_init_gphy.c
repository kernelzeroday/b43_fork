// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_init_gphy (int64_t arg1, int64_t arg2) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x28
        v = dword [rdi + 0x164] - 1 // arg1
        r12 = qword [rdi + 0x138] // arg1
        r13 = qword [rdi + 0x148] // arg1
        if (v) goto loc_0x808dcaa // likely
        goto loc_0x0808da64;
    loc_0x0808dcaa:
        // CODE XREF from sym.wlc_phy_init_gphy @ 0x808da5e(x)
        eax = byte [rdi + 0x16c] // arg1
        edx = 0x817a
        esi = 0x3e    // '>' // int64_t arg2
        dword [var_34h] = eax
        0x808dcc3 ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808dcc3 // 0x808dcc3(0x0, 0x3e, 0x817a, 0x0)
        // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dcbe(x)
        edx = 0x58    // 'X' // 88
        esi = 0x7a    // 'z' // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x808dcd5 ()  // RELOC 32 or_radio_reg @ 0x080b649b - 0x808dcd5 // 0x808dcd5(0x0, 0x7a, 0x58, 0x0)
        // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dcd0(x)
        v = dword [var_34h] - 8
        if (v) goto loc_0x808ddea // likely
        goto loc_0x0808dcdf;
    loc_0x0808ddea:
        // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808dcd9(x), 0x808dde5(x)
        r14d = 0
        r15d = 0x1e1f // '\x1f\x1e'
        
    loc_0x0808ddf3:
        // CODE XREF from sym.wlc_phy_init_gphy @ 0x808de22(x)
        esi = r14 + 0x88
        edx = r15w
        rdi = rbx     // int64_t arg1
        0x808de06 ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808de06 // 0x808de06(0x0, 0x88, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_init_gphy @ 0x808de01(x)
        v = r14w - 0xf
        if (v) goto loc_0x808de15 // likely
        goto loc_0x0808de0d;
        goto loc_0x0808dd65;
        goto loc_0x0808da6d;
        return rax;
    loc_0x0808da6d:
        edx = 0x50    // 'P' // 80
        esi = 0x7a    // 'z' // int64_t arg2
        0x808da7c ()  // RELOC 32 or_radio_reg @ 0x080b649b - 0x808da7c // 0x808da7c(0x0, 0x7a, 0x50, 0x0)
        
    loc_0x0808da7c:
        // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808da6b(x), 0x808da77(x)
        r14d = 0
        return rax;
    loc_0x0808da7f: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808daa8(x)
         edx = r14d * 0x202
         esi = r14 + 0xa8
         rdi = rbx                // int64_t arg1
         r14d++
         edx += 0x2120            // arg3
         edx &= 0x3f3f            // arg3
         0x808daa4 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808daa4 // 0x808daa4(0x0, 0xa8, 0x2120, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808da9f(x)
         v = r14d - 0x20
         if (v) 
         goto loc_0x0808daaa;
    loc_0x0808daaa: // orphan
         edx = 7
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cbea8 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dabe ()             // RELOC 32 phy_reg_write_array @ 0x080b6ef7 - 0x808dabe // 0x808dabe(0x0, 0x0, 0x7, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dab9(x)
         rsi = r13 + 0x3f4        // int64_t arg2
         edi = 0x100              // 256 // int64_t arg1
         0x808dacf ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x808dacf // 0x808dacf(0x100, 0x3f4, 0x7, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808daca(x)
         v = byte [r12] - 0
         if (!v) 
         goto loc_0x0808dad6;
    loc_0x0808dad6: // orphan
         edx = 0x20
         esi = 0x7a               // 'z' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dae8 ()             // RELOC 32 or_radio_reg @ 0x080b649b - 0x808dae8 // 0x808dae8(0x0, 0x7a, 0x20, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dae3(x)
         edx = 4
         esi = 0x51               // 'Q' // 81 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dafa ()             // RELOC 32 or_radio_reg @ 0x080b649b - 0x808dafa // 0x808dafa(0x0, 0x51, 0x4, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808daf5(x)
         rsi = r13 + 0x3e2        // int64_t arg2
         edi = 0                  // int64_t arg1
         0x808db08 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x808db08 // 0x808db08(0x0, 0x3e2, 0x4, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808db03(x)
         edx = 0x1b
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cbe70 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808db1c ()             // RELOC 32 phy_reg_write_array @ 0x080b6ef7 - 0x808db1c // 0x808db1c(0x0, 0x0, 0x1b, 0x0)

    loc_0x0808db1c: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808dad4(x), 0x808db17(x)
         v = byte [r12 + 0x459] - 0
         if (!v) 
         goto loc_0x0808db27;
    loc_0x0808db27: // orphan
         edx = 0x1000
         esi = 0x401              // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808db39 ()             // RELOC 32 phy_reg_or @ 0x080b2ea2 - 0x808db39 // 0x808db39(0x0, 0x401, 0x1000, 0x0)

    loc_0x0808db39: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808db25(x), 0x808db34(x)
         v = dword [rbx + 0x174] - 1
         if (v) 
         goto loc_0x0808db42;
    loc_0x0808db42: // orphan
         edx = 0xf
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cbe50 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808db56 ()             // RELOC 32 phy_reg_write_array @ 0x080b6ef7 - 0x808db56 // 0x808db56(0x0, 0x0, 0xf, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808db51(x)
         
         goto loc_0x0808db58;
    loc_0x0808db58: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808db40(x)
         edx = 0xcc00
         esi = 0x26               // '&' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808db6a ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808db6a // 0x808db6a(0x0, 0x26, 0xcc00, 0x0)

    loc_0x0808db6a: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808db56(x), 0x808db65(x)
         edx = 0xc6
         esi = 0x30               // '0' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808db7c ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808db7c // 0x808db7c(0x0, 0x30, 0xc6, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808db77(x)
         rsi = r13 + 0x3ec        // int64_t arg2
         edi = 0x3f22             // '\"?' // int64_t arg1
         0x808db8d ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x808db8d // 0x808db8d(0x3f22, 0x3ec, 0xc6, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808db88(x)
         v = dword [rbx + 0x174] - 1
         edx = 0x3e1c             // '\x1c>'
         if (!v) 
         goto loc_0x0808db9b;
    loc_0x0808db9b: // orphan
         edx = 0x301c             // '\x1c0'

    loc_0x0808dba0: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808db99(x)
         esi = 0x20               // int64_t arg2
         rdi = rbx                // int64_t arg1
         r13 += 0x3e4
         0x808dbb4 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808dbb4 // 0x808dbb4(0x0, 0x20, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dbaf(x)
         esi = 0x1007             // int64_t arg2
         rdi = rbx                // int64_t arg1
         r14d = word [rbx + 0x17e]
         0x808dbc9 ()             // RELOC 32 wlc_phy_chanspec_set @ 0x080b5d88 - 0x808dbc9 // 0x808dbc9(0x0, 0x1007, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dbc4(x)
         edx = 0x20
         esi = 0x50               // 'P' // 80 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dbdb ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dbdb // 0x808dbdb(0x0, 0x50, 0x20, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dbd6(x)
         edx = 0x23               // '#'
         esi = 0x50               // 'P' // 80 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dbed ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dbed // 0x808dbed(0x0, 0x50, 0x23, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dbe8(x)
         edx = 0x20
         esi = 0x50               // 'P' // 80 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dbff ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dbff // 0x808dbff(0x0, 0x50, 0x20, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dbfa(x)
         edx = 0x70               // 'p'
         esi = 0x5a               // 'Z' // 90 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dc11 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dc11 // 0x808dc11(0x0, 0x5a, 0x70, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dc0c(x)
         edx = 0x7b               // '{'
         esi = 0x5b               // '[' // 91 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dc23 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dc23 // 0x808dc23(0x0, 0x5b, 0x7b, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dc1e(x)
         edx = 0xb0
         esi = 0x5c               // '\\' // 92 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dc35 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dc35 // 0x808dc35(0x0, 0x5c, 0xb0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dc30(x)
         edx = 7
         esi = 0x7a               // 'z' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dc47 ()             // RELOC 32 or_radio_reg @ 0x080b649b - 0x808dc47 // 0x808dc47(0x0, 0x7a, 0x7, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dc42(x)
         esi = r14d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dc52 ()             // RELOC 32 wlc_phy_chanspec_set @ 0x080b5d88 - 0x808dc52 // 0x808dc52(0x0, 0xd024, 0x7, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dc4d(x)
         edx = 9
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cbe30 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dc66 ()             // RELOC 32 phy_reg_write_array @ 0x080b6ef7 - 0x808dc66 // 0x808dc66(0x0, 0x0, 0x9, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dc61(x)
         ecx = 0xffff             // int64_t arg4
         edx = 0xffff             // int64_t arg3
         esi = 0xffff             // int64_t arg2
         rdi = rbx                // int64_t arg1
         fcn.080861be ()          // fcn.080861be(0x0, 0xffff, 0xffff, 0xffff)
         esi = 0x5d               // ']' // 93 // int64_t arg2
         edx = 0xd
         rdi = rbx                // int64_t arg1
         0x808dc8f ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dc8f // 0x808dc8f(0x0, 0x5d, 0xd, 0xffff) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dc8a(x)
         rdi = r13                // int64_t arg1
         0x808dc97 ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x808dc97 // 0x808dc97(0x3e4, 0x5d, 0xd, 0xffff) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dc92(x)
         edi = eax
         rsi = r13
         edi &= 0xffc0
         edi |= 4
         
         goto loc_0x0808dcaa;
    loc_0x0808dcdf: // orphan
         edx = 0
         esi = 0x51               // 'Q' // 81 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dcee ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dcee // 0x808dcee(0x0, 0x51, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dce9(x)
         edx = 0x40               // '@'
         esi = 0x52               // 'R' // 82 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dd00 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dd00 // 0x808dd00(0x0, 0x52, 0x40, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dcfb(x)
         edx = 0xb7
         esi = 0x53               // 'S' // 83 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dd12 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dd12 // 0x808dd12(0x0, 0x53, 0xb7, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dd0d(x)
         edx = 0x98
         esi = 0x54               // 'T' // 84 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dd24 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dd24 // 0x808dd24(0x0, 0x54, 0x98, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dd1f(x)
         edx = 0x88
         esi = 0x5a               // 'Z' // 90 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dd36 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dd36 // 0x808dd36(0x0, 0x5a, 0x88, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dd31(x)
         edx = 0x6b               // 'k'
         esi = 0x5b               // '[' // 91 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dd48 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dd48 // 0x808dd48(0x0, 0x5b, 0x6b, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dd43(x)
         edx = 0xf
         esi = 0x5c               // '\\' // 92 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dd5a ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dd5a // 0x808dd5a(0x0, 0x5c, 0xf, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dd55(x)
         rax = qword [rbx + 0x20]
         v = word [rax + 0x64] - 0
         jns 0x808dd7e            // unlikely

         goto loc_0x0808dd65;
    loc_0x0808dd65: // orphan
         edx = 0xfa
         esi = 0x5d               // ']' // 93 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dd77 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dd77 // 0x808dd77(0x0, 0x5d, 0xfa, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dd72(x)
         edx = 0xd8               // 216
         
         goto loc_0x0808dd7e;
    loc_0x0808dd7e: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808dd63(x)
         edx = 0xf5
         esi = 0x5d               // ']' // 93 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dd90 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dd90 // 0x808dd90(0x0, 0x5d, 0xf5, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dd8b(x)
         edx = 0xb8

    loc_0x0808dd95: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808dd7c(x)
         esi = 0x5e               // '^' // 94 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dda2 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dda2 // 0x808dda2(0x0, 0x5e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dd9d(x)
         edx = 3
         esi = 0x73               // 's' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808ddb4 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808ddb4 // 0x808ddb4(0x0, 0x73, 0x3, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808ddaf(x)
         edx = 0xa8
         esi = 0x7d               // '}' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808ddc6 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808ddc6 // 0x808ddc6(0x0, 0x7d, 0xa8, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808ddc1(x)
         edx = 1
         esi = 0x7c               // '|' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808ddd8 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808ddd8 // 0x808ddd8(0x0, 0x7c, 0x1, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808ddd3(x)
         edx = 8
         esi = 0x7e               // '~' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808ddea ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808ddea // 0x808ddea(0x0, 0x7e, 0x8, 0x0)

    loc_0x0808de0d: // orphan
         r15d = 0x3e3f            // '?>'
         
         goto loc_0x0808de15;
    loc_0x0808de15: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808de0b(x)
         r15w -= 0x202

    loc_0x0808de1b: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808de13(x)
         r14d++
         v = r14d - 0x20
         if (v) 
         goto loc_0x0808de24;
    loc_0x0808de24: // orphan
         r14b = 0

    loc_0x0808de27: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808de50(x)
         edx = r14d * 0x202
         esi = r14 + 0xa8
         rdi = rbx                // int64_t arg1
         r14d++
         edx += 0x2120
         edx &= 0x3f3f
         0x808de4c ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808de4c // 0x808de4c(0x0, 0xa8, 0x2120, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808de47(x)
         v = r14d - 0x20
         if (v) 
         goto loc_0x0808de52;
    loc_0x0808de52: // orphan
         v = dword [rbx + 0x160] - 2
         if (v) 
         goto loc_0x0808de5b;
    loc_0x0808de5b: // orphan
         edx = 0x20
         esi = 0x7a               // 'z' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808de6d ()             // RELOC 32 or_radio_reg @ 0x080b649b - 0x808de6d // 0x808de6d(0x0, 0x7a, 0x20, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808de68(x)
         edx = 4
         esi = 0x51               // 'Q' // 81 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808de7f ()             // RELOC 32 or_radio_reg @ 0x080b649b - 0x808de7f // 0x808de7f(0x0, 0x51, 0x4, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808de7a(x)
         edx = 0xc
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cbee0 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808de93 ()             // RELOC 32 phy_reg_write_array @ 0x080b6ef7 - 0x808de93 // 0x808de93(0x0, 0x0, 0xc, 0x0)

    loc_0x0808de93: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808de59(x), 0x808de8e(x)
         r14d = byte [rbx + 0x17e]
         eax = 1
         esi = 0xd                // int64_t arg2
         rdi = rbx                // int64_t arg1
         v = r14d - 7
         cmovg esi eax
         esi |= 0x1000
         0x808deba ()             // RELOC 32 wlc_phy_chanspec_set @ 0x080b5d88 - 0x808deba // 0x808deba(0x0, 0x1001, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808deb5(x)
         edx = 0x20
         esi = 0x50               // 'P' // 80 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808decc ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808decc // 0x808decc(0x0, 0x50, 0x20, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dec7(x)
         edx = 0x23               // '#'
         esi = 0x50               // 'P' // 80 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dede ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dede // 0x808dede(0x0, 0x50, 0x23, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808ded9(x)
         edi = 0x28               // '(' // int64_t arg1
         0x808dee8 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x808dee8 // 0x808dee8(0x28, 0x50, 0x23, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dee3(x)
         v = dword [var_34h] - 8
         if (v) 
         goto loc_0x0808deee;
    loc_0x0808deee: // orphan
         edx = 2
         esi = 0x7c               // '|' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808df00 ()             // RELOC 32 or_radio_reg @ 0x080b649b - 0x808df00 // 0x808df00(0x0, 0x7c, 0x2, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808defb(x)
         edx = 0x20
         esi = 0x50               // 'P' // 80 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808df12 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808df12 // 0x808df12(0x0, 0x50, 0x20, 0x0)

    loc_0x0808df12: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808deec(x), 0x808df0d(x)
         eax = dword [var_34h]
         eax--
         v = eax - 1
         if (((unsigned) v) > 0) 
         goto loc_0x0808df1c;
    loc_0x0808df1c: // orphan
         edx = 0x20
         esi = 0x50               // 'P' // 80 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808df2e ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808df2e // 0x808df2e(0x0, 0x50, 0x20, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808df29(x)
         edx = 0x70               // 'p'
         esi = 0x5a               // 'Z' // 90 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808df40 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808df40 // 0x808df40(0x0, 0x5a, 0x70, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808df3b(x)
         edx = 0x7b               // '{'
         esi = 0x5b               // '[' // 91 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808df52 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808df52 // 0x808df52(0x0, 0x5b, 0x7b, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808df4d(x)
         edx = 0xb0
         esi = 0x5c               // '\\' // 92 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808df64 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808df64 // 0x808df64(0x0, 0x5c, 0xb0, 0x0)

    loc_0x0808df64: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808df1a(x), 0x808df5f(x)
         edx = 7
         esi = 0x7a               // 'z' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808df76 ()             // RELOC 32 or_radio_reg @ 0x080b649b - 0x808df76 // 0x808df76(0x0, 0x7a, 0x7, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808df71(x)
         eax = 0xffffc000
         esi = 0
         v = r14d - 0xe
         cmovg esi eax
         r14w |= 0x1000
         rdi = rbx                // int64_t arg1
         esi |= r14d
         esi = si                 // int64_t arg2
         0x808df98 ()             // RELOC 32 wlc_phy_chanspec_set @ 0x080b5d88 - 0x808df98 // 0x808df98(0x0, 0x1000, 0x7, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808df93(x)
         edx = 9
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cbec0 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dfac ()             // RELOC 32 phy_reg_write_array @ 0x080b6ef7 - 0x808dfac // 0x808dfac(0x0, 0x0, 0x9, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dfa7(x)
         ecx = 0xffff             // int64_t arg4
         edx = 0xffff             // int64_t arg3
         esi = 0xffff             // int64_t arg2
         rdi = rbx                // int64_t arg1
         fcn.080861be ()          // fcn.080861be(0x0, 0xffff, 0xffff, 0xffff)
         al = byte [rbx + 0x16c]
         eax--
         v = al - 1
         if (((unsigned) v) > 0) 
         goto loc_0x0808dfcf;
    loc_0x0808dfcf: // orphan
         edx = 0xd
         esi = 0x5d               // ']' // 93 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808dfe1 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808dfe1 // 0x808dfe1(0x0, 0x5d, 0xd, 0x0)

    loc_0x0808dfe1: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808dfcd(x), 0x808dfdc(x)
         v = dword [rbx + 0x174] - 4
         if (v) 
         goto loc_0x0808dfea;
    loc_0x0808dfea: // orphan
         rsi = r13 + 0x3e4        // int64_t arg2
         edi = 9                  // int64_t arg1
         0x808dffb ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x808dffb // 0x808dffb(0x9, 0x3e4, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808dff6(x)
         
         goto loc_0x0808dffd;
    loc_0x0808dffd: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808dfe8(x)
         ecx = 4
         edx = 0x3f               // '?'
         esi = 2                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808e014 ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x808e014 // 0x808e014(0x0, 0x2, 0x3f, 0x4)

    loc_0x0808e014: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808dffb(x), 0x808e00f(x)
         v = dword [rbx + 0x174] - 4
         if (v) 
         goto loc_0x0808e01d;
    loc_0x0808e01d: // orphan
         ecx = 0
         edx = 0xf000
         esi = 0x61               // 'a' // 97 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808e031 ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x808e031 // 0x808e031(0x0, 0x61, 0xf000, 0x0)

    loc_0x0808e031: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808e01b(x), 0x808e02c(x)
         v = dword [rbx + 0x160] - 2
         if (v) 
         goto loc_0x0808e03a;
    loc_0x0808e03a: // orphan
         rsi = r13 + 0x3e6
         edi = 0

    loc_0x0808e043: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808dca5(x)
         0x808e048 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x808e048 // 0x808e048(0x0, 0x0, 0x0, 0x0)

    loc_0x0808e048: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808e038(x), 0x808e043(x)
         v = dword [rbx + 0x164] - 1
         if (((unsigned) v) <= 0) 
         goto loc_0x0808e051;
    loc_0x0808e051: // orphan
         v = byte [r12] - 0
         if (!v) 
         goto loc_0x0808e058;
    loc_0x0808e058: // orphan
         byte [r12 + 0x3f2] = 1   // [0x3f2:1]=251

    loc_0x0808e061: // orphan
         // CODE XREFS from sym.wlc_phy_init_gphy @ 0x808e04f(x), 0x808e056(x)
         v = dword [rbx + 0x164] - 1
         if (((unsigned) v) > 0) 
         goto loc_0x0808e06a;
    loc_0x0808e06a: // orphan
         v = byte [r12] - 0
         if (!v) 
         goto loc_0x0808e071;
    loc_0x0808e071: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e068(x)
         rdi = rbx                // int64_t arg1
         0x808e079 ()             // RELOC 32 wlc_phy_init_aphy @ 0x0808c439 - 0x808e079 // 0x808e079(0x0, 0x0, 0x0, 0x0)

    loc_0x0808e079: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808e06f(x), 0x808e074(x)
         v = dword [rbx + 0x164] - 1
         if (((unsigned) v) <= 0) 
         goto loc_0x0808e082;
    loc_0x0808e082: // orphan
         edx = 6
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cbe18 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808e096 ()             // RELOC 32 phy_reg_write_array @ 0x080b6ef7 - 0x808e096 // 0x808e096(0x0, 0x0, 0x6, 0x0)

    loc_0x0808e096: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808e080(x), 0x808e091(x)
         eax = dword [rbx + 0x164]
         edx = 6
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cbe08
         v = eax - 2
         if (!v) 
         goto loc_0x0808e0ad;
    loc_0x0808e0ad: // orphan
         v = eax - 5
         if (((unsigned) v) <= 0) 
         goto loc_0x0808e0b2;
    loc_0x0808e0b2: // orphan
         edx = 6
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cbdf8

    loc_0x0808e0be: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e0ab(x)
         rdi = rbx                // int64_t arg1
         0x808e0c6 ()             // RELOC 32 phy_reg_write_array @ 0x080b6ef7 - 0x808e0c6 // 0x808e0c6(0x0, 0x0, 0x0, 0x0)

    loc_0x0808e0c6: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808e0b0(x), 0x808e0c1(x)
         v = byte [r12] - 0
         if (!v) 
         goto loc_0x0808e0cd;
    loc_0x0808e0cd: // orphan
         esi = 0x400              // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808e0da ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x808e0da // 0x808e0da(0x0, 0x400, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e0d5(x)
         ax &= 0xff
         edx = 6
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cbde8
         v = ax - 3
         if (!v) 
         goto loc_0x0808e0f0;
    loc_0x0808e0f0: // orphan
         v = ax - 5
         if (v) 
         goto loc_0x0808e0f6;
    loc_0x0808e0f6: // orphan
         edx = 0xa
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cbdd0

    loc_0x0808e102: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e0ee(x)
         rdi = rbx                // int64_t arg1
         0x808e10a ()             // RELOC 32 phy_reg_write_array @ 0x080b6ef7 - 0x808e10a // 0x808e10a(0x0, 0x0, 0x0, 0x0)

    loc_0x0808e10a: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808e0cb(x), 0x808e0f4(x), 0x808e105(x)
         v = dword [rbx + 0x164] - 2
         if (((unsigned) v) > 0) 
         goto loc_0x0808e113;
    loc_0x0808e113: // orphan
         v = byte [r12] - 0
         if (!v) 
         goto loc_0x0808e11a;
    loc_0x0808e11a: // orphan
         edx = 0x78               // 'x'
         esi = 0x47e              // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808e12c ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808e12c // 0x808e12c(0x0, 0x47e, 0x78, 0x0)

    loc_0x0808e12c: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808e111(x), 0x808e118(x), 0x808e127(x)
         v = byte [rbx + 0x16c] - 8
         if (v) 
         goto loc_0x0808e135;
    loc_0x0808e135: // orphan
         edx = 6
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cbdb8 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808e149 ()             // RELOC 32 phy_reg_write_array @ 0x080b6ef7 - 0x808e149 // 0x808e149(0x0, 0x0, 0x6, 0x0)

    loc_0x0808e149: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808e133(x), 0x808e144(x)
         v = byte [r12 + 0x3f2] - 0
         if (!v) 
         goto loc_0x0808e154;
    loc_0x0808e154: // orphan
         rdi = rbx                // int64_t arg1
         fcn.08089118 ()          // fcn.08089118(0x0)

    loc_0x0808e15c: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e152(x)
         v = byte [rbx + 0x16c] - 8
         if (!v) 
         goto loc_0x0808e165;
    loc_0x0808e165: // orphan
         dx = word [r12 + 0x246]
         v = dx - 0xffff
         if (v) 
         goto loc_0x0808e174;
    loc_0x0808e174: // orphan
         rdi = rbx                // int64_t arg1
         fcn.0808d01a ()          // fcn.0808d01a(0x0)
         word [r12 + 0x246] = ax
         
         goto loc_0x0808e187;
    loc_0x0808e187: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e172(x)
         edx = dx
         esi = 0x78               // 'x' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808e197 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808e197 // 0x808e197(0x0, 0x78, 0x0, 0x0)

    loc_0x0808e197: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808e163(x), 0x808e185(x), 0x808e192(x)
         ecx = dword [r12 + 4]
         v = cx - 0xffff
         if (v) 
         goto loc_0x0808e1a2;
    loc_0x0808e1a2: // orphan
         rdi = rbx
         fcn.080873b1 ()          // fcn.080873b1(0x0)
         v = byte [rbx + 0x220] - 0
         if (!v) 
         goto loc_0x0808e1b7;
    loc_0x0808e1b7: // orphan
         rdi = rbx                // int64_t arg1
         0x808e1bf ()             // RELOC 32 wlc_phy_cal_txpower_stats_clr_gphy @ 0x08086545 - 0x808e1bf // 0x808e1bf(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e1ba(x)
         
         goto loc_0x0808e1c4;
    loc_0x0808e1c4: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e1a0(x)
         v = byte [r12 + 0x434] - 0
         if (!v) 
         goto loc_0x0808e1cf;
    loc_0x0808e1cf: // orphan
         edx = word [r12 + 0x250]
         esi = 0x52               // 'R' // 82 // int64_t arg2
         rdi = rbx                // int64_t arg1
         edx <<<= 4
         edx |= ecx
         edx = dx
         0x808e1ed ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x808e1ed // 0x808e1ed(0x0, 0x52, 0xfff0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e1e8(x)
         
         goto loc_0x0808e1ef;
    loc_0x0808e1ef: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e1cd(x)
         ecx = cx
         edx = 0xf
         esi = 0x52               // 'R' // 82 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808e204 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x808e204 // 0x808e204(0x0, 0x52, 0xf, 0x0)

    loc_0x0808e204: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808e1ed(x), 0x808e1ff(x)
         v = dword [rbx + 0x164] - 5
         if (((unsigned) v) <= 0) 
         goto loc_0x0808e20d;
    loc_0x0808e20d: // orphan
         ecx = dword [r12 + 4]
         edx = 0xf000
         esi = 0x36               // '6' // int64_t arg2
         rdi = rbx                // int64_t arg1
         ecx <<<= 0xc
         ecx = cx
         0x808e22a ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x808e22a // 0x808e22a(0x0, 0x36, 0xf000, 0x0)

    loc_0x0808e22a: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808e20b(x), 0x808e225(x)
         rax = qword [rbx + 0x20]
         edx = 0x8075
         v = byte [rax + 0x64] & 2
         if (v) 
         goto loc_0x0808e239;
    loc_0x0808e239: // orphan
         edx = 0x807f

    loc_0x0808e23e: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e237(x)
         esi = 0x2e               // '.' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808e24b ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808e24b // 0x808e24b(0x0, 0x2e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e246(x)
         v = dword [rbx + 0x164] - 1
         edx = 0x101              // 257
         if (!v) 
         goto loc_0x0808e259;
    loc_0x0808e259: // orphan
         edx = 0x202

    loc_0x0808e25e: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e257(x)
         esi = 0x2f               // '/' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808e26b ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808e26b // 0x808e26b(0x0, 0x2f, 0x0, 0x0)

    loc_0x0808e26b: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808e1b1(x), 0x808e1bf(x), 0x808e266(x)
         v = byte [r12] - 0
         if (!v) 
         goto loc_0x0808e272;
    loc_0x0808e272: // orphan
         edx = word [r12 + 0x400] // int64_t arg3
         esi = word [r12 + 2]     // int64_t arg2
         rdi = rbx                // uint32_t arg1
         ecx = word [r12 + 0x402]
         fcn.08084d11 ()          // fcn.08084d11(0x0, 0x0, 0x0)
         edx = 0x8078
         esi = 0x80f              // 2063 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808e2a4 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808e2a4 // 0x808e2a4(0x0, 0x80f, 0x8078, 0x0)

    loc_0x0808e2a4: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808e270(x), 0x808e29f(x)
         rax = qword [rbx + 0x20]
         v = byte [rax + 0x64] & 8
         if (!v) 
         goto loc_0x0808e2ae;
    loc_0x0808e2ae: // orphan
         v = dword [rbx + 0x160] - 2
         if (v) 
         goto loc_0x0808e2bb;
    loc_0x0808e2bb: // orphan
         v = byte [r12] - 0
         if (!v) 
         goto loc_0x0808e2c6;
    loc_0x0808e2c6: // orphan
         v = qword [r12 + 0x478] - 0
         if (v) 
         goto loc_0x0808e2d5;
    loc_0x0808e2d5: // orphan
         rdi = rbx                // int64_t arg1
         0x808e2dd ()             // RELOC 32 wlc_phy_cal_radio2050_nrssioffset_gmode1 @ 0x0808abba - 0x808e2dd // 0x808e2dd(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e2d8(x)
         rdi = rbx
         fcn.0808b18e ()          // fcn.0808b18e(0x0)
         
         goto loc_0x0808e2e7;
    loc_0x0808e2e7: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e2ac(x)
         r15d = dword [r12 + 0x248]
         r14d = 0xffffffe0        // 4294967264
         r12d = 0
         r13d = 0x1f

    loc_0x0808e2fe: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e353(x)
         esi = r12d
         rdi = rbx                // int64_t arg1
         fcn.08089ab9 ()          // fcn.08089ab9(0x0)
         eax = ax
         esi = 0x803              // 2051 // int64_t arg2
         rdi = rbx                // int64_t arg1
         edx = rax - 0x40
         v = eax - 0x20
         cmovge eax edx
         edx = r12d
         eax -= r15d
         v = eax - 0xffffffe0
         if (v < 0) eax = r14d
         v = eax - 0x1f
         cmovg eax r13d
         r12d++
         dword [var_34h] = eax
         0x808e33c ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808e33c // 0x808e33c(0x0, 0x803, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e337(x)
         edx = dword [var_34h]
         esi = 0x804              // 2052 // int64_t arg2
         rdi = rbx                // int64_t arg1
         edx &= 0x3f
         0x808e34f ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808e34f // 0x808e34f(0x0, 0x804, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e34a(x)
         v = r12d - 0x40          // '@'
         if (v) 
         goto loc_0x0808e355;
    loc_0x0808e355: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e2cf(x)
         rdi = rbx                // int64_t arg1
         fcn.08089ae3 ()          // fcn.08089ae3(0x0)

    loc_0x0808e35d: // orphan
         // CODE XREFS from sym.wlc_phy_init_gphy @ 0x808e2b5(x), 0x808e2c0(x), 0x808e2e5(x)
         v = byte [rbx + 0x16c] - 8
         if (v) 
         goto loc_0x0808e366;
    loc_0x0808e366: // orphan
         edx = 0x3230             // '02'
         esi = 0x805              // 2053 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808e378 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808e378 // 0x808e378(0x0, 0x805, 0x3230, 0x0)

    loc_0x0808e378: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808e364(x), 0x808e373(x)
         rax = qword [rbx + 0x20]
         r12 = qword [rbx + 0x148]
         r14 = qword [rbx + 0x138]
         v = dword [rax + 0x60] - 0x14e4
         if (v) 
         goto loc_0x0808e393;
    loc_0x0808e393: // orphan
         v = dword [rax + 0x58] - 0x416
         if (!v) 
         goto loc_0x0808e3a0;
    loc_0x0808e3a0: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e391(x)
         edx = 0x8018
         esi = 0x28               // '(' // int64_t arg2
         r12 += 0x3e6
         rdi = rbx                // int64_t arg1
         0x808e3b9 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808e3b9 // 0x808e3b9(0x0, 0x28, 0x8018, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e3b4(x)
         rdi = r12                // int64_t arg1
         0x808e3c1 ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x808e3c1 // 0x808e3c1(0x3e6, 0x28, 0x8018, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e3bc(x)
         edi = eax
         rsi = r12                // int64_t arg2
         edi &= 0xffdf            // int64_t arg1
         0x808e3d1 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x808e3d1 // 0x808e3d1(0x0, 0x3e6, 0x8018, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e3cc(x)
         v = dword [rbx + 0x160] - 2
         if (v) 
         goto loc_0x0808e3da;
    loc_0x0808e3da: // orphan
         v = byte [r14] - 0
         if (!v) 
         goto loc_0x0808e3e4;
    loc_0x0808e3e4: // orphan
         v = byte [rbx + 0x220] - 0
         if (!v) 
         goto loc_0x0808e3ed;
    loc_0x0808e3ed: // orphan
         edx = 0xc
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cc0b0 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808e401 ()             // RELOC 32 phy_reg_write_array @ 0x080b6ef7 - 0x808e401 // 0x808e401(0x0, 0x0, 0xc, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e3fc(x)
         v = byte [rbx + 0x16c] - 8
         edx = 0x11
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cc080
         if (!v) 
         goto loc_0x0808e416;
    loc_0x0808e416: // orphan
         edx = 0x17
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cc050

    loc_0x0808e422: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e414(x)
         rdi = rbx                // int64_t arg1
         0x808e42a ()             // RELOC 32 phy_reg_write_array @ 0x080b6ef7 - 0x808e42a // 0x808e42a(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e425(x)
         
         goto loc_0x0808e42c;
    loc_0x0808e42c: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e3eb(x)
         edx = 0xc111
         esi = 0x47a              // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808e43e ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808e43e // 0x808e43e(0x0, 0x47a, 0xc111, 0x0)

    loc_0x0808e43e: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808e3d8(x), 0x808e42a(x), 0x808e439(x)
         rax = qword [rbx + 0x138]
         v = byte [rax + 0x4c2] - 0
         if (v) 
         goto loc_0x0808e44e;
    loc_0x0808e44e: // orphan
         v = byte [rbx + 0x16c] - 8
         eax = 0x1f
         edx = 9
         esi = 0xb                // int64_t arg2
         rdi = rbx                // int64_t arg1
         r13d = word [r14 + 2]
         r12d = word [r14 + 0x400]
         r14d = word [r14 + 0x402]
         if (!v) edx = eax
         ecx = 0                  // int64_t arg4
         edx = dx                 // int64_t arg3
         fcn.080861be ()          // fcn.080861be(0x0, 0xb, 0x9, 0x0)
         edx = 1
         esi = 0                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808e498 ()             // RELOC 32 wlc_phy_do_dummy_tx @ 0x080ba5ef - 0x808e498 // 0x808e498(0x0, 0x0, 0x1, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e493(x)
         r15 = qword [rbx + 0x138]
         esi = 0x29               // ')' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808e4ac ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x808e4ac // 0x808e4ac(0x0, 0x29, 0x1, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e4a7(x)
         ecx = r14d               // int64_t arg4
         edx = r13d               // int64_t arg3
         esi = r12d               // int64_t arg2
         byte [r15 + 0x4c2] = al  // [0x4c2:1]=255 // 1218
         rdi = rbx                // int64_t arg1
         fcn.080861be ()          // fcn.080861be(0x0, 0x0, 0x0, 0x0)

    loc_0x0808e4c4: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e44c(x)
         v = byte [rbx + 0x220] - 0
         if (!v) 
         goto loc_0x0808e4d1;
    loc_0x0808e4d1: // orphan
         rax = qword [rbx + 0x138]
         edx = 0x3f               // '?'
         esi = 0x36               // '6' // int64_t arg2
         rdi = rbx                // int64_t arg1
         r13 = .bss               // RELOC 32 .bss @ 0x085f4c88 + 0x3040
         r12d = 0xffffffe0        // 4294967264
         cx = byte [rax + 0x458]
         ax = byte [rax + 0x4c2]
         cx -= ax
         ecx = cx
         0x808e50d ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x808e50d // 0x808e50d(0x0, 0x36, 0x3f, 0xffe0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e508(x)
         rax = qword [rbx + 0x138]
         edx = 0xff
         esi = 0x478              // int64_t arg2
         rdi = rbx                // int64_t arg1
         cx = byte [rax + 0x458]
         ax = byte [rax + 0x4c2]
         cx -= ax
         ecx = cx
         0x808e53c ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x808e53c // 0x808e53c(0x0, 0x478, 0xff, 0xffe0)

    loc_0x0808e53c: // orphan
         // CODE XREFS from sym.wlc_phy_init_gphy @ 0x808e537(x), 0x808e573(x)
         eax = r12 + 0x20
         cx = byte [r13]
         v = eax - 0x1f
         if (v > 0) 
         goto loc_0x0808e54c;
    loc_0x0808e54c: // orphan
         ecx = cx
         edx = r12 + 0x40
         
         goto loc_0x0808e556;
    loc_0x0808e556: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e54a(x)
         ecx = cx
         edx = r12d

    loc_0x0808e55c: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e554(x)
         esi = 0x415
         rdi = rbx
         r12d++
         fcn.08084d9d ()          // fcn.08084d9d(0x0, 0x415, 0x0, 0x0)
         r13++
         v = r12d - 0x20
         if (v) 
         goto loc_0x0808e575;
    loc_0x0808e575: // orphan
         r13 = .bss               // RELOC 32 .bss @ 0x085f4c88 + 0x3041
         r12b = 0

    loc_0x0808e57f: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e5b2(x)
         eax = byte [r13]
         edx = byte [r13 - 1]
         esi = r12d
         esi >>= 1
         rdi = rbx                // int64_t arg1
         r12d += 2
         si += 0x380
         r13 += 2
         esi = si                 // int64_t arg2
         eax <<<= 8
         edx |= eax
         edx = dx
         0x808e5ae ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808e5ae // 0x808e5ae(0x0, 0x380, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e5a9(x)
         v = r12d - 0x40          // '@'
         if (v) 
         goto loc_0x0808e5b4;
    loc_0x0808e5b4: // orphan
         r8d = 0
         v = byte [rbx + 0x16c] - 8
         r14 = qword [rbx + 0x138]
         r8b = v != 0
         r12b = 0
         ecx = 0
         r8d += 4
         eax = 0
         r8d <<<= 4
         
         goto loc_0x0808e5dd;
    loc_0x0808e5dd: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e669(x)
         rdx = qword [r14 + 0x410]
         rsi = eax
         r13d = ecx
         r15w = word [rdx + rsi*2]
         r15d &= 0xf
         r15d |= r8d
         
         goto loc_0x0808e5f8;
    loc_0x0808e5f8: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e65b(x)
         rsi = qword [r14 + 0x418]
         rdx = edx
         v = r13d - 0x3f          // '?'
         dx = word [rsi + rdx*2]
         if (v > 0) 
         goto loc_0x0808e60c;
    loc_0x0808e60c: // orphan
         r12d = edx
         esi = r13 + 0x3c0
         rdi = rbx                // int64_t arg1
         r12d <<<= 8
         dword [var_48h] = eax
         dword [var_40h] = ecx
         r12d |= r15d
         esi = si                 // int64_t arg2
         dword [var_50h] = r8d
         edx = r12w
         0x808e636 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808e636 // 0x808e636(0x0, 0x3c0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e631(x)
         rdx = r13d
         word [r14 + rdx*2 + 0x372] = r12w
         r8d = dword [var_50h]
         ecx = dword [var_40h]
         eax = dword [var_48h]

    loc_0x0808e64c: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e60a(x)
         r13d++

    loc_0x0808e64f: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e5f6(x)
         edx = r13d
         edx -= ecx
         v = edx - dword [r14 + 0x408]
         jl 0x808e5f8             // likely

         goto loc_0x0808e65d;
    loc_0x0808e65d: // orphan
         eax++
         ecx = r13d

    loc_0x0808e662: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e5d8(x)
         v = eax - dword [r14 + 0x404]
         jl 0x808e5dd             // unlikely

         goto loc_0x0808e66f;
    loc_0x0808e66f: // orphan
         edx = r12w
         esi = 0x3ff              // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x808e680 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x808e680 // 0x808e680(0x0, 0x3ff, 0x0, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e67b(x)
         rdi = rbx                // int64_t arg1
         word [r14 + 0x3f0] = r12w // [0x3f0:2]=0
         edx = 0xf
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cc0d0 // int64_t arg2
         0x808e69c ()             // RELOC 32 phy_reg_write_array @ 0x080b6ef7 - 0x808e69c // 0x808e69c(0x0, 0x0, 0xf, 0x0) // CALL XREF from sym.wlc_phy_init_gphy @ 0x808e697(x)
         rdi = rbx                // int64_t arg1
         fcn.08084b7c ()          // fcn.08084b7c(0x0, 0x0)

    loc_0x0808e6a4: // orphan
         // CODE XREF from sym.wlc_phy_init_gphy @ 0x808e4cb(x)
         rdi = rbx                // int64_t arg1
         0x808e6ac ()             // RELOC 32 wlc_phy_clear_tssi @ 0x080b5e22 - 0x808e6ac // 0x808e6ac(0x0, 0x0, 0x0, 0x0)

    loc_0x0808e6ac: // orphan
         // CALL XREFS from sym.wlc_phy_init_gphy @ 0x808e39a(x), 0x808e3de(x), 0x808e6a7(x)
         rsp += 0x28
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         r15 = pop ()
         leave                    // rsp
         return

}

