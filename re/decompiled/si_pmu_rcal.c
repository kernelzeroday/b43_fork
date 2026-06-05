// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.si_pmu_rcal (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        r12 = rdi     // arg1
        push (rbx)
        rsp -= 0x28
        0x8012866 ()  // RELOC 32 si_coreidx @ 0x0801df68 - 0x8012866 // 0x8012866(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_rcal @ 0x8012861(x)
        esi = 0
        rdi = r12     // int64_t arg1
        r14d = eax
        0x8012873 ()  // RELOC 32 si_setcoreidx @ 0x0801f487 - 0x8012873 // 0x8012873(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_rcal @ 0x801286e(x)
        rbx = rax
        eax = dword [r12 + 0x3c]
        v = eax - 0x4325 // '%C'
        if (!v) goto loc_0x8012892 // unlikely
        goto loc_0x08012882;
    loc_0x08012892:
        // CODE XREF from sym.si_pmu_rcal @ 0x8012880(x)
        r13 = rbx + 0x654
        rsi = rbx + 0x650
        edi = 1       // int64_t arg1
        r15 = rbx + 0x2c
        0x80128ae ()  // RELOC 32 osl_writel @ 0x08181d50 - 0x80128ae // 0x80128ae(0x1, 0x650, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_rcal @ 0x80128a9(x)
        rdi = r13     // int64_t arg1
        0x80128b6 ()  // RELOC 32 osl_readl @ 0x08181ce0 - 0x80128b6 // 0x80128b6(0x654, 0x650, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_rcal @ 0x80128b1(x)
        eax &= 0xfffffffb // 4294967291
        rsi = r13
        edi = eax     // int64_t arg1
        0x80128c3 ()  // RELOC 32 osl_writel @ 0x08181d50 - 0x80128c3 // 0x80128c3(0x0, 0x654, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_rcal @ 0x80128be(x)
        rdi = r15     // int64_t arg1
        0x80128cb ()  // RELOC 32 osl_readl @ 0x08181ce0 - 0x80128cb // 0x80128cb(0x2c, 0x654, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_rcal @ 0x80128c6(x)
        rdi = r13     // int64_t arg1
        dword [var_34h] = eax
        0x80128d6 ()  // RELOC 32 osl_readl @ 0x08181ce0 - 0x80128d6 // 0x80128d6(0x654, 0x654, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_rcal @ 0x80128d1(x)
        eax |= 4
        rsi = r13
        r13d = 0x989689
        edi = eax     // int64_t arg1
        0x80128e9 ()  // RELOC 32 osl_writel @ 0x08181d50 - 0x80128e9 // 0x80128e9(0x4, 0x654, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_rcal @ 0x80128e4(x)
        goto loc_0x80128f9
        
    loc_0x080128f9:
        // CALL XREFS from sym.si_pmu_rcal @ 0x80128e9(x), 0x80128f4(x)
        rdi = r15     // int64_t arg1
        0x8012901 ()  // RELOC 32 osl_readl @ 0x08181ce0 - 0x8012901 // 0x8012901(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_rcal @ 0x80128fc(x)
        v = al & 8
        if (v) goto loc_0x801290b // unlikely
        goto loc_0x08012905;
        goto loc_0x0801288d;
        return rax;
    loc_0x0801288d:
        goto loc_0x801291a
        
    loc_0x0801291a:
        // CODE XREF from sym.si_pmu_rcal @ 0x801288d(x)
        r13 = rbx + 0x654
        rsi = rbx + 0x650
        edi = 1       // int64_t arg1
        r15 = rbx + 0x2c
        0x8012936 ()  // RELOC 32 osl_writel @ 0x08181d50 - 0x8012936 // 0x8012936(0x1, 0x650, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_rcal @ 0x8012931(x)
        rdi = r13     // int64_t arg1
        0x801293e ()  // RELOC 32 osl_readl @ 0x08181ce0 - 0x801293e // 0x801293e(0x654, 0x650, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_rcal @ 0x8012939(x)
        eax &= 0xfffffffb // 4294967291
        rsi = r13
        edi = eax     // int64_t arg1
        0x801294b ()  // RELOC 32 osl_writel @ 0x08181d50 - 0x801294b // 0x801294b(0x0, 0x654, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_rcal @ 0x8012946(x)
        rdi = r13     // int64_t arg1
        0x8012953 ()  // RELOC 32 osl_readl @ 0x08181ce0 - 0x8012953 // 0x8012953(0x654, 0x654, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_rcal @ 0x801294e(x)
        eax |= 4
        rsi = r13
        r13d = 0x989689
        edi = eax     // int64_t arg1
        0x8012966 ()  // RELOC 32 osl_writel @ 0x08181d50 - 0x8012966 // 0x8012966(0x4, 0x654, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_rcal @ 0x8012961(x)
        goto loc_0x8012976
    loc_0x080128eb: // orphan
         // CODE XREF from sym.si_pmu_rcal @ 0x8012909(x)
         edi = 0xa                // int64_t arg1
         r13d -= 0xa
         0x80128f9 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x80128f9 // 0x80128f9(0xa, 0x0, 0x0, 0x0)

    loc_0x08012905: // orphan
         v = r13d - 9
         if (v) 
         goto loc_0x0801290b;
    loc_0x0801290b: // orphan
         // CODE XREF from sym.si_pmu_rcal @ 0x8012903(x)
         v = byte [var_34h] & 8
         r15b = 6
         if (v) 
         goto loc_0x08012918;
    loc_0x08012918: // orphan
         
         goto loc_0x0801291a;
    loc_0x08012968: // orphan
         // CODE XREF from sym.si_pmu_rcal @ 0x8012986(x)
         edi = 0xa                // int64_t arg1
         r13d -= 0xa
         0x8012976 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8012976 // 0x8012976(0xa, 0x0, 0x0, 0x0)

    loc_0x08012976: // orphan
         // CALL XREFS from sym.si_pmu_rcal @ 0x8012966(x), 0x8012971(x)
         rdi = r15                // int64_t arg1
         0x801297e ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x801297e // 0x801297e(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_rcal @ 0x8012979(x)
         v = al & 8
         if (v) 
         goto loc_0x08012982;
    loc_0x08012982: // orphan
         v = r13d - 9
         if (v) 
         goto loc_0x08012988;
    loc_0x08012988: // orphan
         // CODE XREFS from sym.si_pmu_rcal @ 0x8012918(x), 0x8012980(x)
         rdi = rbx + 0x2c         // int64_t arg1
         0x8012991 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8012991 // 0x8012991(0x2c, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_rcal @ 0x801298c(x)
         eax >>>= 5
         eax &= 0xf
         r15b = al

    loc_0x0801299a: // orphan
         // CODE XREF from sym.si_pmu_rcal @ 0x8012912(x)
         rcx = rbx + 0x658
         r13 = rbx + 0x65c
         edi = 0                  // int64_t arg1
         rsi = rcx
         qword [var_48h] = rcx
         0x80129b6 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80129b6 // 0x80129b6(0x0, 0x658, 0x0, 0x658) // CALL XREF from sym.si_pmu_rcal @ 0x80129b1(x)
         rdi = r13                // int64_t arg1
         0x80129be ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x80129be // 0x80129be(0x65c, 0x658, 0x0, 0x658) // CALL XREF from sym.si_pmu_rcal @ 0x80129b9(x)
         edx = r15b
         eax &= 0x1fffffff
         rsi = r13
         edi = edx                // int64_t arg1
         dword [var_40h] = edx
         edi <<<= 0x1d
         edi |= eax
         0x80129d9 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80129d9 // 0x80129d9(0x0, 0x65c, 0x0, 0x658) // CALL XREF from sym.si_pmu_rcal @ 0x80129d4(x)
         rcx = qword [var_48h]
         edi = 1                  // int64_t arg1
         rsi = rcx
         0x80129ea ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80129ea // 0x80129ea(0x1, 0x658, 0x0, 0x658) // CALL XREF from sym.si_pmu_rcal @ 0x80129e5(x)
         rdi = r13                // int64_t arg1
         0x80129f2 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x80129f2 // 0x80129f2(0x65c, 0x658, 0x0, 0x658) // CALL XREF from sym.si_pmu_rcal @ 0x80129ed(x)
         cl = r15b
         eax &= 0xfffffffe        // 4294967294
         rsi = r13
         cl >>>= 3
         r13 = rbx + 0x650
         rbx += 0x654             // 1620
         dil = cl
         r15b >>>= 2
         edi &= 1                 // int64_t arg1
         edi |= eax
         0x8012a1d ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8012a1d // 0x8012a1d(0x0, 0x65c, 0x0, 0x600) // CALL XREF from sym.si_pmu_rcal @ 0x8012a18(x)
         rsi = r13
         edi = 0                  // int64_t arg1
         0x8012a27 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8012a27 // 0x8012a27(0x0, 0x650, 0x0, 0x600) // CALL XREF from sym.si_pmu_rcal @ 0x8012a22(x)
         rdi = rbx                // int64_t arg1
         0x8012a2f ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8012a2f // 0x8012a2f(0x654, 0x650, 0x0, 0x600) // CALL XREF from sym.si_pmu_rcal @ 0x8012a2a(x)
         edx = dword [var_40h]
         eax &= 0x3fffffff
         rsi = rbx
         edi = edx                // int64_t arg1
         edi <<<= 0x1e
         edi |= eax
         0x8012a46 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8012a46 // 0x8012a46(0xc0000000, 0x654, 0x8012a2f, 0x600) // CALL XREF from sym.si_pmu_rcal @ 0x8012a41(x)
         rsi = r13
         edi = 1                  // int64_t arg1
         0x8012a53 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8012a53 // 0x8012a53(0x1, 0x650, 0x8012a2f, 0x600) // CALL XREF from sym.si_pmu_rcal @ 0x8012a4e(x)
         rdi = rbx                // int64_t arg1
         0x8012a5b ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8012a5b // 0x8012a5b(0x654, 0x650, 0x8012a2f, 0x600) // CALL XREF from sym.si_pmu_rcal @ 0x8012a56(x)
         edi = 3
         eax &= 0xfffffffc        // 4294967292
         rsi = rbx
         edi &= r15d              // int64_t arg1
         edi |= eax
         0x8012a70 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8012a70 // 0x8012a70(0x0, 0x654, 0x8012a2f, 0x600) // CALL XREF from sym.si_pmu_rcal @ 0x8012a6b(x)
         rsi = r13
         edi = 0                  // int64_t arg1
         0x8012a7a ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8012a7a // 0x8012a7a(0x0, 0x650, 0x8012a2f, 0x600) // CALL XREF from sym.si_pmu_rcal @ 0x8012a75(x)
         rdi = rbx                // int64_t arg1
         0x8012a82 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8012a82 // 0x8012a82(0x654, 0x650, 0x8012a2f, 0x600) // CALL XREF from sym.si_pmu_rcal @ 0x8012a7d(x)
         eax |= 0x20000000
         rsi = rbx
         edi = eax                // int64_t arg1
         0x8012a91 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8012a91 // 0x8012a91(0x20000000, 0x654, 0x8012a2f, 0x600) // CALL XREF from sym.si_pmu_rcal @ 0x8012a8c(x)
         rsi = r13
         edi = 1                  // int64_t arg1
         0x8012a9e ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8012a9e // 0x8012a9e(0x1, 0x650, 0x8012a2f, 0x600) // CALL XREF from sym.si_pmu_rcal @ 0x8012a99(x)
         rdi = rbx                // int64_t arg1
         0x8012aa6 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8012aa6 // 0x8012aa6(0x654, 0x650, 0x8012a2f, 0x600) // CALL XREF from sym.si_pmu_rcal @ 0x8012aa1(x)
         eax &= 0xfffffffb        // 4294967291
         rsi = rbx
         edi = eax                // int64_t arg1
         0x8012ab3 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8012ab3 // 0x8012ab3(0x20000000, 0x654, 0x8012a2f, 0x600)

    loc_0x08012ab3: // orphan
         // CALL XREFS from sym.si_pmu_rcal @ 0x8012887(x), 0x8012aae(x)
         esi = r14d
         rdi = r12                // int64_t arg1
         0x8012abe ()             // RELOC 32 si_setcoreidx @ 0x0801f487 - 0x8012abe // 0x8012abe(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_rcal @ 0x8012ab9(x)
         rsp += 0x28
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         r15 = pop ()
         leave                    // rsp
         return

}

