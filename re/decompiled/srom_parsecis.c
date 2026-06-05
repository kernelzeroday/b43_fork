// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.srom_parsecis (int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        push (rbx)
        rsp -= 0x178
        qword [var_100h] = rsi // arg2
        esi = 0x1000  // int64_t arg2
        qword [var_f8h] = rdi // arg1
        dword [var_108h] = edx // arg3
        qword [var_110h] = rcx // arg4
        qword [var_118h] = r8 // arg5
        0x8004723 ()  // RELOC 32 osl_malloc @ 0x08181640 - 0x8004723 // 0x8004723(0x0, 0x1000, 0x0, 0x0)
        // CALL XREF from sym.srom_parsecis @ 0x800471e(x)
        qword [var_d8h] = rax
        v = qword [var_d8h] - 0
        eax = 0xfffffffe // 4294967294
        if (!v) goto loc_0x8009164 // likely
        goto loc_0x0800473d;
    loc_0x08009164:
        // CODE XREF from sym.srom_parsecis @ 0x8004737(x)
        rsp += 0x178
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
    loc_0x08004794: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800908c(x)
         rdx = qword [var_100h]
         eax = 0
         rbx = qword [rdx]
         byte [var_101h] = 1
         dword [var_ech] = 0

    loc_0x080047b1: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800906d(x)
         v = byte [var_101h] - 0
         rdx = eax
         if (!v) 
         goto loc_0x080047bd;
    loc_0x080047bd: // orphan
         r12b = byte [rbx + rdx]
         r15d = 0
         r14d = rax + 1
         edx = r12 - 1
         v = dl - 0xfd
         if (((unsigned) v) > 0) 
         goto loc_0x080047d2;
    loc_0x080047d2: // orphan
         r14 = r14d
         r15b = byte [rbx + r14]
         r14d = rax + 2
         
         goto loc_0x080047df;
    loc_0x080047df: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x80047bb(x)
         r12b = byte [rbx + rdx]
         r15d = 0
         edx = r12 - 1
         v = dl - 0xfd
         if (((unsigned) v) > 0) 
         goto loc_0x080047f0;
    loc_0x080047f0: // orphan
         r15b = r12b
         r12b = 0x80

    loc_0x080047f6: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x80047ee(x)
         r14d = rax + 1

    loc_0x080047fa: // orphan
         // CODE XREFS from sym.srom_parsecis @ 0x80047d0(x), 0x80047dd(x)
         eax = r15b
         dword [var_c4h] = eax
         eax += r14d
         v = eax - 0x37f
         if (v > 0) 
         goto loc_0x08004812;
    loc_0x08004812: // orphan
         v = r12b - 0x20
         if (!v) 
         goto loc_0x0800481c;
    loc_0x0800481c: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x0800481e;
    loc_0x0800481e: // orphan
         v = r12b - 0x15
         if (!v) 
         goto loc_0x08004824;
    loc_0x08004824: // orphan
         v = r12b - 0x1b
         if (v) 
         goto loc_0x0800482e;
    loc_0x0800482e: // orphan
         
         goto loc_0x08004833;
    loc_0x08004833: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800481c(x)
         v = r12b - 0x22          // '\"'
         if (!v) 
         goto loc_0x0800483d;
    loc_0x0800483d: // orphan
         if (((unsigned) v) < 0) 
         goto loc_0x08004843;
    loc_0x08004843: // orphan
         v = r12b - 0x80
         if (v) 
         goto loc_0x0800484d;
    loc_0x0800484d: // orphan
         
         goto loc_0x08004852;
    loc_0x08004852: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8004822(x)
         rax = r14d
         edx = byte [rbx + rax + 1]
         ecx = byte [rbx + rax]
         edx <<<= 8
         edx += ecx
         v = edx - 7
         if (v <= 0) 
         goto loc_0x08004868;
    loc_0x08004868: // orphan
         r12 = rbx + rax + 2
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x980 // uint32_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         rdx = r12                // int64_t arg3
         fcn.08004563 ()          // fcn.08004563(0x0, 0x0, 0x2, 0x0, 0x0, 0x0, 0x0)
         rdi = r12                // int64_t arg1
         0x8004889 ()             // RELOC 32 osl_strlen @ 0x08181bb0 - 0x8004889 // 0x8004889(0x2, 0x0, 0x2, 0x0) // CALL XREF from sym.srom_parsecis @ 0x8004884(x)
         edx = r14 + rax + 3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x988 // uint32_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         rdx = edx
         rdx = rbx + rdx          // int64_t arg3
         fcn.08004563 ()          // fcn.08004563(0x0, 0x0, 0x3, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x080048ab;
    loc_0x080048ab: // orphan
         // CODE XREFS from sym.srom_parsecis @ 0x8004816(x), 0x8004866(x)
         rcx = r14d               // int64_t arg4
         rdi = r13                // uint32_t arg1
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x998 // uint32_t arg2
         eax = byte [rbx + rcx + 1]
         edx = byte [rbx + rcx]   // int64_t arg3
         qword [var_128h] = rcx
         eax <<<= 8
         edx = rax + rdx
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x0, 0x8060, 0x0, 0x0, 0x0, 0x0)
         rcx = qword [var_128h]   // int64_t arg4
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x9a8 // uint32_t arg2
         rdi = r13                // uint32_t arg1
         eax = byte [rbx + rcx + 3]
         edx = byte [rbx + rcx + 2] // int64_t arg3
         eax <<<= 8
         edx = rax + rdx
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x0, 0xffe8, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x08004902;
    loc_0x08004902: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800483d(x)
         rax = r14d
         eax = byte [rbx + rax]
         dword [var_ech] = eax
         
         goto loc_0x08004914;
    loc_0x08004914: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8004837(x)
         v = dword [var_ech] - 0xc
         if (v) 
         goto loc_0x0800491d;
    loc_0x0800491d: // orphan
         dword [var_ech] = 0
         
         goto loc_0x0800492c;
    loc_0x0800492c: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800491b(x)
         v = byte [var_90h] - 0
         if (v) 
         goto loc_0x08004939;
    loc_0x08004939: // orphan
         rax = r14d
         v = byte [rbx + rax] - 4
         if (v) 
         goto loc_0x08004946;
    loc_0x08004946: // orphan
         v = byte [rbx + rax + 3] - 0
         rdi = rbx + rax + 2
         rdx = rbx + rax + 6
         r12 = rbx + rax + 7
         cl = byte [rdi]
         if (v) 
         goto loc_0x0800495e;
    loc_0x0800495e: // orphan
         v = cl & cl
         if (v) 
         goto loc_0x08004962;
    loc_0x08004962: // orphan
         v = byte [rbx + rax + 4] - 0
         if (v) 
         goto loc_0x08004969;
    loc_0x08004969: // orphan
         v = byte [rbx + rax + 5] - 0
         if (v) 
         goto loc_0x08004970;
    loc_0x08004970: // orphan
         v = byte [rdx] - 0
         if (v) 
         goto loc_0x08004975;
    loc_0x08004975: // orphan
         v = byte [r12] - 0
         if (!v) 
         goto loc_0x08004980;
    loc_0x08004980: // orphan
         // CODE XREFS from sym.srom_parsecis @ 0x800495c(x), 0x8004960(x), 0x8004967(x), 0x800496e(x), 0x8004973(x)
         cl &= 1
         if (v) 
         goto loc_0x08004989;
    loc_0x08004989: // orphan
         rsi = var_90h            // int64_t arg2
         qword [var_130h] = rdx
         0x800499c ()             // RELOC 32 bcm_ether_ntoa @ 0x0800a93b - 0x800499c // 0x800499c(0x0, 0x177f70, 0x0, 0x0) // CALL XREF from sym.srom_parsecis @ 0x8004997(x)
         v = dword [var_d0h] - 0xffffffff
         rdx = qword [var_130h]
         if (v) 
         goto loc_0x080049b0;
    loc_0x080049b0: // orphan
         eax = byte [rdx]
         edx = byte [r12]
         eax <<<= 8
         edx = rax + rdx
         dword [var_d0h] = edx
         
         goto loc_0x080049c9;
    loc_0x080049c9: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800482e(x)
         rax = r14d
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x9b8 // uint32_t arg2
         rdi = r13                // uint32_t arg1
         edx = byte [rbx + rax + 7] // int64_t arg3
         eax = byte [rbx + rax + 6]
         edx <<<= 8
         edx |= eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x0, 0x1, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x080049f1;
    loc_0x080049f1: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800484d(x)
         r12 = r14d
         v = byte [rbx + r12] - 0x89
         if (((unsigned) v) > 0) 
         goto loc_0x080049ff;
    loc_0x080049ff: // orphan
         eax = byte [rbx + r12]
         
    loc_0x08009060: // orphan
         // CODE XREFS from sym.srom_parsecis @ 0x8004828(x), 0x8004847(x), 0x80048fd(x)
         r12b++
         if (!v) 
         goto loc_0x08009065;
    loc_0x08009065: // orphan
         // XREFS(140)
         r15d = r15b
         eax = r15 + r14
         
         goto loc_0x08009072;
    loc_0x08009072: // orphan
         // CODE XREFS from sym.srom_parsecis @ 0x800480c(x), 0x8009063(x)
         qword [var_100h] += 8
         dword [var_e8h]++

    loc_0x08009080: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800478f(x)
         edx = dword [var_108h]
         v = dword [var_e8h] - edx
         if (((unsigned) v) < 0) 
         goto loc_0x08009092;
    loc_0x08009092: // orphan
         v = dword [var_d0h] - 0xffffffff
         if (!v) 
         goto loc_0x0800909b;
    loc_0x0800909b: // orphan
         edx = dword [var_d0h]    // int64_t arg3
         rdi = var_70h            // uint32_t arg1
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x1ae0 // uint32_t arg2
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x177f90, 0x0, 0x6060, 0x0, 0x0, 0x0, 0x0)

    loc_0x080090b3: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8009099(x)
         v = byte [var_90h] - 0
         if (!v) 
         goto loc_0x080090bc;
    loc_0x080090bc: // orphan
         rdx = var_90h            // int64_t arg3
         rdi = var_70h            // uint32_t arg1
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x1af0 // uint32_t arg2
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x177f90, 0x0, 0x177f70, 0x0, 0x0, 0x0, 0x0)

    loc_0x080090d5: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x80090ba(x)
         v = byte [var_eeh] - 0xa
         if (((unsigned) v) > 0) 
         goto loc_0x080090de;
    loc_0x080090de: // orphan
         edi = 0                  // int64_t arg1
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x547 // int64_t arg2
         0x80090ec ()             // RELOC 32 getvar @ 0x0800b847 - 0x80090ec // 0x80090ec(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.srom_parsecis @ 0x80090e7(x)
         v = rax & rax
         if (v) 
         goto loc_0x080090f1;
    loc_0x080090f1: // orphan
         v = byte [var_edh] - 0
         if (v) 
         goto loc_0x080090fa;
    loc_0x080090fa: // orphan
         rdi = var_70h            // uint32_t arg1
         ecx = 0xff               // int64_t arg4
         edx = 0                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0xb08 // uint32_t arg2
         fcn.08004563 ()          // fcn.08004563(0x177f90, 0x0, 0x0, 0xff, 0x0, 0x0, 0x0)

    loc_0x08009111: // orphan
         // CODE XREFS from sym.srom_parsecis @ 0x80090dc(x), 0x80090ef(x), 0x80090f8(x)
         rdx = qword [var_68h]
         byte [rdx] = 0
         r8 = qword [var_118h]
         rdx++                    // int64_t arg3
         rcx = qword [var_110h]   // int64_t arg4
         rsi = qword [var_d8h]    // int64_t arg2
         rdi = qword [var_f8h]    // int64_t arg1
         qword [var_68h] = rdx
         fcn.08004675 ()          // fcn.08004675(0x0, 0xffffffea00000000, 0xffffffea00000001, 0x0)
         rsi = qword [var_d8h]    // int64_t arg2
         rdi = qword [var_f8h]    // int64_t arg1
         edx = 0x1000             // int64_t arg3
         dword [var_128h] = eax
         0x800915e ()             // RELOC 32 osl_mfree @ 0x08181690 - 0x800915e // 0x800915e(0x0, 0xffffffea00000000, 0x1000, 0x0) // CALL XREF from sym.srom_parsecis @ 0x8009159(x)
         eax = dword [var_128h]

}

