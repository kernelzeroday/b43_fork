// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.si_pmu_si_clock (int64_t arg1, int64_t arg2) {
        push (rbp)
        rbp = rsp
        push (r14)
        push (r13)
        push (r12)
        r12 = rsi     // arg2
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x10
        0x801630f ()  // RELOC 32 si_coreidx @ 0x0801df68 - 0x801630f // 0x801630f(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_si_clock @ 0x801630a(x)
        esi = 0       // int64_t arg2
        rdi = rbx     // int64_t arg1
        r13d = eax
        0x801631c ()  // RELOC 32 si_setcoreidx @ 0x0801f487 - 0x801631c // 0x801631c(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_si_clock @ 0x8016317(x)
        rdx = rax
        eax = dword [rbx + 0x3c]
        v = eax - 0x5357 // 'WS'
        if (!v) goto loc_0x801662a // unlikely
        goto loc_0x0801632d;
    loc_0x0801662a:
        // CODE XREFS from sym.si_pmu_si_clock @ 0x8016327(x), 0x801643f(x)
        r8d = 3
        ecx = 0
        
    loc_0x08016632:
        // CODE XREF from sym.si_pmu_si_clock @ 0x8016571(x)
        rsi = r12     // int64_t arg2
        rdi = rbx     // int64_t arg1
        fcn.08011ef8 () // fcn.08011ef8(0x0, 0x0, 0x0, 0x0, 0x0)
        goto loc_0x801664c
        goto loc_0x08016333;
        return rax;
    loc_0x08016333:
        v = eax - 0x4334 // '4C'
        if (!v) goto loc_0x80165b6 // unlikely
        goto loc_0x0801633e;
    loc_0x080165b6:
        // CODE XREFS from sym.si_pmu_si_clock @ 0x8016338(x), 0x801659b(x), 0x80165a6(x), 0x80165b0(x)
        rsi = rdx + 0x660 // int64_t arg2
        edi = 0       // int64_t arg1
        qword [var_28h] = rdx
        0x80165c8 ()  // RELOC 32 osl_writel @ 0x08181d50 - 0x80165c8 // 0x80165c8(0x0, 0x660, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_si_clock @ 0x80165c3(x)
        rdx = qword [var_28h]
        rdi = rdx + 0x664 // int64_t arg1
        0x80165d8 ()  // RELOC 32 osl_readl @ 0x08181ce0 - 0x80165d8 // 0x80165d8(0x664, 0x660, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_si_clock @ 0x80165d3(x)
        eax &= 0x3ffffc
        eax >>>= 2
        
    loc_0x080165e0:
        // CODE XREF from sym.si_pmu_si_clock @ 0x80165b4(x)
        rdx = .rodata // RELOC 32 .rodata @ 0x0818d368 + 0x27df50
        goto loc_0x08016344;
        return rax;
    loc_0x08016344:
        v = eax - 0x4324 // '$C'
        if (!v) goto loc_0x8016586 // unlikely
        goto loc_0x0801634f;
    loc_0x08016586:
        // XREFS: CODE 0x08016349  CODE 0x08016356  CODE 0x0801637e
        // XREFS: CODE 0x080163a0  CODE 0x080163bb  CODE 0x080163dd
        // XREFS: CODE 0x080163f0  CODE 0x080163fa  CODE 0x080164cb
        // XREFS: CODE 0x080164e4  CODE 0x080164fe
        rsi = r12     // int64_t arg2
        rdi = rbx     // int64_t arg1
        fcn.08011aa4 () // fcn.08011aa4(0x0, 0x0)
        goto loc_0x801664c
        
    loc_0x0801664c:
        // CODE XREFS from sym.si_pmu_si_clock @ 0x8016591(x), 0x801663d(x)
        r14d = eax
        goto loc_0x801665f
        goto loc_0x08016351;
        return rax;
    loc_0x08016351:
        v = eax - 0x4315 // '\x15C'
        if (!v) goto loc_0x8016586 // unlikely
        goto loc_0x0801635c;
    loc_0x0801635c:
        if (((unsigned) v) > 0) goto 0x8016379 // likely
        goto loc_0x0801635e;
    loc_0x08016379:
        // CODE XREF from sym.si_pmu_si_clock @ 0x801635c(x)
        v = eax - 0x4319 // '\x19C'
        if (!v) goto loc_0x8016586 // unlikely
        goto loc_0x08016384;
    loc_0x08016384:
        v = eax - 0x4322 // '\"C'
        goto loc_0x80164a6
        
    loc_0x080164a6:
        // CODE XREFS from sym.si_pmu_si_clock @ 0x8016389(x), 0x80163c6(x)
        if (v) goto loc_0x801651b // likely
        goto loc_0x080164a8;
        goto loc_0x08016369;
        return rax;
    loc_0x08016369:
        v = eax - 0x4314 // '\x14C'
        if (v) goto loc_0x801651b // likely
        goto loc_0x08016374;
    loc_0x0801651b:
        // XREFS: CODE 0x0801636e  CODE 0x080163ab  CODE 0x080163ea
        // XREFS: CODE 0x08016439  CODE 0x08016473  CODE 0x0801649a
        // XREFS: CODE 0x080164a6  CODE 0x080164fc
        r14d = 0x4c4b400
        goto loc_0x801665f
        
    loc_0x0801665f:
        // XREFS: CODE 0x08016515  CODE 0x08016521  CODE 0x08016561
        // XREFS: CODE 0x08016580  CODE 0x08016607  CODE 0x0801664f
        // XREFS: CODE 0x08016657
        rdi = rbx     // int64_t arg1
        esi = r13d    // int64_t arg2
        0x801666a ()  // RELOC 32 si_setcoreidx @ 0x0801f487 - 0x801666a // 0x801666a(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_si_clock @ 0x8016665(x)
        rdi = pop ()
        r8 = pop ()   // rsp
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        eax = r14d
        r14 = pop ()
        leave         // rsp
        return
    loc_0x0801633e: // orphan
         if (((unsigned) v) > 0) 
    loc_0x0801634f: // orphan
         if (((unsigned) v) > 0) 
    loc_0x0801635e: // orphan
         v = eax - 0x10f6
         if (!v) 
    loc_0x08016374: // orphan
         
         goto loc_0x08016379;
    loc_0x0801638e: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x801634f(x)
         v = eax - 0x4329         // ')C'
         if (!v) 
         goto loc_0x08016399;
    loc_0x08016399: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x0801639b;
    loc_0x0801639b: // orphan
         v = eax - 0x4325         // '%C'
         if (!v) 
         goto loc_0x080163a6;
    loc_0x080163a6: // orphan
         v = eax - 0x4328         // '(C'
         if (v) 
         goto loc_0x080163b1;
    loc_0x080163b1: // orphan
         
         goto loc_0x080163b6;
    loc_0x080163b6: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x8016399(x)
         v = eax - 0x4330         // '0C'
         if (!v) 
         goto loc_0x080163c1;
    loc_0x080163c1: // orphan
         v = eax - 0x4331         // '1C'
         
         goto loc_0x080163cb;
    loc_0x080163cb: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x801633e(x)
         v = eax - 0x4716         // '\x16G'
         if (!v) 
         goto loc_0x080163d6;
    loc_0x080163d6: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x080163d8;
    loc_0x080163d8: // orphan
         v = eax - 0x4350         // 'PC'
         if (!v) 
         goto loc_0x080163e3;
    loc_0x080163e3: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x080163e5;
    loc_0x080163e5: // orphan
         v = eax - 0x4336         // '6C'
         if (((unsigned) v) > 0) 
         goto loc_0x080163f0;
    loc_0x080163f0: // orphan
         
         goto loc_0x080163f5;
    loc_0x080163f5: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x80163e3(x)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x08016400;
    loc_0x08016400: // orphan
         v = eax - 0x4360         // '`C'
         
         goto loc_0x0801640a;
    loc_0x0801640a: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x80163d6(x)
         v = eax - 0x5300
         if (!v) 
         goto loc_0x08016415;
    loc_0x08016415: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08016417;
    loc_0x08016417: // orphan
         v = eax - 0x4748         // 'HG'
         if (!v) 
         goto loc_0x08016422;
    loc_0x08016422: // orphan
         v = eax - 0x4749         // 'IG'
         
         goto loc_0x08016429;
    loc_0x08016429: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x8016415(x)
         v = eax - 0x5354         // 'TS'
         if (!v) 
         goto loc_0x08016434;
    loc_0x08016434: // orphan
         v = eax - 0x5356         // 'VS'

    loc_0x08016439: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x8016427(x)
         if (v) 
         goto loc_0x0801643f;
    loc_0x0801643f: // orphan
         
         goto loc_0x08016444;
    loc_0x08016444: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x801632d(x)
         v = eax - 0xa8e6
         if (((unsigned) v) > 0) 
         goto loc_0x0801644b;
    loc_0x0801644b: // orphan
         v = eax - 0xa8e2
         jae 0x8016620            // unlikely

         goto loc_0x08016456;
    loc_0x08016456: // orphan
         v = eax - 0xa887
         if (((unsigned) v) > 0) 
         goto loc_0x0801645d;
    loc_0x0801645d: // orphan
         v = eax - 0xa886
         jae 0x8016596            // unlikely

         goto loc_0x08016468;
    loc_0x08016468: // orphan
         v = eax - 0x6362         // 'bc'
         if (!v) 
         goto loc_0x08016473;
    loc_0x08016473: // orphan
         if (((unsigned) v) < 0) 
         goto loc_0x08016479;
    loc_0x08016479: // orphan
         eax -= 0xa867
         
         goto loc_0x08016480;
    loc_0x08016480: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x801645b(x)
         v = eax - 0xa8da
         if (((unsigned) v) > 0) 
         goto loc_0x08016487;
    loc_0x08016487: // orphan
         v = eax - 0xa8d8
         jae 0x8016659            // unlikely

         goto loc_0x08016492;
    loc_0x08016492: // orphan
         eax -= 0xa8d5

    loc_0x08016497: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x801647e(x)
         v = eax - 1
         if (((unsigned) v) > 0) 
         goto loc_0x0801649c;
    loc_0x0801649c: // orphan
         
         goto loc_0x080164a1;
    loc_0x080164a1: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x8016485(x)
         v = eax - 0xa8df

    loc_0x080164a8: // orphan
         
         goto loc_0x080164ad;
    loc_0x080164ad: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x8016449(x)
         v = eax - 0xa99d
         if (((unsigned) v) > 0) 
         goto loc_0x080164b4;
    loc_0x080164b4: // orphan
         v = eax - 0xa99c
         jae 0x8016659            // unlikely

         goto loc_0x080164bf;
    loc_0x080164bf: // orphan
         v = eax - 0xa8eb
         if (((unsigned) v) > 0) 
         goto loc_0x080164c6;
    loc_0x080164c6: // orphan
         v = eax - 0xa8ea
         jae 0x8016586            // unlikely

         goto loc_0x080164d1;
    loc_0x080164d1: // orphan
         v = eax - 0xa8e7
         
         goto loc_0x080164d8;
    loc_0x080164d8: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x80164c4(x)
         v = eax - 0xa962
         
         goto loc_0x080164df;
    loc_0x080164df: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x80164b2(x)
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080164ea;
    loc_0x080164ea: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x080164ec;
    loc_0x080164ec: // orphan
         v = eax - 0xa9a7
         if (!v) 
         goto loc_0x080164f7;
    loc_0x080164f7: // orphan
         v = eax - 0xa9c4

    loc_0x080164fc: // orphan
         // CODE XREFS from sym.si_pmu_si_clock @ 0x8016405(x), 0x80164d6(x), 0x80164dd(x)
         if (v) 
         goto loc_0x080164fe;
    loc_0x080164fe: // orphan
         
         goto loc_0x08016503;
    loc_0x08016503: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x80164ea(x)
         v = eax - 0xb83a
         if (!v) 
         goto loc_0x0801650a;
    loc_0x0801650a: // orphan
         v = eax - 0xd144
         r14d = 0x47868c0
         if (!v) 
         goto loc_0x0801651b;
    loc_0x08016526: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x80163b1(x)
         rsi = rdx + 0x660        // int64_t arg2
         edi = 0                  // int64_t arg1
         qword [var_28h] = rdx
         0x8016538 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8016538 // 0x8016538(0x0, 0x660, 0x0, 0x0) // CALL XREF from sym.si_pmu_si_clock @ 0x8016533(x)
         rdx = qword [var_28h]
         rdi = rdx + 0x664        // int64_t arg1
         0x8016548 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8016548 // 0x8016548(0x664, 0x660, 0x0, 0x0) // CALL XREF from sym.si_pmu_si_clock @ 0x8016543(x)
         eax &= 0x38
         edx = 0
         eax >>>= 3
         ecx = rax + 8
         eax = 0xd6d80
         ecx /=
         r14d = eax * 0x3e8
         
         goto loc_0x08016566;
    loc_0x08016566: // orphan
         // CODE XREFS from sym.si_pmu_si_clock @ 0x80163d0(x), 0x801641c(x), 0x8016508(x)
         r8d = 3
         ecx = 0xc
         
         goto loc_0x08016576;
    loc_0x08016576: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x8016393(x)
         v = dword [rbx + 0x40] - 0
         r14d = 0x249f000
         if (!v) 
         goto loc_0x08016586;
    loc_0x08016596: // orphan
         // CODE XREFS from sym.si_pmu_si_clock @ 0x8016374(x), 0x8016462(x)
         v = eax - 0x4334         // '4C'
         if (!v) 
         goto loc_0x0801659d;
    loc_0x0801659d: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x0801659f;
    loc_0x0801659f: // orphan
         v = eax - 0x4314         // '\x14C'
         if (v) 
         goto loc_0x080165a6;
    loc_0x080165a6: // orphan
         
         goto loc_0x080165a8;
    loc_0x080165a8: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x801659d(x)
         eax -= 0xa886
         v = eax - 1
         if (((unsigned) v) <= 0) 
         goto loc_0x080165b2;
    loc_0x080165b2: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x80165a4(x)
         eax = 0
         
         goto loc_0x080165b6;
    loc_0x080165e9: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x80165f8(x)
         v = dword [rdx + 4] - eax
         if (!v) 
         goto loc_0x080165ee;
    loc_0x080165ee: // orphan
         rdx += 8
         if (!v) 
         goto loc_0x080165f4;
    loc_0x080165f4: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x80165e7(x)
         v = word [rdx] - 0
         if (v) 
         goto loc_0x080165fa;
    loc_0x080165fa: // orphan
         
         goto loc_0x080165fc;
    loc_0x080165fc: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x801661c(x)
         v = dword [rdx + 4] - eax
         if (v) 
         goto loc_0x08016601;
    loc_0x08016601: // orphan
         r14d = 0x5c81a40
         
         goto loc_0x08016609;
    loc_0x08016609: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x80165ff(x)
         rdx += 8
         if (v) 
         goto loc_0x0801660f;
    loc_0x0801660f: // orphan
         
         goto loc_0x08016611;
    loc_0x08016611: // orphan
         // CODE XREFS from sym.si_pmu_si_clock @ 0x80165f2(x), 0x80165fa(x)
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27dab0

    loc_0x08016618: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x801660d(x)
         v = word [rdx] - 0
         if (v) 
         goto loc_0x0801661e;
    loc_0x0801661e: // orphan
         
         goto loc_0x08016620;
    loc_0x08016620: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x8016450(x)
         eax = dword [rdx + 0x2c]
         v = ah & 2
         if (!v) 
         goto loc_0x08016628;
    loc_0x08016628: // orphan
         
         goto loc_0x0801662a;
    loc_0x0801663f: // orphan
         // CODE XREF from sym.si_pmu_si_clock @ 0x801640f(x)
         esi = 3                  // int64_t arg2
         rdi = rdx                // int64_t arg1
         fcn.0801623a ()          // fcn.0801623a(0x0, 0x3)

    loc_0x08016651: // orphan
         // CODE XREFS from sym.si_pmu_si_clock @ 0x801642e(x), 0x8016628(x)
         r14d = 0x7270e00
         
         goto loc_0x08016659;
    loc_0x08016659: // orphan
         // XREFS: CODE 0x08016363  CODE 0x0801646d  CODE 0x0801648c   // XREFS: CODE 0x0801649c  CODE 0x080164a8  CODE 0x080164b9   // XREFS: CODE 0x080164f1  CODE 0x080165ec  CODE 0x0801660f   // XREFS: CODE 0x0801661e  CODE 0x08016626  
         r14d = 0x5b8d800

}

