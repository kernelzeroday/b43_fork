// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.si_pmu_pll_init (int64_t arg1, int64_t arg2, int64_t arg3) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        r13 = rsi     // arg2
        push (r12)
        r12 = rdi     // arg1
        push (rbx)
        ebx = edx     // arg3
        rsp -= 0x18
        0x8016f6c ()  // RELOC 32 si_coreidx @ 0x0801df68 - 0x8016f6c // 0x8016f6c(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_pll_init @ 0x8016f67(x)
        esi = 0       // int64_t arg2
        rdi = r12     // int64_t arg1
        r14d = eax
        0x8016f79 ()  // RELOC 32 si_setcoreidx @ 0x0801f487 - 0x8016f79 // 0x8016f79(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_pll_init @ 0x8016f74(x)
        r15 = rax
        eax = dword [r12 + 0x3c]
        v = eax - 0x4336 // '6C'
        if (!v) goto loc_0x80170e0 // unlikely
        goto loc_0x08016f8c;
    loc_0x080170e0:
        // XREFS: CODE 0x08016f86  CODE 0x08016fa4  CODE 0x08016fcc
        // XREFS: CODE 0x08016ff4  CODE 0x08017026  CODE 0x080170a5
        ecx = ebx
        rdx = r15     // int64_t arg3
        rsi = r13     // int64_t arg2
        rdi = r12     // int64_t arg1
        fcn.08013181 () // fcn.08013181(0x0, 0x0, 0x0)
        goto loc_0x8017281
        
    loc_0x08017281:
        // XREFS: CODE 0x08016fbc  CODE 0x08016fd7  CODE 0x08016fff
        // XREFS: CODE 0x08017020  CODE 0x0801705e  CODE 0x0801706c
        // XREFS: CODE 0x08017095  CODE 0x080170ac  CODE 0x080170d1
        // XREFS: CODE 0x080170f0  CODE 0x080170fb  CODE 0x08017216
        // XREFS: CODE 0x0801721e  CODE 0x0801723c  CODE 0x08017254
        // XREFS: CODE 0x08017265
        esi = r14d    // int64_t arg2
        rdi = r12     // int64_t arg1
        0x801728c ()  // RELOC 32 si_setcoreidx @ 0x0801f487 - 0x801728c // 0x801728c(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_pll_init @ 0x8017287(x)
        rsp += 0x18
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
        goto loc_0x08016f92;
        return rax;
    loc_0x08016f92:
        v = eax - 0x4324 // '$C'
        if (!v) goto loc_0x801722c // unlikely
        goto loc_0x08016f9d;
    loc_0x0801722c:
        // CODE XREFS from sym.si_pmu_pll_init @ 0x8016f97(x), 0x8017015(x), 0x8017083(x), 0x801709b(x)
        ecx = ebx     // int64_t arg4
        rdx = r15     // int64_t arg3
        rsi = r13     // int64_t arg2
        rdi = r12     // uint32_t arg1
        fcn.08016cca () // fcn.08016cca(0x0, 0x0, 0x0, 0x0)
        goto loc_0x8017281goto loc_0x08016f9d;
    loc_0x08016f9d:
        if (((unsigned) v) > 0) goto 0x8016fe2 // likely
        goto loc_0x08016f9f;
        return rax;
    loc_0x08016f9f:
        v = eax - 0x4315 // '\x15C'
        if (!v) goto loc_0x80170e0 // unlikely
        goto loc_0x08016faa;
    loc_0x08016faa:
        if (((unsigned) v) > 0) goto 0x8016fc7 // likely
        goto loc_0x08016fac;
    loc_0x08016fc7:
        // CODE XREF from sym.si_pmu_pll_init @ 0x8016faa(x)
        v = eax - 0x4319 // '\x19C'
        if (!v) goto loc_0x80170e0 // unlikely
        goto loc_0x08016fd2;
    loc_0x08016fd2:
        v = eax - 0x4322 // '\"C'
        if (v) goto loc_0x8017281 // likely
        goto loc_0x08016fdd;
    loc_0x08016fdd:
        goto loc_0x80170f5
        
    loc_0x080170f5:
        // CODE XREFS from sym.si_pmu_pll_init @ 0x8016fb1(x), 0x8016fdd(x), 0x8017030(x), 0x801708e(x)
        v = dword [r12 + 0x40] - 0
        if (v) goto loc_0x8017281 // unlikely
        goto loc_0x08017101;
        goto loc_0x08016fb7;
        return rax;
    loc_0x08016fb7:
        v = eax - 0x4314 // '\x14C'
        if (v) goto loc_0x8017281 // likely
        goto loc_0x08016fc2;
    loc_0x08016fc2:
        goto loc_0x8017267
        
    loc_0x08017267:
        // CODE XREFS from sym.si_pmu_pll_init @ 0x8016fc2(x), 0x8017072(x)
        v = ebx & ebx
        eax = 0x4e20  // ' N'
        if (!v) ebx = eax
        return rax;
    loc_0x08016fac: // orphan
         v = eax - 0x10f6
         if (!v) 
    loc_0x08016fe2: // orphan
         // CODE XREF from sym.si_pmu_pll_init @ 0x8016f9d(x)
         v = eax - 0x4329         // ')C'
         if (!v) 
         goto loc_0x08016fed;
    loc_0x08016fed: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08016fef;
    loc_0x08016fef: // orphan
         v = eax - 0x4325         // '%C'
         if (!v) 
         goto loc_0x08016ffa;
    loc_0x08016ffa: // orphan
         v = eax - 0x4328         // '(C'
         if (v) 
         goto loc_0x08017005;
    loc_0x08017005: // orphan
         
         goto loc_0x0801700a;
    loc_0x0801700a: // orphan
         // CODE XREF from sym.si_pmu_pll_init @ 0x8016fed(x)
         v = eax - 0x4334         // '4C'
         if (!v) 
         goto loc_0x08017015;
    loc_0x08017015: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x0801701b;
    loc_0x0801701b: // orphan
         v = eax - 0x4330         // '0C'
         if (v) 
         goto loc_0x08017026;
    loc_0x08017026: // orphan
         
         goto loc_0x0801702b;
    loc_0x0801702b: // orphan
         // CODE XREF from sym.si_pmu_pll_init @ 0x8016f8c(x)
         v = eax - 0xa8d5
         if (!v) 
         goto loc_0x08017036;
    loc_0x08017036: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08017038;
    loc_0x08017038: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x08017043;
    loc_0x08017043: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08017045;
    loc_0x08017045: // orphan
         v = eax - 0x4350         // 'PC'
         if (!v) 
         goto loc_0x08017050;
    loc_0x08017050: // orphan
         v = eax - 0x4352         // 'RC'
         
         goto loc_0x08017057;
    loc_0x08017057: // orphan
         // CODE XREF from sym.si_pmu_pll_init @ 0x8017043(x)
         v = eax - 0x5354         // 'TS'
         if (!v) 
         goto loc_0x0801705e;
    loc_0x0801705e: // orphan
         if (((unsigned) v) < 0) 
         goto loc_0x08017064;
    loc_0x08017064: // orphan
         eax -= 0xa886
         v = eax - 1
         if (((unsigned) v) > 0) 
         goto loc_0x08017072;
    loc_0x08017072: // orphan
         
         goto loc_0x08017077;
    loc_0x08017077: // orphan
         // CODE XREF from sym.si_pmu_pll_init @ 0x8017036(x)
         v = eax - 0xa8eb
         if (((unsigned) v) > 0) 
         goto loc_0x0801707e;
    loc_0x0801707e: // orphan
         v = eax - 0xa8ea
         jae 0x801722c            // unlikely

         goto loc_0x08017089;
    loc_0x08017089: // orphan
         v = eax - 0xa8df
         if (!v) 
         goto loc_0x08017090;
    loc_0x08017090: // orphan
         v = eax - 0xa8e7
         if (v) 
         goto loc_0x0801709b;
    loc_0x0801709b: // orphan
         
         goto loc_0x080170a0;
    loc_0x080170a0: // orphan
         // CODE XREF from sym.si_pmu_pll_init @ 0x801707c(x)
         v = eax - 0xa962
         if (!v) 
         goto loc_0x080170a7;
    loc_0x080170a7: // orphan
         v = eax - 0xa9c4

    loc_0x080170ac: // orphan
         // CODE XREF from sym.si_pmu_pll_init @ 0x8017055(x)
         if (v) 
         goto loc_0x080170b2;
    loc_0x080170b2: // orphan
         
         goto loc_0x080170b7;
    loc_0x080170b7: // orphan
         // CODE XREF from sym.si_pmu_pll_init @ 0x801705c(x)
         v = ebx & ebx
         eax = 0x61a8
         if (!v) ebx = eax

    loc_0x080170c1: // orphan
         // CODE XREF from sym.si_pmu_pll_init @ 0x8017005(x)
         ecx = ebx
         rdx = r15                // uint32_t arg3
         rsi = r13                // int64_t arg2
         rdi = r12                // int64_t arg1
         fcn.08012e27 ()          // fcn.08012e27(0x0, 0x0, 0x0)
         
         goto loc_0x080170d6;
    loc_0x080170d6: // orphan
         // CODE XREF from sym.si_pmu_pll_init @ 0x8016fe7(x)
         v = ebx & ebx
         eax = 0x9600
         if (!v) ebx = eax

    loc_0x08017101: // orphan
         r13 = r15 + 0x618
         rbx = r15 + 0x61c
         rdi = r13                // int64_t arg1
         0x8017117 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8017117 // 0x8017117(0x618, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x8017112(x)
         rdi = rbx                // int64_t arg1
         dword [var_38h] = eax
         0x8017122 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8017122 // 0x8017122(0x61c, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x801711d(x)
         rdi = r13                // int64_t arg1
         dword [var_34h] = eax
         0x801712d ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x801712d // 0x801712d(0x618, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x8017128(x)
         eax &= 0xffffffdf        // 4294967263
         rsi = r13                // int64_t arg2
         r13 = r15 + 0x1e0
         edi = eax                // int64_t arg1
         0x8017141 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8017141 // 0x8017141(0x0, 0x618, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x801713c(x)
         rdi = rbx                // int64_t arg1
         0x8017149 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8017149 // 0x8017149(0x61c, 0x618, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x8017144(x)
         eax &= 0xffffffdf        // 4294967263
         rsi = rbx                // int64_t arg2
         ebx = 0x4e29             // ')N'
         edi = eax                // int64_t arg1
         0x801715b ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x801715b // 0x801715b(0x0, 0x61c, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x8017156(x)
         
         goto loc_0x0801715d;
    loc_0x0801715d: // orphan
         // CODE XREF from sym.si_pmu_pll_init @ 0x801717c(x)
         edi = 0xa                // int64_t arg1
         ebx -= 0xa
         0x801716a ()             // RELOC 32 osl_delay @ 0x08181930 - 0x801716a // 0x801716a(0xa, 0x0, 0x0, 0x0)

    loc_0x0801716a: // orphan
         // CALL XREFS from sym.si_pmu_pll_init @ 0x801715b(x), 0x8017165(x)
         rdi = r13                // int64_t arg1
         0x8017172 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8017172 // 0x8017172(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x801716d(x)
         v = eax & 0x20000
         if (!v) 
         goto loc_0x08017179;
    loc_0x08017179: // orphan
         v = ebx - 9
         if (v) 
         goto loc_0x0801717e;
    loc_0x0801717e: // orphan
         // CODE XREF from sym.si_pmu_pll_init @ 0x8017177(x)
         rbx = r15 + 0x618
         r13 = r15 + 0x61c
         rdi = rbx                // int64_t arg1
         0x8017194 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8017194 // 0x8017194(0x618, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x801718f(x)
         eax &= 0xffffffef        // 4294967279
         rsi = rbx                // int64_t arg2
         edi = eax                // int64_t arg1
         0x80171a1 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80171a1 // 0x80171a1(0x0, 0x618, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x801719c(x)
         rdi = r13                // int64_t arg1
         0x80171a9 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x80171a9 // 0x80171a9(0x61c, 0x618, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x80171a4(x)
         eax &= 0xffffffef        // 4294967279
         rsi = r13                // int64_t arg2
         edi = eax                // int64_t arg1
         0x80171b6 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80171b6 // 0x80171b6(0x0, 0x61c, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x80171b1(x)
         edi = 0x3e8              // int64_t arg1
         0x80171c0 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x80171c0 // 0x80171c0(0x3e8, 0x61c, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x80171bb(x)
         rsi = r15 + 0x660        // int64_t arg2
         edi = 0xa                // int64_t arg1
         0x80171d1 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80171d1 // 0x80171d1(0xa, 0x660, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x80171cc(x)
         rsi = r15 + 0x664        // int64_t arg2
         edi = 0x380005c0         // int64_t arg1
         0x80171e2 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80171e2 // 0x80171e2(0x380005c0, 0x664, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x80171dd(x)
         edi = 0x64               // 'd' // int64_t arg1
         0x80171ec ()             // RELOC 32 osl_delay @ 0x08181930 - 0x80171ec // 0x80171ec(0x64, 0x664, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x80171e7(x)
         edi = dword [var_34h]    // int64_t arg1
         rsi = r13                // int64_t arg2
         0x80171f7 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80171f7 // 0x80171f7(0x0, 0x61c, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x80171f2(x)
         edi = 0x64               // 'd' // int64_t arg1
         0x8017201 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8017201 // 0x8017201(0x64, 0x61c, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x80171fc(x)
         edi = dword [var_38h]    // int64_t arg1
         rsi = rbx                // int64_t arg2
         0x801720c ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x801720c // 0x801720c(0x80171e2, 0x618, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x8017207(x)
         edi = 0x64               // 'd' // int64_t arg1
         0x8017216 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8017216 // 0x8017216(0x64, 0x618, 0x0, 0x0) // CALL XREF from sym.si_pmu_pll_init @ 0x8017211(x)
         
         goto loc_0x08017218;
    loc_0x08017218: // orphan
         // CODE XREFS from sym.si_pmu_pll_init @ 0x801703d(x), 0x80170b2(x)
         v = dword [r12 + 0x40] - 2
         if (((unsigned) v) <= 0) 
         goto loc_0x08017220;
    loc_0x08017220: // orphan
         edx = 0x62               // 'b'
         esi = 0x3c0              // 960
         
         goto loc_0x0801722c;
    loc_0x0801723e: // orphan
         // CODE XREF from sym.si_pmu_pll_init @ 0x801704a(x)
         ecx = ebx                // int64_t arg4
         rdx = r15                // int64_t arg3
         rsi = r13                // int64_t arg2
         rdi = r12                // uint32_t arg1
         fcn.08016cca ()          // fcn.08016cca(0x0, 0x0, 0x0, 0x0)
         v = ebx - 0x9c40
         if (v) 
         goto loc_0x08017256;
    loc_0x08017256: // orphan
         edx = 0
         esi = 0x3c8              // 968

    loc_0x0801725d: // orphan
         // CODE XREF from sym.si_pmu_pll_init @ 0x801722a(x)
         rdi = r12                // int64_t arg1
         fcn.08016dfd ()          // fcn.08016dfd(0x0, 0x0, 0x0)
         
         goto loc_0x08017267;
    loc_0x08017271: // orphan
         // CODE XREF from sym.si_pmu_pll_init @ 0x801700f(x)
         ecx = ebx                // uint32_t arg4
         rdx = r15                // int64_t arg3
         rsi = r13                // int64_t arg2
         rdi = r12                // int64_t arg1
         fcn.08015b32 ()          // fcn.08015b32(0x0, 0x0, 0x0, 0x0)

}

