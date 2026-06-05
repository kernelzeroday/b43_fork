// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.srom_parsecis (int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5) {
        // CALL XREF from sym.srom_var_init @ 0x800a1b0(x)
        push (rbp)    // RELOC 32 srom_parsecis @ 0x080046e3 - 0x800a1b5
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        push (rbx)
        rsp -= 0x178
        qword [var_100h] = rsi // arg2
        esi = 0x1000
        qword [var_f8h] = rdi // arg1
        dword [var_108h] = edx // arg3
        qword [var_110h] = rcx // arg4
        qword [var_118h] = r8 // arg5
        sym.osl_malloc ()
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
        switch (byte [rbx + r12]) { // jump table of 138 cases at 0x0818d898
            case 0: // 0x08004a6d
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                r12b = byte [rbx + r12 + 1]
                rsi = 0x818dd30 // "sromrev=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                edx = r12b    // int64_t arg3
                byte [var_eeh] = r12b
                fcn.08004563 () // fcn.08004563(0x0, 0x818dd30, 0xff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818dd30, 0xff, 0x0)
            case 1: // 0x08004ad0
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.vendid0x_x // 0x818dd50 // "vendid=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818dd50, 0xffff, 0x0, 0x0, 0x0, 0x0)
                eax = byte [rbx + r12 + 4]
                edx = byte [rbx + r12 + 3] // int64_t arg3
                rsi = str.devid0x_x // 0x818dd60 // "devid=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818dd60, 0xffff, 0x0, 0x0, 0x0, 0x0)
                v = r15b - 6  // 6
                if (((unsigned) v) <= 0) goto case.0x8004a04.13 // case.default.0x8004a04 // likely
                break;
            case 2: // 0x08004ccb
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                v = r15b - 2  // 2
                if (v) goto loc_0x8004ced // likely
                break;
            case 3: // 0x0800558e
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                v = r15b - 9  // 9
                if (!v) goto loc_0x80055d7 // unlikely
                break;
            case 4: // 0x0800579d
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 8]
                r9d = byte [rbx + r12 + 4] // int64_t arg6
                rsi = str.oem_02x_02x_02x_02x_02x_02x_02x_02x // 0x818df88 // "oem=%02x%02x%02x%02x%02x%02x%02x%02x" // int64_t arg2
                r8d = byte [rbx + r12 + 3] // int64_t arg5
                ecx = byte [rbx + r12 + 2] // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = byte [rbx + r12 + 1] // int64_t arg3
                dword [var_18h] = eax
                eax = byte [rbx + r12 + 7]
                dword [var_10h] = eax
                eax = byte [rbx + r12 + 6]
                dword [var_8h] = eax
                eax = byte [rbx + r12 + 5]
                dword [rsp] = eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818df88, 0xff, 0xff, 0xff, 0xff, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818df88, 0xff, 0xff)
            case 5: // 0x08005572
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.cc_d // 0x818de7a // "cc=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818de7a, 0xff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818de7a, 0xff, 0x0)
            case 6: // 0x08005466
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                eax = 0
                rsi = str.aa2g0x_x // 0x818de50 // "aa2g=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                fcn.08004563 () // fcn.08004563(0x0, 0x818de50, 0xff, 0x0, 0x0, 0x0, 0x0)
                v = r15b - 2  // 2
                if (((unsigned) v) <= 0) goto case.0x8004a04.13 // case.default.0x8004a04 // likely
                break;
            case 7: // 0x080054a3
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                ecx = byte [rbx + r12 + 1] // int64_t arg4
                edx = 0       // int64_t arg3
                eax = 0
                rsi = str.ag_d0x_x // 0x818de70 // "ag%d=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                fcn.08004563 () // fcn.08004563(0x0, 0x818de70, 0x0, 0xff, 0x0, 0x0, 0x0)
                v = r15b - 2  // 2
                if (((unsigned) v) <= 0) goto 0x8009176 // likely
                break;
            case 8: // 0x08004d15
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1]
                eax <<<= 8
                v = r15b - 4  // 4
                edx = rax + rdx
                if (((unsigned) v) <= 0) goto 0x8004d44 // likely
                break;
            case 9: // 0x080057f2
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                r8d = r14 + 1
                r12d = 0
                break;
            case 10: // 0x08005884
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                dl = byte [rbx + r12 + 1]
                v = dl & dl
                if (!v) goto loc_0x8005896 // unlikely
                break;
            case 11: // 0x080058dc
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 2] // int64_t arg3
                eax = byte [rbx + r12 + 1]
                rsi = str.cckpo0x_x // 0x818dff0 // "cckpo=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                edx <<<= 8
                edx |= eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818dff0, 0xffff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818dff0, 0xffff, 0x0)
            case 12: // 0x08005903
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 4] // int64_t arg3
                eax = byte [rbx + r12 + 3]
                rsi = str.ofdmpo0x_x // 0x818e000 // "ofdmpo=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 0x10
                edx <<<= 0x18
                edx |= eax
                eax = byte [rbx + r12 + 1]
                edx |= eax
                eax = byte [rbx + r12 + 2]
                eax <<<= 8
                edx |= eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e000, -1, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e000, -1, 0x0)
            case 13: // 0x08009065
                // XREFS(141)
                r15d = r15b
                eax = r15 + r14
                goto loc_0x80047b1
            case 14: // 0x08005650
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                v = r15b - 0x14 // 20
                if (!v) goto loc_0x80056ad // unlikely
                break;
            case 15: // 0x0800553a
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rdi = r13     // uint32_t arg1
                rsi = str.aa5g0x_x // 0x818de60 // "aa5g=0x%x" // int64_t arg2
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818de60, 0xff, 0x0, 0x0, 0x0, 0x0)
                ecx = byte [rbx + r12 + 2] // int64_t arg4
                edx = 1       // int64_t arg3
                rsi = str.ag_d0x_x // 0x818de70 // "ag%d=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818de70, 0x1, 0xff, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818de70, 0x1, 0xff)
            case 16: // 0x08005396
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 2] // int64_t arg3
                eax = byte [rbx + r12 + 1]
                rsi = str.rdlid0x_x // 0x818de40 // "rdlid=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                edx <<<= 8
                edx |= eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818de40, 0xffff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818de40, 0xffff, 0x0)
            case 17: // 0x0800597d
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                rcx = rbx + r12 + 1 // int64_t arg4
                rdi = r13     // uint32_t arg1
                rsi = str.rssismf2g_d // 0x818e030 // "rssismf2g=%d" // int64_t arg2
                eax = 0
                r12 = rbx + r12 + 2
                edx = byte [rcx]
                qword [var_128h] = rcx
                edx &= 0xf    // 15 // int64_t arg3
                fcn.08004563 () // fcn.08004563(0x0, 0x818e030, 0xf, 0x1, 0x0, 0x0, 0x0)
                rcx = qword [var_128h] // int64_t arg4
                rdi = r13     // uint32_t arg1
                rsi = str.rssismc2g_d // 0x818e040 // "rssismc2g=%d" // int64_t arg2
                eax = 0
                dl = byte [rcx]
                dl >>>= 4
                edx = dl      // int64_t arg3
                fcn.08004563 () // fcn.08004563(0x0, 0x818e040, 0xf, 0x1, 0x0, 0x0, 0x0)
                edx = byte [r12]
                rdi = r13     // uint32_t arg1
                rsi = str.rssisav2g_d // 0x818e050 // "rssisav2g=%d" // int64_t arg2
                eax = 0
                edx &= 7      // int64_t arg3
                fcn.08004563 () // fcn.08004563(0x0, 0x818e050, 0x7, 0x1, 0x0, 0x0, 0x0)
                dl = byte [r12]
                rsi = str.bxa2g_d // 0x818e060 // "bxa2g=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                dl >>>= 3
                edx &= 3      // int64_t arg3
                fcn.08004563 () // fcn.08004563(0x0, 0x818e060, 0x3, 0x1, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e060, 0x3, 0x1)
            case 18: // 0x080059fe
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                rcx = rbx + r12 + 1 // int64_t arg4
                rdi = r13     // uint32_t arg1
                rsi = str.rssismf5g_d // 0x818e070 // "rssismf5g=%d" // int64_t arg2
                eax = 0
                r12 = rbx + r12 + 2
                edx = byte [rcx]
                qword [var_128h] = rcx
                edx &= 0xf    // 15 // int64_t arg3
                fcn.08004563 () // fcn.08004563(0x0, 0x818e070, 0xf, 0x1, 0x0, 0x0, 0x0)
                rcx = qword [var_128h] // int64_t arg4
                rdi = r13     // uint32_t arg1
                rsi = str.rssismc5g_d // 0x818e080 // "rssismc5g=%d" // int64_t arg2
                eax = 0
                dl = byte [rcx]
                dl >>>= 4
                edx = dl      // int64_t arg3
                fcn.08004563 () // fcn.08004563(0x0, 0x818e080, 0xf, 0x1, 0x0, 0x0, 0x0)
                edx = byte [r12]
                rdi = r13     // uint32_t arg1
                rsi = str.rssisav5g_d // 0x818e090 // "rssisav5g=%d" // int64_t arg2
                eax = 0
                edx &= 7      // int64_t arg3
                fcn.08004563 () // fcn.08004563(0x0, 0x818e090, 0x7, 0x1, 0x0, 0x0, 0x0)
                dl = byte [r12]
                rsi = str.bxa5g_d // 0x818e0a0 // "bxa5g=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                dl >>>= 3
                edx &= 3      // int64_t arg3
                fcn.08004563 () // fcn.08004563(0x0, 0x818e0a0, 0x3, 0x1, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e0a0, 0x3, 0x1)
            case 19: // 0x08004a93
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 4] // int64_t arg3
                eax = byte [rbx + r12 + 3]
                rsi = str.xtalfreq_d // 0x818dd40 // "xtalfreq=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 0x10
                edx <<<= 0x18
                edx |= eax
                eax = byte [rbx + r12 + 1]
                edx |= eax
                eax = byte [rbx + r12 + 2]
                eax <<<= 8
                edx |= eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818dd40, -1, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818dd40, -1, 0x0)
            case 20: // 0x08005a7f
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.tri2g_d // 0x818e0b0 // "tri2g=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e0b0, 0xff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e0b0, 0xff, 0x0)
            case 21: // 0x08005a9b
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rdi = r13     // uint32_t arg1
                rsi = str.tri5gl_d // 0x818e0c0 // "tri5gl=%d" // int64_t arg2
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e0c0, 0xff, 0x0, 0x0, 0x0, 0x0)
                edx = byte [rbx + r12 + 2] // int64_t arg3
                rdi = r13     // uint32_t arg1
                rsi = str.tri5g_d // 0x818e0d0 // "tri5g=%d" // int64_t arg2
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e0d0, 0xff, 0x0, 0x0, 0x0, 0x0)
                edx = byte [rbx + r12 + 3] // int64_t arg3
                rsi = str.tri5gh_d // 0x818e0e0 // "tri5gh=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e0e0, 0xff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e0e0, 0xff, 0x0)
            case 22: // 0x08005ae5
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.rxpo2g_d // 0x818e0f0 // "rxpo2g=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e0f0, 0xff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e0f0, 0xff, 0x0)
            case 23: // 0x08005b01
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.rxpo5g_d // 0x818e100 // "rxpo5g=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e100, 0xff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e100, 0xff, 0x0)
            case 24: // 0x08004bd5
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1]
                eax <<<= 8
                edx = rax + rdx
                dword [var_d0h] = edx
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x0, 0xffff, 0x0)
            case 25: // 0x08005b1d
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                v = byte [rbx + r12 + 2] - 0
                rdi = rbx + r12 + 1
                rcx = rbx + r12 + 5
                rdx = rbx + r12 + 6
                al = byte [rdi]
                if (v) goto loc_0x8005b58 // likely
                break;
            case 26: // 0x08009065
                goto loc_0x08009065;
            case 27: // 0x08004e09
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.boardtype0x_x // 0x818dda0 // "boardtype=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818dda0, 0xffff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818dda0, 0xffff, 0x0)
            case 28: // 0x08005bac
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                eax = byte [rbx + r12 + 2]
                rsi = str.leddc0x_04x // 0x818e110 // "leddc=0x%04x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 0x18
                edx <<<= 8
                edx |= eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e110, 0xff00ff00, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e110, 0xff00ff00, 0x0)
            case 29: // 0x08004e31
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                r15d++
                byte [var_101h] = 0
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x0, 0x0, 0x0)
            case 30...32: // 0x08009065
                goto loc_0x08009065;
            case 33: // '!' 0x08005bd6
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rdi = r13     // uint32_t arg1
                rsi = str.txchain0x_x // 0x818e120 // "txchain=0x%x" // int64_t arg2
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e120, 0xff, 0x0, 0x0, 0x0, 0x0)
                edx = byte [rbx + r12 + 2] // int64_t arg3
                rdi = r13     // uint32_t arg1
                rsi = str.rxchain0x_x // 0x818e130 // "rxchain=0x%x" // int64_t arg2
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e130, 0xff, 0x0, 0x0, 0x0, 0x0)
                eax = byte [rbx + r12 + 4]
                edx = byte [rbx + r12 + 3] // int64_t arg3
                rsi = str.antswitch0x_x // 0x818e140 // "antswitch=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e140, 0xffff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e140, 0xffff, 0x0)
            case 34: // '"' 0x08005c64
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.regrev0x_x // 0x818e170 // "regrev=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e170, 0xff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e170, 0xff, 0x0)
            case 35: // '#' 0x08005c80
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1]
                rsi = str.antswctl2g0x_x // 0x818e188 // "antswctl2g=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                word [var_c4h] = dx
                dx >>>= 0xb
                edx = dx      // int64_t arg3
                fcn.08004563 () // fcn.08004563(0x0, 0x818e188, 0x1f, 0x0, 0x0, 0x0, 0x0)
                edx = word [var_c4h]
                rsi = str.triso2g0x_x // 0x818e198 // "triso2g=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                dword [var_c4h] = edx
                edx &= 0x700  // 1792 // int64_t arg3
                edx >>= 8
                fcn.08004563 () // fcn.08004563(0x0, 0x818e198, 0x7, 0x0, 0x0, 0x0, 0x0)
                edx = dword [var_c4h]
                rsi = str.pdetrange2g0x_x // 0x818e1a8 // "pdetrange2g=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                edx &= 0xf8   // 248 // int64_t arg3
                edx >>= 3
                fcn.08004563 () // fcn.08004563(0x0, 0x818e1a8, 0x1f, 0x0, 0x0, 0x0, 0x0)
                edx = dword [var_c4h]
                rsi = str.extpagain2g0x_x // 0x818e1c8 // "extpagain2g=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                edx &= 6      // int64_t arg3
                edx >>= 1
                fcn.08004563 () // fcn.08004563(0x0, 0x818e1c8, 0x3, 0x0, 0x0, 0x0, 0x0)
                edx = dword [var_c4h]
                eax = 0
                rsi = str.tssipos2g0x_x // 0x818e1e0 // "tssipos2g=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                edx &= 1      // int64_t arg3
                fcn.08004563 () // fcn.08004563(0x0, 0x818e1e0, 0x1, 0x0, 0x0, 0x0, 0x0)
                v = r15b - 4  // 4
                if (((unsigned) v) <= 0) goto case.0x8004a04.13 // case.default.0x8004a04 // likely
                break;
            case 36: // '$' 0x08005dd9
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                ecx = byte [rbx + r12 + 1] // int64_t arg4
                edx = 0       // int64_t arg3
                rsi = str.maxp2ga_d0x_x // 0x818e260 // "maxp2ga%d=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e260, 0x0, 0xff, 0x0, 0x0, 0x0)
                edx = byte [rbx + r12 + 2] // int64_t arg3
                rsi = str.itt2ga00x_x // 0x818e270 // "itt2ga0=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e270, 0xff, 0xff, 0x0, 0x0, 0x0)
                eax = byte [rbx + r12 + 4]
                r9d = byte [rbx + r12 + 3] // int64_t arg6
                r8d = 0       // int64_t arg5
                ecx = 0       // int64_t arg4
                edx = 2       // int64_t arg3
                rsi = str.pa_dgw_da_d0x_x // 0x818e288 // "pa%dgw%da%d=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                r9d = rax + r9
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e288, 0x2, 0x0, 0x0, 0xffff, 0x0)
                eax = byte [rbx + r12 + 6]
                r9d = byte [rbx + r12 + 5] // int64_t arg6
                r8d = 0       // int64_t arg5
                ecx = 1       // int64_t arg4
                edx = 2       // int64_t arg3
                rsi = str.pa_dgw_da_d0x_x // 0x818e288 // "pa%dgw%da%d=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                r9d = rax + r9
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e288, 0x2, 0x1, 0x0, 0xffff, 0x0)
                eax = byte [rbx + r12 + 8]
                r9d = byte [rbx + r12 + 7] // int64_t arg6
                r8d = 0       // int64_t arg5
                ecx = 2       // int64_t arg4
                edx = 2       // int64_t arg3
                rsi = str.pa_dgw_da_d0x_x // 0x818e288 // "pa%dgw%da%d=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                r9d = rax + r9
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e288, 0x2, 0x2, 0x0, 0xffff, 0x0)
                v = r15b - 0x1e // 30
                if (((unsigned) v) <= 0) goto case.0x8004a04.13 // case.default.0x8004a04 // likely
                break;
            case 37: // '%' 0x080060de
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                ecx = byte [rbx + r12 + 1] // int64_t arg4
                edx = 1       // int64_t arg3
                rsi = str.maxp2ga_d0x_x // 0x818e260 // "maxp2ga%d=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e260, 0x1, 0xff, 0x0, 0x0, 0x0)
                edx = byte [rbx + r12 + 2] // int64_t arg3
                rsi = str.itt2ga10x_x // 0x818e300 // "itt2ga1=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e300, 0xff, 0xff, 0x0, 0x0, 0x0)
                eax = byte [rbx + r12 + 4]
                r9d = byte [rbx + r12 + 3] // int64_t arg6
                ecx = 0       // int64_t arg4
                r8d = 1       // int64_t arg5
                edx = 2       // int64_t arg3
                rsi = str.pa_dgw_da_d0x_x // 0x818e288 // "pa%dgw%da%d=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                r9d = rax + r9
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e288, 0x2, 0x0, 0x1, 0xffff, 0x0)
                eax = byte [rbx + r12 + 6]
                r9d = byte [rbx + r12 + 5] // int64_t arg6
                r8d = 1       // int64_t arg5
                ecx = 1       // int64_t arg4
                edx = 2       // int64_t arg3
                rsi = str.pa_dgw_da_d0x_x // 0x818e288 // "pa%dgw%da%d=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                r9d = rax + r9
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e288, 0x2, 0x1, 0x1, 0xffff, 0x0)
                eax = byte [rbx + r12 + 8]
                r9d = byte [rbx + r12 + 7] // int64_t arg6
                r8d = 1       // int64_t arg5
                ecx = 2       // int64_t arg4
                edx = 2       // int64_t arg3
                rsi = str.pa_dgw_da_d0x_x // 0x818e288 // "pa%dgw%da%d=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                r9d = rax + r9
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e288, 0x2, 0x2, 0x1, 0xffff, 0x0)
                v = r15b - 0x1e // 30
                if (((unsigned) v) <= 0) goto case.0x8004a04.13 // case.default.0x8004a04 // likely
                break;
            case 38: // '&' 0x08009065
            case 39: // ''' 0x08009065
                goto loc_0x08009065;
            case 40: // '(' 0x0800640a
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.cck2gpo0x_x // 0x818e350 // "cck2gpo=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e350, 0xffff, 0x0, 0x0, 0x0, 0x0)
                edx = byte [rbx + r12 + 6] // int64_t arg3
                eax = byte [rbx + r12 + 5]
                rsi = str.ofdm2gpo0x_x // 0x818e360 // "ofdm2gpo=0x%x" // int64_t arg2
                ecx = byte [rbx + r12 + 3] // int64_t arg4
                rdi = r13     // uint32_t arg1
                eax <<<= 0x10
                edx <<<= 0x18
                edx += eax
                eax = byte [rbx + r12 + 4]
                edx += ecx
                eax <<<= 8
                edx += eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e360, -1, 0xff, 0x0, 0x0, 0x0)
                v = r15b - 0x12 // 18
                if (((unsigned) v) <= 0) goto case.0x8004a04.13 // case.default.0x8004a04 // likely
                break;
            case 41: // ')' 0x08004a53
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                al = r15b
                r12d = r14 + 1
                r9d = 0
                al >>>= 1
                eax = al
                dword [var_c4h] = eax
            case 42: // '*' 0x08004a39
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                al = r15b
                r12d = r14 + 1
                r9d = 0
                al >>>= 1
                eax = al
                dword [var_c4h] = eax
            case 43: // '+' 0x08004a0b
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                al = r15b
                edx = r14 + 1
                r10d = 0
                al >>>= 2
                eax = al
                dword [var_c4h] = edx
                r12d = edx
                dword [var_c8h] = eax
                eax = r14 + 2
                dword [var_cch] = eax
            case 44: // ',' 0x080066a8
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.cddpo0x_x // 0x818e3d0 // "cddpo=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e3d0, 0xffff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e3d0, 0xffff, 0x0)
            case 45: // '-' 0x080066d0
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.stbcpo0x_x // 0x818e3e0 // "stbcpo=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e3e0, 0xffff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e3e0, 0xffff, 0x0)
            case 46: // '.' 0x080066f8
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.bw40po0x_x // 0x818e3f0 // "bw40po=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e3f0, 0xffff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e3f0, 0xffff, 0x0)
            case 47: // '/' 0x08006720
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.bwduppo0x_x // 0x818e400 // "bwduppo=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e400, 0xffff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e400, 0xffff, 0x0)
            case 48: // '0' 0x08009065
                goto loc_0x08009065;
            case 49: // '1' 0x08005940
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                eax = 0
                rsi = str.wpsgpio_d // 0x818e010 // "wpsgpio=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                fcn.08004563 () // fcn.08004563(0x0, 0x818e010, 0xff, 0x0, 0x0, 0x0, 0x0)
                v = r15b - 2  // 2
                if (((unsigned) v) <= 0) goto case.0x8004a04.13 // case.default.0x8004a04 // likely
                break;
            case 50: // '2' 0x08004ded
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.usbfs_d // 0x818de10 // "usbfs=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818de10, 0xff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818de10, 0xff, 0x0)
            case 51: // '3' 0x08009065
            case 52: // '4' 0x08009065
                goto loc_0x08009065;
            case 53: // '5' 0x08004bf2
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = r15b
                dl = 6
                dword [var_c4h] = r14d
                dl /=
                r12d = 0
                byte [obj.patch_pair] = al // [0x85f4cf8:1]=0
            case 54: // '6' 0x08006ba0
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.cckdigfilttype_d // 0x818e658 // "cckdigfilttype=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e658, 0xff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e658, 0xff, 0x0)
            case 55: // '7' 0x08006748
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 4] // int64_t arg3
                eax = byte [rbx + r12 + 3]
                rdi = r13     // uint32_t arg1
                ecx = byte [rbx + r12 + 1] // int64_t arg4
                rsi = str.ofdm5gpo0x_x // 0x818e370 // "ofdm5gpo=0x%x" // int64_t arg2
                eax <<<= 0x10
                edx <<<= 0x18
                edx += eax
                eax = byte [rbx + r12 + 2]
                edx += ecx
                eax <<<= 8
                edx += eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e370, -1, 0xff, 0x0, 0x0, 0x0)
                edx = byte [rbx + r12 + 8] // int64_t arg3
                eax = byte [rbx + r12 + 7]
                rdi = r13     // uint32_t arg1
                ecx = byte [rbx + r12 + 5] // int64_t arg4
                rsi = str.ofdm5glpo0x_x // 0x818e380 // "ofdm5glpo=0x%x" // int64_t arg2
                eax <<<= 0x10
                edx <<<= 0x18
                edx += eax
                eax = byte [rbx + r12 + 6]
                edx += ecx
                eax <<<= 8
                edx += eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e380, -1, 0xff, 0x0, 0x0, 0x0)
                edx = byte [rbx + r12 + 0xc]
                eax = byte [rbx + r12 + 0xb]
                rsi = str.ofdm5ghpo0x_x // 0x818e390 // "ofdm5ghpo=0x%x" // int64_t arg2
                ecx = byte [rbx + r12 + 9] // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx <<<= 0x18
                eax <<<= 0x10
                eax = rdx + rax
                edx = byte [rbx + r12 + 0xa] // int64_t arg3
                eax += ecx
                edx <<<= 8
                edx = rax + rdx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e390, -1, 0xff, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e390, -1, 0xff)
            case 56: // '8' 0x08005c2c
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.elna2g0x_x // 0x818e150 // "elna2g=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e150, 0xff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e150, 0xff, 0x0)
            case 57: // '9' 0x08005c48
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.elna5g0x_x // 0x818e160 // "elna5g=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e160, 0xff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e160, 0xff, 0x0)
            case 58: // ':' 0x08006bbc
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.tempthresh_d // 0x818e670 // "tempthresh=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e670, 0xff, 0x0, 0x0, 0x0, 0x0)
                rcx = rbx + r12 + 2 // int64_t arg4
                rsi = str.temps_period_d // 0x818e688 // "temps_period=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                dl = byte [rcx]
                qword [var_128h] = rcx
                dl >>>= 4
                edx = dl      // int64_t arg3
                fcn.08004563 () // fcn.08004563(0x0, 0x818e688, 0xf, 0x2, 0x0, 0x0, 0x0)
                rcx = qword [var_128h] // int64_t arg4
                eax = 0
                rsi = str.temps_hysteresis_d // 0x818e698 // "temps_hysteresis=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                edx = byte [rcx]
                edx &= 0xf    // 15 // int64_t arg3
                fcn.08004563 () // fcn.08004563(0x0, 0x818e698, 0xf, 0x2, 0x0, 0x0, 0x0)
                v = r15b - 3  // 3
                if (((unsigned) v) <= 0) goto case.0x8004a04.13 // case.default.0x8004a04 // likely
                break;
            case 59: // ';' 0x080084d7
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 0x10]
                r9d = byte [rbx + r12 + 3]
                rdi = var_c0h // int64_t arg_10h
                r8d = byte [rbx + r12 + 2]
                ecx = byte [rbx + r12 + 1]
                rdx = 0x849797e // "%02X%02X%02X%02X-%02X%02X-%02X%02X-%02X%02X-%02X%02X%02X%02X%02X%02X"
                esi = 0x25    // '%' // 37
                dword [var_sp_60h] = eax
                eax = byte [rbx + r12 + 0xf]
                dword [var_58h] = eax
                eax = byte [rbx + r12 + 0xe]
                dword [var_sp_50h] = eax
                eax = byte [rbx + r12 + 0xd]
                dword [var_48h] = eax
                eax = byte [rbx + r12 + 0xc]
                dword [var_40h] = eax
                eax = byte [rbx + r12 + 0xb]
                dword [var_38h] = eax
                eax = byte [rbx + r12 + 0xa]
                dword [var_30h] = eax
                eax = byte [rbx + r12 + 9]
                dword [var_28h] = eax
                eax = byte [rbx + r12 + 8]
                dword [var_20h] = eax
                eax = byte [rbx + r12 + 7]
                dword [var_18h] = eax
                eax = byte [rbx + r12 + 6]
                dword [var_10h] = eax
                eax = byte [rbx + r12 + 5]
                dword [var_8h] = eax
                eax = byte [rbx + r12 + 4]
                dword [rsp] = eax
                eax = 0
                sym.osl_snprintf () // sym.osl_snprintf(0x177f40)
                rdx = var_c0h // int64_t arg3
                rsi = str.uuid_s // 0x818eba8 // "uuid=%s" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818eba8, 0x177f40, 0xff, 0xff, 0xff, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818eba8, 0x177f40, 0xff)
            case 60...63: // '<'..'?' 0x08009065
                goto loc_0x08009065;
            case 64: // '@' 0x08004e40
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 2] // int64_t arg3
                eax = byte [rbx + r12 + 1]
                rsi = str.usbepnum0x_x // 0x818de20 // "usbepnum=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                edx <<<= 8
                edx |= eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818de20, 0xffff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818de20, 0xffff, 0x0)
            case 65: // 'A' 0x080067f7
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.cckbw202gpo0x_x // 0x818e418 // "cckbw202gpo=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e418, 0xffff, 0x0, 0x0, 0x0, 0x0)
                v = r15b - 4  // 4
                if (((unsigned) v) <= 0) goto case.0x8004a04.13 // case.default.0x8004a04 // likely
                break;
            case 66: // 'B' 0x0800684c
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 4] // int64_t arg3
                eax = byte [rbx + r12 + 3]
                rsi = str.legofdmbw202gpo0x_x // 0x818e448 // "legofdmbw202gpo=0x%x" // int64_t arg2
                ecx = byte [rbx + r12 + 1] // int64_t arg4
                rdi = r13     // uint32_t arg1
                eax <<<= 0x10
                edx <<<= 0x18
                edx += eax
                eax = byte [rbx + r12 + 2]
                edx += ecx
                eax <<<= 8
                edx += eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e448, -1, 0xff, 0x0, 0x0, 0x0)
                v = r15b - 6  // 6
                if (((unsigned) v) <= 0) goto case.0x8004a04.13 // case.default.0x8004a04 // likely
                break;
            case 67: // 'C' 0x080068cd
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                rcx = str.legofdmbw205glpo0x_x // 0x818e478 // "legofdmbw205glpo=0x%x"
                r12d = 0
                break;
            case 68: // 'D' 0x08006940
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                rcx = str.mcsbw202gpo0x_x // 0x818e508 // "mcsbw202gpo=0x%x"
                r12d = 0
                break;
            case 69: // 'E' 0x080069b3
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                rcx = str.mcsbw205glpo0x_x // 0x818e548 // "mcsbw205glpo=0x%x"
                r12d = 0
                break;
            case 70: // 'F' 0x08006a26
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                rcx = str.mcsbw205gmpo0x_x // 0x818e588 // "mcsbw205gmpo=0x%x"
                r12d = 0
                break;
            case 71: // 'G' 0x08006a99
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                rcx = str.mcsbw205ghpo0x_x // 0x818e5c8 // "mcsbw205ghpo=0x%x"
                r12d = 0
                break;
            case 72: // 'H' 0x08006b0c
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.mcs32po0x_x // 0x818e608 // "mcs32po=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e608, 0xffff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e608, 0xffff, 0x0)
            case 73: // 'I' 0x08006b34
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.legofdm40duppo0x_x // 0x818e618 // "legofdm40duppo=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e618, 0xffff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e618, 0xffff, 0x0)
            case 74: // 'J' 0x08009065
                goto loc_0x08009065;
            case 75: // 'K' 0x08004f95
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                al = r15b
                dword [var_c4h] = r14d
                r12d = 0
                al >>>= 3
                byte [obj.patch_pair] = al // [0x85f4cf8:1]=0
            case 76...78: // 'L'..'N' 0x08009065
                goto loc_0x08009065;
            case 79: // 'O' 0x08005359
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 4] // int64_t arg3
                eax = byte [rbx + r12 + 3]
                rsi = str.usbflags0x_x // 0x818de30 // "usbflags=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 0x10
                edx <<<= 0x18
                edx |= eax
                eax = byte [rbx + r12 + 1]
                edx |= eax
                eax = byte [rbx + r12 + 2]
                eax <<<= 8
                edx |= eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818de30, -1, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818de30, -1, 0x0)
            case 80: // 'P' 0x08004e67
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                r8d = byte [rbx + r12 + 4]
                eax = byte [rbx + r12 + 3]
                ecx = 4
                edx = dword [var_c4h]
                eax <<<= 0x10
                r8d <<<= 0x18
                edx -= 5
                r8d |= eax
                eax = byte [rbx + r12 + 1]
                r8d |= eax
                eax = byte [rbx + r12 + 2]
                dword [var_c4h] = r14d
                r12d = 0
                eax <<<= 8
                r8d |= eax
                eax = edx
                cdq
                dword [var_c8h] = r8d
                ecx /=
                edx = al
                r9d = eax
                dword [var_cch] = edx
            case 81...86: // 'Q'..'V' 0x08009065
                goto loc_0x08009065;
            case 87: // 'W' 0x080053bd
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = r15b
                dl = 5
                r8d = r14d
                dl /=
                r9d = 0
                eax = al
                dword [var_c4h] = eax
            case 88: // 'X' 0x08006cad
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1]
                rdi = r13     // uint32_t arg1
                rsi = str.femctrl_d // 0x818e730 // "femctrl=%d" // int64_t arg2
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                word [var_c4h] = dx
                dx >>>= 0xb
                edx = dx      // int64_t arg3
                fcn.08004563 () // fcn.08004563(0x0, 0x818e730, 0x1f, 0x0, 0x0, 0x0, 0x0)
                edx = word [var_c4h]
                rdi = r13     // uint32_t arg1
                rsi = str.papdcap_dg_d // 0x818e740 // "papdcap%dg=%d" // int64_t arg2
                eax = 0
                ecx = edx
                dword [var_c4h] = edx
                edx = 2       // int64_t arg3
                ecx &= 0x400  // 1024 // int64_t arg4
                ecx >>= 0xa
                fcn.08004563 () // fcn.08004563(0x0, 0x818e740, 0x2, 0x1, 0x0, 0x0, 0x0)
                ecx = dword [var_c4h]
                rdi = r13     // uint32_t arg1
                edx = 2       // int64_t arg3
                rsi = str.tworangetssi_dg_d // 0x818e758 // "tworangetssi%dg=%d" // int64_t arg2
                eax = 0
                ecx &= 0x200  // 512 // int64_t arg4
                ecx >>= 9
                fcn.08004563 () // fcn.08004563(0x0, 0x818e758, 0x2, 0x1, 0x0, 0x0, 0x0)
                ecx = dword [var_c4h]
                rdi = r13     // uint32_t arg1
                edx = 2       // int64_t arg3
                rsi = str.pdgain_dg_d // 0x818e770 // "pdgain%dg=%d" // int64_t arg2
                eax = 0
                ecx &= 0x1f0  // 496 // int64_t arg4
                ecx >>= 4
                fcn.08004563 () // fcn.08004563(0x0, 0x818e770, 0x2, 0x1f, 0x0, 0x0, 0x0)
                ecx = dword [var_c4h]
                rdi = r13     // uint32_t arg1
                edx = 2       // int64_t arg3
                rsi = str.epagain_dg_d // 0x818e780 // "epagain%dg=%d" // int64_t arg2
                eax = 0
                ecx &= 0xe    // 14 // int64_t arg4
                ecx >>= 1
                fcn.08004563 () // fcn.08004563(0x0, 0x818e780, 0x2, 0x7, 0x0, 0x0, 0x0)
                ecx = dword [var_c4h]
                rdi = r13     // uint32_t arg1
                edx = 2       // int64_t arg3
                rsi = str.tssiposslope_dg_d // 0x818e798 // "tssiposslope%dg=%d" // int64_t arg2
                eax = 0
                ecx &= 1      // int64_t arg4
                fcn.08004563 () // fcn.08004563(0x0, 0x818e798, 0x2, 0x1, 0x0, 0x0, 0x0)
                eax = byte [rbx + r12 + 4]
                r12d = byte [rbx + r12 + 3]
                rdi = r13     // uint32_t arg1
                rsi = str.gainctrlsph_d // 0x818e7b0 // "gainctrlsph=%d" // int64_t arg2
                eax <<<= 8
                r12d = rax + r12
                eax = 0
                edx = r12d
                r12d = r12w
                dx >>>= 0xb
                edx = dx      // int64_t arg3
                fcn.08004563 () // fcn.08004563(0x0, 0x818e7b0, 0x1f, 0x1, 0x0, 0x0, 0x0)
                ecx = r12d
                rdi = r13     // uint32_t arg1
                edx = 5       // int64_t arg3
                ecx &= 0x400  // 1024 // int64_t arg4
                rsi = str.papdcap_dg_d // 0x818e740 // "papdcap%dg=%d" // int64_t arg2
                eax = 0
                ecx >>= 0xa
                fcn.08004563 () // fcn.08004563(0x0, 0x818e740, 0x5, 0x1, 0x0, 0x0, 0x0)
                ecx = r12d
                rdi = r13     // uint32_t arg1
                edx = 5       // int64_t arg3
                ecx &= 0x200  // 512 // int64_t arg4
                rsi = str.tworangetssi_dg_d // 0x818e758 // "tworangetssi%dg=%d" // int64_t arg2
                ecx >>= 9
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e758, 0x5, 0x1, 0x0, 0x0, 0x0)
                ecx = r12d
                rdi = r13     // uint32_t arg1
                edx = 5       // int64_t arg3
                ecx &= 0x1f0  // 496 // int64_t arg4
                rsi = str.pdgain_dg_d // 0x818e770 // "pdgain%dg=%d" // int64_t arg2
                eax = 0
                ecx >>= 4
                fcn.08004563 () // fcn.08004563(0x0, 0x818e770, 0x5, 0x1f, 0x0, 0x0, 0x0)
                ecx = r12d
                rdi = r13     // uint32_t arg1
                edx = 5       // int64_t arg3
                ecx &= 0xe    // 14 // int64_t arg4
                rsi = str.epagain_dg_d // 0x818e780 // "epagain%dg=%d" // int64_t arg2
                eax = 0
                ecx >>= 1
                fcn.08004563 () // fcn.08004563(0x0, 0x818e780, 0x5, 0x7, 0x0, 0x0, 0x0)
                ecx = r12d
                edx = 5       // int64_t arg3
                rsi = str.tssiposslope_dg_d // 0x818e798 // "tssiposslope%dg=%d" // int64_t arg2
                ecx &= 1      // int64_t arg4
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e798, 0x5, 0x1, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e798, 0x5, 0x1)
            case 89: // 'Y' 0x08006e6d
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rdi = r13     // uint32_t arg1
                rsi = str.subband5gver_d // 0x818e7c8 // "subband5gver=%d" // int64_t arg2
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e7c8, 0xffff, 0x0, 0x0, 0x0, 0x0)
                eax = byte [rbx + r12 + 4]
                ecx = byte [rbx + r12 + 3] // int64_t arg4
                edx = 0       // int64_t arg3
                rdi = r13     // uint32_t arg1
                rsi = str.maxp2ga_d0x_x // 0x818e260 // "maxp2ga%d=0x%x" // int64_t arg2
                eax <<<= 8
                ecx = rax + rcx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e260, 0x0, 0xffff, 0x0, 0x0, 0x0)
                edx = byte [rbx + r12 + 0xa]
                eax = byte [rbx + r12 + 8]
                rdi = r13     // uint32_t arg1
                r9d = byte [rbx + r12 + 9] // int64_t arg6
                r8d = byte [rbx + r12 + 7] // int64_t arg5
                ecx = byte [rbx + r12 + 6] // int64_t arg4
                esi = byte [rbx + r12 + 5]
                edx <<<= 8
                eax <<<= 8
                r9d = rdx + r9
                r8d = rax + r8
                edx = 0       // int64_t arg3
                ecx <<<= 8
                eax = 0
                ecx += esi
                rsi = str.pa2ga_d0x_x_0x_x_0x_x // 0x818e7d8 // "pa2ga%d=0x%x,0x%x,0x%x" // int64_t arg2
                fcn.08004563 () // fcn.08004563(0x0, 0x818e7d8, 0x0, 0xffff, 0xffff, 0xffff, 0x0)
                eax = byte [rbx + r12 + 0xe]
                r9d = byte [rbx + r12 + 0xd] // int64_t arg6
                edx = 0       // int64_t arg3
                r8d = byte [rbx + r12 + 0xc] // int64_t arg5
                ecx = byte [rbx + r12 + 0xb] // int64_t arg4
                rdi = r13     // uint32_t arg1
                rsi = str.maxp5ga_d0x_x_0x_x_0x_x_0x_x // 0x818e7f8 // "maxp5ga%d=0x%x,0x%x,0x%x,0x%x" // int64_t arg2
                dword [rsp] = eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e7f8, 0x0, 0xff, 0xff, 0xff, 0x0)
                ecx = byte [rbx + r12 + 0x10] // int64_t arg4
                esi = byte [rbx + r12 + 0xf]
                edi = byte [rbx + r12 + 0x25]
                edx = byte [rbx + r12 + 0x14]
                r9d = byte [rbx + r12 + 0x13] // int64_t arg6
                eax = byte [rbx + r12 + 0x12]
                r8d = byte [rbx + r12 + 0x11] // int64_t arg5
                ecx <<<= 8
                ecx += esi
                esi = byte [rbx + r12 + 0x26]
                edx <<<= 8
                eax <<<= 8
                r9d = rdx + r9
                r8d = rax + r8
                esi <<<= 8
                esi += edi
                dword [var_40h] = esi
                esi = byte [rbx + r12 + 0x24]
                edi = byte [rbx + r12 + 0x23]
                esi <<<= 8
                esi += edi
                dword [var_38h] = esi
                esi = byte [rbx + r12 + 0x22]
                edi = byte [rbx + r12 + 0x21]
                esi <<<= 8
                esi += edi
                dword [var_30h] = esi
                esi = byte [rbx + r12 + 0x20]
                edi = byte [rbx + r12 + 0x1f]
                esi <<<= 8
                esi += edi
                dword [var_28h] = esi
                esi = byte [rbx + r12 + 0x1e]
                edi = byte [rbx + r12 + 0x1d]
                esi <<<= 8
                esi += edi
                dword [var_20h] = esi
                esi = byte [rbx + r12 + 0x1c]
                edi = byte [rbx + r12 + 0x1b]
                esi <<<= 8
                esi += edi
                dword [var_18h] = esi
                esi = byte [rbx + r12 + 0x1a]
                edi = byte [rbx + r12 + 0x19]
                esi <<<= 8
                edx = 0       // int64_t arg3
                eax = 0
                esi += edi
                dword [var_10h] = esi
                esi = byte [rbx + r12 + 0x18]
                edi = byte [rbx + r12 + 0x17]
                esi <<<= 8
                esi += edi
                dword [var_8h] = esi
                esi = byte [rbx + r12 + 0x16]
                edi = byte [rbx + r12 + 0x15]
                esi <<<= 8
                esi += edi
                rdi = r13     // uint32_t arg1
                dword [rsp] = esi
                rsi = str.pa5ga_d0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x // 0x818e818 // "pa5ga%d=0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x" // int64_t arg2
                fcn.08004563 () // fcn.08004563(0x0, 0x818e818, 0x0, 0xffff, 0xffff, 0xffff, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e818, 0x0, 0xffff)
            case 90: // 'Z' 0x08007038
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                ecx = byte [rbx + r12 + 1] // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 1       // int64_t arg3
                rsi = str.maxp2ga_d0x_x // 0x818e260 // "maxp2ga%d=0x%x" // int64_t arg2
                eax <<<= 8
                ecx = rax + rcx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e260, 0x1, 0xffff, 0x0, 0x0, 0x0)
                edx = byte [rbx + r12 + 8]
                eax = byte [rbx + r12 + 6]
                rdi = r13     // uint32_t arg1
                r9d = byte [rbx + r12 + 7] // int64_t arg6
                r8d = byte [rbx + r12 + 5] // int64_t arg5
                ecx = byte [rbx + r12 + 4] // int64_t arg4
                esi = byte [rbx + r12 + 3]
                edx <<<= 8
                eax <<<= 8
                r9d = rdx + r9
                r8d = rax + r8
                edx = 1       // int64_t arg3
                ecx <<<= 8
                eax = 0
                ecx += esi
                rsi = str.pa2ga_d0x_x_0x_x_0x_x // 0x818e7d8 // "pa2ga%d=0x%x,0x%x,0x%x" // int64_t arg2
                fcn.08004563 () // fcn.08004563(0x0, 0x818e7d8, 0x1, 0xffff, 0xffff, 0xffff, 0x0)
                eax = byte [rbx + r12 + 0xc]
                r9d = byte [rbx + r12 + 0xb] // int64_t arg6
                rdi = r13     // uint32_t arg1
                r8d = byte [rbx + r12 + 0xa] // int64_t arg5
                ecx = byte [rbx + r12 + 9] // int64_t arg4
                edx = 1       // int64_t arg3
                rsi = str.maxp5ga_d0x_x_0x_x_0x_x_0x_x // 0x818e7f8 // "maxp5ga%d=0x%x,0x%x,0x%x,0x%x" // int64_t arg2
                dword [rsp] = eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e7f8, 0x1, 0xff, 0xff, 0xff, 0x0)
                ecx = byte [rbx + r12 + 0xe] // int64_t arg4
                esi = byte [rbx + r12 + 0xd]
                edi = byte [rbx + r12 + 0x23]
                edx = byte [rbx + r12 + 0x12]
                r9d = byte [rbx + r12 + 0x11] // int64_t arg6
                eax = byte [rbx + r12 + 0x10]
                r8d = byte [rbx + r12 + 0xf] // int64_t arg5
                ecx <<<= 8
                ecx += esi
                esi = byte [rbx + r12 + 0x24]
                edx <<<= 8
                eax <<<= 8
                r9d = rdx + r9
                edx = 1       // int64_t arg3
                r8d = rax + r8
                esi <<<= 8
                esi += edi
                dword [var_40h] = esi
                esi = byte [rbx + r12 + 0x22]
                edi = byte [rbx + r12 + 0x21]
                esi <<<= 8
                esi += edi
                dword [var_38h] = esi
                esi = byte [rbx + r12 + 0x20]
                edi = byte [rbx + r12 + 0x1f]
                esi <<<= 8
                esi += edi
                dword [var_30h] = esi
                esi = byte [rbx + r12 + 0x1e]
                edi = byte [rbx + r12 + 0x1d]
                esi <<<= 8
                esi += edi
                dword [var_28h] = esi
                esi = byte [rbx + r12 + 0x1c]
                edi = byte [rbx + r12 + 0x1b]
                esi <<<= 8
                esi += edi
                dword [var_20h] = esi
                esi = byte [rbx + r12 + 0x1a]
                edi = byte [rbx + r12 + 0x19]
                esi <<<= 8
                esi += edi
                dword [var_18h] = esi
                esi = byte [rbx + r12 + 0x18]
                edi = byte [rbx + r12 + 0x17]
                esi <<<= 8
                esi += edi
                dword [var_10h] = esi
                esi = byte [rbx + r12 + 0x16]
                edi = byte [rbx + r12 + 0x15]
                esi <<<= 8
                esi += edi
                dword [var_8h] = esi
                esi = byte [rbx + r12 + 0x14]
                edi = byte [rbx + r12 + 0x13]
                esi <<<= 8
                esi += edi
                rdi = r13     // uint32_t arg1
                eax = 0
                dword [rsp] = esi
                rsi = str.pa5ga_d0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x // 0x818e818 // "pa5ga%d=0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x" // int64_t arg2
                fcn.08004563 () // fcn.08004563(0x0, 0x818e818, 0x1, 0xffff, 0xffff, 0xffff, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e818, 0x1, 0xffff)
            case 91: // '[' 0x080071ec
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                ecx = byte [rbx + r12 + 1] // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 2       // int64_t arg3
                rsi = str.maxp2ga_d0x_x // 0x818e260 // "maxp2ga%d=0x%x" // int64_t arg2
                eax <<<= 8
                ecx = rax + rcx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e260, 0x2, 0xffff, 0x0, 0x0, 0x0)
                edx = byte [rbx + r12 + 8]
                eax = byte [rbx + r12 + 6]
                rdi = r13     // uint32_t arg1
                r9d = byte [rbx + r12 + 7] // int64_t arg6
                r8d = byte [rbx + r12 + 5] // int64_t arg5
                ecx = byte [rbx + r12 + 4] // int64_t arg4
                esi = byte [rbx + r12 + 3]
                edx <<<= 8
                eax <<<= 8
                r9d = rdx + r9
                r8d = rax + r8
                edx = 2       // int64_t arg3
                ecx <<<= 8
                eax = 0
                ecx += esi
                rsi = str.pa2ga_d0x_x_0x_x_0x_x // 0x818e7d8 // "pa2ga%d=0x%x,0x%x,0x%x" // int64_t arg2
                fcn.08004563 () // fcn.08004563(0x0, 0x818e7d8, 0x2, 0xffff, 0xffff, 0xffff, 0x0)
                eax = byte [rbx + r12 + 0xc]
                r9d = byte [rbx + r12 + 0xb] // int64_t arg6
                rdi = r13     // uint32_t arg1
                r8d = byte [rbx + r12 + 0xa] // int64_t arg5
                ecx = byte [rbx + r12 + 9] // int64_t arg4
                edx = 2       // int64_t arg3
                rsi = str.maxp5ga_d0x_x_0x_x_0x_x_0x_x // 0x818e7f8 // "maxp5ga%d=0x%x,0x%x,0x%x,0x%x" // int64_t arg2
                dword [rsp] = eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e7f8, 0x2, 0xff, 0xff, 0xff, 0x0)
                ecx = byte [rbx + r12 + 0xe] // int64_t arg4
                esi = byte [rbx + r12 + 0xd]
                edi = byte [rbx + r12 + 0x23]
                edx = byte [rbx + r12 + 0x12]
                r9d = byte [rbx + r12 + 0x11] // int64_t arg6
                eax = byte [rbx + r12 + 0x10]
                r8d = byte [rbx + r12 + 0xf] // int64_t arg5
                ecx <<<= 8
                ecx += esi
                esi = byte [rbx + r12 + 0x24]
                edx <<<= 8
                eax <<<= 8
                r9d = rdx + r9
                edx = 2       // int64_t arg3
                r8d = rax + r8
                esi <<<= 8
                esi += edi
                dword [var_40h] = esi
                esi = byte [rbx + r12 + 0x22]
                edi = byte [rbx + r12 + 0x21]
                esi <<<= 8
                esi += edi
                dword [var_38h] = esi
                esi = byte [rbx + r12 + 0x20]
                edi = byte [rbx + r12 + 0x1f]
                esi <<<= 8
                esi += edi
                dword [var_30h] = esi
                esi = byte [rbx + r12 + 0x1e]
                edi = byte [rbx + r12 + 0x1d]
                esi <<<= 8
                esi += edi
                dword [var_28h] = esi
                esi = byte [rbx + r12 + 0x1c]
                edi = byte [rbx + r12 + 0x1b]
                esi <<<= 8
                esi += edi
                dword [var_20h] = esi
                esi = byte [rbx + r12 + 0x1a]
                edi = byte [rbx + r12 + 0x19]
                esi <<<= 8
                esi += edi
                dword [var_18h] = esi
                esi = byte [rbx + r12 + 0x18]
                edi = byte [rbx + r12 + 0x17]
                esi <<<= 8
                esi += edi
                dword [var_10h] = esi
                esi = byte [rbx + r12 + 0x16]
                edi = byte [rbx + r12 + 0x15]
                esi <<<= 8
                esi += edi
                dword [var_8h] = esi
                esi = byte [rbx + r12 + 0x14]
                edi = byte [rbx + r12 + 0x13]
                esi <<<= 8
                esi += edi
                rdi = r13     // uint32_t arg1
                eax = 0
                dword [rsp] = esi
                rsi = str.pa5ga_d0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x // 0x818e818 // "pa5ga%d=0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x" // int64_t arg2
                fcn.08004563 () // fcn.08004563(0x0, 0x818e818, 0x2, 0xffff, 0xffff, 0xffff, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e818, 0x2, 0xffff)
            case 92: // '\' 0x080073a0
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rdi = r13     // uint32_t arg1
                rsi = str.measpower0x_x // 0x818e860 // "measpower=0x%x" // int64_t arg2
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e860, 0xff, 0x0, 0x0, 0x0, 0x0)
                ecx = byte [rbx + r12 + 2] // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 1       // int64_t arg3
                rsi = str.measpower_d0x_x // 0x818e878 // "measpower%d=0x%x" // int64_t arg2
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e878, 0x1, 0xff, 0x0, 0x0, 0x0)
                ecx = byte [rbx + r12 + 3] // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 2       // int64_t arg3
                rsi = str.measpower_d0x_x // 0x818e878 // "measpower%d=0x%x" // int64_t arg2
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e878, 0x2, 0xff, 0x0, 0x0, 0x0)
                eax = byte [rbx + r12 + 5]
                edx = byte [rbx + r12 + 4] // int64_t arg3
                rsi = str.rawtempsense0x_x // 0x818e898 // "rawtempsense=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax &= 1
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e898, 0x1ff, 0xff, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e898, 0x1ff, 0xff)
            case 93: // ']' 0x0800741a
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                r8d = byte [rbx + r12 + 1] // int64_t arg5
                ecx = 0       // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 0x28    // '(' // 40 // int64_t arg3
                rsi = str.pdoffset_dma_d0x_x // 0x818e8b8 // "pdoffset%dma%d=0x%x" // int64_t arg2
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e8b8, 0x28, 0x0, 0xffff, 0x0, 0x0)
                eax = byte [rbx + r12 + 4]
                r8d = byte [rbx + r12 + 3] // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 1       // int64_t arg4
                edx = 0x28    // '(' // 40 // int64_t arg3
                rsi = str.pdoffset_dma_d0x_x // 0x818e8b8 // "pdoffset%dma%d=0x%x" // int64_t arg2
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e8b8, 0x28, 0x1, 0xffff, 0x0, 0x0)
                eax = byte [rbx + r12 + 6]
                r8d = byte [rbx + r12 + 5] // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 2       // int64_t arg4
                edx = 0x28    // '(' // 40 // int64_t arg3
                rsi = str.pdoffset_dma_d0x_x // 0x818e8b8 // "pdoffset%dma%d=0x%x" // int64_t arg2
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e8b8, 0x28, 0x2, 0xffff, 0x0, 0x0)
                eax = byte [rbx + r12 + 8]
                r8d = byte [rbx + r12 + 7] // int64_t arg5
                ecx = 0       // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 0x50    // 'P' // 80 // int64_t arg3
                rsi = str.pdoffset_dma_d0x_x // 0x818e8b8 // "pdoffset%dma%d=0x%x" // int64_t arg2
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e8b8, 0x50, 0x0, 0xffff, 0x0, 0x0)
                eax = byte [rbx + r12 + 0xa]
                r8d = byte [rbx + r12 + 9] // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 1       // int64_t arg4
                edx = 0x50    // 'P' // 80 // int64_t arg3
                rsi = str.pdoffset_dma_d0x_x // 0x818e8b8 // "pdoffset%dma%d=0x%x" // int64_t arg2
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e8b8, 0x50, 0x1, 0xffff, 0x0, 0x0)
                eax = byte [rbx + r12 + 0xc]
                r8d = byte [rbx + r12 + 0xb] // int64_t arg5
                ecx = 2       // int64_t arg4
                edx = 0x50    // 'P' // 80 // int64_t arg3
                rsi = str.pdoffset_dma_d0x_x // 0x818e8b8 // "pdoffset%dma%d=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e8b8, 0x50, 0x2, 0xffff, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e8b8, 0x50, 0x2)
            case 94: // '^' 0x0800752d
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rdi = r13     // uint32_t arg1
                rsi = str.dot11agofdmhrbw202gpo0x_x // 0x818e8d8 // "dot11agofdmhrbw202gpo=0x%x" // int64_t arg2
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e8d8, 0xffff, 0x0, 0x0, 0x0, 0x0)
                eax = byte [rbx + r12 + 4]
                edx = byte [rbx + r12 + 3] // int64_t arg3
                rsi = str.ofdmlrbw202gpo0x_x // 0x818e8f8 // "ofdmlrbw202gpo=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e8f8, 0xffff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e8f8, 0xffff, 0x0)
            case 95: // '_' 0x08007578
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 4]
                eax = byte [rbx + r12 + 3]
                rdi = r13     // uint32_t arg1
                ecx = byte [rbx + r12 + 1] // int64_t arg4
                rsi = str.mcsbw805g_cpo0x_x // 0x818e918 // "mcsbw805g%cpo=0x%x" // int64_t arg2
                eax <<<= 0x10
                edx <<<= 0x18
                edx += eax
                eax = byte [rbx + r12 + 2]
                edx += ecx
                eax <<<= 8
                ecx = rdx + rax
                edx = 0x6c    // 'l' // 108 // int64_t arg3
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e918, 0x6c, -1, 0x0, 0x0, 0x0)
                edx = byte [rbx + r12 + 8]
                eax = byte [rbx + r12 + 7]
                rdi = r13     // uint32_t arg1
                ecx = byte [rbx + r12 + 5] // int64_t arg4
                rsi = str.mcsbw1605g_cpo0x_x // 0x818e938 // "mcsbw1605g%cpo=0x%x" // int64_t arg2
                eax <<<= 0x10
                edx <<<= 0x18
                edx += eax
                eax = byte [rbx + r12 + 6]
                edx += ecx
                eax <<<= 8
                ecx = rdx + rax
                edx = 0x6c    // 'l' // 108 // int64_t arg3
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e938, 0x6c, -1, 0x0, 0x0, 0x0)
                edx = byte [rbx + r12 + 0xc]
                eax = byte [rbx + r12 + 0xb]
                rdi = r13     // uint32_t arg1
                ecx = byte [rbx + r12 + 9] // int64_t arg4
                rsi = str.mcsbw805g_cpo0x_x // 0x818e918 // "mcsbw805g%cpo=0x%x" // int64_t arg2
                eax <<<= 0x10
                edx <<<= 0x18
                edx += eax
                eax = byte [rbx + r12 + 0xa]
                edx += ecx
                eax <<<= 8
                ecx = rdx + rax
                edx = 0x6d    // 'm' // 109 // int64_t arg3
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e918, 0x6d, -1, 0x0, 0x0, 0x0)
                edx = byte [rbx + r12 + 0x10]
                eax = byte [rbx + r12 + 0xf]
                rdi = r13     // uint32_t arg1
                ecx = byte [rbx + r12 + 0xd] // int64_t arg4
                rsi = str.mcsbw1605g_cpo0x_x // 0x818e938 // "mcsbw1605g%cpo=0x%x" // int64_t arg2
                eax <<<= 0x10
                edx <<<= 0x18
                edx += eax
                eax = byte [rbx + r12 + 0xe]
                edx += ecx
                eax <<<= 8
                ecx = rdx + rax
                edx = 0x6d    // 'm' // 109 // int64_t arg3
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e938, 0x6d, -1, 0x0, 0x0, 0x0)
                edx = byte [rbx + r12 + 0x14]
                eax = byte [rbx + r12 + 0x13]
                rdi = r13     // uint32_t arg1
                ecx = byte [rbx + r12 + 0x11] // int64_t arg4
                rsi = str.mcsbw805g_cpo0x_x // 0x818e918 // "mcsbw805g%cpo=0x%x" // int64_t arg2
                eax <<<= 0x10
                edx <<<= 0x18
                edx += eax
                eax = byte [rbx + r12 + 0x12]
                edx += ecx
                eax <<<= 8
                ecx = rdx + rax
                eax = 0
                edx = 0x68    // 'h' // 104 // int64_t arg3
                fcn.08004563 () // fcn.08004563(0x0, 0x818e918, 0x68, -1, 0x0, 0x0, 0x0)
                edx = byte [rbx + r12 + 0x18]
                eax = byte [rbx + r12 + 0x17]
                rdi = r13     // uint32_t arg1
                ecx = byte [rbx + r12 + 0x15] // int64_t arg4
                rsi = str.mcsbw1605g_cpo0x_x // 0x818e938 // "mcsbw1605g%cpo=0x%x" // int64_t arg2
                eax <<<= 0x10
                edx <<<= 0x18
                edx += eax
                eax = byte [rbx + r12 + 0x16]
                edx += ecx
                eax <<<= 8
                ecx = rdx + rax
                edx = 0x68    // 'h' // 104 // int64_t arg3
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e938, 0x68, -1, 0x0, 0x0, 0x0)
                eax = byte [rbx + r12 + 0x1a]
                ecx = byte [rbx + r12 + 0x19] // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 0x6c    // 'l' // 108 // int64_t arg3
                rsi = str.mcslr5g_cpo0x_x // 0x818e958 // "mcslr5g%cpo=0x%x" // int64_t arg2
                eax <<<= 8
                ecx = rax + rcx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e958, 0x6c, 0xffff, 0x0, 0x0, 0x0)
                eax = byte [rbx + r12 + 0x1c]
                ecx = byte [rbx + r12 + 0x1b] // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 0x6d    // 'm' // 109 // int64_t arg3
                rsi = str.mcslr5g_cpo0x_x // 0x818e958 // "mcslr5g%cpo=0x%x" // int64_t arg2
                eax <<<= 8
                ecx = rax + rcx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e958, 0x6d, 0xffff, 0x0, 0x0, 0x0)
                eax = byte [rbx + r12 + 0x1e]
                ecx = byte [rbx + r12 + 0x1d] // int64_t arg4
                edx = 0x68    // 'h' // 104 // int64_t arg3
                rsi = str.mcslr5g_cpo0x_x // 0x818e958 // "mcslr5g%cpo=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                ecx = rax + rcx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e958, 0x68, 0xffff, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e958, 0x68, 0xffff)
            case 96: // '`' 0x08007769
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                ecx = byte [rbx + r12 + 1] // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 0x68    // 'h' // 104 // int64_t arg3
                rsi = str.sb20in40_crpo0x_x // 0x818e978 // "sb20in40%crpo=0x%x" // int64_t arg2
                eax <<<= 8
                ecx = rax + rcx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e978, 0x68, 0xffff, 0x0, 0x0, 0x0)
                eax = byte [rbx + r12 + 4]
                r8d = byte [rbx + r12 + 3] // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 0x6c    // 'l' // 108 // int64_t arg4
                edx = 0x68    // 'h' // 104 // int64_t arg3
                rsi = str.sb20in80and160_cr5g_cpo0x_x // 0x818e998 // "sb20in80and160%cr5g%cpo=0x%x" // int64_t arg2
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e998, 0x68, 0x6c, 0xffff, 0x0, 0x0)
                eax = byte [rbx + r12 + 6]
                r8d = byte [rbx + r12 + 5] // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 0x6c    // 'l' // 108 // int64_t arg4
                edx = 0x68    // 'h' // 104 // int64_t arg3
                rsi = str.sb40and80_cr5g_cpo0x_x // 0x818e9b8 // "sb40and80%cr5g%cpo=0x%x" // int64_t arg2
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e9b8, 0x68, 0x6c, 0xffff, 0x0, 0x0)
                eax = byte [rbx + r12 + 8]
                r8d = byte [rbx + r12 + 7] // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 0x6d    // 'm' // 109 // int64_t arg4
                edx = 0x68    // 'h' // 104 // int64_t arg3
                rsi = str.sb20in80and160_cr5g_cpo0x_x // 0x818e998 // "sb20in80and160%cr5g%cpo=0x%x" // int64_t arg2
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e998, 0x68, 0x6d, 0xffff, 0x0, 0x0)
                eax = byte [rbx + r12 + 0xa]
                r8d = byte [rbx + r12 + 9] // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 0x6d    // 'm' // 109 // int64_t arg4
                edx = 0x68    // 'h' // 104 // int64_t arg3
                rsi = str.sb40and80_cr5g_cpo0x_x // 0x818e9b8 // "sb40and80%cr5g%cpo=0x%x" // int64_t arg2
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e9b8, 0x68, 0x6d, 0xffff, 0x0, 0x0)
                eax = byte [rbx + r12 + 0xc]
                r8d = byte [rbx + r12 + 0xb] // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 0x68    // 'h' // 104 // int64_t arg4
                edx = 0x68    // 'h' // 104 // int64_t arg3
                rsi = str.sb20in80and160_cr5g_cpo0x_x // 0x818e998 // "sb20in80and160%cr5g%cpo=0x%x" // int64_t arg2
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e998, 0x68, 0x68, 0xffff, 0x0, 0x0)
                eax = byte [rbx + r12 + 0xe]
                r8d = byte [rbx + r12 + 0xd] // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 0x68    // 'h' // 104 // int64_t arg4
                edx = 0x68    // 'h' // 104 // int64_t arg3
                rsi = str.sb40and80_cr5g_cpo0x_x // 0x818e9b8 // "sb40and80%cr5g%cpo=0x%x" // int64_t arg2
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e9b8, 0x68, 0x68, 0xffff, 0x0, 0x0)
                eax = byte [rbx + r12 + 0x10]
                ecx = byte [rbx + r12 + 0xf] // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 0x6c    // 'l' // 108 // int64_t arg3
                rsi = str.sb20in40_crpo0x_x // 0x818e978 // "sb20in40%crpo=0x%x" // int64_t arg2
                eax <<<= 8
                ecx = rax + rcx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e978, 0x6c, 0xffff, 0xffff, 0x0, 0x0)
                eax = byte [rbx + r12 + 0x12]
                r8d = byte [rbx + r12 + 0x11] // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 0x6c    // 'l' // 108 // int64_t arg4
                edx = 0x6c    // 'l' // 108 // int64_t arg3
                rsi = str.sb20in80and160_cr5g_cpo0x_x // 0x818e998 // "sb20in80and160%cr5g%cpo=0x%x" // int64_t arg2
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e998, 0x6c, 0x6c, 0xffff, 0x0, 0x0)
                eax = byte [rbx + r12 + 0x14]
                r8d = byte [rbx + r12 + 0x13] // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 0x6c    // 'l' // 108 // int64_t arg4
                edx = 0x6c    // 'l' // 108 // int64_t arg3
                rsi = str.sb40and80_cr5g_cpo0x_x // 0x818e9b8 // "sb40and80%cr5g%cpo=0x%x" // int64_t arg2
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e9b8, 0x6c, 0x6c, 0xffff, 0x0, 0x0)
                eax = byte [rbx + r12 + 0x16]
                r8d = byte [rbx + r12 + 0x15] // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 0x6d    // 'm' // 109 // int64_t arg4
                edx = 0x6c    // 'l' // 108 // int64_t arg3
                rsi = str.sb20in80and160_cr5g_cpo0x_x // 0x818e998 // "sb20in80and160%cr5g%cpo=0x%x" // int64_t arg2
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e998, 0x6c, 0x6d, 0xffff, 0x0, 0x0)
                r9 = rbx + r12 + 0x18 // int64_t arg6
                r8d = byte [rbx + r12 + 0x17] // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 0x6d    // 'm' // 109 // int64_t arg4
                edx = 0x6c    // 'l' // 108 // int64_t arg3
                rsi = str.sb40and80_cr5g_cpo0x_x // 0x818e9b8 // "sb40and80%cr5g%cpo=0x%x" // int64_t arg2
                eax = byte [r9]
                qword [var_130h] = r9
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e9b8, 0x6c, 0x6d, 0xffff, 0x18, 0x0)
                r10 = rbx + r12 + 0x1a
                r8d = byte [rbx + r12 + 0x19] // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 0x68    // 'h' // 104 // int64_t arg4
                edx = 0x6c    // 'l' // 108 // int64_t arg3
                rsi = str.sb20in80and160_cr5g_cpo0x_x // 0x818e998 // "sb20in80and160%cr5g%cpo=0x%x" // int64_t arg2
                eax = byte [r10]
                qword [var_128h] = r10
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e998, 0x6c, 0x68, 0xffff, 0x18, 0x1a)
                eax = byte [rbx + r12 + 0x1c]
                r8d = byte [rbx + r12 + 0x1b] // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 0x68    // 'h' // 104 // int64_t arg4
                edx = 0x6c    // 'l' // 108 // int64_t arg3
                rsi = str.sb40and80_cr5g_cpo0x_x // 0x818e9b8 // "sb40and80%cr5g%cpo=0x%x" // int64_t arg2
                eax <<<= 8
                r8d = rax + r8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e9b8, 0x6c, 0x68, 0xffff, 0x18, 0x1a)
                r9 = qword [var_130h] // int64_t arg6
                eax = byte [rbx + r12 + 0x1e]
                rdi = r13     // uint32_t arg1
                edx = 0x68    // 'h' // 104 // int64_t arg3
                rsi = str.dot11agdup_crpo0x_x // 0x818e9d8 // "dot11agdup%crpo=0x%x" // int64_t arg2
                ecx = byte [r9] // int64_t arg4
                eax <<<= 8
                ecx = rax + rcx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e9d8, 0x68, 0xffff, 0xffff, 0x18, 0x1a)
                r10 = qword [var_128h]
                eax = byte [rbx + r12 + 0x20]
                edx = 0x6c    // 'l' // 108 // int64_t arg3
                rsi = str.dot11agdup_crpo0x_x // 0x818e9d8 // "dot11agdup%crpo=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                ecx = byte [r10] // int64_t arg4
                eax <<<= 8
                ecx = rax + rcx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e9d8, 0x6c, 0xffff, 0xffff, 0x18, 0x1a)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e9d8, 0x6c, 0xffff)
            case 97: // 'a' 0x08007a54
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                ecx = byte [rbx + r12 + 1]
                edx = 0       // int64_t arg3
                rdi = r13     // uint32_t arg1
                rsi = str.noiselvl2ga_d_d // 0x818e9f8 // "noiselvl2ga%d=%d" // int64_t arg2
                eax = 0
                ecx &= 0x1f   // 31 // int64_t arg4
                fcn.08004563 () // fcn.08004563(0x0, 0x818e9f8, 0x0, 0x1f, 0x0, 0x0, 0x0)
                ecx = byte [rbx + r12 + 2]
                rdi = r13     // uint32_t arg1
                edx = 1       // int64_t arg3
                rsi = str.noiselvl2ga_d_d // 0x818e9f8 // "noiselvl2ga%d=%d" // int64_t arg2
                eax = 0
                ecx &= 0x1f   // 31 // int64_t arg4
                fcn.08004563 () // fcn.08004563(0x0, 0x818e9f8, 0x1, 0x1f, 0x0, 0x0, 0x0)
                ecx = byte [rbx + r12 + 3]
                rdi = r13     // uint32_t arg1
                edx = 2       // int64_t arg3
                rsi = str.noiselvl2ga_d_d // 0x818e9f8 // "noiselvl2ga%d=%d" // int64_t arg2
                eax = 0
                ecx &= 0x1f   // 31 // int64_t arg4
                fcn.08004563 () // fcn.08004563(0x0, 0x818e9f8, 0x2, 0x1f, 0x0, 0x0, 0x0)
                eax = byte [rbx + r12 + 7]
                r9d = byte [rbx + r12 + 6]
                edx = 0       // int64_t arg3
                r8d = byte [rbx + r12 + 5]
                ecx = byte [rbx + r12 + 4]
                rdi = r13     // uint32_t arg1
                rsi = str.noiselvl5ga_d_d__d__d__d // 0x818ea18 // "noiselvl5ga%d=%d,%d,%d,%d" // int64_t arg2
                eax &= 0x1f   // 31
                r9d &= 0x1f   // 31 // int64_t arg6
                ecx &= 0x1f   // 31 // int64_t arg4
                dword [rsp] = eax
                r8d &= 0x1f   // 31 // int64_t arg5
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ea18, 0x0, 0x1f, 0x1f, 0x1f, 0x0)
                eax = byte [rbx + r12 + 0xb]
                r9d = byte [rbx + r12 + 0xa]
                rdi = r13     // uint32_t arg1
                r8d = byte [rbx + r12 + 9]
                ecx = byte [rbx + r12 + 8]
                edx = 1       // int64_t arg3
                rsi = str.noiselvl5ga_d_d__d__d__d // 0x818ea18 // "noiselvl5ga%d=%d,%d,%d,%d" // int64_t arg2
                eax &= 0x1f   // 31
                r9d &= 0x1f   // 31 // int64_t arg6
                ecx &= 0x1f   // 31 // int64_t arg4
                dword [rsp] = eax
                r8d &= 0x1f   // 31 // int64_t arg5
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ea18, 0x1, 0x1f, 0x1f, 0x1f, 0x0)
                eax = byte [rbx + r12 + 0xf]
                r9d = byte [rbx + r12 + 0xe]
                edx = 2       // int64_t arg3
                r8d = byte [rbx + r12 + 0xd]
                ecx = byte [rbx + r12 + 0xc]
                rsi = str.noiselvl5ga_d_d__d__d__d // 0x818ea18 // "noiselvl5ga%d=%d,%d,%d,%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax &= 0x1f   // 31
                r9d &= 0x1f   // 31 // int64_t arg6
                dword [rsp] = eax
                ecx &= 0x1f   // 31 // int64_t arg4
                r8d &= 0x1f   // 31 // int64_t arg5
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ea18, 0x2, 0x1f, 0x1f, 0x1f, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818ea18, 0x2, 0x1f)
            case 98: // 'b' 0x08007b6d
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                ecx = byte [rbx + r12 + 1]
                edx = 0       // int64_t arg3
                rdi = r13     // uint32_t arg1
                rsi = str.rxgainerr2ga_d0x_x // 0x818ea38 // "rxgainerr2ga%d=0x%x" // int64_t arg2
                eax = 0
                ecx &= 0x3f   // 63 // int64_t arg4
                fcn.08004563 () // fcn.08004563(0x0, 0x818ea38, 0x0, 0x3f, 0x0, 0x0, 0x0)
                ecx = byte [rbx + r12 + 2]
                rdi = r13     // uint32_t arg1
                edx = 1       // int64_t arg3
                rsi = str.rxgainerr2ga_d0x_x // 0x818ea38 // "rxgainerr2ga%d=0x%x" // int64_t arg2
                eax = 0
                ecx &= 0x1f   // 31 // int64_t arg4
                fcn.08004563 () // fcn.08004563(0x0, 0x818ea38, 0x1, 0x1f, 0x0, 0x0, 0x0)
                ecx = byte [rbx + r12 + 3]
                rdi = r13     // uint32_t arg1
                edx = 2       // int64_t arg3
                rsi = str.rxgainerr2ga_d0x_x // 0x818ea38 // "rxgainerr2ga%d=0x%x" // int64_t arg2
                eax = 0
                ecx &= 0x1f   // 31 // int64_t arg4
                fcn.08004563 () // fcn.08004563(0x0, 0x818ea38, 0x2, 0x1f, 0x0, 0x0, 0x0)
                eax = byte [rbx + r12 + 7]
                r9d = byte [rbx + r12 + 6]
                edx = 0       // int64_t arg3
                r8d = byte [rbx + r12 + 5]
                ecx = byte [rbx + r12 + 4]
                rdi = r13     // uint32_t arg1
                rsi = str.rxgainerr5ga_d0x_x_0x_x_0x_x_0x_x // 0x818ea58 // "rxgainerr5ga%d=0x%x,0x%x,0x%x,0x%x" // int64_t arg2
                eax &= 0x3f   // 63
                r9d &= 0x3f   // 63 // int64_t arg6
                ecx &= 0x3f   // 63 // int64_t arg4
                dword [rsp] = eax
                r8d &= 0x3f   // 63 // int64_t arg5
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ea58, 0x0, 0x3f, 0x3f, 0x3f, 0x0)
                eax = byte [rbx + r12 + 0xb]
                r9d = byte [rbx + r12 + 0xa]
                rdi = r13     // uint32_t arg1
                r8d = byte [rbx + r12 + 9]
                ecx = byte [rbx + r12 + 8]
                edx = 1       // int64_t arg3
                rsi = str.rxgainerr5ga_d0x_x_0x_x_0x_x_0x_x // 0x818ea58 // "rxgainerr5ga%d=0x%x,0x%x,0x%x,0x%x" // int64_t arg2
                eax &= 0x1f   // 31
                r9d &= 0x1f   // 31 // int64_t arg6
                ecx &= 0x1f   // 31 // int64_t arg4
                dword [rsp] = eax
                r8d &= 0x1f   // 31 // int64_t arg5
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ea58, 0x1, 0x1f, 0x1f, 0x1f, 0x0)
                eax = byte [rbx + r12 + 0xf]
                r9d = byte [rbx + r12 + 0xe]
                edx = 2       // int64_t arg3
                r8d = byte [rbx + r12 + 0xd]
                ecx = byte [rbx + r12 + 0xc]
                rsi = str.rxgainerr5ga_d0x_x_0x_x_0x_x_0x_x // 0x818ea58 // "rxgainerr5ga%d=0x%x,0x%x,0x%x,0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax &= 0x1f   // 31
                r9d &= 0x1f   // 31 // int64_t arg6
                dword [rsp] = eax
                ecx &= 0x1f   // 31 // int64_t arg4
                r8d &= 0x1f   // 31 // int64_t arg5
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ea58, 0x2, 0x1f, 0x1f, 0x1f, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818ea58, 0x2, 0x1f)
            case 99: // 'c' 0x08007c86
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                ecx = byte [rbx + r12 + 1] // int64_t arg4
                edx = 0       // int64_t arg3
                rdi = r13     // uint32_t arg1
                rsi = str.agbg_d0x_x // 0x818ea80 // "agbg%d=0x%x" // int64_t arg2
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ea80, 0x0, 0xff, 0x0, 0x0, 0x0)
                ecx = byte [rbx + r12 + 2] // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 1       // int64_t arg3
                rsi = str.agbg_d0x_x // 0x818ea80 // "agbg%d=0x%x" // int64_t arg2
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ea80, 0x1, 0xff, 0x0, 0x0, 0x0)
                ecx = byte [rbx + r12 + 3] // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 2       // int64_t arg3
                rsi = str.agbg_d0x_x // 0x818ea80 // "agbg%d=0x%x" // int64_t arg2
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ea80, 0x2, 0xff, 0x0, 0x0, 0x0)
                ecx = byte [rbx + r12 + 4] // int64_t arg4
                edx = 0       // int64_t arg3
                rdi = r13     // uint32_t arg1
                rsi = str.aga_d0x_x // 0x818ea90 // "aga%d=0x%x" // int64_t arg2
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ea90, 0x0, 0xff, 0x0, 0x0, 0x0)
                ecx = byte [rbx + r12 + 5] // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 1       // int64_t arg3
                rsi = str.aga_d0x_x // 0x818ea90 // "aga%d=0x%x" // int64_t arg2
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ea90, 0x1, 0xff, 0x0, 0x0, 0x0)
                ecx = byte [rbx + r12 + 6] // int64_t arg4
                edx = 2       // int64_t arg3
                rsi = str.aga_d0x_x // 0x818ea90 // "aga%d=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ea90, 0x2, 0xff, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818ea90, 0x2, 0xff)
            case 100: // 'd' 0x08009065
                goto loc_0x08009065;
            case 101: // 'e' 0x08005080
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                r8d = byte [rbx + r12 + 4]
                eax = byte [rbx + r12 + 3]
                ecx = 8
                edx = dword [var_c4h]
                eax <<<= 0x10
                r8d <<<= 0x18
                edx -= 5
                r8d |= eax
                eax = byte [rbx + r12 + 1]
                r8d |= eax
                eax = byte [rbx + r12 + 2]
                dword [var_c8h] = r14d
                dword [var_c4h] = 0
                eax <<<= 8
                r8d |= eax
                eax = edx
                cdq
                r12d = r8d
                ecx /=
                edx = al
                r9d = eax
                dword [var_cch] = edx
            case 102: // 'f' 0x0800521a
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = r15b
                dl = 0xc      // 12
                dword [var_c4h] = r14d
                dl /=
                r12d = 0
                byte [obj.patch_pair] = al // [0x85f4cf8:1]=0
            case 103: // 'g' 0x08007d2d
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1]
                ecx = 0       // int64_t arg4
                rdi = r13     // uint32_t arg1
                rsi = str.rxgains_dgtrelnabypa_d_d // 0x818eaa8 // "rxgains%dgtrelnabypa%d=%d" // int64_t arg2
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                r8d = edx
                word [var_c4h] = dx
                edx = 5       // int64_t arg3
                r8w >>>= 0xf
                r8d &= 1      // int64_t arg5
                fcn.08004563 () // fcn.08004563(0x0, 0x818eaa8, 0x5, 0x0, 0x1, 0x0, 0x0)
                eax = word [var_c4h]
                ecx = 0       // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dgtrisoa_d_d // 0x818eac8 // "rxgains%dgtrisoa%d=%d" // int64_t arg2
                r8d = eax
                dword [var_c4h] = eax
                eax = 0
                r8d &= 0x7800 // int64_t arg5
                r8d >>= 0xb
                fcn.08004563 () // fcn.08004563(0x0, 0x818eac8, 0x5, 0x0, 0xf, 0x0, 0x0)
                r8d = dword [var_c4h]
                ecx = 0       // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dgelnagaina_d // 0x818eae8 // "rxgains%dgelnagaina=%d" // int64_t arg2
                eax = 0
                r8d &= 0x700  // 1792 // int64_t arg5
                r8d >>= 8
                fcn.08004563 () // fcn.08004563(0x0, 0x818eae8, 0x5, 0x0, 0x7, 0x0, 0x0)
                r8d = dword [var_c4h]
                ecx = 0       // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 2       // int64_t arg3
                rsi = str.rxgains_dgtrelnabypa_d_d // 0x818eaa8 // "rxgains%dgtrelnabypa%d=%d" // int64_t arg2
                eax = 0
                r8d &= 0x80   // 128 // int64_t arg5
                r8d >>= 7
                fcn.08004563 () // fcn.08004563(0x0, 0x818eaa8, 0x2, 0x0, 0x1, 0x0, 0x0)
                r8d = dword [var_c4h]
                ecx = 0       // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 2       // int64_t arg3
                rsi = str.rxgains_dgtrisoa_d_d // 0x818eac8 // "rxgains%dgtrisoa%d=%d" // int64_t arg2
                eax = 0
                r8d &= 0x78   // 120 // int64_t arg5
                r8d >>= 3
                fcn.08004563 () // fcn.08004563(0x0, 0x818eac8, 0x2, 0x0, 0xf, 0x0, 0x0)
                r8d = dword [var_c4h]
                ecx = 0       // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 2       // int64_t arg3
                rsi = str.rxgains_dgelnagaina_d // 0x818eae8 // "rxgains%dgelnagaina=%d" // int64_t arg2
                eax = 0
                r8d &= 7      // int64_t arg5
                fcn.08004563 () // fcn.08004563(0x0, 0x818eae8, 0x2, 0x0, 0x7, 0x0, 0x0)
                eax = byte [rbx + r12 + 4]
                r12d = byte [rbx + r12 + 3]
                r8d = 0       // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 0x68    // 'h' // 104 // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dg_ctrelnabypa_d_d // 0x818eb08 // "rxgains%dg%ctrelnabypa%d=%d" // int64_t arg2
                eax <<<= 8
                r12d = rax + r12
                r11d = r12d
                r11w >>>= 0xf
                eax = 0
                r11d = r11w
                r9d = r11d    // int64_t arg6
                dword [var_130h] = r11d
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb08, 0x5, 0x68, 0x0, 0x1, 0x0)
                r10d = r12w
                r8d = 0       // int64_t arg5
                rdi = r13     // uint32_t arg1
                r12d = r10d
                ecx = 0x68    // 'h' // 104 // int64_t arg4
                edx = 5       // int64_t arg3
                r12d &= 0x7800
                rsi = str.rxgains_dg_ctrisoa_d_d // 0x818eb28 // "rxgains%dg%ctrisoa%d=%d" // int64_t arg2
                eax = 0
                r12d >>= 0xb
                dword [var_128h] = r10d
                r9d = r12d    // int64_t arg6
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb28, 0x5, 0x68, 0x0, 0xf, 0xffff)
                r10d = dword [var_128h]
                r8d = 0       // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 0x68    // 'h' // 104 // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dg_celnagaina_d_d // 0x818eb48 // "rxgains%dg%celnagaina%d=%d" // int64_t arg2
                eax = 0
                r10d &= 0x700 // 1792
                r10d >>= 8
                r9d = r10d    // int64_t arg6
                dword [var_128h] = r10d
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb48, 0x5, 0x68, 0x0, 0x7, 0x7)
                r11d = dword [var_130h]
                r8d = 0       // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 0x6d    // 'm' // 109 // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dg_ctrelnabypa_d_d // 0x818eb08 // "rxgains%dg%ctrelnabypa%d=%d" // int64_t arg2
                eax = 0
                r9d = r11d    // int64_t arg6
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb08, 0x5, 0x6d, 0x0, 0x1, 0x7)
                r9d = r12d    // int64_t arg6
                r8d = 0       // int64_t arg5
                rdi = r13     // uint32_t arg1
                ecx = 0x6d    // 'm' // 109 // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dg_ctrisoa_d_d // 0x818eb28 // "rxgains%dg%ctrisoa%d=%d" // int64_t arg2
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb28, 0x5, 0x6d, 0x0, 0xf, 0x7)
                r10d = dword [var_128h]
                r8d = 0       // int64_t arg5
                ecx = 0x6d    // 'm' // 109 // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dg_celnagaina_d_d // 0x818eb48 // "rxgains%dg%celnagaina%d=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                r9d = r10d    // int64_t arg6
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb48, 0x5, 0x6d, 0x0, 0x7, 0x7)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818eb48, 0x5, 0x6d)
            case 104: // 'h' 0x08007f6c
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1]
                rdi = r13     // uint32_t arg1
                ecx = 1       // int64_t arg4
                rsi = str.rxgains_dgtrelnabypa_d_d // 0x818eaa8 // "rxgains%dgtrelnabypa%d=%d" // int64_t arg2
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                r8d = edx
                word [var_c4h] = dx
                edx = 5       // int64_t arg3
                r8w >>>= 0xf
                r8d &= 1      // int64_t arg5
                fcn.08004563 () // fcn.08004563(0x0, 0x818eaa8, 0x5, 0x1, 0x1, 0x0, 0x0)
                edx = word [var_c4h]
                rdi = r13     // uint32_t arg1
                ecx = 1       // int64_t arg4
                rsi = str.rxgains_dgtrisoa_d_d // 0x818eac8 // "rxgains%dgtrisoa%d=%d" // int64_t arg2
                eax = 0
                r8d = edx
                dword [var_c4h] = edx
                edx = 5       // int64_t arg3
                r8d &= 0x7800 // int64_t arg5
                r8d >>= 0xb
                fcn.08004563 () // fcn.08004563(0x0, 0x818eac8, 0x5, 0x1, 0xf, 0x0, 0x0)
                r8d = dword [var_c4h]
                rdi = r13     // uint32_t arg1
                ecx = 1       // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dgelnagaina_d // 0x818eae8 // "rxgains%dgelnagaina=%d" // int64_t arg2
                eax = 0
                r8d &= 0x700  // 1792 // int64_t arg5
                r8d >>= 8
                fcn.08004563 () // fcn.08004563(0x0, 0x818eae8, 0x5, 0x1, 0x7, 0x0, 0x0)
                r8d = dword [var_c4h]
                rdi = r13     // uint32_t arg1
                ecx = 1       // int64_t arg4
                edx = 2       // int64_t arg3
                rsi = str.rxgains_dgtrelnabypa_d_d // 0x818eaa8 // "rxgains%dgtrelnabypa%d=%d" // int64_t arg2
                eax = 0
                r8d &= 0x80   // 128 // int64_t arg5
                r8d >>= 7
                fcn.08004563 () // fcn.08004563(0x0, 0x818eaa8, 0x2, 0x1, 0x1, 0x0, 0x0)
                r8d = dword [var_c4h]
                rdi = r13     // uint32_t arg1
                ecx = 1       // int64_t arg4
                edx = 2       // int64_t arg3
                rsi = str.rxgains_dgtrisoa_d_d // 0x818eac8 // "rxgains%dgtrisoa%d=%d" // int64_t arg2
                eax = 0
                r8d &= 0x78   // 120 // int64_t arg5
                r8d >>= 3
                fcn.08004563 () // fcn.08004563(0x0, 0x818eac8, 0x2, 0x1, 0xf, 0x0, 0x0)
                r8d = dword [var_c4h]
                rdi = r13     // uint32_t arg1
                ecx = 1       // int64_t arg4
                edx = 2       // int64_t arg3
                rsi = str.rxgains_dgelnagaina_d // 0x818eae8 // "rxgains%dgelnagaina=%d" // int64_t arg2
                eax = 0
                r8d &= 7      // int64_t arg5
                fcn.08004563 () // fcn.08004563(0x0, 0x818eae8, 0x2, 0x1, 0x7, 0x0, 0x0)
                eax = byte [rbx + r12 + 4]
                r12d = byte [rbx + r12 + 3]
                rdi = r13     // uint32_t arg1
                r8d = 1       // int64_t arg5
                ecx = 0x68    // 'h' // 104 // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dg_ctrelnabypa_d_d // 0x818eb08 // "rxgains%dg%ctrelnabypa%d=%d" // int64_t arg2
                eax <<<= 8
                r12d = rax + r12
                eax = 0
                r11d = r12d
                r11w >>>= 0xf
                r11d = r11w
                r9d = r11d    // int64_t arg6
                dword [var_130h] = r11d
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb08, 0x5, 0x68, 0x1, 0x1, 0x0)
                r10d = r12w
                rdi = r13     // uint32_t arg1
                r8d = 1       // int64_t arg5
                r12d = r10d
                ecx = 0x68    // 'h' // 104 // int64_t arg4
                edx = 5       // int64_t arg3
                r12d &= 0x7800
                rsi = str.rxgains_dg_ctrisoa_d_d // 0x818eb28 // "rxgains%dg%ctrisoa%d=%d" // int64_t arg2
                eax = 0
                r12d >>= 0xb
                dword [var_128h] = r10d
                r9d = r12d    // int64_t arg6
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb28, 0x5, 0x68, 0x1, 0xf, 0xffff)
                r10d = dword [var_128h]
                rdi = r13     // uint32_t arg1
                r8d = 1       // int64_t arg5
                ecx = 0x68    // 'h' // 104 // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dg_celnagaina_d_d // 0x818eb48 // "rxgains%dg%celnagaina%d=%d" // int64_t arg2
                r10d &= 0x700 // 1792
                r10d >>= 8
                eax = 0
                r9d = r10d    // int64_t arg6
                dword [var_128h] = r10d
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb48, 0x5, 0x68, 0x1, 0x7, 0x7)
                r11d = dword [var_130h]
                rdi = r13     // uint32_t arg1
                r8d = 1       // int64_t arg5
                ecx = 0x6d    // 'm' // 109 // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dg_ctrelnabypa_d_d // 0x818eb08 // "rxgains%dg%ctrelnabypa%d=%d" // int64_t arg2
                eax = 0
                r9d = r11d    // int64_t arg6
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb08, 0x5, 0x6d, 0x1, 0x1, 0x7)
                r9d = r12d    // int64_t arg6
                rdi = r13     // uint32_t arg1
                r8d = 1       // int64_t arg5
                ecx = 0x6d    // 'm' // 109 // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dg_ctrisoa_d_d // 0x818eb28 // "rxgains%dg%ctrisoa%d=%d" // int64_t arg2
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb28, 0x5, 0x6d, 0x1, 0xf, 0x7)
                r10d = dword [var_128h]
                r8d = 1       // int64_t arg5
                ecx = 0x6d    // 'm' // 109 // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dg_celnagaina_d_d // 0x818eb48 // "rxgains%dg%celnagaina%d=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                r9d = r10d    // int64_t arg6
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb48, 0x5, 0x6d, 0x1, 0x7, 0x7)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818eb48, 0x5, 0x6d)
            case 105: // 'i' 0x080081cf
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1]
                rdi = r13     // uint32_t arg1
                ecx = 2       // int64_t arg4
                rsi = str.rxgains_dgtrelnabypa_d_d // 0x818eaa8 // "rxgains%dgtrelnabypa%d=%d" // int64_t arg2
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                r8d = edx
                word [var_c4h] = dx
                edx = 5       // int64_t arg3
                r8w >>>= 0xf
                r8d &= 1      // int64_t arg5
                fcn.08004563 () // fcn.08004563(0x0, 0x818eaa8, 0x5, 0x2, 0x1, 0x0, 0x0)
                eax = word [var_c4h]
                rdi = r13     // uint32_t arg1
                ecx = 2       // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dgtrisoa_d_d // 0x818eac8 // "rxgains%dgtrisoa%d=%d" // int64_t arg2
                r8d = eax
                dword [var_c4h] = eax
                eax = 0
                r8d &= 0x7800 // int64_t arg5
                r8d >>= 0xb
                fcn.08004563 () // fcn.08004563(0x0, 0x818eac8, 0x5, 0x2, 0xf, 0x0, 0x0)
                r8d = dword [var_c4h]
                rdi = r13     // uint32_t arg1
                ecx = 2       // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dgelnagaina_d // 0x818eae8 // "rxgains%dgelnagaina=%d" // int64_t arg2
                eax = 0
                r8d &= 0x700  // 1792 // int64_t arg5
                r8d >>= 8
                fcn.08004563 () // fcn.08004563(0x0, 0x818eae8, 0x5, 0x2, 0x7, 0x0, 0x0)
                r8d = dword [var_c4h]
                rdi = r13     // uint32_t arg1
                ecx = 2       // int64_t arg4
                edx = 2       // int64_t arg3
                rsi = str.rxgains_dgtrelnabypa_d_d // 0x818eaa8 // "rxgains%dgtrelnabypa%d=%d" // int64_t arg2
                eax = 0
                r8d &= 0x80   // 128 // int64_t arg5
                r8d >>= 7
                fcn.08004563 () // fcn.08004563(0x0, 0x818eaa8, 0x2, 0x2, 0x1, 0x0, 0x0)
                r8d = dword [var_c4h]
                rdi = r13     // uint32_t arg1
                ecx = 2       // int64_t arg4
                edx = 2       // int64_t arg3
                rsi = str.rxgains_dgtrisoa_d_d // 0x818eac8 // "rxgains%dgtrisoa%d=%d" // int64_t arg2
                eax = 0
                r8d &= 0x78   // 120 // int64_t arg5
                r8d >>= 3
                fcn.08004563 () // fcn.08004563(0x0, 0x818eac8, 0x2, 0x2, 0xf, 0x0, 0x0)
                r8d = dword [var_c4h]
                rdi = r13     // uint32_t arg1
                ecx = 2       // int64_t arg4
                edx = 2       // int64_t arg3
                rsi = str.rxgains_dgelnagaina_d // 0x818eae8 // "rxgains%dgelnagaina=%d" // int64_t arg2
                eax = 0
                r8d &= 7      // int64_t arg5
                fcn.08004563 () // fcn.08004563(0x0, 0x818eae8, 0x2, 0x2, 0x7, 0x0, 0x0)
                eax = byte [rbx + r12 + 4]
                r12d = byte [rbx + r12 + 3]
                rdi = r13     // uint32_t arg1
                r8d = 2       // int64_t arg5
                ecx = 0x68    // 'h' // 104 // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dg_ctrelnabypa_d_d // 0x818eb08 // "rxgains%dg%ctrelnabypa%d=%d" // int64_t arg2
                eax <<<= 8
                r12d = rax + r12
                eax = 0
                r11d = r12d
                r11w >>>= 0xf
                r11d = r11w
                r9d = r11d    // int64_t arg6
                dword [var_130h] = r11d
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb08, 0x5, 0x68, 0x2, 0x1, 0x0)
                r10d = r12w
                rdi = r13     // uint32_t arg1
                r8d = 2       // int64_t arg5
                r12d = r10d
                ecx = 0x68    // 'h' // 104 // int64_t arg4
                edx = 5       // int64_t arg3
                r12d &= 0x7800
                rsi = str.rxgains_dg_ctrisoa_d_d // 0x818eb28 // "rxgains%dg%ctrisoa%d=%d" // int64_t arg2
                eax = 0
                r12d >>= 0xb
                dword [var_128h] = r10d
                r9d = r12d    // int64_t arg6
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb28, 0x5, 0x68, 0x2, 0xf, 0xffff)
                r10d = dword [var_128h]
                rdi = r13     // uint32_t arg1
                r8d = 2       // int64_t arg5
                ecx = 0x68    // 'h' // 104 // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dg_celnagaina_d_d // 0x818eb48 // "rxgains%dg%celnagaina%d=%d" // int64_t arg2
                r10d &= 0x700 // 1792
                r10d >>= 8
                eax = 0
                r9d = r10d    // int64_t arg6
                dword [var_128h] = r10d
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb48, 0x5, 0x68, 0x2, 0x7, 0x7)
                r11d = dword [var_130h]
                rdi = r13     // uint32_t arg1
                r8d = 2       // int64_t arg5
                ecx = 0x6d    // 'm' // 109 // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dg_ctrelnabypa_d_d // 0x818eb08 // "rxgains%dg%ctrelnabypa%d=%d" // int64_t arg2
                eax = 0
                r9d = r11d    // int64_t arg6
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb08, 0x5, 0x6d, 0x2, 0x1, 0x7)
                r9d = r12d    // int64_t arg6
                rdi = r13     // uint32_t arg1
                r8d = 2       // int64_t arg5
                ecx = 0x6d    // 'm' // 109 // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dg_ctrisoa_d_d // 0x818eb28 // "rxgains%dg%ctrisoa%d=%d" // int64_t arg2
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb28, 0x5, 0x6d, 0x2, 0xf, 0x7)
                r10d = dword [var_128h]
                r8d = 2       // int64_t arg5
                ecx = 0x6d    // 'm' // 109 // int64_t arg4
                edx = 5       // int64_t arg3
                rsi = str.rxgains_dg_celnagaina_d_d // 0x818eb48 // "rxgains%dg%celnagaina%d=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                r9d = r10d    // int64_t arg6
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb48, 0x5, 0x6d, 0x2, 0x7, 0x7)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818eb48, 0x5, 0x6d)
            case 106: // 'j' 0x08008432
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                ecx = byte [rbx + r12 + 1] // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 0x28    // '(' // 40 // int64_t arg3
                rsi = str.tx_duty_cycle_ofdm__d_5g_d // 0x818eb68 // "tx_duty_cycle_ofdm_%d_5g=%d" // int64_t arg2
                eax <<<= 8
                ecx = rax + rcx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb68, 0x28, 0xffff, 0x0, 0x0, 0x0)
                eax = byte [rbx + r12 + 4]
                ecx = byte [rbx + r12 + 3] // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 0x28    // '(' // 40 // int64_t arg3
                rsi = str.tx_duty_cycle_thresh__d_5g_d // 0x818eb88 // "tx_duty_cycle_thresh_%d_5g=%d" // int64_t arg2
                eax <<<= 8
                ecx = rax + rcx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb88, 0x28, 0xffff, 0x0, 0x0, 0x0)
                eax = byte [rbx + r12 + 6]
                ecx = byte [rbx + r12 + 5] // int64_t arg4
                rdi = r13     // uint32_t arg1
                edx = 0x50    // 'P' // 80 // int64_t arg3
                rsi = str.tx_duty_cycle_ofdm__d_5g_d // 0x818eb68 // "tx_duty_cycle_ofdm_%d_5g=%d" // int64_t arg2
                eax <<<= 8
                ecx = rax + rcx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb68, 0x50, 0xffff, 0x0, 0x0, 0x0)
                eax = byte [rbx + r12 + 8]
                ecx = byte [rbx + r12 + 7] // int64_t arg4
                edx = 0x50    // 'P' // 80 // int64_t arg3
                rsi = str.tx_duty_cycle_thresh__d_5g_d // 0x818eb88 // "tx_duty_cycle_thresh_%d_5g=%d" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 8
                ecx = rax + rcx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818eb88, 0x50, 0xffff, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818eb88, 0x50, 0xffff)
            case 107: // 'k' 0x080085a1
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 2] // int64_t arg3
                eax = byte [rbx + r12 + 1]
                rsi = str.usbutmi_ctl0x_x // 0x818ebb8 // "usbutmi_ctl=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                edx <<<= 8
                edx |= eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ebb8, 0xffff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818ebb8, 0xffff, 0x0)
            case 108: // 'l' 0x0800886b
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                eax = byte [rbx + r12 + 2]
                edx = byte [rbx + r12 + 1]
                ecx = 0       // int64_t arg4
                rdi = r13     // uint32_t arg1
                rsi = str.pdoffset2g_dma_d0x_x // 0x818ecf8 // "pdoffset2g%dma%d=0x%x" // int64_t arg2
                eax <<<= 8
                edx = rax + rdx
                eax = 0
                r12d = dx
                word [var_c4h] = dx
                edx = 0x28    // '(' // 40 // int64_t arg3
                r8d = r12d
                r8d &= 0xf    // 15 // int64_t arg5
                fcn.08004563 () // fcn.08004563(0x0, 0x818ecf8, 0x28, 0x0, 0xf, 0x0, 0x0)
                r8d = r12d
                rdi = r13     // uint32_t arg1
                ecx = 1       // int64_t arg4
                r8d &= 0xf0   // 240 // int64_t arg5
                edx = 0x28    // '(' // 40 // int64_t arg3
                rsi = str.pdoffset2g_dma_d0x_x // 0x818ecf8 // "pdoffset2g%dma%d=0x%x" // int64_t arg2
                r8d >>= 4
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ecf8, 0x28, 0x1, 0xf, 0x0, 0x0)
                r8d = r12d
                rdi = r13     // uint32_t arg1
                ecx = 2       // int64_t arg4
                r8d &= 0xf00  // 3840 // int64_t arg5
                edx = 0x28    // '(' // 40 // int64_t arg3
                rsi = str.pdoffset2g_dma_d0x_x // 0x818ecf8 // "pdoffset2g%dma%d=0x%x" // int64_t arg2
                r8d >>= 8
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ecf8, 0x28, 0x2, 0xf, 0x0, 0x0)
                ecx = dword [var_c4h]
                edx = 0x28    // '(' // 40 // int64_t arg3
                rsi = str.pdoffset2g_dmvalid0x_x // 0x818ed18 // "pdoffset2g%dmvalid=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                cx >>>= 0xf
                ecx = cx      // int64_t arg4
                fcn.08004563 () // fcn.08004563(0x0, 0x818ed18, 0x28, 0x1, 0xf, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818ed18, 0x28, 0x1)
            case 109: // 'm' 0x080085c8
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 4] // int64_t arg3
                eax = byte [rbx + r12 + 3]
                rsi = str.usbssphy_utmi_ctl00x_x // 0x818ebd8 // "usbssphy_utmi_ctl0=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 0x10
                edx <<<= 0x18
                edx |= eax
                eax = byte [rbx + r12 + 1]
                edx |= eax
                eax = byte [rbx + r12 + 2]
                eax <<<= 8
                edx |= eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ebd8, -1, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818ebd8, -1, 0x0)
            case 110: // 'n' 0x08008605
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 4] // int64_t arg3
                eax = byte [rbx + r12 + 3]
                rsi = str.usbssphy_utmi_ctl10x_x // 0x818ebf8 // "usbssphy_utmi_ctl1=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 0x10
                edx <<<= 0x18
                edx |= eax
                eax = byte [rbx + r12 + 1]
                edx |= eax
                eax = byte [rbx + r12 + 2]
                eax <<<= 8
                edx |= eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ebf8, -1, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818ebf8, -1, 0x0)
            case 111: // 'o' 0x08008642
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 4] // int64_t arg3
                eax = byte [rbx + r12 + 3]
                rsi = str.usbssphy_utmi_ctl20x_x // 0x818ec18 // "usbssphy_utmi_ctl2=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax <<<= 0x10
                edx <<<= 0x18
                edx |= eax
                eax = byte [rbx + r12 + 1]
                edx |= eax
                eax = byte [rbx + r12 + 2]
                eax <<<= 8
                edx |= eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ec18, -1, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818ec18, -1, 0x0)
            case 112: // 'p' 0x0800867f
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 2] // int64_t arg3
                eax = byte [rbx + r12 + 1]
                rsi = str.usbssphy_sleep00x_x // 0x818ec38 // "usbssphy_sleep0=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                edx <<<= 8
                edx |= eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ec38, 0xffff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818ec38, 0xffff, 0x0)
            case 113: // 'q' 0x080086a6
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 2] // int64_t arg3
                eax = byte [rbx + r12 + 1]
                rsi = str.usbssphy_sleep10x_x // 0x818ec58 // "usbssphy_sleep1=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                edx <<<= 8
                edx |= eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ec58, 0xffff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818ec58, 0xffff, 0x0)
            case 114: // 'r' 0x080086cd
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 2] // int64_t arg3
                eax = byte [rbx + r12 + 1]
                rsi = str.usbssphy_sleep20x_x // 0x818ec78 // "usbssphy_sleep2=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                edx <<<= 8
                edx |= eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ec78, 0xffff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818ec78, 0xffff, 0x0)
            case 115: // 's' 0x080086f4
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 2] // int64_t arg3
                eax = byte [rbx + r12 + 1]
                rsi = str.usbssphy_sleep30x_x // 0x818ec98 // "usbssphy_sleep3=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                edx <<<= 8
                edx |= eax
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ec98, 0xffff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818ec98, 0xffff, 0x0)
            case 116: // 't' 0x0800871b
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                r11b = byte [rbx + r12 + 1]
                r11b >>>= 2
                r11d = r11b
                v = r11d & r11d
                if (!v) goto loc_0x8009065 // unlikely
                break;
            case 117: // 'u' 0x08008833
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.usbnoss0x_x // 0x818ecd8 // "usbnoss=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ecd8, 0xff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818ecd8, 0xff, 0x0)
            case 118: // 'v' 0x0800884f
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 1] // int64_t arg3
                rsi = str.usbnodis0x_x // 0x818ece8 // "usbnodis=0x%x" // int64_t arg2
                rdi = r13     // uint32_t arg1
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818ece8, 0xff, 0x0, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818ece8, 0xff, 0x0)
            case 119...129: // 0x08009065
                goto loc_0x08009065;
            case 130: // 0x08006b5c
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 4]
                eax = byte [rbx + r12 + 3]
                rsi = str.customvar_d0x_x // 0x818e638 // "customvar%d=0x%x" // int64_t arg2
                ecx = byte [rbx + r12 + 1]
                rdi = r13     // uint32_t arg1
                edx <<<= 0x18
                eax <<<= 0x10
                eax = rdx + rax
                edx = 1       // int64_t arg3
                eax += ecx
                ecx = byte [rbx + r12 + 2] // int64_t arg4
                ecx <<<= 8
                ecx = rax + rcx
                eax = 0
                fcn.08004563 () // fcn.08004563(0x0, 0x818e638, 0x1, -1, 0x0, 0x0, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818e638, 0x1, -1)
            case 131: // 0x08009065
                goto loc_0x08009065;
            case 132: // 0x08008921
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = r14 + 6
                eax = r14 + 5
                r10d = 0
                r12d = r14d
                dword [var_11ch] = r14d
                dword [var_e4h] = edx
                dword [var_e0h] = eax
                edx = r14 + 4
                eax = r14 + 3
                dword [var_dch] = edx
                edx = r14 + 2
                dword [var_cch] = eax
                eax = r14 + 1
                r14d = r10d
                dword [var_c8h] = edx
                dword [var_c4h] = eax
                break;
            case 133: // 0x08009065
                goto loc_0x08009065;
            case 134: // 0x08008bea
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                edx = byte [rbx + r12 + 6]
                eax = byte [rbx + r12 + 4]
                rdi = r13     // uint32_t arg1
                r9d = byte [rbx + r12 + 5] // int64_t arg6
                r8d = byte [rbx + r12 + 3] // int64_t arg5
                ecx = byte [rbx + r12 + 2] // int64_t arg4
                esi = byte [rbx + r12 + 1]
                edx <<<= 8
                eax <<<= 8
                r9d = rdx + r9
                r8d = rax + r8
                edx = 0       // int64_t arg3
                ecx <<<= 8
                eax = 0
                ecx += esi
                rsi = str.pa2gccka_d0x_x_0x_x_0x_x // 0x818ed38 // "pa2gccka%d=0x%x,0x%x,0x%x" // int64_t arg2
                fcn.08004563 () // fcn.08004563(0x0, 0x818ed38, 0x0, 0xffff, 0xffff, 0xffff, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818ed38, 0x0, 0xffff)
            case 135: // 0x08008c39
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                ecx = byte [rbx + r12 + 2] // int64_t arg4
                esi = byte [rbx + r12 + 1]
                edi = byte [rbx + r12 + 0x17]
                edx = byte [rbx + r12 + 6]
                r9d = byte [rbx + r12 + 5] // int64_t arg6
                eax = byte [rbx + r12 + 4]
                r8d = byte [rbx + r12 + 3] // int64_t arg5
                ecx <<<= 8
                ecx += esi
                esi = byte [rbx + r12 + 0x18]
                edx <<<= 8
                eax <<<= 8
                r9d = rdx + r9
                edx = 0       // int64_t arg3
                r8d = rax + r8
                eax = 0
                esi <<<= 8
                esi += edi
                dword [var_40h] = esi
                esi = byte [rbx + r12 + 0x16]
                edi = byte [rbx + r12 + 0x15]
                esi <<<= 8
                esi += edi
                dword [var_38h] = esi
                esi = byte [rbx + r12 + 0x14]
                edi = byte [rbx + r12 + 0x13]
                esi <<<= 8
                esi += edi
                dword [var_30h] = esi
                esi = byte [rbx + r12 + 0x12]
                edi = byte [rbx + r12 + 0x11]
                esi <<<= 8
                esi += edi
                dword [var_28h] = esi
                esi = byte [rbx + r12 + 0x10]
                edi = byte [rbx + r12 + 0xf]
                esi <<<= 8
                esi += edi
                dword [var_20h] = esi
                esi = byte [rbx + r12 + 0xe]
                edi = byte [rbx + r12 + 0xd]
                esi <<<= 8
                esi += edi
                dword [var_18h] = esi
                esi = byte [rbx + r12 + 0xc]
                edi = byte [rbx + r12 + 0xb]
                esi <<<= 8
                esi += edi
                dword [var_10h] = esi
                esi = byte [rbx + r12 + 0xa]
                edi = byte [rbx + r12 + 9]
                esi <<<= 8
                esi += edi
                dword [var_8h] = esi
                esi = byte [rbx + r12 + 8]
                edi = byte [rbx + r12 + 7]
                esi <<<= 8
                esi += edi
                rdi = r13     // uint32_t arg1
                dword [rsp] = esi
                rsi = str.pa5gbw40a_d0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x // 0x818ed58 // "pa5gbw40a%d=0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x" // int64_t arg2
                fcn.08004563 () // fcn.08004563(0x0, 0x818ed58, 0x0, 0xffff, 0xffff, 0xffff, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818ed58, 0x0, 0xffff)
            case 136: // 0x08008d44
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                ecx = byte [rbx + r12 + 2] // int64_t arg4
                esi = byte [rbx + r12 + 1]
                edi = byte [rbx + r12 + 0x17]
                edx = byte [rbx + r12 + 6]
                r9d = byte [rbx + r12 + 5] // int64_t arg6
                eax = byte [rbx + r12 + 4]
                r8d = byte [rbx + r12 + 3] // int64_t arg5
                ecx <<<= 8
                ecx += esi
                esi = byte [rbx + r12 + 0x18]
                edx <<<= 8
                eax <<<= 8
                r9d = rdx + r9
                edx = 0       // int64_t arg3
                r8d = rax + r8
                eax = 0
                esi <<<= 8
                esi += edi
                dword [var_40h] = esi
                esi = byte [rbx + r12 + 0x16]
                edi = byte [rbx + r12 + 0x15]
                esi <<<= 8
                esi += edi
                dword [var_38h] = esi
                esi = byte [rbx + r12 + 0x14]
                edi = byte [rbx + r12 + 0x13]
                esi <<<= 8
                esi += edi
                dword [var_30h] = esi
                esi = byte [rbx + r12 + 0x12]
                edi = byte [rbx + r12 + 0x11]
                esi <<<= 8
                esi += edi
                dword [var_28h] = esi
                esi = byte [rbx + r12 + 0x10]
                edi = byte [rbx + r12 + 0xf]
                esi <<<= 8
                esi += edi
                dword [var_20h] = esi
                esi = byte [rbx + r12 + 0xe]
                edi = byte [rbx + r12 + 0xd]
                esi <<<= 8
                esi += edi
                dword [var_18h] = esi
                esi = byte [rbx + r12 + 0xc]
                edi = byte [rbx + r12 + 0xb]
                esi <<<= 8
                esi += edi
                dword [var_10h] = esi
                esi = byte [rbx + r12 + 0xa]
                edi = byte [rbx + r12 + 9]
                esi <<<= 8
                esi += edi
                dword [var_8h] = esi
                esi = byte [rbx + r12 + 8]
                edi = byte [rbx + r12 + 7]
                esi <<<= 8
                esi += edi
                rdi = r13     // uint32_t arg1
                dword [rsp] = esi
                rsi = str.pa5gbw80a_d0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x // 0x818eda8 // "pa5gbw80a%d=0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x" // int64_t arg2
                fcn.08004563 () // fcn.08004563(0x0, 0x818eda8, 0x0, 0xffff, 0xffff, 0xffff, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818eda8, 0x0, 0xffff)
            case 137: // 0x08008e4f
                // CODE XREF from sym.srom_parsecis @ 0x8004a04(x)
                ecx = byte [rbx + r12 + 2] // int64_t arg4
                esi = byte [rbx + r12 + 1]
                edi = byte [rbx + r12 + 0x17]
                edx = byte [rbx + r12 + 6]
                r9d = byte [rbx + r12 + 5] // int64_t arg6
                eax = byte [rbx + r12 + 4]
                r8d = byte [rbx + r12 + 3] // int64_t arg5
                ecx <<<= 8
                ecx += esi
                esi = byte [rbx + r12 + 0x18]
                edx <<<= 8
                eax <<<= 8
                r9d = rdx + r9
                edx = 0       // int64_t arg3
                r8d = rax + r8
                eax = 0
                esi <<<= 8
                esi += edi
                dword [var_40h] = esi
                esi = byte [rbx + r12 + 0x16]
                edi = byte [rbx + r12 + 0x15]
                esi <<<= 8
                esi += edi
                dword [var_38h] = esi
                esi = byte [rbx + r12 + 0x14]
                edi = byte [rbx + r12 + 0x13]
                esi <<<= 8
                esi += edi
                dword [var_30h] = esi
                esi = byte [rbx + r12 + 0x12]
                edi = byte [rbx + r12 + 0x11]
                esi <<<= 8
                esi += edi
                dword [var_28h] = esi
                esi = byte [rbx + r12 + 0x10]
                edi = byte [rbx + r12 + 0xf]
                esi <<<= 8
                esi += edi
                dword [var_20h] = esi
                esi = byte [rbx + r12 + 0xe]
                edi = byte [rbx + r12 + 0xd]
                esi <<<= 8
                esi += edi
                dword [var_18h] = esi
                esi = byte [rbx + r12 + 0xc]
                edi = byte [rbx + r12 + 0xb]
                esi <<<= 8
                esi += edi
                dword [var_10h] = esi
                esi = byte [rbx + r12 + 0xa]
                edi = byte [rbx + r12 + 9]
                esi <<<= 8
                esi += edi
                dword [var_8h] = esi
                esi = byte [rbx + r12 + 8]
                edi = byte [rbx + r12 + 7]
                esi <<<= 8
                esi += edi
                rdi = r13     // uint32_t arg1
                dword [rsp] = esi
                rsi = str.pa5gbw4080a_d0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x // 0x818edf8 // "pa5gbw4080a%d=0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x" // int64_t arg2
                fcn.08004563 () // fcn.08004563(0x0, 0x818edf8, 0x0, 0xffff, 0xffff, 0xffff, 0x0)
                ecx = byte [rbx + r12 + 0x1a] // int64_t arg4
                esi = byte [rbx + r12 + 0x19]
                edi = byte [rbx + r12 + 0x2f]
                edx = byte [rbx + r12 + 0x1e]
                r9d = byte [rbx + r12 + 0x1d] // int64_t arg6
                eax = byte [rbx + r12 + 0x1c]
                r8d = byte [rbx + r12 + 0x1b] // int64_t arg5
                ecx <<<= 8
                ecx += esi
                esi = byte [rbx + r12 + 0x30]
                edx <<<= 8
                eax <<<= 8
                r9d = rdx + r9
                edx = 1       // int64_t arg3
                r8d = rax + r8
                esi <<<= 8
                esi += edi
                dword [var_40h] = esi
                esi = byte [rbx + r12 + 0x2e]
                edi = byte [rbx + r12 + 0x2d]
                esi <<<= 8
                esi += edi
                dword [var_38h] = esi
                esi = byte [rbx + r12 + 0x2c]
                edi = byte [rbx + r12 + 0x2b]
                esi <<<= 8
                eax = 0
                esi += edi
                dword [var_30h] = esi
                esi = byte [rbx + r12 + 0x2a]
                edi = byte [rbx + r12 + 0x29]
                esi <<<= 8
                esi += edi
                dword [var_28h] = esi
                esi = byte [rbx + r12 + 0x28]
                edi = byte [rbx + r12 + 0x27]
                esi <<<= 8
                esi += edi
                dword [var_20h] = esi
                esi = byte [rbx + r12 + 0x26]
                edi = byte [rbx + r12 + 0x25]
                esi <<<= 8
                esi += edi
                dword [var_18h] = esi
                esi = byte [rbx + r12 + 0x24]
                edi = byte [rbx + r12 + 0x23]
                esi <<<= 8
                esi += edi
                dword [var_10h] = esi
                esi = byte [rbx + r12 + 0x22]
                edi = byte [rbx + r12 + 0x21]
                esi <<<= 8
                esi += edi
                dword [var_8h] = esi
                esi = byte [rbx + r12 + 0x20]
                edi = byte [rbx + r12 + 0x1f]
                esi <<<= 8
                esi += edi
                rdi = r13     // uint32_t arg1
                dword [rsp] = esi
                rsi = str.pa5gbw4080a_d0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x // 0x818edf8 // "pa5gbw4080a%d=0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x" // int64_t arg2
                fcn.08004563 () // fcn.08004563(0x0, 0x818edf8, 0x1, 0xffff, 0xffff, 0xffff, 0x0)
                goto loc_0x8009065 // case.default.0x8004a04 // case.default.0x8004a04(0x0, 0x818edf8, 0x1, 0xffff)
            default: // 0x08009065
                goto loc_0x08009065;
        }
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
         v = dl - 0xfd            // 253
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
         v = dl - 0xfd            // 253
         if (((unsigned) v) > 0) 
         goto loc_0x080047f0;
    loc_0x080047f0: // orphan
         r15b = r12b
         r12b = 0x80              // 128

    loc_0x080047f6: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x80047ee(x)
         r14d = rax + 1

    loc_0x080047fa: // orphan
         // CODE XREFS from sym.srom_parsecis @ 0x80047d0(x), 0x80047dd(x)
         eax = r15b
         dword [var_c4h] = eax
         eax += r14d
         v = eax - 0x37f          // 895
         if (v > 0) 
         goto loc_0x08004812;
    loc_0x08004812: // orphan
         v = r12b - 0x20          // 32
         if (!v) 
         goto loc_0x0800481c;
    loc_0x0800481c: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x0800481e;
    loc_0x0800481e: // orphan
         v = r12b - 0x15          // 21
         if (!v) 
         goto loc_0x08004824;
    loc_0x08004824: // orphan
         v = r12b - 0x1b          // 27
         if (v) 
         goto loc_0x0800482e;
    loc_0x0800482e: // orphan
         
         goto loc_0x08004833;
    loc_0x08004833: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800481c(x)
         v = r12b - 0x22          // '\"' // 34
         if (!v) 
         goto loc_0x0800483d;
    loc_0x0800483d: // orphan
         if (((unsigned) v) < 0) 
         goto loc_0x08004843;
    loc_0x08004843: // orphan
         v = r12b - 0x80          // 128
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
         v = edx - 7              // 7
         if (v <= 0) 
         goto loc_0x08004868;
    loc_0x08004868: // orphan
         r12 = rbx + rax + 2
         rsi = str.manf_s         // 0x818dce8 // "manf=%s" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         rdx = r12                // int64_t arg3
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818dce8, 0x2, 0x0, 0x0, 0x0, 0x0)
         rdi = r12
         sym.osl_strlen ()
         edx = r14 + rax + 3
         rsi = str.productname_s  // 0x818dcf0 // "productname=%s" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         rdx = edx
         rdx = rbx + rdx          // int64_t arg3
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818dcf0, 0x3, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x080048ab;
    loc_0x080048ab: // orphan
         // CODE XREFS from sym.srom_parsecis @ 0x8004816(x), 0x8004866(x)
         rcx = r14d               // int64_t arg4
         rdi = r13                // uint32_t arg1
         rsi = str.manfid0x_x     // 0x818dd00 // "manfid=0x%x" // int64_t arg2
         eax = byte [rbx + rcx + 1]
         edx = byte [rbx + rcx]   // int64_t arg3
         qword [var_128h] = rcx
         eax <<<= 8
         edx = rax + rdx
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818dd00, 0xffff, 0x0, 0x0, 0x0, 0x0)
         rcx = qword [var_128h]   // int64_t arg4
         rsi = str.prodid0x_x     // 0x818dd10 // "prodid=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = byte [rbx + rcx + 3]
         edx = byte [rbx + rcx + 2] // int64_t arg3
         eax <<<= 8
         edx = rax + rdx
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818dd10, 0xffff, 0x0, 0x0, 0x0, 0x0)
         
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
         sym.bcm_ether_ntoa ()    // sym.bcm_ether_ntoa(0x0, 0x177f70)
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
         rsi = str.regwindowsz_d  // 0x818dd20 // "regwindowsz=%d" // int64_t arg2
         rdi = r13                // uint32_t arg1
         edx = byte [rbx + rax + 7] // int64_t arg3
         eax = byte [rbx + rax + 6]
         edx <<<= 8
         edx |= eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818dd20, 0xffff, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x080049f1;
    loc_0x080049f1: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800484d(x)
         r12 = r14d
         v = byte [rbx + r12] - 0x89
         if (((unsigned) v) > 0) 
         goto loc_0x080049ff;
    loc_0x08004b20: // orphan
         eax = byte [rbx + r12 + 6]
         edx = byte [rbx + r12 + 5] // int64_t arg3
         rsi = str.chiprev_d      // 0x818dd70 // "chiprev=%d" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax <<<= 8
         edx = rax + rdx
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818dd70, 0xffff, 0x0, 0x0, 0x0, 0x0)
         v = r15b - 8             // 8
         if (((unsigned) v) <= 0) 
         goto loc_0x08004b4d;
    loc_0x08004b4d: // orphan
         eax = byte [rbx + r12 + 8]
         edx = byte [rbx + r12 + 7] // int64_t arg3
         rsi = str.subvendid0x_x  // 0x818dd80 // "subvendid=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax <<<= 8
         edx = rax + rdx
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818dd80, 0xffff, 0x0, 0x0, 0x0, 0x0)
         v = r15b - 0xa           // 10
         if (((unsigned) v) <= 0) 
         goto loc_0x08004b7a;
    loc_0x08004b7a: // orphan
         rcx = rbx + r12 + 0xa    // int64_t arg4
         r12 = rbx + r12 + 9
         rdi = r13                // uint32_t arg1
         rsi = str.subdevid0x_x   // 0x818dd90 // "subdevid=0x%x" // int64_t arg2
         eax = byte [rcx]
         edx = byte [r12]         // int64_t arg3
         qword [var_128h] = rcx
         eax <<<= 8
         edx = rax + rdx
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818dd90, 0xffff, 0xa, 0x0, 0x0, 0x0)
         rcx = qword [var_128h]   // int64_t arg4
         edx = byte [r12]         // int64_t arg3
         rsi = str.boardtype0x_x  // 0x818dda0 // "boardtype=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = byte [rcx]
         eax <<<= 8
         edx = rax + rdx
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818dda0, 0xffff, 0xa, 0x0, 0x0, 0x0)
         
         goto loc_0x08004bd5;
    loc_0x08004c0f: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8004cc0(x)
         rdi = var_50h            // int64_t arg_10h
         ecx = r12d
         rdx = 0x8497944          // "pa%d=0x%%x"
         esi = 0x10               // 16
         eax = 0
         sym.osl_snprintf ()      // sym.osl_snprintf(0x177fb0)
         rdi = var_c0h            // int64_t arg_10h
         ecx = r12d
         rdx = 0x849794f          // "pd%d=0x%%x"
         esi = 0x10               // 16
         eax = 0
         r12d++
         sym.osl_snprintf ()      // sym.osl_snprintf(0x177f40)
         rcx = dword [var_c4h]    // int64_t arg4
         rsi = var_50h            // int64_t arg2
         rdi = r13                // uint32_t arg1
         edx = byte [rbx + rcx + 2] // int64_t arg3
         eax = byte [rbx + rcx + 1]
         qword [var_128h] = rcx
         edx <<<= 8
         edx |= eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x177fb0, 0xffff, 0x0, 0x0, 0x0, 0x0)
         rcx = qword [var_128h]   // int64_t arg4
         rsi = var_c0h            // int64_t arg2
         rdi = r13                // uint32_t arg1
         edx = byte [rbx + rcx + 6] // int64_t arg3
         eax = byte [rbx + rcx + 5]
         edx <<<= 0x18
         eax <<<= 0x10
         edx |= eax
         eax = byte [rbx + rcx + 3]
         edx |= eax
         eax = byte [rbx + rcx + 4]
         eax <<<= 8
         edx |= eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x177f40, -1, 0x0, 0x0, 0x0, 0x0)
         dword [var_c4h] += 6

    loc_0x08004cb6: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8004c0a(x)
         eax = byte [obj.patch_pair] // [0x85f4cf8:1]=0
         v = r12d - eax
         jl 0x8004c0f             // unlikely

         goto loc_0x08004cc6;
    loc_0x08004cc6: // orphan
         
         goto loc_0x08004ccb;
    loc_0x08004cd1: // orphan
         edx = byte [rbx + r12 + 1] // int64_t arg3
         rsi = str.boardrev0x_x   // 0x818ddb0 // "boardrev=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818ddb0, 0xff, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x08004ced;
    loc_0x08004ced: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8004ccf(x)
         eax = byte [rbx + r12 + 2]
         edx = byte [rbx + r12 + 1] // int64_t arg3
         rsi = str.boardrev0x_x   // 0x818ddb0 // "boardrev=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax <<<= 8
         edx = rax + rdx
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818ddb0, 0xffff, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x08004d15;
    loc_0x08004d2d: // orphan
         ecx = byte [rbx + r12 + 3]
         eax = byte [rbx + r12 + 4]
         ecx <<<= 0x10
         eax <<<= 0x18
         eax = rcx + rax
         edx |= eax

    loc_0x08004d44: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8004d2b(x)
         eax = 0
         rsi = str.boardflags0x_x // 0x818ddc8 // "boardflags=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818ddc8, 0x0, 0x0, 0x0, 0x0, 0x0)
         v = r15b - 6             // 6
         if (((unsigned) v) <= 0) 
         goto loc_0x08004d5f;
    loc_0x08004d5f: // orphan
         eax = byte [rbx + r12 + 6]
         edx = byte [rbx + r12 + 5]
         eax <<<= 8
         v = r15b - 8             // 8
         edx = rax + rdx
         if (((unsigned) v) <= 0) 
         goto loc_0x08004d77;
    loc_0x08004d77: // orphan
         ecx = byte [rbx + r12 + 7]
         eax = byte [rbx + r12 + 8]
         ecx <<<= 0x10
         eax <<<= 0x18
         eax = rcx + rax
         edx |= eax

    loc_0x08004d8e: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8004d75(x)
         eax = 0
         rsi = str.boardflags20x_x // 0x818ddd8 // "boardflags2=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818ddd8, 0x0, 0x0, 0x0, 0x0, 0x0)
         v = r15b - 0xa           // 10
         if (((unsigned) v) <= 0) 
         goto loc_0x08004da9;
    loc_0x08004da9: // orphan
         eax = byte [rbx + r12 + 0xa]
         edx = byte [rbx + r12 + 9]
         eax <<<= 8
         v = r15b - 0xc           // 12
         edx = rax + rdx
         if (((unsigned) v) <= 0) 
         goto loc_0x08004dc1;
    loc_0x08004dc1: // orphan
         eax = byte [rbx + r12 + 0xb]
         ecx = byte [rbx + r12 + 0xc]
         eax <<<= 0x10
         ecx <<<= 0x18
         eax += ecx
         edx |= eax

    loc_0x08004dd7: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8004dbf(x)
         rsi = str.boardflags30x_x // 0x818ddf8 // "boardflags3=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818ddf8, 0x0, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x08004ded;
    loc_0x08004ec7: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8004f83(x)
         ecx = byte [obj.patch_pair] // [0x85f4cf8:1]=0
         rdi = var_c0h            // int64_t arg_10h
         rdx = 0x8497944          // "pa%d=0x%%x"
         esi = 0x10               // 16
         eax = 0
         byte [var_130h] = r9b
         ecx = r12 + rcx
         sym.osl_snprintf ()      // sym.osl_snprintf(0x177f40)
         ecx = byte [obj.patch_pair] // [0x85f4cf8:1]=0
         rdi = var_50h            // int64_t arg_10h
         rdx = 0x849794f          // "pd%d=0x%%x"
         esi = 0x10               // 16
         eax = 0
         ecx = r12 + rcx
         r12d++
         sym.osl_snprintf ()      // sym.osl_snprintf(0x177fb0)
         edx = dword [var_c8h]    // int64_t arg3
         rsi = var_c0h            // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x177f40, 0x2, 0x0, 0x0, 0x0, 0x0)
         rax = dword [var_c4h]
         rsi = var_50h            // int64_t arg2
         rdi = r13                // uint32_t arg1
         edx = byte [rbx + rax + 8] // int64_t arg3
         ecx = byte [rbx + rax + 7]
         edx <<<= 0x18
         ecx <<<= 0x10
         edx |= ecx
         ecx = byte [rbx + rax + 5] // int64_t arg4
         eax = byte [rbx + rax + 6]
         edx |= ecx
         eax <<<= 8
         edx |= eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x177fb0, -1, 0xff, 0x0, 0x0, 0x0)
         dword [var_c8h] += 4
         dword [var_c4h] += 4
         r9b = byte [var_130h]

    loc_0x08004f7c: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8004ec2(x)
         v = r12d - dword [var_cch]
         jl 0x8004ec7             // likely

         goto loc_0x08004f89;
    loc_0x08004f89: // orphan
         byte [obj.patch_pair] += r9b // [0x85f4cf8:1]=0
         
         goto loc_0x08004f95;
    loc_0x08004fb0: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8005075(x)
         rdi = var_50h            // int64_t arg_10h
         ecx = r12d
         rdx = 0x8497944          // "pa%d=0x%%x"
         esi = 0x10               // 16
         eax = 0
         sym.osl_snprintf ()      // sym.osl_snprintf(0x177fb0)
         rdi = var_c0h            // int64_t arg_10h
         ecx = r12d
         rdx = 0x849794f          // "pd%d=0x%%x"
         esi = 0x10               // 16
         eax = 0
         r12d++
         sym.osl_snprintf ()      // sym.osl_snprintf(0x177f40)
         rcx = dword [var_c4h]    // int64_t arg4
         rsi = var_50h            // int64_t arg2
         rdi = r13                // uint32_t arg1
         edx = byte [rbx + rcx + 4] // int64_t arg3
         eax = byte [rbx + rcx + 3]
         edx <<<= 0x18
         eax <<<= 0x10
         edx |= eax
         eax = byte [rbx + rcx + 1]
         edx |= eax
         eax = byte [rbx + rcx + 2]
         qword [var_128h] = rcx
         eax <<<= 8
         edx |= eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x177fb0, -1, 0xa, 0x0, 0x0, 0x0)
         rcx = qword [var_128h]   // int64_t arg4
         rsi = var_c0h            // int64_t arg2
         rdi = r13                // uint32_t arg1
         edx = byte [rbx + rcx + 8] // int64_t arg3
         eax = byte [rbx + rcx + 7]
         edx <<<= 0x18
         eax <<<= 0x10
         edx |= eax
         eax = byte [rbx + rcx + 5]
         edx |= eax
         eax = byte [rbx + rcx + 6]
         eax <<<= 8
         edx |= eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x177f40, -1, 0xa, 0x0, 0x0, 0x0)
         dword [var_c4h] += 8

    loc_0x0800506b: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8004fab(x)
         eax = byte [obj.patch_pair] // [0x85f4cf8:1]=0
         v = r12d - eax
         jl 0x8004fb0             // unlikely

         goto loc_0x0800507b;
    loc_0x0800507b: // orphan
         
         goto loc_0x08005080;
    loc_0x080050e3: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8005208(x)
         ecx = byte [obj.patch_pair] // [0x85f4cf8:1]=0
         rdi = var_c0h            // int64_t arg_10h
         rdx = 0x8497944          // "pa%d=0x%%x"
         ecx += dword [var_c4h]
         esi = 0x10               // 16
         eax = 0
         byte [var_130h] = r9b
         sym.osl_snprintf ()      // sym.osl_snprintf(0x177f40)
         ecx = byte [obj.patch_pair] // [0x85f4cf8:1]=0
         rdi = var_50h            // int64_t arg_10h
         rdx = 0x849795a          // "pdh%d=0x%%x"
         ecx += dword [var_c4h]
         esi = 0x10               // 16
         eax = 0
         sym.osl_snprintf ()      // sym.osl_snprintf(0x177fb0)
         ecx = byte [obj.patch_pair] // [0x85f4cf8:1]=0
         rdi = var_bp_40h         // int64_t arg_10h
         rdx = 0x8497966          // "pdl%d=0x%%x"
         ecx += dword [var_c4h]
         esi = 0x10               // 16
         eax = 0
         sym.osl_snprintf ()      // sym.osl_snprintf(0x177fc0)
         rsi = var_c0h            // int64_t arg2
         edx = r12d               // int64_t arg3
         rdi = r13                // uint32_t arg1
         eax = 0
         r12d += 8
         fcn.08004563 ()          // fcn.08004563(0x0, 0x177f40, 0x0, 0x12, 0x0, 0x0, 0x0)
         rcx = dword [var_c8h]    // int64_t arg4
         rsi = var_bp_40h         // int64_t arg2
         rdi = r13                // uint32_t arg1
         edx = byte [rbx + rcx + 8] // int64_t arg3
         eax = byte [rbx + rcx + 7]
         edx <<<= 0x18
         eax <<<= 0x10
         edx |= eax
         eax = byte [rbx + rcx + 5]
         edx |= eax
         eax = byte [rbx + rcx + 6]
         qword [var_128h] = rcx
         eax <<<= 8
         edx |= eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x177fc0, -1, 0x6, 0x0, 0x0, 0x0)
         rcx = qword [var_128h]   // int64_t arg4
         rsi = var_50h            // int64_t arg2
         rdi = r13                // uint32_t arg1
         edx = byte [rbx + rcx + 0xc] // int64_t arg3
         eax = byte [rbx + rcx + 0xb]
         edx <<<= 0x18
         eax <<<= 0x10
         edx |= eax
         eax = byte [rbx + rcx + 9]
         edx |= eax
         eax = byte [rbx + rcx + 0xa]
         eax <<<= 8
         edx |= eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x177fb0, -1, 0x6, 0x0, 0x0, 0x0)
         dword [var_c4h]++
         dword [var_c8h] += 8
         r9b = byte [var_130h]

    loc_0x080051fc: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x80050de(x)
         eax = dword [var_cch]
         v = dword [var_c4h] - eax
         jl 0x80050e3             // unlikely

         goto loc_0x0800520e;
    loc_0x0800520e: // orphan
         byte [obj.patch_pair] += r9b // [0x85f4cf8:1]=0
         
         goto loc_0x0800521a;
    loc_0x08005237: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800534e(x)
         rdi = var_bp_40h         // int64_t arg_10h
         ecx = r12d
         rdx = 0x8497944          // "pa%d=0x%%x"
         esi = 0x10               // 16
         eax = 0
         sym.osl_snprintf ()      // sym.osl_snprintf(0x177fc0)
         rdi = var_50h            // int64_t arg_10h
         ecx = r12d
         rdx = 0x849795a          // "pdh%d=0x%%x"
         esi = 0x10               // 16
         eax = 0
         sym.osl_snprintf ()      // sym.osl_snprintf(0x177fb0)
         rdi = var_c0h            // int64_t arg_10h
         ecx = r12d
         rdx = 0x8497966          // "pdl%d=0x%%x"
         esi = 0x10               // 16
         eax = 0
         r12d++
         sym.osl_snprintf ()      // sym.osl_snprintf(0x177f40)
         rcx = dword [var_c4h]    // int64_t arg4
         rsi = var_bp_40h         // int64_t arg2
         rdi = r13                // uint32_t arg1
         edx = byte [rbx + rcx + 4] // int64_t arg3
         eax = byte [rbx + rcx + 3]
         edx <<<= 0x18
         eax <<<= 0x10
         edx |= eax
         eax = byte [rbx + rcx + 1]
         edx |= eax
         eax = byte [rbx + rcx + 2]
         qword [var_128h] = rcx
         eax <<<= 8
         edx |= eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x177fc0, -1, 0x13, 0x0, 0x0, 0x0)
         rcx = qword [var_128h]   // int64_t arg4
         rsi = var_c0h            // int64_t arg2
         rdi = r13                // uint32_t arg1
         edx = byte [rbx + rcx + 8] // int64_t arg3
         eax = byte [rbx + rcx + 7]
         edx <<<= 0x18
         eax <<<= 0x10
         edx |= eax
         eax = byte [rbx + rcx + 5]
         edx |= eax
         eax = byte [rbx + rcx + 6]
         eax <<<= 8
         edx |= eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x177f40, -1, 0x13, 0x0, 0x0, 0x0)
         rcx = qword [var_128h]   // int64_t arg4
         rsi = var_50h            // int64_t arg2
         rdi = r13                // uint32_t arg1
         edx = byte [rbx + rcx + 0xc] // int64_t arg3
         eax = byte [rbx + rcx + 0xb]
         edx <<<= 0x18
         eax <<<= 0x10
         edx |= eax
         eax = byte [rbx + rcx + 9]
         edx |= eax
         eax = byte [rbx + rcx + 0xa]
         eax <<<= 8
         edx |= eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x177fb0, -1, 0x13, 0x0, 0x0, 0x0)
         dword [var_c4h] += 0xc   // [0xc:4]=-1 // 12

    loc_0x08005344: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8005232(x)
         eax = byte [obj.patch_pair] // [0x85f4cf8:1]=0
         v = r12d - eax
         jl 0x8005237             // unlikely

         goto loc_0x08005354;
    loc_0x08005354: // orphan
         
         goto loc_0x08005359;
    loc_0x080053d6: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800545b(x)
         r12 = r8d
         rdi = var_c0h            // int64_t arg_10h
         rdx = 0x8497972          // "gcr%d=0x%%x"
         ecx = byte [rbx + r12 + 1]
         esi = 0x10               // 16
         eax = 0
         dword [var_128h] = r8d
         dword [var_130h] = r9d
         sym.osl_snprintf ()      // sym.osl_snprintf(0x177f40)
         edx = byte [rbx + r12 + 5] // int64_t arg3
         eax = byte [rbx + r12 + 4]
         rsi = var_c0h            // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax <<<= 0x10
         edx <<<= 0x18
         edx |= eax
         eax = byte [rbx + r12 + 2]
         edx |= eax
         eax = byte [rbx + r12 + 3]
         eax <<<= 8
         edx |= eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x177f40, -1, 0xff, 0x0, 0x0, 0x0)
         r9d = dword [var_130h]
         r8d = dword [var_128h]
         r9d++
         r8d += 5

    loc_0x08005454: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x80053d4(x)
         v = r9d - dword [var_c4h]
         jl 0x80053d6             // likely

         goto loc_0x08005461;
    loc_0x08005461: // orphan
         
         goto loc_0x08005466;
    loc_0x08005487: // orphan
         edx = byte [rbx + r12 + 2] // int64_t arg3
         rsi = str.aa5g0x_x       // 0x818de60 // "aa5g=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818de60, 0xff, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x080054a3;
    loc_0x080054c6: // orphan
         ecx = byte [rbx + r12 + 2] // int64_t arg4
         eax = 0
         edx = 1                  // int64_t arg3
         rsi = str.ag_d0x_x       // 0x818de70 // "ag%d=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818de70, 0x1, 0xff, 0x0, 0x0, 0x0)
         v = r15b - 3             // 3
         if (!v) 
         goto loc_0x080054ec;
    loc_0x080054ec: // orphan
         ecx = byte [rbx + r12 + 3] // int64_t arg4
         eax = 0
         edx = 2                  // int64_t arg3
         rsi = str.ag_d0x_x       // 0x818de70 // "ag%d=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818de70, 0x2, 0xff, 0x0, 0x0, 0x0)
         v = r15b - 4             // 4
         if (!v) 
         goto loc_0x08005512;
    loc_0x08005512: // orphan
         ecx = byte [rbx + r12 + 4] // int64_t arg4
         edx = 3                  // int64_t arg3
         rsi = str.ag_d0x_x       // 0x818de70 // "ag%d=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818de70, 0x3, 0xff, 0x0, 0x0, 0x0)
         byte [var_edh] = 1
         
         goto loc_0x0800553a;
    loc_0x08005594: // orphan
         v = r15b - 0xa           // 10
         if (!v) 
         goto loc_0x0800559a;
    loc_0x0800559a: // orphan
         v = r15b - 2             // 2
         if (v) 
         goto loc_0x080055a4;
    loc_0x080055a4: // orphan
         edx = byte [rbx + r12 + 1] // int64_t arg3
         rsi = str.pa0maxpwr_d    // 0x818de80 // "pa0maxpwr=%d" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818de80, 0xff, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x080055c0;
    loc_0x080055c0: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8005598(x)
         edx = byte [rbx + r12 + 9] // int64_t arg3
         rsi = str.opo_d          // 0x818de8d // "opo=%d" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818de8d, 0xff, 0x0, 0x0, 0x0, 0x0)

    loc_0x080055d7: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8005592(x)
         edx = byte [rbx + r12 + 8] // int64_t arg3
         rsi = str.pa0maxpwr_d    // 0x818de80 // "pa0maxpwr=%d" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818de80, 0xff, 0x0, 0x0, 0x0, 0x0)
         edx = byte [rbx + r12 + 7] // int64_t arg3
         rsi = str.pa0itssit_d    // 0x818de98 // "pa0itssit=%d" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         r12 = str.pa0b0_d        // 0x818dea8 // "pa0b0=%d"
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818de98, 0xff, 0x0, 0x0, 0x0, 0x0)
         ecx = r14d

    loc_0x0800560f: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8005649(x)
         rdx = ecx
         rsi = r12                // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = byte [rbx + rdx + 2]
         edx = byte [rbx + rdx + 1] // int64_t arg3
         r12 += 9
         dword [var_128h] = ecx
         eax <<<= 8
         edx = rax + rdx
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x0, 0xffff, 0x0, 0x0, 0x0, 0x0)
         ecx = dword [var_128h]
         ecx += 2
         v = r12 - 0x818dec3
         if (v) 
         goto loc_0x0800564b;
    loc_0x0800564b: // orphan
         
         goto loc_0x08005650;
    loc_0x08005656: // orphan
         v = r15b - 0x17          // 23
         if (!v) 
         goto loc_0x0800565c;
    loc_0x0800565c: // orphan
         v = r15b - 0x13          // 19
         if (v) 
         goto loc_0x08005666;
    loc_0x08005666: // orphan
         
         goto loc_0x08005668;
    loc_0x08005668: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800565a(x)
         edx = byte [rbx + r12 + 0x16] // int64_t arg3
         rsi = str.pa1himaxpwr_d  // 0x818dec8 // "pa1himaxpwr=%d" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818dec8, 0xff, 0x0, 0x0, 0x0, 0x0)
         edx = byte [rbx + r12 + 0x15] // int64_t arg3
         rsi = str.pa1lomaxpwr_d  // 0x818ded8 // "pa1lomaxpwr=%d" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818ded8, 0xff, 0x0, 0x0, 0x0, 0x0)
         edx = byte [rbx + r12 + 0x14] // int64_t arg3
         rsi = str.pa1maxpwr_d    // 0x818dee8 // "pa1maxpwr=%d" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818dee8, 0xff, 0x0, 0x0, 0x0, 0x0)

    loc_0x080056ad: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8005654(x)
         edx = byte [rbx + r12 + 0x13] // int64_t arg3
         rsi = str.pa1itssit_d    // 0x818def8 // "pa1itssit=%d" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818def8, 0xff, 0x0, 0x0, 0x0, 0x0)

    loc_0x080056c4: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8005666(x)
         ecx = r14d
         r12 = str.pa1b0_d        // 0x818df08 // "pa1b0=%d"

    loc_0x080056ce: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8005708(x)
         rdx = ecx
         rsi = r12                // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = byte [rbx + rdx + 2]
         edx = byte [rbx + rdx + 1] // int64_t arg3
         r12 += 9
         dword [var_128h] = ecx
         eax <<<= 8
         edx = rax + rdx
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x0, 0xffff, 0x0, 0x0, 0x0, 0x0)
         ecx = dword [var_128h]
         ecx += 2
         v = r12 - 0x818df23
         if (v) 
         goto loc_0x0800570a;
    loc_0x0800570a: // orphan
         ecx = r14 + 6
         r12 = str.pa1lob0_d      // 0x818df28 // "pa1lob0=%d"

    loc_0x08005715: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800574f(x)
         rdx = ecx
         rsi = r12                // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = byte [rbx + rdx + 2]
         edx = byte [rbx + rdx + 1] // int64_t arg3
         r12 += 0xb               // 11
         dword [var_128h] = ecx
         eax <<<= 8
         edx = rax + rdx
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x0, 0xffff, 0x0, 0x0, 0x0, 0x0)
         ecx = dword [var_128h]
         ecx += 2
         v = r12 - 0x818df49
         if (v) 
         goto loc_0x08005751;
    loc_0x08005751: // orphan
         ecx = r14 + 0xc
         r12 = str.pa1hib0_d      // 0x818df58 // "pa1hib0=%d"

    loc_0x0800575c: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8005796(x)
         rdx = ecx
         rsi = r12                // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = byte [rbx + rdx + 2]
         edx = byte [rbx + rdx + 1] // int64_t arg3
         r12 += 0xb               // 11
         dword [var_128h] = ecx
         eax <<<= 8
         edx = rax + rdx
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x0, 0xffff, 0x0, 0x0, 0x0, 0x0)
         ecx = dword [var_128h]
         ecx += 2
         v = r12 - 0x818df79
         if (v) 
         goto loc_0x08005798;
    loc_0x08005798: // orphan
         
         goto loc_0x0800579d;
    loc_0x080057f9: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8005833(x)
         rax = r8d
         cl = byte [rbx + rax]
         v = cl - 0xff            // 255
         if (!v) 
         goto loc_0x08005804;
    loc_0x08005804: // orphan
         ecx = cl                 // int64_t arg4
         edx = r12d               // int64_t arg3
         rsi = str.ledbh_d0x_x    // 0x818dfb0 // "ledbh%d=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         dword [var_128h] = r8d
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818dfb0, 0x0, 0x0, 0x0, 0x0, 0x0)
         r8d = dword [var_128h]

    loc_0x08005829: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8005802(x)
         r12d++
         r8d++
         v = r12d - 4             // 4
         if (v) 
         goto loc_0x08005835;
    loc_0x08005835: // orphan
         v = r15b - 0xc           // 12
         if (((unsigned) v) <= 0) 
         goto loc_0x0800583f;
    loc_0x0800583f: // orphan
         r8d = r14 + 5

    loc_0x08005843: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800587d(x)
         rax = r8d
         cl = byte [rbx + rax]
         v = cl - 0xff            // 255
         if (!v) 
         goto loc_0x0800584e;
    loc_0x0800584e: // orphan
         ecx = cl                 // int64_t arg4
         edx = r12d               // int64_t arg3
         rsi = str.ledbh_d0x_x    // 0x818dfb0 // "ledbh%d=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         dword [var_128h] = r8d
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818dfb0, 0x0, 0x0, 0x0, 0x0, 0x0)
         r8d = dword [var_128h]

    loc_0x08005873: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800584c(x)
         r12d++
         r8d++
         v = r12d - 0xc           // 12
         if (v) 
         goto loc_0x0800587f;
    loc_0x0800587f: // orphan
         
         goto loc_0x08005884;
    loc_0x0800588d: // orphan
         cl = byte [rbx + r12 + 2]
         v = cl & cl
         if (v) 
         goto loc_0x08005896;
    loc_0x08005896: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800588b(x)
         rsi = str.ccode0x0       // 0x818dfc0 // "ccode=0x0" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818dfc0, 0x0, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x080058a9;
    loc_0x080058a9: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8005894(x)
         ecx = cl                 // int64_t arg4
         edx = dl                 // int64_t arg3
         rsi = 0x818dfd0          // "ccode=%c%c" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818dfd0, 0x0, 0x0, 0x0, 0x0, 0x0)

    loc_0x080058c0: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x80058a7(x)
         edx = byte [rbx + r12 + 3] // int64_t arg3
         rsi = str.cctl0x_x       // 0x818dfe0 // "cctl=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818dfe0, 0xff, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x080058dc;
    loc_0x08005961: // orphan
         edx = byte [rbx + r12 + 2] // int64_t arg3
         rsi = str.wpsled_d       // 0x818e020 // "wpsled=%d" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e020, 0xff, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x0800597d;
    loc_0x08005b36: // orphan
         v = al & al
         if (v) 
         goto loc_0x08005b3a;
    loc_0x08005b3a: // orphan
         v = byte [rbx + r12 + 3] - 0
         if (v) 
         goto loc_0x08005b42;
    loc_0x08005b42: // orphan
         v = byte [rbx + r12 + 4] - 0
         if (v) 
         goto loc_0x08005b4a;
    loc_0x08005b4a: // orphan
         v = byte [rcx] - 0
         if (v) 
         goto loc_0x08005b4f;
    loc_0x08005b4f: // orphan
         v = byte [rdx] - 0
         if (!v) 
         goto loc_0x08005b58;
    loc_0x08005b58: // orphan
         // CODE XREFS from sym.srom_parsecis @ 0x8005b34(x), 0x8005b38(x), 0x8005b40(x), 0x8005b48(x), 0x8005b4d(x)
         v = al & 1               // 1
         if (v) 
         goto loc_0x08005b60;
    loc_0x08005b60: // orphan
         rsi = var_90h            // int64_t arg2
         qword [var_130h] = rdx
         qword [var_128h] = rcx
         sym.bcm_ether_ntoa ()    // sym.bcm_ether_ntoa(0x0, 0x177f70)
         v = dword [var_d0h] - 0xffffffff
         rdx = qword [var_130h]
         rcx = qword [var_128h]
         if (v) 
         goto loc_0x08005b95;
    loc_0x08005b95: // orphan
         eax = byte [rcx]
         edx = byte [rdx]
         eax <<<= 8
         edx = rax + rdx
         dword [var_d0h] = edx
         
         goto loc_0x08005bac;
    loc_0x08005d38: // orphan
         eax = byte [rbx + r12 + 4]
         r12d = byte [rbx + r12 + 3]
         rdi = r13                // uint32_t arg1
         rsi = str.antswctl5g0x_x // 0x818e1f8 // "antswctl5g=0x%x" // int64_t arg2
         eax <<<= 8
         r12d = rax + r12
         eax = 0
         edx = r12d
         r12d = r12w
         dx >>>= 0xb
         edx = dx                 // int64_t arg3
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e1f8, 0x1f, 0x0, 0x0, 0x0, 0x0)
         edx = r12d
         rdi = r13                // uint32_t arg1
         rsi = str.triso5g0x_x    // 0x818e208 // "triso5g=0x%x" // int64_t arg2
         edx &= 0x700             // 1792 // int64_t arg3
         eax = 0
         edx >>= 8
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e208, 0x7, 0x0, 0x0, 0x0, 0x0)
         edx = r12d
         rdi = r13                // uint32_t arg1
         rsi = str.pdetrange5g0x_x // 0x818e218 // "pdetrange5g=0x%x" // int64_t arg2
         edx &= 0xf8              // 248 // int64_t arg3
         eax = 0
         edx >>= 3
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e218, 0x1f, 0x0, 0x0, 0x0, 0x0)
         edx = r12d
         rdi = r13                // uint32_t arg1
         rsi = str.extpagain5g0x_x // 0x818e238 // "extpagain5g=0x%x" // int64_t arg2
         edx &= 6                 // int64_t arg3
         eax = 0
         edx >>= 1
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e238, 0x3, 0x0, 0x0, 0x0, 0x0)
         edx = r12d
         rsi = str.tssipos5g0x_x  // 0x818e250 // "tssipos5g=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         edx &= 1                 // int64_t arg3
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e250, 0x1, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x08005dd9;
    loc_0x08005ea3: // orphan
         edx = byte [rbx + r12 + 9] // int64_t arg3
         rdi = r13                // uint32_t arg1
         rsi = str.maxp5ga00x_x   // 0x818e2a0 // "maxp5ga0=0x%x" // int64_t arg2
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e2a0, 0xff, 0x0, 0x0, 0x0, 0x0)
         edx = byte [rbx + r12 + 0xa] // int64_t arg3
         rdi = r13                // uint32_t arg1
         rsi = str.itt5ga00x_x    // 0x818e2b0 // "itt5ga0=0x%x" // int64_t arg2
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e2b0, 0xff, 0x0, 0x0, 0x0, 0x0)
         edx = byte [rbx + r12 + 0xb] // int64_t arg3
         rdi = r13                // uint32_t arg1
         rsi = str.maxp5gha00x_x  // 0x818e2c0 // "maxp5gha0=0x%x" // int64_t arg2
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e2c0, 0xff, 0x0, 0x0, 0x0, 0x0)
         edx = byte [rbx + r12 + 0xc] // int64_t arg3
         rdi = r13                // uint32_t arg1
         rsi = str.maxp5gla00x_x  // 0x818e2d0 // "maxp5gla0=0x%x" // int64_t arg2
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e2d0, 0xff, 0x0, 0x0, 0x0, 0x0)
         eax = byte [rbx + r12 + 0xe]
         r9d = byte [rbx + r12 + 0xd] // int64_t arg6
         r8d = 0                  // int64_t arg5
         ecx = 0                  // int64_t arg4
         rdi = r13                // uint32_t arg1
         edx = 5                  // int64_t arg3
         rsi = str.pa_dgw_da_d0x_x // 0x818e288 // "pa%dgw%da%d=0x%x" // int64_t arg2
         eax <<<= 8
         r9d = rax + r9
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e288, 0x5, 0x0, 0x0, 0xffff, 0x0)
         eax = byte [rbx + r12 + 0x10]
         r9d = byte [rbx + r12 + 0xf] // int64_t arg6
         r8d = 0                  // int64_t arg5
         rdi = r13                // uint32_t arg1
         ecx = 1                  // int64_t arg4
         edx = 5                  // int64_t arg3
         rsi = str.pa_dgw_da_d0x_x // 0x818e288 // "pa%dgw%da%d=0x%x" // int64_t arg2
         eax <<<= 8
         r9d = rax + r9
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e288, 0x5, 0x1, 0x0, 0xffff, 0x0)
         eax = byte [rbx + r12 + 0x12]
         r9d = byte [rbx + r12 + 0x11] // int64_t arg6
         r8d = 0                  // int64_t arg5
         rdi = r13                // uint32_t arg1
         ecx = 2                  // int64_t arg4
         edx = 5                  // int64_t arg3
         rsi = str.pa_dgw_da_d0x_x // 0x818e288 // "pa%dgw%da%d=0x%x" // int64_t arg2
         eax <<<= 8
         r9d = rax + r9
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e288, 0x5, 0x2, 0x0, 0xffff, 0x0)
         eax = byte [rbx + r12 + 0x14]
         edx = byte [rbx + r12 + 0x13]
         r9d = 0                  // int64_t arg6
         r8d = 0                  // int64_t arg5
         rdi = r13                // uint32_t arg1
         ecx = 0x6c               // 'l' // 108 // int64_t arg4
         rsi = str.pa_dg_cw_da_d0x_x // 0x818e2e8 // "pa%dg%cw%da%d=0x%x" // int64_t arg2
         eax <<<= 8
         eax += edx
         edx = 5                  // int64_t arg3
         dword [rsp] = eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e2e8, 0x5, 0x6c, 0x0, 0x0, 0x0)
         eax = byte [rbx + r12 + 0x16]
         edx = byte [rbx + r12 + 0x15]
         r9d = 0                  // int64_t arg6
         rdi = r13                // uint32_t arg1
         r8d = 1                  // int64_t arg5
         ecx = 0x6c               // 'l' // 108 // int64_t arg4
         rsi = str.pa_dg_cw_da_d0x_x // 0x818e2e8 // "pa%dg%cw%da%d=0x%x" // int64_t arg2
         eax <<<= 8
         eax += edx
         edx = 5                  // int64_t arg3
         dword [rsp] = eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e2e8, 0x5, 0x6c, 0x1, 0x0, 0x0)
         eax = byte [rbx + r12 + 0x18]
         edx = byte [rbx + r12 + 0x17]
         rdi = r13                // uint32_t arg1
         r8d = 2                  // int64_t arg5
         ecx = 0x6c               // 'l' // 108 // int64_t arg4
         rsi = str.pa_dg_cw_da_d0x_x // 0x818e2e8 // "pa%dg%cw%da%d=0x%x" // int64_t arg2
         eax <<<= 8
         eax += edx
         r9d = 0                  // int64_t arg6
         edx = 5                  // int64_t arg3
         dword [rsp] = eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e2e8, 0x5, 0x6c, 0x2, 0x0, 0x0)
         eax = byte [rbx + r12 + 0x1a]
         edx = byte [rbx + r12 + 0x19]
         r9d = 0                  // int64_t arg6
         r8d = 0                  // int64_t arg5
         rdi = r13                // uint32_t arg1
         ecx = 0x68               // 'h' // 104 // int64_t arg4
         rsi = str.pa_dg_cw_da_d0x_x // 0x818e2e8 // "pa%dg%cw%da%d=0x%x" // int64_t arg2
         eax <<<= 8
         eax += edx
         edx = 5                  // int64_t arg3
         dword [rsp] = eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e2e8, 0x5, 0x68, 0x0, 0x0, 0x0)
         eax = byte [rbx + r12 + 0x1c]
         edx = byte [rbx + r12 + 0x1b]
         r9d = 0                  // int64_t arg6
         rdi = r13                // uint32_t arg1
         r8d = 1                  // int64_t arg5
         ecx = 0x68               // 'h' // 104 // int64_t arg4
         rsi = str.pa_dg_cw_da_d0x_x // 0x818e2e8 // "pa%dg%cw%da%d=0x%x" // int64_t arg2
         eax <<<= 8
         eax += edx
         edx = 5                  // int64_t arg3
         dword [rsp] = eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e2e8, 0x5, 0x68, 0x1, 0x0, 0x0)
         eax = byte [rbx + r12 + 0x1e]
         edx = byte [rbx + r12 + 0x1d]
         r9d = 0                  // int64_t arg6
         r8d = 2                  // int64_t arg5
         ecx = 0x68               // 'h' // 104 // int64_t arg4
         rsi = str.pa_dg_cw_da_d0x_x // 0x818e2e8 // "pa%dg%cw%da%d=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax <<<= 8
         eax += edx
         edx = 5                  // int64_t arg3
         dword [rsp] = eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e2e8, 0x5, 0x68, 0x2, 0x0, 0x0)
         
         goto loc_0x080060de;
    loc_0x080061b4: // orphan
         edx = byte [rbx + r12 + 9] // int64_t arg3
         rdi = r13                // uint32_t arg1
         rsi = str.maxp5ga10x_x   // 0x818e310 // "maxp5ga1=0x%x" // int64_t arg2
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e310, 0xff, 0x0, 0x0, 0x0, 0x0)
         edx = byte [rbx + r12 + 0xa] // int64_t arg3
         rdi = r13                // uint32_t arg1
         rsi = str.itt5ga10x_x    // 0x818e320 // "itt5ga1=0x%x" // int64_t arg2
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e320, 0xff, 0x0, 0x0, 0x0, 0x0)
         edx = byte [rbx + r12 + 0xb] // int64_t arg3
         rdi = r13                // uint32_t arg1
         rsi = str.maxp5gha10x_x  // 0x818e330 // "maxp5gha1=0x%x" // int64_t arg2
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e330, 0xff, 0x0, 0x0, 0x0, 0x0)
         edx = byte [rbx + r12 + 0xc] // int64_t arg3
         rdi = r13                // uint32_t arg1
         rsi = str.maxp5gla10x_x  // 0x818e340 // "maxp5gla1=0x%x" // int64_t arg2
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e340, 0xff, 0x0, 0x0, 0x0, 0x0)
         eax = byte [rbx + r12 + 0xe]
         r9d = byte [rbx + r12 + 0xd] // int64_t arg6
         ecx = 0                  // int64_t arg4
         rdi = r13                // uint32_t arg1
         r8d = 1                  // int64_t arg5
         edx = 5                  // int64_t arg3
         rsi = str.pa_dgw_da_d0x_x // 0x818e288 // "pa%dgw%da%d=0x%x" // int64_t arg2
         eax <<<= 8
         r9d = rax + r9
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e288, 0x5, 0x0, 0x1, 0xffff, 0x0)
         eax = byte [rbx + r12 + 0x10]
         r9d = byte [rbx + r12 + 0xf] // int64_t arg6
         rdi = r13                // uint32_t arg1
         r8d = 1                  // int64_t arg5
         ecx = 1                  // int64_t arg4
         edx = 5                  // int64_t arg3
         rsi = str.pa_dgw_da_d0x_x // 0x818e288 // "pa%dgw%da%d=0x%x" // int64_t arg2
         eax <<<= 8
         r9d = rax + r9
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e288, 0x5, 0x1, 0x1, 0xffff, 0x0)
         eax = byte [rbx + r12 + 0x12]
         r9d = byte [rbx + r12 + 0x11] // int64_t arg6
         rdi = r13                // uint32_t arg1
         r8d = 1                  // int64_t arg5
         ecx = 2                  // int64_t arg4
         edx = 5                  // int64_t arg3
         rsi = str.pa_dgw_da_d0x_x // 0x818e288 // "pa%dgw%da%d=0x%x" // int64_t arg2
         eax <<<= 8
         r9d = rax + r9
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e288, 0x5, 0x2, 0x1, 0xffff, 0x0)
         eax = byte [rbx + r12 + 0x14]
         edx = byte [rbx + r12 + 0x13]
         r8d = 0                  // int64_t arg5
         rdi = r13                // uint32_t arg1
         r9d = 1                  // int64_t arg6
         ecx = 0x6c               // 'l' // 108 // int64_t arg4
         rsi = str.pa_dg_cw_da_d0x_x // 0x818e2e8 // "pa%dg%cw%da%d=0x%x" // int64_t arg2
         eax <<<= 8
         eax += edx
         edx = 5                  // int64_t arg3
         dword [rsp] = eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e2e8, 0x5, 0x6c, 0x0, 0x1, 0x0)
         eax = byte [rbx + r12 + 0x16]
         edx = byte [rbx + r12 + 0x15]
         rdi = r13                // uint32_t arg1
         r9d = 1                  // int64_t arg6
         r8d = 1                  // int64_t arg5
         ecx = 0x6c               // 'l' // 108 // int64_t arg4
         rsi = str.pa_dg_cw_da_d0x_x // 0x818e2e8 // "pa%dg%cw%da%d=0x%x" // int64_t arg2
         eax <<<= 8
         eax += edx
         edx = 5                  // int64_t arg3
         dword [rsp] = eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e2e8, 0x5, 0x6c, 0x1, 0x1, 0x0)
         eax = byte [rbx + r12 + 0x18]
         edx = byte [rbx + r12 + 0x17]
         rdi = r13                // uint32_t arg1
         r9d = 1                  // int64_t arg6
         r8d = 2                  // int64_t arg5
         ecx = 0x6c               // 'l' // 108 // int64_t arg4
         rsi = str.pa_dg_cw_da_d0x_x // 0x818e2e8 // "pa%dg%cw%da%d=0x%x" // int64_t arg2
         eax <<<= 8
         eax += edx
         edx = 5                  // int64_t arg3
         dword [rsp] = eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e2e8, 0x5, 0x6c, 0x2, 0x1, 0x0)
         eax = byte [rbx + r12 + 0x1a]
         edx = byte [rbx + r12 + 0x19]
         rdi = r13                // uint32_t arg1
         r9d = 1                  // int64_t arg6
         ecx = 0x68               // 'h' // 104 // int64_t arg4
         rsi = str.pa_dg_cw_da_d0x_x // 0x818e2e8 // "pa%dg%cw%da%d=0x%x" // int64_t arg2
         eax <<<= 8
         eax += edx
         r8d = 0                  // int64_t arg5
         edx = 5                  // int64_t arg3
         dword [rsp] = eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e2e8, 0x5, 0x68, 0x0, 0x1, 0x0)
         eax = byte [rbx + r12 + 0x1c]
         edx = byte [rbx + r12 + 0x1b]
         rdi = r13                // uint32_t arg1
         r9d = 1                  // int64_t arg6
         r8d = 1                  // int64_t arg5
         ecx = 0x68               // 'h' // 104 // int64_t arg4
         rsi = str.pa_dg_cw_da_d0x_x // 0x818e2e8 // "pa%dg%cw%da%d=0x%x" // int64_t arg2
         eax <<<= 8
         eax += edx
         edx = 5                  // int64_t arg3
         dword [rsp] = eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e2e8, 0x5, 0x68, 0x1, 0x1, 0x0)
         eax = byte [rbx + r12 + 0x1e]
         edx = byte [rbx + r12 + 0x1d]
         r9d = 1                  // int64_t arg6
         r8d = 2                  // int64_t arg5
         ecx = 0x68               // 'h' // 104 // int64_t arg4
         rsi = str.pa_dg_cw_da_d0x_x // 0x818e2e8 // "pa%dg%cw%da%d=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax <<<= 8
         eax += edx
         edx = 5                  // int64_t arg3
         dword [rsp] = eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e2e8, 0x5, 0x68, 0x2, 0x1, 0x0)
         
         goto loc_0x0800640a;
    loc_0x0800646f: // orphan
         edx = byte [rbx + r12 + 0xa] // int64_t arg3
         eax = byte [rbx + r12 + 9]
         rdi = r13                // uint32_t arg1
         ecx = byte [rbx + r12 + 7] // int64_t arg4
         rsi = str.ofdm5gpo0x_x   // 0x818e370 // "ofdm5gpo=0x%x" // int64_t arg2
         eax <<<= 0x10
         edx <<<= 0x18
         edx += eax
         eax = byte [rbx + r12 + 8]
         edx += ecx
         eax <<<= 8
         edx += eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e370, -1, 0xff, 0x0, 0x0, 0x0)
         edx = byte [rbx + r12 + 0xe] // int64_t arg3
         eax = byte [rbx + r12 + 0xd]
         rdi = r13                // uint32_t arg1
         ecx = byte [rbx + r12 + 0xb] // int64_t arg4
         rsi = str.ofdm5glpo0x_x  // 0x818e380 // "ofdm5glpo=0x%x" // int64_t arg2
         eax <<<= 0x10
         edx <<<= 0x18
         edx += eax
         eax = byte [rbx + r12 + 0xc]
         edx += ecx
         eax <<<= 8
         edx += eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e380, -1, 0xff, 0x0, 0x0, 0x0)
         edx = byte [rbx + r12 + 0x12]
         eax = byte [rbx + r12 + 0x11]
         rsi = str.ofdm5ghpo0x_x  // 0x818e390 // "ofdm5ghpo=0x%x" // int64_t arg2
         ecx = byte [rbx + r12 + 0xf] // int64_t arg4
         rdi = r13                // uint32_t arg1
         edx <<<= 0x18
         eax <<<= 0x10
         eax = rdx + rax
         edx = byte [rbx + r12 + 0x10] // int64_t arg3
         eax += ecx
         edx <<<= 8
         edx = rax + rdx
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e390, -1, 0xff, 0x0, 0x0, 0x0)
         
         goto loc_0x0800651e;
    loc_0x0800651e: // orphan
         // CODE XREFS from sym.srom_parsecis @ 0x8004a68(x), 0x800656d(x)
         eax = r12 + 1
         rdx = r12d
         ecx = r9d                // int64_t arg4
         r8d = byte [rbx + rdx]   // int64_t arg5
         rsi = str.mcs_dgpo_d0x_x // 0x818e3a8 // "mcs%dgpo%d=0x%x" // int64_t arg2
         edx = 2                  // int64_t arg3
         cdqe
         rdi = r13                // uint32_t arg1
         r12d += 2
         eax = byte [rbx + rax]
         dword [var_130h] = r9d
         eax <<<= 8
         r8d = rax + r8
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e3a8, 0x2, 0x0, 0xffff, 0x0, 0x0)
         r9d = dword [var_130h]
         r9d++
         v = r9d - dword [var_c4h]
         if (v <= 0) 
         goto loc_0x0800656f;
    loc_0x0800656f: // orphan
         
         goto loc_0x08006574;
    loc_0x08006574: // orphan
         // CODE XREFS from sym.srom_parsecis @ 0x8004a4e(x), 0x80065c3(x)
         eax = r12 + 1
         rdx = r12d
         ecx = r9d                // int64_t arg4
         r8d = byte [rbx + rdx]   // int64_t arg5
         rsi = str.mcs_dgpo_d0x_x // 0x818e3a8 // "mcs%dgpo%d=0x%x" // int64_t arg2
         edx = 5                  // int64_t arg3
         cdqe
         rdi = r13                // uint32_t arg1
         r12d += 2
         eax = byte [rbx + rax]
         dword [var_130h] = r9d
         eax <<<= 8
         r8d = rax + r8
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e3a8, 0x5, 0x0, 0xffff, 0x0, 0x0)
         r9d = dword [var_130h]
         r9d++
         v = r9d - dword [var_c4h]
         if (v <= 0) 
         goto loc_0x080065c5;
    loc_0x080065c5: // orphan
         
         goto loc_0x080065ca;
    loc_0x080065ca: // orphan
         // CODE XREFS from sym.srom_parsecis @ 0x8004a34(x), 0x800661e(x)
         eax = r12 + 1
         rdx = r12d
         r8d = r10d               // int64_t arg5
         r9d = byte [rbx + rdx]   // int64_t arg6
         ecx = 0x6c               // 'l' // 108 // int64_t arg4
         edx = 5                  // int64_t arg3
         cdqe
         rsi = str.mcs_dg_cpo_d0x_x // 0x818e3b8 // "mcs%dg%cpo%d=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = byte [rbx + rax]
         dword [var_128h] = r10d
         r12d += 2
         eax <<<= 8
         r9d = rax + r9
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e3b8, 0x5, 0x6c, 0x0, 0xffff, 0x0)
         r10d = dword [var_128h]
         r10d++
         v = r10d - dword [var_c8h]
         if (v <= 0) 
         goto loc_0x08006620;
    loc_0x08006620: // orphan
         al = r15b
         r10d = dword [var_cch]
         r12d = 0
         al >>>= 1
         r11d = al
         r10d += r11d
         r11d += dword [var_c4h]
         
         goto loc_0x0800663f;
    loc_0x0800663f: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x80066a1(x)
         rax = r10d
         rdx = r11d
         r8d = r12d               // int64_t arg5
         eax = byte [rbx + rax]
         r9d = byte [rbx + rdx]   // int64_t arg6
         ecx = 0x68               // 'h' // 104 // int64_t arg4
         edx = 5                  // int64_t arg3
         rsi = str.mcs_dg_cpo_d0x_x // 0x818e3b8 // "mcs%dg%cpo%d=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         dword [var_128h] = r10d
         dword [var_130h] = r11d
         r12d++
         eax <<<= 8
         r9d = rax + r9
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e3b8, 0x5, 0x68, 0x0, 0xffff, 0x0)
         r10d = dword [var_128h]
         r11d = dword [var_130h]
         r10d += 2
         r11d += 2

    loc_0x0800669a: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x800663d(x)
         v = r12d - dword [var_c8h]
         if (v <= 0) 
         goto loc_0x080066a3;
    loc_0x080066a3: // orphan
         
         goto loc_0x080066a8;
    loc_0x08006824: // orphan
         eax = byte [rbx + r12 + 4]
         edx = byte [rbx + r12 + 3] // int64_t arg3
         rsi = str.cckbw20ul2gpo0x_x // 0x818e42b // "cckbw20ul2gpo=0x%x" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax <<<= 8
         edx = rax + rdx
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e42b, 0xffff, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x0800684c;
    loc_0x0800688e: // orphan
         edx = byte [rbx + r12 + 8]
         eax = byte [rbx + r12 + 7]
         rsi = str.legofdmbw20ul2gpo0x_x // 0x818e45e // "legofdmbw20ul2gpo=0x%x" // int64_t arg2
         ecx = byte [rbx + r12 + 5] // int64_t arg4
         rdi = r13                // uint32_t arg1
         edx <<<= 0x18
         eax <<<= 0x10
         eax = rdx + rax
         edx = byte [rbx + r12 + 6] // int64_t arg3
         eax += ecx
         edx <<<= 8
         edx = rax + rdx
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e45e, -1, 0xff, 0x0, 0x0, 0x0)
         
         goto loc_0x080068cd;
    loc_0x080068d7: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8006939(x)
         eax = r12 + 2
         v = dword [var_c4h] - eax
         jl case.0x8004a04.13     // unlikely

         goto loc_0x080068e8;
    loc_0x080068e8: // orphan
         eax = r12 + r14
         r12d += 4
         cdqe
         esi = byte [rbx + rax + 4]
         edx = byte [rbx + rax + 3] // int64_t arg3
         edi = byte [rbx + rax + 1]
         esi <<<= 0x18
         edx <<<= 0x10
         edx = rsi + rdx
         rsi = rcx                // int64_t arg2
         edx += edi
         edi = byte [rbx + rax + 2]
         eax = 0
         qword [var_128h] = rcx
         edi <<<= 8
         edx += edi
         rdi = r13                // uint32_t arg1
         fcn.08004563 ()          // fcn.08004563(0x0, 0x0, -1, 0x0, 0x0, 0x0, 0x0)
         rcx = qword [var_128h]
         rcx += 0x18              // 24
         v = r12d - 0x18          // 24
         if (v) 
         goto loc_0x0800693b;
    loc_0x0800693b: // orphan
         
         goto loc_0x08006940;
    loc_0x0800694a: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x80069ac(x)
         eax = r12 + 2
         v = dword [var_c4h] - eax
         jl case.0x8004a04.13     // unlikely

         goto loc_0x0800695b;
    loc_0x0800695b: // orphan
         eax = r12 + r14
         r12d += 4
         cdqe
         esi = byte [rbx + rax + 4]
         edx = byte [rbx + rax + 3] // int64_t arg3
         edi = byte [rbx + rax + 1]
         esi <<<= 0x18
         edx <<<= 0x10
         edx = rsi + rdx
         rsi = rcx                // int64_t arg2
         edx += edi
         edi = byte [rbx + rax + 2]
         eax = 0
         qword [var_128h] = rcx
         edi <<<= 8
         edx += edi
         rdi = r13                // uint32_t arg1
         fcn.08004563 ()          // fcn.08004563(0x0, 0x0, -1, 0x0, 0x0, 0x0, 0x0)
         rcx = qword [var_128h]
         rcx += 0x13              // 19
         v = r12d - 0xc           // 12
         if (v) 
         goto loc_0x080069ae;
    loc_0x080069ae: // orphan
         
         goto loc_0x080069b3;
    loc_0x080069bd: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8006a1f(x)
         eax = r12 + 2
         v = dword [var_c4h] - eax
         jl case.0x8004a04.13     // unlikely

         goto loc_0x080069ce;
    loc_0x080069ce: // orphan
         eax = r12 + r14
         r12d += 4
         cdqe
         esi = byte [rbx + rax + 4]
         edx = byte [rbx + rax + 3] // int64_t arg3
         edi = byte [rbx + rax + 1]
         esi <<<= 0x18
         edx <<<= 0x10
         edx = rsi + rdx
         rsi = rcx                // int64_t arg2
         edx += edi
         edi = byte [rbx + rax + 2]
         eax = 0
         qword [var_128h] = rcx
         edi <<<= 8
         edx += edi
         rdi = r13                // uint32_t arg1
         fcn.08004563 ()          // fcn.08004563(0x0, 0x0, -1, 0x0, 0x0, 0x0, 0x0)
         rcx = qword [var_128h]
         rcx += 0x14              // 20
         v = r12d - 0xc           // 12
         if (v) 
         goto loc_0x08006a21;
    loc_0x08006a21: // orphan
         
         goto loc_0x08006a26;
    loc_0x08006a30: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8006a92(x)
         eax = r12 + 2
         v = dword [var_c4h] - eax
         jl case.0x8004a04.13     // unlikely

         goto loc_0x08006a41;
    loc_0x08006a41: // orphan
         eax = r12 + r14
         r12d += 4
         cdqe
         esi = byte [rbx + rax + 4]
         edx = byte [rbx + rax + 3] // int64_t arg3
         edi = byte [rbx + rax + 1]
         esi <<<= 0x18
         edx <<<= 0x10
         edx = rsi + rdx
         rsi = rcx                // int64_t arg2
         edx += edi
         edi = byte [rbx + rax + 2]
         eax = 0
         qword [var_128h] = rcx
         edi <<<= 8
         edx += edi
         rdi = r13                // uint32_t arg1
         fcn.08004563 ()          // fcn.08004563(0x0, 0x0, -1, 0x0, 0x0, 0x0, 0x0)
         rcx = qword [var_128h]
         rcx += 0x14              // 20
         v = r12d - 0xc           // 12
         if (v) 
         goto loc_0x08006a94;
    loc_0x08006a94: // orphan
         
         goto loc_0x08006a99;
    loc_0x08006aa3: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8006b05(x)
         eax = r12 + 2
         v = dword [var_c4h] - eax
         jl case.0x8004a04.13     // unlikely

         goto loc_0x08006ab4;
    loc_0x08006ab4: // orphan
         eax = r12 + r14
         r12d += 4
         cdqe
         esi = byte [rbx + rax + 4]
         edx = byte [rbx + rax + 3] // int64_t arg3
         edi = byte [rbx + rax + 1]
         esi <<<= 0x18
         edx <<<= 0x10
         edx = rsi + rdx
         rsi = rcx                // int64_t arg2
         edx += edi
         edi = byte [rbx + rax + 2]
         eax = 0
         qword [var_128h] = rcx
         edi <<<= 8
         edx += edi
         rdi = r13                // uint32_t arg1
         fcn.08004563 ()          // fcn.08004563(0x0, 0x0, -1, 0x0, 0x0, 0x0, 0x0)
         rcx = qword [var_128h]
         rcx += 0x14              // 20
         v = r12d - 0xc           // 12
         if (v) 
         goto loc_0x08006b07;
    loc_0x08006b07: // orphan
         
         goto loc_0x08006b0c;
    loc_0x08006c20: // orphan
         edx = byte [rbx + r12 + 3] // int64_t arg3
         rdi = r13                // uint32_t arg1
         rsi = str.tempoffset_d   // 0x818e6b0 // "tempoffset=%d" // int64_t arg2
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e6b0, 0xff, 0x0, 0x0, 0x0, 0x0)
         edx = byte [rbx + r12 + 4] // int64_t arg3
         rdi = r13                // uint32_t arg1
         rsi = str.tempsense_slope_d // 0x818e6c8 // "tempsense_slope=%d" // int64_t arg2
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e6c8, 0xff, 0x0, 0x0, 0x0, 0x0)
         rcx = rbx + r12 + 5      // int64_t arg4
         rdi = r13                // uint32_t arg1
         rsi = str.tempcorrx_d    // 0x818e6e0 // "tempcorrx=%d" // int64_t arg2
         eax = 0
         dl = byte [rcx]
         qword [var_128h] = rcx
         dl >>>= 2
         edx = dl                 // int64_t arg3
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e6e0, 0x3f, 0x5, 0x0, 0x0, 0x0)
         rcx = qword [var_128h]   // int64_t arg4
         rdi = r13                // uint32_t arg1
         rsi = str.tempsense_option_d // 0x818e6f8 // "tempsense_option=%d" // int64_t arg2
         eax = 0
         edx = byte [rcx]
         edx &= 3                 // int64_t arg3
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e6f8, 0x3, 0x5, 0x0, 0x0, 0x0)
         edx = byte [rbx + r12 + 6] // int64_t arg3
         rsi = str.phycal_tempdelta_d // 0x818e718 // "phycal_tempdelta=%d" // int64_t arg2
         rdi = r13                // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e718, 0xff, 0x5, 0x0, 0x0, 0x0)
         
         goto loc_0x08006cad;
    loc_0x08008731: // orphan
         r12d = r14 + 2
         r10d = 0

    loc_0x08008738: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8008828(x)
         eax = r12 + 8
         edx = r12 + 4
         edi = r12 + 0xa
         cdqe
         rdx = edx
         rdi = edi
         esi = byte [rbx + rax]
         eax = r12 + 7
         edx = byte [rbx + rdx]
         edi = byte [rbx + rdi]
         cdqe
         eax = byte [rbx + rax]
         esi <<<= 0x10
         edx <<<= 8
         edi <<<= 8
         eax <<<= 8
         esi |= eax
         eax = r12 + 6
         cdqe
         r9d = byte [rbx + rax]   // int64_t arg6
         eax = r12 + 5
         cdqe
         eax = byte [rbx + rax]
         r9d |= esi
         rsi = str.usbssmdio_d0x_x_0x_x_0x_x_0x_x // 0x818ecb8 // "usbssmdio%d=0x%x,0x%x,0x%x,0x%x" // int64_t arg2
         eax <<<= 0x10
         eax |= edx
         edx = r12 + 3
         rdx = edx
         r8d = byte [rbx + rdx]   // int64_t arg5
         edx = r12 + 2
         rdx = edx
         ecx = byte [rbx + rdx]   // int64_t arg4
         edx = r12 + 1
         r8d |= eax
         eax = 0
         rdx = edx
         edx = byte [rbx + rdx]
         ecx <<<= 0x10
         edx <<<= 8
         ecx |= edx
         rdx = r12d
         edx = byte [rbx + rdx]
         ecx |= edx
         edx = r12 + 0xb
         rdx = edx
         edx = byte [rbx + rdx]
         edx <<<= 0x10
         edx |= edi
         edi = r12 + 9
         r12d += 0xc              // 12
         rdi = edi
         edi = byte [rbx + rdi]
         dword [var_128h] = r10d
         dword [var_130h] = r11d
         edx |= edi
         rdi = r13                // uint32_t arg1
         dword [rsp] = edx
         edx = r10d               // int64_t arg3
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818ecb8, 0x0, 0xffffff, 0xffffff, 0xffffff, 0x0)
         r10d = dword [var_128h]
         r11d = dword [var_130h]
         r10d++
         v = r10d - r11d
         jl 0x8008738             // unlikely

         goto loc_0x0800882e;
    loc_0x0800882e: // orphan
         
         goto loc_0x08008833;
    loc_0x0800896d: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8008bd8(x)
         edx = 0
         v = r14b - 2             // 2
         if (!v) 
         goto loc_0x08008975;
    loc_0x08008975: // orphan
         rax = dword [var_e4h]
         rcx = dword [var_cch]
         rdi = r13                // uint32_t arg1
         rsi = dword [var_c4h]
         edx = byte [rbx + rax]
         rax = dword [var_e0h]
         r8d = byte [rbx + rcx]   // int64_t arg5
         rcx = dword [var_c8h]
         esi = byte [rbx + rsi]
         r9d = byte [rbx + rax]   // int64_t arg6
         rax = dword [var_dch]
         edx <<<= 8
         ecx = byte [rbx + rcx]   // int64_t arg4
         eax = byte [rbx + rax]
         r9d = rdx + r9
         edx = r14d               // int64_t arg3
         ecx <<<= 8
         ecx += esi
         rsi = str.pa2ga_d0x_x_0x_x_0x_x // 0x818e7d8 // "pa2ga%d=0x%x,0x%x,0x%x" // int64_t arg2
         eax <<<= 8
         r8d = rax + r8
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e7d8, 0x0, 0xffff, 0xffff, 0xffff, 0x0)
         dl = 6

    loc_0x080089e2: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8008973(x)
         ecx = dword [var_cch]
         edx = dl
         edi = dword [var_c4h]
         eax = dword [var_e4h]
         r10d = r12 + rdx + 0x17
         ecx = rdx + rcx
         edi = rdx + rdi
         r10 = r10d
         eax = rdx + rax
         r10d = byte [rbx + r10]
         rcx = ecx
         rdi = edi
         r8d = byte [rbx + rcx]   // int64_t arg5
         ecx = dword [var_c8h]
         cdqe
         edi = byte [rbx + rdi]
         esi = byte [rbx + rax]
         eax = dword [var_e0h]
         ecx = rdx + rcx
         rcx = ecx
         eax = rdx + rax
         esi <<<= 8
         ecx = byte [rbx + rcx]   // int64_t arg4
         cdqe
         r9d = byte [rbx + rax]   // int64_t arg6
         eax = dword [var_dch]
         ecx <<<= 8
         ecx += edi
         edi = r12 + rdx + 0x18
         eax = rdx + rax
         r9d = rsi + r9
         rsi = str.pa5ga_d0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x_0x_x // 0x818e818 // "pa5ga%d=0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x,0x%x" // int64_t arg2
         rdi = edi
         cdqe
         edi = byte [rbx + rdi]
         eax = byte [rbx + rax]
         edi <<<= 8
         eax <<<= 8
         edi += r10d
         r10d = r12 + rdx + 0x15
         r8d = rax + r8
         dword [var_40h] = edi
         edi = r12 + rdx + 0x16
         eax = 0
         r10 = r10d
         rdi = edi
         r10d = byte [rbx + r10]
         edi = byte [rbx + rdi]
         edi <<<= 8
         edi += r10d
         r10d = r12 + rdx + 0x13
         dword [var_38h] = edi
         edi = r12 + rdx + 0x14
         r10 = r10d
         rdi = edi
         r10d = byte [rbx + r10]
         edi = byte [rbx + rdi]
         edi <<<= 8
         edi += r10d
         r10d = r12 + rdx + 0x11
         dword [var_30h] = edi
         edi = r12 + rdx + 0x12
         r10 = r10d
         rdi = edi
         r10d = byte [rbx + r10]
         edi = byte [rbx + rdi]
         edi <<<= 8
         edi += r10d
         r10d = r12 + rdx + 0xf
         dword [var_28h] = edi
         edi = r12 + rdx + 0x10
         r10 = r10d
         rdi = edi
         r10d = byte [rbx + r10]
         edi = byte [rbx + rdi]
         edi <<<= 8
         edi += r10d
         r10d = r12 + rdx + 0xd
         dword [var_20h] = edi
         edi = r12 + rdx + 0xe
         r10 = r10d
         rdi = edi
         r10d = byte [rbx + r10]
         edi = byte [rbx + rdi]
         edi <<<= 8
         edi += r10d
         r10d = r12 + rdx + 0xb
         dword [var_18h] = edi
         edi = r12 + rdx + 0xc
         r10 = r10d
         rdi = edi
         r10d = byte [rbx + r10]
         edi = byte [rbx + rdi]
         edi <<<= 8
         edi += r10d
         r10d = r12 + rdx + 9
         dword [var_10h] = edi
         edi = r12 + rdx + 0xa
         r10 = r10d
         rdi = edi
         r10d = byte [rbx + r10]
         edi = byte [rbx + rdi]
         edi <<<= 8
         edi += r10d
         dword [var_8h] = edi
         edi = r12 + rdx + 8
         edx = r12 + rdx + 7
         r12d += 0x1e             // 30
         rdi = edi
         rdx = edx
         edi = byte [rbx + rdi]
         edx = byte [rbx + rdx]
         edi <<<= 8
         edi += edx
         edx = r14d               // int64_t arg3
         r14d++
         dword [rsp] = edi
         rdi = r13                // uint32_t arg1
         fcn.08004563 ()          // fcn.08004563(0x0, 0x818e818, 0x0, 0xffff, 0xffff, 0xffff, 0xff)
         dword [var_e4h] += 0x1e  // [0x1e:4]=-1 // 30
         dword [var_e0h] += 0x1e  // [0x1e:4]=-1 // 30
         dword [var_dch] += 0x1e  // [0x1e:4]=-1 // 30
         dword [var_cch] += 0x1e  // [0x1e:4]=-1 // 30
         dword [var_c8h] += 0x1e  // [0x1e:4]=-1 // 30
         dword [var_c4h] += 0x1e  // [0x1e:4]=-1 // 30
         v = r14d - 3             // 3
         if (v) 
         goto loc_0x08008bde;
    loc_0x08008bde: // orphan
         r14d = dword [var_11ch]
         
         goto loc_0x08008bea;
    loc_0x08009060: // orphan
         // CODE XREFS from sym.srom_parsecis @ 0x8004828(x), 0x8004847(x), 0x80048fd(x)
         r12b++
         if (!v) 
         goto loc_0x08009065;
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
         rsi = str.boardnum_d     // 0x818ee48 // "boardnum=%d" // int64_t arg2
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x177f90, 0x818ee48, 0xffff, 0x0, 0x0, 0x0, 0x0)

    loc_0x080090b3: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x8009099(x)
         v = byte [var_90h] - 0
         if (!v) 
         goto loc_0x080090bc;
    loc_0x080090bc: // orphan
         rdx = var_90h            // int64_t arg3
         rdi = var_70h            // uint32_t arg1
         rsi = str.macaddr_s      // 0x818ee58 // "macaddr=%s" // int64_t arg2
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x177f90, 0x818ee58, 0x177f70, 0x0, 0x0, 0x0, 0x0)

    loc_0x080090d5: // orphan
         // CODE XREF from sym.srom_parsecis @ 0x80090ba(x)
         v = byte [var_eeh] - 0xa
         if (((unsigned) v) > 0) 
         goto loc_0x080090de;
    loc_0x080090de: // orphan
         edi = 0                  // int64_t arg1
         rsi = 0x84979c3          // "ag0" // int64_t arg2
         sym.getvar ()            // sym.getvar(0x0, 0x84979c3)
         v = rax & rax
         if (v) 
         goto loc_0x080090f1;
    loc_0x080090f1: // orphan
         v = byte [var_edh] - 0
         if (v) 
         goto loc_0x080090fa;
    loc_0x080090fa: // orphan
         rdi = var_70h            // uint32_t arg1
         ecx = 0xff               // 255 // int64_t arg4
         edx = 0                  // int64_t arg3
         rsi = str.ag_d0x_x       // 0x818de70 // "ag%d=0x%x" // int64_t arg2
         fcn.08004563 ()          // fcn.08004563(0x177f90, 0x818de70, 0x0, 0xff, 0x0, 0x0, 0x0)

    loc_0x08009111: // orphan
         // CODE XREFS from sym.srom_parsecis @ 0x80090dc(x), 0x80090ef(x), 0x80090f8(x)
         rdx = qword [var_68h]
         byte [rdx] = 0
         r8 = qword [var_118h]
         rdx++                    // int64_t arg3 // "[,"
         rcx = qword [var_110h]   // int64_t arg4
         rsi = qword [var_d8h]    // int64_t arg2
         rdi = qword [var_f8h]    // int64_t arg1
         qword [var_68h] = rdx
         fcn.08004675 ()          // fcn.08004675(0x0, 0x0, 0x8006406, 0x0)
         rsi = qword [var_d8h]
         rdi = qword [var_f8h]
         edx = 0x1000
         dword [var_128h] = eax
         sym.osl_mfree ()
         eax = dword [var_128h]

    loc_0x08009176: // orphan
         // CODE XREFS from sym.srom_parsecis @ 0x80054c0(x), 0x80054e6(x), 0x800550c(x)
         byte [var_edh] = 1
         
}

