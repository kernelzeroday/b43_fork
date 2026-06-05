// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.srom_read (int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg_10h, int64_t arg_18h) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        r13 = rdx     // arg3
        push (r12)
        r12 = rcx     // arg4
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x38
        al = byte [arg_18h]
        r14 = qword [arg_10h]
        byte [var_45h] = al
        eax = r9d     // arg6
        eax |= r8d    // arg5
        v = al & 1
        if (v) goto loc_0x8009592 // unlikely
        goto loc_0x080093fc;
    loc_0x08009592:
        // XREFS: CODE 0x080093f6  CODE 0x08009405  CODE 0x08009421
        // XREFS: CODE 0x08009450  CODE 0x08009459  CODE 0x0800949e
        // XREFS: CODE 0x08009534
        eax = 1
        
    loc_0x08009597:
        // CODE XREFS from sym.srom_read @ 0x8009496(x), 0x8009590(x)
        rsp += 0x38
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
        goto loc_0x0800940b;
        return rax;
    loc_0x0800940b:
        r15d = r8d    // arg5
        eax = r9d     // arg6
        eax >>>= 1
        r15d >>>= 1
        v = esi - 1   // arg2
        dword [var_44h] = eax
        if (v) goto loc_0x800949b // likely
        goto loc_0x0800941e;
    loc_0x0800949b:
        // CODE XREF from sym.srom_read @ 0x800941c(x)
        v = esi - 2   // arg2
        if (v) goto loc_0x8009592 // likely
        goto loc_0x080094a4;
    loc_0x080094a4:
        ebx = r15d
        r13d = 0
        
    while (((unsigned) v) < 0) {
        // CODE XREF from sym.srom_read @ 0x8009588(x)
        eax = rbx + rbx
        rdx = var_32h // int64_t arg3
        ecx = 1
        esi = 0x39f   // 927 // int64_t arg2
        rdi = r12     // int64_t arg1
        r15d = 0x3e8
        byte [var_31h] = al
        eax = ebx
        eax >>>= 7
        byte [var_32h] = al
        0x80094d9 ()  // RELOC 32 osl_pcmcia_write_attr @ 0x08181620 - 0x80094d9 // 0x80094d9(0x0, 0x39f, 0x177fce, 0x1)
        // CALL XREF from sym.srom_read @ 0x80094d4(x)
        rdx = var_31h // int64_t arg3
        ecx = 1
        esi = 0x39e   // 926 // int64_t arg2
        rdi = r12     // int64_t arg1
        0x80094ef ()  // RELOC 32 osl_pcmcia_write_attr @ 0x08181620 - 0x80094ef // 0x80094ef(0x0, 0x39e, 0x177fcf, 0x1)
        // CALL XREF from sym.srom_read @ 0x80094ea(x)
        rdx = var_35h // int64_t arg3
        ecx = 1
        esi = 0x39b   // 923 // int64_t arg2
        rdi = r12     // int64_t arg1
        byte [var_35h] = 2
        byte [var_36h] = 0
        0x800950d ()  // RELOC 32 osl_pcmcia_write_attr @ 0x08181620 - 0x800950d // 0x800950d(0x0, 0x39b, 0x177fcb, 0x1)
        // CALL XREF from sym.srom_read @ 0x8009508(x)
        while (r15d - 0xffffffff) {
            // CODE XREF from sym.srom_read @ 0x8009532(x)
            rdx = var_36h // int64_t arg3
            ecx = 1
            esi = 0x39b   // 923 // int64_t arg2
            rdi = r12     // int64_t arg1
            0x8009525 ()  // RELOC 32 osl_pcmcia_read_attr @ 0x08181600 - 0x8009525 // 0x8009525(0x0, 0x39b, 0x177fca, 0x1)
            // CALL XREF from sym.srom_read @ 0x8009520(x)
            v = byte [var_36h] & 8
            if (v) goto loc_0x8009536 // unlikely
        }
        goto loc_0x8009592
        // CODE XREF from sym.srom_read @ 0x8009529(x)
        rdx = var_34h // int64_t arg3
        ecx = 1
        esi = 0x39d   // 925 // int64_t arg2
        rdi = r12     // int64_t arg1
        byte [var_33h] = 0
        byte [var_34h] = 0
        0x8009554 ()  // RELOC 32 osl_pcmcia_read_attr @ 0x08181600 - 0x8009554 // 0x8009554(0x0, 0x39d, 0x177fcc, 0x1)
        // CALL XREF from sym.srom_read @ 0x800954f(x)
        rdx = var_33h // int64_t arg3
        ecx = 1
        esi = 0x39c   // 924 // int64_t arg2
        rdi = r12     // int64_t arg1
        r13d++
        ebx++
        0x800956f ()  // RELOC 32 osl_pcmcia_read_attr @ 0x08181600 - 0x800956f // 0x800956f(0x0, 0x39c, 0x177fcd, 0x1)
        // CALL XREF from sym.srom_read @ 0x800956a(x)
        edx = byte [var_34h]
        eax = byte [var_33h]
        edx <<<= 8
        eax |= edx
        word [r14] = ax
        r14 += 2
    }
    loc_0x0800958e:
        eax = 0
        goto loc_0x8009597goto loc_0x08009584;
    loc_0x0800941e:
        v = rdx & rdx // arg3
        if (!v) goto loc_0x8009592 // likely
        goto loc_0x08009427;
        return rax;
    loc_0x08009427:
        dword [var_50h] = r9d // arg6
        0x8009430 ()  // RELOC 32 si_is_sprom_available @ 0x0801f549 - 0x8009430 // 0x8009430(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.srom_read @ 0x800942b(x)
        v = al & al
        r9d = dword [var_50h]
        if (!v) goto loc_0x800947d // likely
        goto loc_0x08009438;
    loc_0x0800947d:
        // CODE XREF from sym.srom_read @ 0x8009436(x)
        ecx = r9d     // int64_t arg4
        rdx = r14     // int64_t arg3
        rsi = rbx     // int64_t arg2
        rdi = r12     // int64_t arg1
        fcn.080092c4 () // fcn.080092c4(0x0, 0x0, 0x0, 0x0)
        
    loc_0x0800948e:
        // CODE XREF from sym.srom_read @ 0x800947b(x)
        v = eax & eax
        al = v != 0
        eax = al
        goto loc_0x8009597
        goto loc_0x08009445;
        return rax;
    loc_0x08009445:
        v = byte [rbx + 0x1b] & 0x40
        rdx = r13 + 0x3800
        if (!v) goto loc_0x8009592 // likely
        goto loc_0x08009456;
    loc_0x08009456:
        // CODE XREF from sym.srom_read @ 0x8009443(x)
        v = rdx & rdx
        if (!v) goto loc_0x8009592 // likely
        goto loc_0x0800945f;
    loc_0x0800945f:
        eax = byte [var_45h]
        r9d = dword [var_44h] // int64_t arg_10h
        r8 = r14      // uint32_t arg5
        ecx = r15d    // int64_t arg4
        rsi = rbx     // int64_t arg2
        rdi = r12     // uint32_t arg1
        dword [rsp] = eax
        fcn.08009182 () // fcn.08009182(0x0, 0x0, 0x0, 0x0, 0x0, 0x0)
        goto loc_0x800948e
        break;
    loc_0x08009438: // orphan
         v = dword [rbx + 0x14] - 0x1f
         rdx = r13 + 0x1000
         if (v <= 0) 
}

