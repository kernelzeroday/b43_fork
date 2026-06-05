// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.si_seci_init (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        r13b = sil
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x18
        v = dword [rdi + 0x14] - 0x22 // '\"' // arg1
        if (v <= 0) goto loc_0x80241b2 // likely
        goto loc_0x08023ed3;
    loc_0x080241b2:
        // CODE XREFS from sym.si_seci_init @ 0x8023ecd(x), 0x8023ed7(x), 0x8023ee1(x)
        r12d = 0
        
    loc_0x080241b5:
        // CODE XREFS from sym.si_seci_init @ 0x8023f40(x), 0x8023f53(x), 0x80241a3(x), 0x80241b0(x)
        rsp += 0x18
        rax = r12
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
        goto loc_0x08023edd;
        return rax;
    loc_0x08023edd:
        v = sil - 7
        if (((unsigned) v) > 0) goto 0x80241b2 // unlikely
        goto loc_0x08023ee7;
    loc_0x08023ee7:
        v = dword [rdi + 4] - 1 // arg1
        if (v) goto loc_0x8023f1a // likely
        goto loc_0x08023eed;
    loc_0x08023f1a:
        // CODE XREFS from sym.si_seci_init @ 0x8023eeb(x), 0x8023f0b(x)
        r14d = 0
        
    loc_0x08023f1d:
        // CODE XREFS from sym.si_seci_init @ 0x8023f04(x), 0x8023f18(x)
        v = r14b & r14b
        if (v) goto loc_0x8023f45 // unlikely
        goto loc_0x08023f22;
        goto loc_0x08023ef7;
        return rax;
    loc_0x08023ef7:
        v = eax - 0x820 // 2080
        if (v) goto loc_0x8023f06 // likely
        goto loc_0x08023efe;
    loc_0x08023f06:
        // CODE XREF from sym.si_seci_init @ 0x8023efc(x)
        v = eax - 0x804 // 2052
        if (v) goto loc_0x8023f1a // likely
        goto loc_0x08023f0d;
    loc_0x08023f0d:
        r14d = 0
        v = dword [rdi + 0xc] - 0xc // arg1
        seta r14b
        goto loc_0x8023f1dgoto loc_0x08023efe;
    loc_0x08023efe:
        // CODE XREF from sym.si_seci_init @ 0x8023ef5(x)
        r14d = 1
        goto loc_0x8023f1d
    loc_0x08023eed: // orphan
         eax = dword [rdi + 8]    // arg1
         v = eax - 0x83c          // 2108
         if (!v) 
    loc_0x08023f22: // orphan
         edx = 0
         esi = 0x800              // 2048
         rdi = rbx                // int64_t arg1
         r15d = dword [rbx + 0x1c0]
         0x8023f38 ()             // RELOC 32 si_setcore @ 0x0801f8ed - 0x8023f38 // 0x8023f38(0x0, 0x800, 0x0, 0x0) // CALL XREF from sym.si_seci_init @ 0x8023f33(x)
         v = rax & rax
         r12 = rax
         if (v) 
         goto loc_0x08023f40;
    loc_0x08023f40: // orphan
         
         goto loc_0x08023f45;
    loc_0x08023f45: // orphan
         // CODE XREF from sym.si_seci_init @ 0x8023f20(x)
         r12 = qword [rbx + 0xb8]
         r12 += 0x3000
         if (!v) 
         goto loc_0x08023f59;
    loc_0x08023f59: // orphan
         r15d = 0

    loc_0x08023f5c: // orphan
         // CODE XREF from sym.si_seci_init @ 0x8023f3e(x)
         eax = dword [rbx + 0x3c]
         v = eax - 0x4331         // '1C'
         if (!v) 
         goto loc_0x08023f66;
    loc_0x08023f66: // orphan
         v = eax - 0xa8e4
         if (v) 
         goto loc_0x08023f6d;
    loc_0x08023f6d: // orphan
         // CODE XREF from sym.si_seci_init @ 0x8023f64(x)
         rsi = r12 + 0x28
         rdi = rsi                // int64_t arg1
         qword [var_40h] = rsi
         0x8023f7e ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8023f7e // 0x8023f7e(0x28, 0x28, 0x0, 0x0) // CALL XREF from sym.si_seci_init @ 0x8023f79(x)
         rsi = qword [var_40h]
         eax |= 2
         edi = eax                // int64_t arg1
         0x8023f8c ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8023f8c // 0x8023f8c(0x2, 0x28, 0x0, 0x0)

    loc_0x08023f8c: // orphan
         // CALL XREFS from sym.si_seci_init @ 0x8023f6b(x), 0x8023f87(x)
         v = dword [rbx + 0x3c] - 0xa887
         if (v) 
         goto loc_0x08023f95;
    loc_0x08023f95: // orphan
         rdi = r12 + 0x28         // int64_t arg1
         0x8023f9f ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8023f9f // 0x8023f9f(0x28, 0x0, 0x0, 0x0) // CALL XREF from sym.si_seci_init @ 0x8023f9a(x)
         eax &= 0xfffffffc        // 4294967292
         v = r13b - 1
         if (!v) 
         goto loc_0x08023fa8;
    loc_0x08023fa8: // orphan
         edx = eax
         edx |= 2
         v = r13b - 3
         if (!v) eax = edx
         
         goto loc_0x08023fb6;
    loc_0x08023fb6: // orphan
         // CODE XREF from sym.si_seci_init @ 0x8023fa6(x)
         eax |= 1

    loc_0x08023fb9: // orphan
         // CODE XREF from sym.si_seci_init @ 0x8023fb4(x)
         rsi = r12 + 0x28
         edi = eax                // int64_t arg1
         0x8023fc5 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8023fc5 // 0x8023fc5(0x0, 0x28, 0x0, 0x0)

    loc_0x08023fc5: // orphan
         // CALL XREFS from sym.si_seci_init @ 0x8023f93(x), 0x8023fc0(x)
         eax = dword [rbx + 0x3c]
         v = eax - 0xa887
         if (!v) 
         goto loc_0x08023fcf;
    loc_0x08023fcf: // orphan
         v = eax - 0xa8e4
         if (v) 
         goto loc_0x08023fd6;
    loc_0x08023fd6: // orphan
         rsi = r12 + 0x3c
         rdi = rsi                // int64_t arg1
         qword [var_40h] = rsi
         0x8023fe7 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8023fe7 // 0x8023fe7(0x3c, 0x3c, 0x0, 0x0) // CALL XREF from sym.si_seci_init @ 0x8023fe2(x)
         rsi = qword [var_40h]
         eax |= 1
         edi = eax                // int64_t arg1
         0x8023ff5 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8023ff5 // 0x8023ff5(0x1, 0x3c, 0x0, 0x0)

    loc_0x08023ff5: // orphan
         // CALL XREFS from sym.si_seci_init @ 0x8023fd4(x), 0x8023ff0(x)
         esi = 1                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         fcn.08023e29 ()          // fcn.08023e29(0x0, 0x1)
         rax = r12 + 0x130
         rdi = rax                // int64_t arg1
         qword [var_38h] = rax
         0x8024016 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8024016 // 0x8024016(0x130, 0x1, 0x0, 0x0) // CALL XREF from sym.si_seci_init @ 0x8024011(x)
         rsi = qword [var_38h]
         eax &= 0xfffffffb        // 4294967291
         edi = eax                // int64_t arg1
         0x8024024 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8024024 // 0x8024024(0x130, 0x130, 0x0, 0x0) // CALL XREF from sym.si_seci_init @ 0x802401f(x)
         rsi = qword [var_38h]
         edi = 1                  // int64_t arg1
         0x8024032 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8024032 // 0x8024032(0x1, 0x130, 0x0, 0x0) // CALL XREF from sym.si_seci_init @ 0x802402d(x)
         v = r13b - 4
         rsi = qword [var_38h]
         dl = v == 0
         v = r13b - 1
         setbe al
         edx |= eax
         v = dl - 1
         byte [var_40h] = dl
         edi = edi - edi
         edi &= 0xfffffffc        // 4294967292 // int64_t arg1
         edi += 0xd
         0x8024059 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8024059 // 0x8024059(0xd, 0x130, 0x101, 0x0) // CALL XREF from sym.si_seci_init @ 0x8024054(x)
         rdi = qword [var_38h]    // int64_t arg1
         0x8024062 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8024062 // 0x8024062(0x130, 0x130, 0x101, 0x0) // CALL XREF from sym.si_seci_init @ 0x802405d(x)
         rsi = qword [var_38h]
         eax &= 0xfffffffe        // 4294967294
         edi = eax                // int64_t arg1
         0x8024070 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8024070 // 0x8024070(0x100, 0x130, 0x101, 0x0) // CALL XREF from sym.si_seci_init @ 0x802406b(x)
         dl = byte [var_40h]
         v = dl & dl
         if (!v) 
         goto loc_0x0802407b;
    loc_0x0802407b: // orphan
         eax = dword [rbx + 0x3c]
         v = eax - 0x4331         // '1C'
         if (!v) 
         goto loc_0x08024085;
    loc_0x08024085: // orphan
         v = eax - 0xa8e4
         if (!v) 
         goto loc_0x0802408c;
    loc_0x0802408c: // orphan
         v = eax - 0xa887
         if (v) 
         goto loc_0x08024093;
    loc_0x08024093: // orphan
         // CODE XREFS from sym.si_seci_init @ 0x8024083(x), 0x802408a(x)
         ecx = 0xff
         
         goto loc_0x0802409a;
    loc_0x0802409a: // orphan
         // CODE XREF from sym.si_seci_init @ 0x8024091(x)
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080240a1;
    loc_0x080240a1: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080240a8;
    loc_0x080240a8: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080240af;
    loc_0x080240af: // orphan
         v = eax - 0x4352         // 'RC'
         if (v) 
         goto loc_0x080240b6;
    loc_0x080240b6: // orphan
         // CODE XREFS from sym.si_seci_init @ 0x802409f(x), 0x80240a6(x), 0x80240ad(x)
         ecx = 0xfe

    loc_0x080240bb: // orphan
         // CODE XREF from sym.si_seci_init @ 0x8024098(x)
         edx = 0xff
         esi = 0x1c4
         rdi = rbx
         fcn.08021d5d ()          // fcn.08021d5d(0x0, 0x1c4, 0xff, 0x0)
         ecx = 0x44               // 'D'
         
         goto loc_0x080240d4;
    loc_0x080240d4: // orphan
         // CODE XREF from sym.si_seci_init @ 0x80240b4(x)
         ecx = 0xff
         edx = 0xff
         esi = 0x1c4
         rdi = rbx
         fcn.08021d5d ()          // fcn.08021d5d(0x0, 0x1c4, 0xff, 0xff)
         ecx = 0x22               // '\"'

    loc_0x080240f0: // orphan
         // CODE XREF from sym.si_seci_init @ 0x80240d2(x)
         edx = 0xff
         esi = 0x1dc
         rdi = rbx
         fcn.08021d5d ()          // fcn.08021d5d(0x0, 0x1dc, 0xff, 0x0)
         ecx = 0x28               // '('
         edx = 0xff
         esi = 0x1cc
         rdi = rbx
         fcn.08021d5d ()          // fcn.08021d5d(0x0, 0x1cc, 0xff, 0x28)
         ecx = 0x81
         edx = 0xff
         esi = 0x1d0
         rdi = rbx
         fcn.08021d5d ()          // fcn.08021d5d(0x0, 0x1d0, 0xff, 0x81)
         ecx = 1
         edx |= 0xffffffff        // -1
         esi = 0x148
         rdi = rbx
         fcn.08021d5d ()          // fcn.08021d5d(0x0, 0x148, -1, 0x1)
         ecx = 0xff
         edx = 0xffff
         esi = 0x14c
         rdi = rbx
         fcn.08021d5d ()          // fcn.08021d5d(0x0, 0x14c, 0xffff, 0xff)

    loc_0x0802415c: // orphan
         // CODE XREF from sym.si_seci_init @ 0x8024075(x)
         rax = r12 + 0x130
         r13d = r13b
         r13d <<<= 4
         rdi = rax                // int64_t arg1
         qword [var_38h] = rax
         0x8024178 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8024178 // 0x8024178(0x130, 0x0, 0x0, 0x0) // CALL XREF from sym.si_seci_init @ 0x8024173(x)
         rsi = qword [var_38h]
         eax &= 0xffffff8f        // 4294967183
         eax |= r13d
         edi = eax                // int64_t arg1
         0x8024189 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8024189 // 0x8024189(0x100, 0x130, 0x0, 0x0) // CALL XREF from sym.si_seci_init @ 0x8024184(x)
         rdi = qword [var_38h]    // int64_t arg1
         0x8024192 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8024192 // 0x8024192(0x130, 0x130, 0x0, 0x0) // CALL XREF from sym.si_seci_init @ 0x802418d(x)
         rsi = qword [var_38h]
         eax &= 0xfffffff7        // 4294967287
         edi = eax                // int64_t arg1
         0x80241a0 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80241a0 // 0x80241a0(0x100, 0x130, 0x0, 0x0) // CALL XREF from sym.si_seci_init @ 0x802419b(x)
         v = r14b & r14b
         if (v) 
         goto loc_0x080241a5;
    loc_0x080241a5: // orphan
         esi = r15d
         rdi = rbx                // int64_t arg1
         0x80241b0 ()             // RELOC 32 si_setcoreidx @ 0x0801f487 - 0x80241b0 // 0x80241b0(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.si_seci_init @ 0x80241ab(x)
         
         goto loc_0x080241b2;
}

