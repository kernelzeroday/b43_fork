// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.si_pmu_res_init (int64_t arg1, int64_t arg2) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x68
        qword [var_68h] = rsi // arg2
        dword [var_34h] = 0
        dword [var_38h] = 0
        0x8014d16 ()  // RELOC 32 si_coreidx @ 0x0801df68 - 0x8014d16 // 0x8014d16(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_res_init @ 0x8014d11(x)
        esi = 0       // int64_t arg2
        rdi = rbx     // int64_t arg1
        dword [var_5ch] = eax
        0x8014d23 ()  // RELOC 32 si_setcoreidx @ 0x0801f487 - 0x8014d23 // 0x8014d23(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_res_init @ 0x8014d1e(x)
        edi = 0       // int64_t arg1
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x175f // int64_t arg2
        r12 = rax
        0x8014d34 ()  // RELOC 32 getvar @ 0x0800b847 - 0x8014d34 // 0x8014d34(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_res_init @ 0x8014d2f(x)
        v = rax & rax
        if (!v) goto loc_0x8014d52 // likely
        goto loc_0x08014d39;
    loc_0x08014d52:
        // CODE XREF from sym.si_pmu_res_init @ 0x8014d37(x)
        edi = 0       // int64_t arg1
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1764 // int64_t arg2
        0x8014d60 ()  // RELOC 32 getvar @ 0x0800b847 - 0x8014d60 // 0x8014d60(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_res_init @ 0x8014d5b(x)
        v = rax & rax
        if (!v) goto loc_0x8014d7e // likely
        goto loc_0x08014d65;
    loc_0x08014d7e:
        // CODE XREF from sym.si_pmu_res_init @ 0x8014d63(x)
        eax = dword [rbx + 0x3c]
        v = eax - 0x4334 // '4C'
        if (!v) goto loc_0x8015019 // unlikely
        goto loc_0x08014d8c;
    loc_0x08015019:
        // XREFS: CODE 0x08014d86  CODE 0x08014e47  CODE 0x08014f3f
        // XREFS: CODE 0x08014f48  CODE 0x08014f51  CODE 0x08014f88
        r13d = 0
        r14 = .rodata // RELOC 32 .rodata @ 0x0818d368 + 0x27e540
        eax = 0
        rdx = .rodata // RELOC 32 .rodata @ 0x0818d368 + 0x27e538
        goto loc_0x8015047
        
    loc_0x08015047:
        // XREFS: CODE 0x08014e71  CODE 0x08014e80  CODE 0x08014e9e
        // XREFS: CODE 0x08014ebc  CODE 0x08014eda  CODE 0x08014ef8
        // XREFS: CODE 0x08014f16  CODE 0x08014f34  CODE 0x08014fbb
        // XREFS: CODE 0x08014fd9  CODE 0x08014fed  CODE 0x08015017
        // XREFS: CODE 0x0801502c
        r15d = dword [rbx + 0x24]
        rcx = r12 + 0x620
        qword [var_48h] = rcx
        rcx = r12 + 0x628
        r15d &= 0x1f00
        r15d >>>= 8
        qword [var_50h] = rcx
        goto loc_0x08014d8e;
        return rax;
    loc_0x08014d65: // orphan
         edx = 0
         esi = 0                  // int64_t arg2
         rdi = rax                // int64_t arg1
         byte [0x08014d73] = 1    // [0x8014d72:1]=1// RELOC 32 .bss @ 0x085f4c88 - 0x8014a82
         dword [rax] += eax       // RELOC 32 bcm_strtoul @ 0x0800a634 - 0x8014d78
         byte [rax] += al
         byte [rcx + 5] += cl     // RELOC 32 .bss @ 0x085f4c88 - 0x8014a82 // DATA XREF from sym.si_pmu_res_init @ 0x8014d78(w)
         invalid

    loc_0x08014d8c: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08014d8e;
    loc_0x08014d8e: // orphan
         v = eax - 0x4324         // '$C'
         if (!v) 
         goto loc_0x08014d99;
    loc_0x08014d99: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08014d9b;
    loc_0x08014d9b: // orphan
         v = eax - 0x4315         // '\x15C'
         if (!v) 
         goto loc_0x08014da6;
    loc_0x08014da6: // orphan
         v = eax - 0x4319         // '\x19C'
         if (!v) 
         goto loc_0x08014db1;
    loc_0x08014db1: // orphan
         v = eax - 0x4314         // '\x14C'
         if (v) 
         goto loc_0x08014dbc;
    loc_0x08014dbc: // orphan
         
         goto loc_0x08014dc1;
    loc_0x08014dc1: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8014d99(x)
         v = eax - 0x4328         // '(C'
         if (!v) 
         goto loc_0x08014dcc;
    loc_0x08014dcc: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08014dce;
    loc_0x08014dce: // orphan
         v = eax - 0x4325         // '%C'
         if (v) 
         goto loc_0x08014dd9;
    loc_0x08014dd9: // orphan
         
         goto loc_0x08014dde;
    loc_0x08014dde: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8014dcc(x)
         v = eax - 0x4329         // ')C'
         if (!v) 
         goto loc_0x08014de9;
    loc_0x08014de9: // orphan
         v = eax - 0x4330         // '0C'
         if (v) 
         goto loc_0x08014df4;
    loc_0x08014df4: // orphan
         
         goto loc_0x08014df9;
    loc_0x08014df9: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8014d8c(x)
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x08014e04;
    loc_0x08014e04: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08014e06;
    loc_0x08014e06: // orphan
         v = eax - 0x4336         // '6C'
         if (!v) 
         goto loc_0x08014e11;
    loc_0x08014e11: // orphan
         if (((unsigned) v) < 0) 
         goto loc_0x08014e17;
    loc_0x08014e17: // orphan
         v = eax - 0x4350         // 'PC'
         if (!v) 
         goto loc_0x08014e22;
    loc_0x08014e22: // orphan
         v = eax - 0x4352         // 'RC'
         if (v) 
         goto loc_0x08014e29;
    loc_0x08014e29: // orphan
         
         goto loc_0x08014e2e;
    loc_0x08014e2e: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8014e04(x)
         v = eax - 0xa8eb
         if (((unsigned) v) > 0) 
         goto loc_0x08014e35;
    loc_0x08014e35: // orphan
         v = eax - 0xa8ea
         jae 0x8014f8d            // unlikely

         goto loc_0x08014e40;
    loc_0x08014e40: // orphan
         v = eax - 0xa886
         if (v) 
         goto loc_0x08014e47;
    loc_0x08014e47: // orphan
         
         goto loc_0x08014e4c;
    loc_0x08014e4c: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8014e33(x)
         v = eax - 0xa962
         if (v) 
         goto loc_0x08014e53;
    loc_0x08014e53: // orphan
         
         goto loc_0x08014e58;
    loc_0x08014e58: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8014dc6(x)
         r13d = 1
         r14 = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e340
         eax = 0x14
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e2a0
         
         goto loc_0x08014e76;
    loc_0x08014e76: // orphan
         // XREFS: CODE 0x08014db6  CODE 0x08014dd3  CODE 0x08014dee   // XREFS: CODE 0x08014e27  CODE 0x08014e45  CODE 0x08014e51  
         r13d = 0
         r14d = 0
         eax = 0
         edx = 0
         
         goto loc_0x08014e85;
    loc_0x08014e85: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8014dd9(x)
         r13d = 4
         r14 = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e360
         eax = 1
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e358
         
         goto loc_0x08014ea3;
    loc_0x08014ea3: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8014da0(x)
         r13d = 4
         r14 = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e3d0
         eax = 1
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e3c0
         
         goto loc_0x08014ec1;
    loc_0x08014ec1: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8014de3(x)
         r13d = 4
         r14 = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e440
         eax = 2
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e430
         
         goto loc_0x08014edf;
    loc_0x08014edf: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8014dab(x)
         r13d = 3
         r14 = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e4b0
         eax = 1
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e4a0
         
         goto loc_0x08014efd;
    loc_0x08014efd: // orphan
         // CODE XREFS from sym.si_pmu_res_init @ 0x8014e0b(x), 0x8014e53(x)
         r13d = 1
         r14 = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e500
         eax = 1
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e4f8
         
         goto loc_0x08014f1b;
    loc_0x08014f1b: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8014df4(x)
         r13d = 1
         r14 = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e520
         eax = 1
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e518
         
         goto loc_0x08014f39;
    loc_0x08014f39: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8014dbc(x)
         eax = dword [rbx + 0x44]
         v = eax - 0xa
         if (!v) 
         goto loc_0x08014f45;
    loc_0x08014f45: // orphan
         v = eax - 8
         if (!v) 
         goto loc_0x08014f4e;
    loc_0x08014f4e: // orphan
         v = eax - 0xe
         if (!v) 
         goto loc_0x08014f57;
    loc_0x08014f57: // orphan
         rsi = r12 + 0x650        // int64_t arg2
         r13 = r12 + 0x654
         edi = 3                  // int64_t arg1
         0x8014f71 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8014f71 // 0x8014f71(0x3, 0x650, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x8014f6c(x)
         rdi = r13                // int64_t arg1
         0x8014f79 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8014f79 // 0x8014f79(0x654, 0x650, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x8014f74(x)
         eax |= 0x80000
         rsi = r13                // int64_t arg2
         edi = eax                // int64_t arg1
         0x8014f88 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8014f88 // 0x8014f88(0x80000, 0x654, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x8014f83(x)
         
         goto loc_0x08014f8d;
    loc_0x08014f8d: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8014e3a(x)
         v = eax - 0x4324         // '$C'
         if (v) 
         goto loc_0x08014f98;
    loc_0x08014f98: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8014d93(x)
         v = dword [rbx + 0x40] - 1
         if (((unsigned) v) > 0) 
         goto loc_0x08014fa2;
    loc_0x08014fa2: // orphan
         r13d = 0x10
         r14 = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e580
         eax = 2
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e560
         
         goto loc_0x08014fc0;
    loc_0x08014fc0: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8014e11(x)
         r13d = 1
         r14 = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e710
         eax = 1
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e700
         
         goto loc_0x08014fdb;
    loc_0x08014fdb: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8014e1c(x)
         r13d = 0
         r14d = 0
         eax = 0xb
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e730
         
         goto loc_0x08014fef;
    loc_0x08014fef: // orphan
         // CODE XREFS from sym.si_pmu_res_init @ 0x8014dfe(x), 0x8014e29(x)
         r13d = 0
         r14d = 0
         v = dword [rbx + 0x40] - 4
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e790
         rcx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e788
         eax = eax - eax
         eax &= 0xfffffff8        // 4294967288
         eax += 9
         v = dword [rbx + 0x40] - 4
         cmovb rdx rcx
         
         goto loc_0x08015019;
    loc_0x0801502e: // orphan
         // CODE XREFS from sym.si_pmu_res_init @ 0x8014f92(x), 0x8014f9c(x)
         r13d = 0x10
         r14 = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e580
         eax = 2
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27e570

    loc_0x08015070: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x80150ae(x)
         eax--
         rsi = qword [var_48h]    // int64_t arg2
         ecx = eax
         rcx = rdx + rcx*8
         edi = byte [rcx]         // int64_t arg1
         dword [var_78h] = eax
         qword [var_80h] = rdx
         qword [var_88h] = rcx
         0x8015092 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8015092 // 0x8015092(0xff, 0x620, 0x0, 0x7fffffff8) // CALL XREF from sym.si_pmu_res_init @ 0x801508d(x)
         rcx = qword [var_88h]
         rsi = qword [var_50h]    // int64_t arg2
         edi = dword [rcx + 4]    // int64_t arg1
         0x80150a5 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80150a5 // 0x80150a5(-1, 0x628, 0x0, 0x7fffffff8) // CALL XREF from sym.si_pmu_res_init @ 0x80150a0(x)
         rdx = qword [var_80h]
         eax = dword [var_78h]

    loc_0x080150ac: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x801506e(x)
         v = eax & eax
         if (v) 
         goto loc_0x080150b0;
    loc_0x080150b0: // orphan
         rax = r12 + 0x620
         rcx = r12 + 0x628
         dword [var_48h] = 0
         qword [var_50h] = rax
         qword [var_58h] = rcx
         
         goto loc_0x080150d1;
    loc_0x080150d1: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8015143(x)
         ecx = dword [var_48h]
         rdi = var_40h            // int64_t arg1
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1769
         esi = 8                  // int64_t arg2
         eax = 0
         0x80150eb ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x80150eb // 0x80150eb(0x177fc0, 0x8, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x80150e6(x)
         rsi = var_40h            // int64_t arg2
         edi = 0                  // int64_t arg1
         0x80150f6 ()             // RELOC 32 getvar @ 0x0800b847 - 0x80150f6 // 0x80150f6(0x0, 0x177fc0, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x80150f1(x)
         v = rax & rax
         if (!v) 
         goto loc_0x080150fb;
    loc_0x080150fb: // orphan
         edx = 0
         esi = 0                  // int64_t arg2
         rdi = rax                // int64_t arg1
         0x8015107 ()             // RELOC 32 bcm_strtoul @ 0x0800a634 - 0x8015107 // 0x8015107(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x8015102(x)
         v = dword [rbx + 0x20] - 0xc
         if (v <= 0) 
         goto loc_0x0801510d;
    loc_0x0801510d: // orphan
         v = eax - 0xffff
         if (((unsigned) v) > 0) 
         goto loc_0x08015114;
    loc_0x08015114: // orphan
         edx = al
         eax = ah
         eax <<<= 0x10
         eax |= edx

    loc_0x0801511f: // orphan
         // CODE XREFS from sym.si_pmu_res_init @ 0x801510b(x), 0x8015112(x)
         rsi = qword [var_50h]    // int64_t arg2
         edi = dword [var_48h]    // int64_t arg1
         dword [var_78h] = eax
         0x801512e ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x801512e // 0x801512e(0x0, 0x620, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x8015129(x)
         eax = dword [var_78h]
         rsi = qword [var_58h]    // int64_t arg2
         edi = eax                // int64_t arg1
         0x801513c ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x801513c // 0x801513c(0x0, 0x628, 0x0, 0x0)

    loc_0x0801513c: // orphan
         // CALL XREFS from sym.si_pmu_res_init @ 0x80150f9(x), 0x8015137(x)
         dword [var_48h]++

    loc_0x0801513f: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x80150cf(x)
         v = dword [var_48h] - r15d
         if (((unsigned) v) < 0) 
         goto loc_0x08015145;
    loc_0x08015145: // orphan
         
         goto loc_0x0801514a;
    loc_0x0801514a: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8015203(x)
         r13d--
         ebx = r13d
         rbx = rbx * 0x18
         rbx = r14 + rbx
         rax = qword [rbx + 0x10]
         v = rax & rax
         if (v) 
         goto loc_0x08015161;
    loc_0x08015161: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8015177(x)
         dword [var_48h] = 0
         
         goto loc_0x0801516a;
    loc_0x0801516a: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x801515f(x)
         rdi = r12
         rax ()                   // 0x801516f(0x0, 0x0, 0x0, 0x0)
         v = al & al
         if (!v) 
         goto loc_0x08015177;
    loc_0x08015177: // orphan
         
         goto loc_0x08015179;
    loc_0x08015179: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x80151dd(x)
         cl = byte [var_48h]
         eax = 1
         eax <<<= cl
         v = dword [rbx] & eax
         if (!v) 
         goto loc_0x08015187;
    loc_0x08015187: // orphan
         rsi = qword [var_58h]    // int64_t arg2
         edi = dword [var_48h]    // int64_t arg1
         0x8015193 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8015193 // 0x8015193(0x0, 0x628, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x801518e(x)
         al = byte [rbx + 4]
         v = al & al
         if (!v) 
         goto loc_0x0801519a;
    loc_0x0801519a: // orphan
         v = al - 1
         if (!v) 
         goto loc_0x0801519e;
    loc_0x0801519e: // orphan
         al++
         if (v) 
         goto loc_0x080151a2;
    loc_0x080151a2: // orphan
         
         goto loc_0x080151a4;
    loc_0x080151a4: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8015198(x)
         edi = dword [rbx + 8]
         rsi = qword [var_50h]
         
         goto loc_0x080151ad;
    loc_0x080151ad: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x801519c(x)
         rdi = qword [var_50h]    // int64_t arg1
         0x80151b6 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x80151b6 // 0x80151b6(0x620, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x80151b1(x)
         eax |= dword [rbx + 8]
         
         goto loc_0x080151bb;
    loc_0x080151bb: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x80151a2(x)
         rdi = qword [var_50h]    // int64_t arg1
         0x80151c4 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x80151c4 // 0x80151c4(0x620, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x80151bf(x)
         edx = dword [rbx + 8]
         edx = !edx
         eax &= edx

    loc_0x080151cb: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x80151b9(x)
         rsi = qword [var_50h]
         edi = eax

    loc_0x080151d1: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x80151ab(x)
         0x80151d6 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80151d6 // 0x80151d6(0x0, 0x0, 0x0, 0x0)

    loc_0x080151d6: // orphan
         // CALL XREFS from sym.si_pmu_res_init @ 0x8015185(x), 0x80151a0(x), 0x80151d1(x)
         dword [var_48h]++

    loc_0x080151d9: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8015168(x)
         v = dword [var_48h] - r15d
         if (((unsigned) v) < 0) 
         goto loc_0x080151df;
    loc_0x080151df: // orphan
         
         goto loc_0x080151e1;
    loc_0x080151e1: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8015145(x)
         rax = r12 + 0x620
         rcx = r12 + 0x624
         qword [var_70h] = r12
         r12 = rbx
         qword [var_58h] = rax
         qword [var_50h] = rcx

    loc_0x08015200: // orphan
         // CODE XREFS from sym.si_pmu_res_init @ 0x8015171(x), 0x80151df(x)
         v = r13d & r13d
         if (v) 
         goto loc_0x08015209;
    loc_0x08015209: // orphan
         rbx = r12
         r12 = qword [var_70h]
         r14 = var_40h
         rax = r12 + 0x620
         rcx = r12 + 0x624
         qword [var_48h] = rax
         qword [var_50h] = rcx
         
         goto loc_0x0801522e;
    loc_0x0801522e: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x8015287(x)
         ecx = r13d
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x176e
         esi = 8                  // int64_t arg2
         rdi = r14                // int64_t arg1
         eax = 0
         0x8015247 ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x8015247 // 0x8015247(0x0, 0x8, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x8015242(x)
         edi = 0                  // int64_t arg1
         rsi = r14                // int64_t arg2
         0x8015251 ()             // RELOC 32 getvar @ 0x0800b847 - 0x8015251 // 0x8015251(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x801524c(x)
         v = rax & rax
         if (!v) 
         goto loc_0x08015256;
    loc_0x08015256: // orphan
         rsi = qword [var_48h]    // int64_t arg2
         edi = r13d               // int64_t arg1
         qword [var_78h] = rax
         0x8015266 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8015266 // 0x8015266(0x0, 0x620, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x8015261(x)
         rax = qword [var_78h]
         esi = 0                  // int64_t arg2
         edx = 0
         rdi = rax                // int64_t arg1
         0x8015276 ()             // RELOC 32 bcm_strtoul @ 0x0800a634 - 0x8015276 // 0x8015276(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x8015271(x)
         rsi = qword [var_50h]    // int64_t arg2
         edi = eax                // int64_t arg1
         0x8015281 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8015281 // 0x8015281(0x0, 0x624, 0x0, 0x0)

    loc_0x08015281: // orphan
         // CALL XREFS from sym.si_pmu_res_init @ 0x8015254(x), 0x801527c(x)
         r13d++

    loc_0x08015284: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x801522c(x)
         v = r13d - r15d
         if (((unsigned) v) < 0) 
         goto loc_0x08015289;
    loc_0x08015289: // orphan
         rdx = var_38h            // int64_t arg3
         rsi = var_34h            // int64_t arg2
         rdi = rbx                // uint32_t arg1
         fcn.080111f0 ()          // fcn.080111f0(0x0, 0x177fcc, 0x177fc8)
         r13d = dword [var_34h]
         rsi = qword [var_68h]    // int64_t arg2
         r8d = 0
         rdx = r12                // int64_t arg3
         rdi = rbx                // int64_t arg1
         ecx = r13d               // int64_t arg4
         fcn.08011932 ()          // fcn.08011932(0x0, 0xffffff00, 0x0, 0x0)
         eax |= r13d
         dword [var_34h] = eax
         eax = dword [rbx + 0x3c]
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080152c2;
    loc_0x080152c2: // orphan
         v = eax - 0x4360         // '`C'
         if (v) 
         goto loc_0x080152cd;
    loc_0x080152cd: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x80152c0(x)
         v = dword [rbx + 0x40] - 3
         eax = dword [rbx + 0x48]
         if (((unsigned) v) > 0) 
         goto loc_0x080152d6;
    loc_0x080152d6: // orphan
         v = al & 0x20
         if (v) 
         goto loc_0x080152de;
    loc_0x080152de: // orphan
         r14 = r12 + 0x660
         r13 = r12 + 0x664
         edi = 6                  // int64_t arg1
         rsi = r14                // int64_t arg2
         0x80152fb ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80152fb // 0x80152fb(0x6, 0x660, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x80152f6(x)
         rsi = r13                // int64_t arg2
         edi = 0x9048562          // int64_t arg1
         0x8015308 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8015308 // 0x8015308(0x9048562, 0x664, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x8015303(x)
         rsi = r14                // int64_t arg2
         edi = 0xe                // int64_t arg1
         0x8015315 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8015315 // 0x8015315(0xe, 0x660, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x8015310(x)
         rsi = r13
         edi = 0x9048562
         
         goto loc_0x08015322;
    loc_0x08015322: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x80152d4(x)
         v = al & 0x20
         if (v) 
         goto loc_0x0801532a;
    loc_0x0801532a: // orphan
         rsi = r12 + 0x650        // int64_t arg2
         r13 = r12 + 0x654
         edi = 1                  // int64_t arg1
         r14 = r12 + 0x660
         0x801534c ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x801534c // 0x801534c(0x1, 0x650, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x8015347(x)
         rdi = r13                // int64_t arg1
         0x8015354 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8015354 // 0x8015354(0x654, 0x650, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x801534f(x)
         ah |= 8
         rsi = r13                // int64_t arg2
         r13 = r12 + 0x664
         edi = eax                // int64_t arg1
         0x8015369 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8015369 // 0x8015369(0x800, 0x654, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x8015364(x)
         rsi = r14                // int64_t arg2
         edi = 6                  // int64_t arg1
         0x8015376 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8015376 // 0x8015376(0x6, 0x660, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x8015371(x)
         rsi = r13                // int64_t arg2
         edi = 0x80004e2          // int64_t arg1
         0x8015383 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8015383 // 0x8015383(0x80004e2, 0x664, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x801537e(x)
         rsi = r14                // int64_t arg2
         edi = 7                  // int64_t arg1
         0x8015390 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8015390 // 0x8015390(0x7, 0x660, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x801538b(x)
         rsi = r13                // int64_t arg2
         edi = 0xe                // int64_t arg1
         0x801539d ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x801539d // 0x801539d(0xe, 0x664, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x8015398(x)
         rsi = r14                // int64_t arg2
         edi = 0xe                // int64_t arg1
         0x80153aa ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80153aa // 0x80153aa(0xe, 0x660, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x80153a5(x)
         rsi = r13                // int64_t arg2
         edi = 0x80004e2          // int64_t arg1
         0x80153b7 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80153b7 // 0x80153b7(0x80004e2, 0x664, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x80153b2(x)
         rsi = r14                // int64_t arg2
         edi = 0xf                // int64_t arg1
         0x80153c4 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80153c4 // 0x80153c4(0xf, 0x660, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x80153bf(x)
         rsi = r13
         edi = 0xe

    loc_0x080153cc: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x801531d(x)
         0x80153d1 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80153d1 // 0x80153d1(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x80153cc(x)
         rdi = rbx                // int64_t arg1
         0x80153d9 ()             // RELOC 32 si_pmu_pllupd @ 0x08011055 - 0x80153d9 // 0x80153d9(0x0, 0x0, 0x0, 0x0)

    loc_0x080153d9: // orphan
         // CALL XREFS from sym.si_pmu_res_init @ 0x80152c7(x), 0x80152d8(x), 0x8015324(x), 0x80153d4(x)
         eax = dword [var_38h]
         v = eax & eax
         if (!v) 
         goto loc_0x080153e0;
    loc_0x080153e0: // orphan
         eax |= dword [var_34h]
         r13 = r12 + 0x61c
         rdi = r13                // int64_t arg1
         dword [var_38h] = eax
         0x80153f6 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x80153f6 // 0x80153f6(0x61c, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x80153f1(x)
         eax |= dword [var_38h]
         
         goto loc_0x080153fb;
    loc_0x080153fb: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x80153de(x)
         v = dword [var_34h] - 0
         if (!v) 
         goto loc_0x08015401;
    loc_0x08015401: // orphan
         r13 = r12 + 0x61c
         rdi = r13                // int64_t arg1
         0x8015411 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8015411 // 0x8015411(0x61c, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x801540c(x)
         eax |= dword [var_34h]

    loc_0x08015414: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x80153f9(x)
         rsi = r13                // int64_t arg2
         edi = eax                // int64_t arg1
         0x801541e ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x801541e // 0x801541e(0x0, 0x0, 0x0, 0x0)

    loc_0x0801541e: // orphan
         // CALL XREFS from sym.si_pmu_res_init @ 0x80153ff(x), 0x8015419(x)
         edi = dword [var_34h]
         v = edi & edi
         if (!v) 
         goto loc_0x08015425;
    loc_0x08015425: // orphan
         rsi = r12 + 0x618        // int64_t arg2
         0x8015432 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8015432 // 0x8015432(0x0, 0x618, 0x0, 0x0)

    loc_0x08015432: // orphan
         // CALL XREFS from sym.si_pmu_res_init @ 0x8015423(x), 0x801542d(x)
         edi = dword [var_38h]
         v = edi & edi
         if (!v) 
         goto loc_0x08015439;
    loc_0x08015439: // orphan
         rsi = r12 + 0x61c        // int64_t arg2
         0x8015446 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8015446 // 0x8015446(0x0, 0x61c, 0x0, 0x0)

    loc_0x08015446: // orphan
         // CALL XREFS from sym.si_pmu_res_init @ 0x8015437(x), 0x8015441(x)
         eax = dword [rbx + 0x3c]
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x08015450;
    loc_0x08015450: // orphan
         v = eax - 0x4360         // '`C'
         if (v) 
         goto loc_0x08015457;
    loc_0x08015457: // orphan
         // CODE XREF from sym.si_pmu_res_init @ 0x801544e(x)
         v = dword [rbx + 0x40] - 3
         if (((unsigned) v) > 0) 
         goto loc_0x0801545d;
    loc_0x0801545d: // orphan
         r8d = 0
         ecx = 0
         edx = 0x1e0
         esi = 3                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8015474 ()             // RELOC 32 si_corereg @ 0x0801f2a5 - 0x8015474 // 0x8015474(0x0, 0x3, 0x1e0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x801546f(x)
         r8d = eax
         ecx |= 0xffffffff        // -1
         edx = 0x1e0
         r8d |= 0x10
         esi = 3                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8015490 ()             // RELOC 32 si_corereg @ 0x0801f2a5 - 0x8015490 // 0x8015490(0x0, 0x3, 0x1e0, -1)

    loc_0x08015490: // orphan
         // CALL XREFS from sym.si_pmu_res_init @ 0x8015455(x), 0x801545b(x), 0x801548b(x)
         edi = 0x7d0              // 2000 // int64_t arg1
         0x801549a ()             // RELOC 32 osl_delay @ 0x08181930 - 0x801549a // 0x801549a(0x7d0, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x8015495(x)
         esi = dword [var_5ch]    // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80154a5 ()             // RELOC 32 si_setcoreidx @ 0x0801f487 - 0x80154a5 // 0x80154a5(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_res_init @ 0x80154a0(x)
         rsp += 0x68
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         r15 = pop ()
         leave                    // rsp
         return

}

