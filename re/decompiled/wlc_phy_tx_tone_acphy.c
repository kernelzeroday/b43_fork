// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_tx_tone_acphy (int64_t arg1, int64_t arg2) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        r13d = 1
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x68
        v = dx & dx
        dword [var_60h] = esi // arg2
        word [var_62h] = dx
        byte [var_63h] = cl
        byte [var_6dh] = r8b
        byte [var_6eh] = r9b
        r15 = qword [rdi + 0x138] // arg1
        if (!v) goto loc_0x80aba9e // likely
        goto loc_0x080ab8a8;
    loc_0x080aba9e:
        // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80ab8a2(x)
        r12d = 0
        v = byte [r15 + 0xa] - 0
        if (!v) goto loc_0x80abac2 // unlikely
        goto loc_0x080abaa8;
    while (((unsigned) v) < 0) {
        // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abac9(x)
        eax = r12b
        edx = r12b    // int64_t arg3
        rdi = rbx     // int64_t arg1
        rsi = r15 + rax*2 + 2 // int64_t arg2
        r12d++
        fcn.08098791 () // fcn.08098791(0x0, 0x2, 0x0)
    }
    loc_0x080abacb:
        byte [r15 + 0xa] = 1
        
    loc_0x080abad0:
        // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abaa8(x)
        v = word [var_62h] - 0
        al = v == 0
        v = byte [var_6eh] - 0
        if (v) goto loc_0x80abae4 // unlikely
        goto loc_0x080abade;
        goto loc_0x080ab8c4;
        return rax;
    loc_0x080ab8c4:
        v = eax - 0x1800
        r14b = 0x14
        al = 0x28     // '('
        if (!v) r14d = eax
        
    loc_0x080ab8d2:
        // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80ab8c2(x)
        r14d = r14b
        eax = r14 + r14
        dword [var_68h] = eax
        eax = r14d
        eax <<<= 4
        dword [var_6ch] = eax
        rax = qword [rbx + 0x20]
        esi = dword [var_6ch] // int64_t arg2
        rdi = qword [rax + 0x10] // int64_t arg1
        0x80ab8f6 ()  // RELOC 32 osl_malloc @ 0x08181640 - 0x80ab8f6 // 0x80ab8f6(-1, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80ab8f1(x)
        v = rax & rax
        r12 = rax
        if (!v) goto loc_0x80abca4 // unlikely
        goto loc_0x080ab902;
        return rax;
    loc_0x080ab902:
        edx = dword [var_60h] * 0x24 // [0x24:4]=-1
        ecx = 0x64    // 'd' // 100
        r13d = dword [var_68h]
        eax = edx
        cdq
        r14d /=
        r14d = eax
        r14d <<<= 0x10
        eax = r14d
        r14 = r12
        cdq
        ecx /=
        cl = 0
        edx = 0
        dword [var_60h] = eax
        rax = r12
        
    while (((unsigned) v) < 0) {
        // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80ab9a4(x)
        rsi = rax     // int64_t arg2
        edi = ecx     // int64_t arg1
        qword [var_78h] = rax
        dword [var_80h] = edx
        dword [var_88h] = ecx
        0x80ab948 ()  // RELOC 32 wlc_phy_cordic @ 0x080b2357 - 0x80ab948 // 0x80ab948(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80ab943(x)
        rax = qword [var_78h]
        esi = dword [var_44h]
        edx = dword [var_80h]
        ecx = dword [var_88h]
        esi = esi * dword [rax]
        v = esi & esi
        js 0x80ab968  // unlikely
        esi >>= 0xf
        esi++
        esi >>= 1
        goto loc_0x80ab973
        // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80ab95d(x)
        esi ~= esi
        esi >>= 0xf
        esi++
        esi >>= 1
        esi ~= esi
        // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80ab966(x)
        dword [rax] = esi
        esi = dword [var_44h]
        esi = esi * dword [rax + 4]
        v = esi & esi
        js 0x80ab989  // unlikely
        esi >>= 0xf
        esi++
        esi >>= 1
        goto loc_0x80ab994
        // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80ab97e(x)
        esi ~= esi
        esi >>= 0xf
        esi++
        esi >>= 1
        esi ~= esi
        // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80ab987(x)
        ecx += dword [var_60h]
        edx++
        dword [rax + 4] = esi
        rax += 8
    }
    loc_0x080ab9a6:
        esi = 0x19e   // 414 // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x80ab9b3 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80ab9b3 // 0x80ab9b3(0x0, 0x19e, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80ab9ae(x)
        ecx = 2
        edx = 2
        esi = 0x19e   // 414 // int64_t arg2
        rdi = rbx     // int64_t arg1
        word [var_60h] = ax
        0x80ab9ce ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80ab9ce // 0x80ab9ce(0x0, 0x19e, 0x2, 0x2)
        // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80ab9c9(x)
        edx = r13w
        eax = rdx*4
        dword [var_44h] = eax
        rax = qword [rbx + 0x20]
        esi = dword [var_44h] // int64_t arg2
        rdi = qword [rax + 0x10] // int64_t arg1
        dword [var_80h] = edx
        0x80ab9ef ()  // RELOC 32 osl_malloc @ 0x08181640 - 0x80ab9ef // 0x80ab9ef(-1, 0x0, 0x0, 0x2)
        // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80ab9ea(x)
        v = rax & rax
        edx = dword [var_80h]
        if (!v) goto loc_0x80aba81 // unlikely
        goto loc_0x080ab9fb;
    loc_0x080aba81:
        // CALL XREFS from sym.wlc_phy_tx_tone_acphy @ 0x80ab9f5(x), 0x80aba7c(x)
        rax = qword [rbx + 0x20]
        edx = dword [var_6ch]
        rsi = r12     // int64_t arg2
        rdi = qword [rax + 0x10] // int64_t arg1
        0x80aba94 ()  // RELOC 32 osl_mfree @ 0x08181690 - 0x80aba94 // 0x80aba94(-1, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80aba8f(x)
        v = r13w & r13w
        if (!v) goto loc_0x80abca4 // likely
        goto loc_0x080aba9e;
    loc_0x080abca4:
        // CODE XREFS from sym.wlc_phy_tx_tone_acphy @ 0x80ab8fc(x), 0x80aba98(x)
        eax |= 0xffffffff // -1
        
    loc_0x080abca7:
        // CODE XREFS from sym.wlc_phy_tx_tone_acphy @ 0x80abc94(x), 0x80abca2(x)
        rsp += 0x68
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
    loc_0x080ab9fb: // orphan
         ecx = word [var_68h]
         rsi = rax
         r8 = r12 + rcx*8
         
         goto loc_0x080aba08;
    loc_0x080aba08: // orphan
         // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80aba2d(x)
         ecx = dword [r14 + 4]
         edi = dword [r14]
         r14 += 8
         ecx &= 0x3ff
         edi &= 0x3ff
         ecx <<<= 0xa
         ecx |= edi
         dword [rsi] = ecx
         rsi += 4

    loc_0x080aba2a: // orphan
         // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80aba06(x)
         v = r14 - r8
         if (v) 
         goto loc_0x080aba2f;
    loc_0x080aba2f: // orphan
         r9 = rax
         ecx = 0
         r8d = 0x20
         esi = 0xe                // int64_t arg2
         rdi = rbx                // int64_t arg1
         qword [var_78h] = rax
         0x80aba4b ()             // RELOC 32 wlc_phy_table_write_acphy @ 0x08098948 - 0x80aba4b // 0x80aba4b(0x0, 0xe, 0x0, 0x0) // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80aba46(x)
         rdx = qword [rbx + 0x20]
         rax = qword [var_78h]
         rdi = qword [rdx + 0x10] // int64_t arg1
         edx = dword [var_44h]
         rsi = rax                // int64_t arg2
         0x80aba62 ()             // RELOC 32 osl_mfree @ 0x08181690 - 0x80aba62 // 0x80aba62(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80aba5d(x)
         ecx = dword [var_60h]
         edx = 2
         esi = 0x19e              // 414 // int64_t arg2
         rdi = rbx                // int64_t arg1
         ecx >>>= 1
         ecx &= 1
         ecx += ecx
         ecx = cx
         0x80aba81 ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80aba81 // 0x80aba81(0x0, 0x19e, 0x2, 0x0)

    loc_0x080abaa8: // orphan
         
         goto loc_0x080abaaa;
    loc_0x080abade: // orphan
         v = al & al
         if (!v) 
         goto loc_0x080abae2;
    loc_0x080abae2: // orphan
         
         goto loc_0x080abae4;
    loc_0x080abae4: // orphan
         // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abadc(x)
         v = al & al
         if (!v) 
         goto loc_0x080abae8;
    loc_0x080abae8: // orphan
         // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abae2(x)
         word [var_32h] = 0

    loc_0x080abaee: // orphan
         // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abafd(x)
         r12d = 0
         r14 = var_32h
         
         goto loc_0x080abaf7;
    loc_0x080abaf7: // orphan
         // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abae6(x)
         word [var_32h] = 0x40    // '@'
         
         goto loc_0x080abaff;
    loc_0x080abaff: // orphan
         // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abb18(x)
         edx = r12b               // int64_t arg3
         rsi = r14                // int64_t arg2
         rdi = rbx                // int64_t arg1
         r12d++
         fcn.0809c524 ()          // fcn.0809c524(0x0, 0x0, 0x0)

    loc_0x080abb11: // orphan
         // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abaf5(x)
         v = r12b - byte [rbx + 0x168]
         if (((unsigned) v) < 0) 
         goto loc_0x080abb1a;
    loc_0x080abb1a: // orphan
         // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abae0(x)
         v = byte [var_63h] - 0
         if (v) 
         goto loc_0x080abb20;
    loc_0x080abb20: // orphan
         esi = 1                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80abb2d ()             // RELOC 32 wlc_phy_stay_in_carriersearch_acphy @ 0x08097aad - 0x80abb2d // 0x80abb2d(0x0, 0x1, 0x0, 0x0)

    loc_0x080abb2d: // orphan
         // CALL XREFS from sym.wlc_phy_tx_tone_acphy @ 0x80abb1e(x), 0x80abb28(x)
         v = byte [var_6dh] - 1
         if (v) 
         goto loc_0x080abb33;
    loc_0x080abb33: // orphan
         edx = 1
         esi = 0x471              // 1137 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80abb45 ()             // RELOC 32 phy_reg_or @ 0x080b2ea2 - 0x80abb45 // 0x80abb45(0x0, 0x471, 0x1, 0x0) // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abb40(x)
         eax = word [rbx + 0x17e]
         edx = 6
         eax &= 0x3800
         v = eax - 0x2000
         if (!v) 
         goto loc_0x080abb5d;
    loc_0x080abb5d: // orphan
         v = eax - 0x1800
         edx = 4
         if (!v) 
         goto loc_0x080abb69;
    loc_0x080abb69: // orphan
         edx = 2

    loc_0x080abb6e: // orphan
         // CODE XREFS from sym.wlc_phy_tx_tone_acphy @ 0x80abb5b(x), 0x80abb67(x)
         rdi = rbx                // int64_t arg1
         esi = 0x471              // 1137 // int64_t arg2
         0x80abb7b ()             // RELOC 32 phy_reg_or @ 0x080b2ea2 - 0x80abb7b // 0x80abb7b(0x0, 0x471, 0x0, 0x0) // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abb76(x)
         esi = 0                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80abb85 ()             // RELOC 32 wlc_phy_force_rfseq_acphy @ 0x08097bdc - 0x80abb85 // 0x80abb85(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abb80(x)
         
         goto loc_0x080abb8a;
    loc_0x080abb8a: // orphan
         // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abb31(x)
         edx = 0xfffe
         esi = 0x471              // 1137 // int64_t arg2
         rdi = rbx                // int64_t arg1
         r13d--
         0x80abb9f ()             // RELOC 32 phy_reg_and @ 0x080b2efc - 0x80abb9f // 0x80abb9f(0x0, 0x471, 0xfffe, 0x0) // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abb9a(x)
         edx = r13w
         esi = 0x463              // 1123 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80abbb0 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80abbb0 // 0x80abbb0(0x0, 0x463, 0xffff, 0x0) // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abbab(x)
         edx = 0xffff
         esi = 0x461              // 1121 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80abbc2 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80abbc2 // 0x80abbc2(0x0, 0x461, 0xffff, 0x0) // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abbbd(x)
         edx = 0x3c               // '<'
         esi = 0x462              // 1122 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80abbd4 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80abbd4 // 0x80abbd4(0x0, 0x462, 0x3c, 0x0) // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abbcf(x)
         esi = 0x400              // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80abbe1 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80abbe1 // 0x80abbe1(0x0, 0x400, 0x3c, 0x0) // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abbdc(x)
         edx = 1
         esi = 0x400              // int64_t arg2
         rdi = rbx                // int64_t arg1
         r12d = eax
         0x80abbf6 ()             // RELOC 32 phy_reg_or @ 0x080b2ea2 - 0x80abbf6 // 0x80abbf6(0x0, 0x400, 0x1, 0x0) // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abbf1(x)
         edx = 0xfffb
         esi = 0x460              // 1120 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80abc08 ()             // RELOC 32 phy_reg_and @ 0x080b2efc - 0x80abc08 // 0x80abc08(0x0, 0x460, 0xfffb, 0x0) // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abc03(x)
         edx = 0xfffe
         esi = 0x460              // 1120 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80abc1a ()             // RELOC 32 phy_reg_and @ 0x080b2efc - 0x80abc1a // 0x80abc1a(0x0, 0x460, 0xfffe, 0x0) // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abc15(x)
         edx = 0x3fff
         esi = 0x382              // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80abc2c ()             // RELOC 32 phy_reg_and @ 0x080b2efc - 0x80abc2c // 0x80abc2c(0x0, 0x382, 0x3fff, 0x0) // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abc27(x)
         v = byte [var_63h] - 0
         if (!v) 
         goto loc_0x080abc32;
    loc_0x080abc32: // orphan
         edx = 0x8000
         esi = 0x382

    loc_0x080abc3c: // orphan
         // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abc56(x)
         rdi = rbx                // int64_t arg1
         r13d = 0x3f1
         0x80abc4a ()             // RELOC 32 phy_reg_or @ 0x080b2ea2 - 0x80abc4a // 0x80abc4a(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abc45(x)
         
         goto loc_0x080abc4c;
    loc_0x080abc4c: // orphan
         // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abc30(x)
         edx = 1
         esi = 0x460              // 1120
         
         goto loc_0x080abc58;
    loc_0x080abc58: // orphan
         // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abc7b(x)
         edi = 0xa                // int64_t arg1
         r13d -= 0xa
         0x80abc66 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x80abc66 // 0x80abc66(0xa, 0x0, 0x0, 0x0)

    loc_0x080abc66: // orphan
         // CALL XREFS from sym.wlc_phy_tx_tone_acphy @ 0x80abc4a(x), 0x80abc61(x)
         esi = 0x403              // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80abc73 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80abc73 // 0x80abc73(0x0, 0x403, 0x0, 0x0) // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abc6e(x)
         v = al & 1
         if (!v) 
         goto loc_0x080abc77;
    loc_0x080abc77: // orphan
         v = r13d - 9
         if (v) 
         goto loc_0x080abc7d;
    loc_0x080abc7d: // orphan
         // CODE XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abc75(x)
         edx = r12w
         esi = 0x400              // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80abc8e ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80abc8e // 0x80abc8e(0x0, 0x400, 0x0, 0x0)

    loc_0x080abc8e: // orphan
         // CALL XREFS from sym.wlc_phy_tx_tone_acphy @ 0x80abb85(x), 0x80abc89(x)
         eax = 0
         v = byte [var_63h] - 0
         if (v) 
         goto loc_0x080abc96;
    loc_0x080abc96: // orphan
         esi = 0                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80abca0 ()             // RELOC 32 wlc_phy_stay_in_carriersearch_acphy @ 0x08097aad - 0x80abca0 // 0x80abca0(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_tx_tone_acphy @ 0x80abc9b(x)
         eax = 0
         
         goto loc_0x080abca4;
}

