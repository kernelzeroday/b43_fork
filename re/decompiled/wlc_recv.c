// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_recv (int64_t arg1, int64_t arg2) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0xd8
        qword [var_70h] = rsi // arg2
        rax = qword [rdi + 8] // arg1
        rdi = rax     // int64_t arg1
        qword [var_78h] = rax
        0x804c1a9 ()  // RELOC 32 osl_pktdata @ 0x08181f00 - 0x804c1a9 // 0x804c1a9(0x4000000803, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_recv @ 0x804c1a4(x)
        edx = dword [rbx + 0x6bc]
        rsi = qword [var_70h] // int64_t arg2
        r14 = rax
        rdi = qword [var_78h] // int64_t arg1
        0x804c1bf ()  // RELOC 32 osl_pktpull @ 0x081820b0 - 0x804c1bf // 0x804c1bf(0x4000000803, 0x0, 0x26, 0x0)
        // CALL XREF from sym.wlc_recv @ 0x804c1ba(x)
        v = byte [r14 + 0x10] & 4
        if (!v) goto loc_0x804c1ee // unlikely
        goto loc_0x0804c1c6;
    loc_0x0804c1ee:
        // CALL XREFS from sym.wlc_recv @ 0x804c1c4(x), 0x804c1e9(x)
        rsi = qword [var_70h] // int64_t arg2
        rdi = qword [var_78h] // int64_t arg1
        0x804c1fb ()  // RELOC 32 osl_pktdata @ 0x08181f00 - 0x804c1fb // 0x804c1fb(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_recv @ 0x804c1f6(x)
        rsi = qword [var_70h] // int64_t arg2
        rdi = qword [var_78h] // int64_t arg1
        r13 = rax
        0x804c20b ()  // RELOC 32 osl_pktlen @ 0x08181f30 - 0x804c20b // 0x804c20b(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_recv @ 0x804c206(x)
        dword [var_68h] = eax
        rax = qword [rbx + 0x40]
        eax = dword [rax + 8]
        v = ax - 8
        if (!v) goto loc_0x804c221 // unlikely
        goto loc_0x0804c21b;
    loc_0x0804c221:
        // CODE XREF from sym.wlc_recv @ 0x804c219(x)
        ax = word [r14 + 4]
        v = ah & 1
        if (!v) goto loc_0x804c233 // likely
        goto loc_0x0804c22b;
    loc_0x0804c233:
        // CODE XREFS from sym.wlc_recv @ 0x804c21f(x), 0x804c229(x)
        eax = word [r14 + 4]
        v = eax & 0x310
        if (v) goto loc_0x804d3f2 // unlikely
        goto loc_0x0804c243;
    loc_0x0804d3f2:
        // XREFS(67)
        rsi = qword [var_70h] // int64_t arg2
        rdi = qword [var_78h] // int64_t arg1
        edx = 0
        0x804d401 ()  // RELOC 32 osl_pktfree @ 0x08181390 - 0x804d401 // 0x804d401(0x0, 0x0, 0x0, 0x0)
        
    loc_0x0804d401:
        // CALL XREFS from sym.wlc_recv @ 0x804c418(x), 0x804c430(x), 0x804d3fc(x)
        rsp += 0xd8
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
        goto loc_0x0804c250;
        goto loc_0x0804c221;
        goto loc_0x0804c1dc;
        return rax;
    loc_0x0804c1dc:
        rsi = qword [var_70h] // int64_t arg2
        rdi = qword [var_78h] // int64_t arg1
        edx = 2
        0x804c1ee ()  // RELOC 32 osl_pktpull @ 0x081820b0 - 0x804c1ee // 0x804c1ee(0x0, 0x0, 0x2, 0x0)
        break;
    loc_0x0804c21b: // orphan
         v = ax - 0xa
         if (v) 
         goto loc_0x0804c221;
    loc_0x0804c22b: // orphan
         ah &= 0xfe
         word [r14 + 4] = ax

    loc_0x0804c243: // orphan
         v = dword [rbx + 0x288] - 0
         if (!v) 
         goto loc_0x0804c250;
    loc_0x0804c250: // orphan
         v = byte [r14 + 0x12] & 1
         if (!v) 
         goto loc_0x0804c25b;
    loc_0x0804c25b: // orphan
         rdi = qword [rbx + 8]    // int64_t arg1
         rsi = qword [var_70h]    // int64_t arg2
         0x804c268 ()             // RELOC 32 osl_pktdup @ 0x08181980 - 0x804c268 // 0x804c268(0x4000000803, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c263(x)
         v = rax & rax
         r12 = rax
         if (v) 
         goto loc_0x0804c270;
    loc_0x0804c270: // orphan
         rsi = qword [rbx + 0x710]
         v = rsi & rsi
         if (v) 
         goto loc_0x0804c280;
    loc_0x0804c280: // orphan
         
         goto loc_0x0804c285;
    loc_0x0804c285: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c26e(x)
         r15d = word [r14 + 0x12]
         r15d &= 6
         r15d >>>= 1
         v = r15w - 1
         if (!v) 
         goto loc_0x0804c298;
    loc_0x0804c298: // orphan
         v = r15w - 3
         if (v) 
         goto loc_0x0804c29f;
    loc_0x0804c29f: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c296(x)
         rsi = qword [rbx + 0x710]
         v = rsi & rsi
         if (!v) 
         goto loc_0x0804c2ab;
    loc_0x0804c2ab: // orphan
         rdi = qword [rbx + 8]    // int64_t arg1
         edx = 0
         0x804c2b6 ()             // RELOC 32 osl_pktfree @ 0x08181390 - 0x804c2b6 // 0x804c2b6(0x4000000803, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c2b1(x)
         qword [rbx + 0x710] = 0  // [0x710:8]=0

    loc_0x0804c2c1: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c2a9(x)
         r15w--
         if (v) 
         goto loc_0x0804c2c7;
    loc_0x0804c2c7: // orphan
         qword [rbx + 0x710] = r12 // [0x710:8]=0
         
         goto loc_0x0804c2d3;
    loc_0x0804c2d3: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c2c5(x)
         rdi = rbx                // int64_t arg1
         rdx = r12                // int64_t arg3
         rsi = r14                // int64_t arg2
         fcn.0803cef2 ()          // fcn.0803cef2(0x0, 0x0, 0x0)
         rdi = qword [rbx + 8]
         
         goto loc_0x0804c2e7;
    loc_0x0804c2e7: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c29d(x)
         rsi = qword [rbx + 0x710]
         rdi = qword [rbx + 8]
         v = rsi & rsi
         if (!v) 
         goto loc_0x0804c2f7;
    loc_0x0804c2f7: // orphan
         0x804c2fc ()             // RELOC 32 pktlast @ 0x0800c264 - 0x804c2fc // 0x804c2fc(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c2f7(x)
         rsi = r12                // int64_t arg2
         rdi = rax                // int64_t arg1
         0x804c307 ()             // RELOC 32 osl_pktsetnext @ 0x08182000 - 0x804c307 // 0x804c307(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c302(x)
         v = r15w - 2
         if (v) 
         goto loc_0x0804c30e;
    loc_0x0804c30e: // orphan
         rdx = qword [rbx + 0x710] // int64_t arg3
         rsi = r14                // int64_t arg2
         rdi = rbx                // int64_t arg1
         fcn.0803cef2 ()          // fcn.0803cef2(0x0, 0x0, 0x0)
         rsi = qword [rbx + 0x710]

    loc_0x0804c327: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c27a(x)
         rdi = qword [rbx + 8]    // int64_t arg1
         edx = 0
         0x804c332 ()             // RELOC 32 osl_pktfree @ 0x08181390 - 0x804c332 // 0x804c332(0x4000000803, 0x0, 0x0, 0x0)

    loc_0x0804c332: // orphan
         // CALL XREFS from sym.wlc_recv @ 0x804c280(x), 0x804c32d(x)
         qword [rbx + 0x710] = 0  // [0x710:8]=0
         
         goto loc_0x0804c33f;
    loc_0x0804c33f: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804c2e5(x), 0x804c2f5(x)
         edx = 0
         rsi = r12                // int64_t arg2
         0x804c349 ()             // RELOC 32 osl_pktfree @ 0x08181390 - 0x804c349 // 0x804c349(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c344(x)
         
         goto loc_0x0804c34b;
    loc_0x0804c34b: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c255(x)
         rdx = qword [var_70h]    // int64_t arg3
         rsi = r14                // int64_t arg2
         rdi = rbx                // int64_t arg1
         fcn.0803cef2 ()          // fcn.0803cef2(0x0, 0x0, 0x0)

    loc_0x0804c35a: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804c24a(x), 0x804c2ce(x), 0x804c30c(x), 0x804c33d(x), 0x804c349(x)
         v = byte [r14 + 0x10] & 1
         if (v) 
         goto loc_0x0804c365;
    loc_0x0804c365: // orphan
         v = dword [var_68h] - 7
         if (((unsigned) v) <= 0) 
         goto loc_0x0804c36f;
    loc_0x0804c36f: // orphan
         v = byte [r14 + 0x12] & 1
         rax = r13 + 6
         r12w = word [r13 + 6]
         if (v) 
         goto loc_0x0804c37f;
    loc_0x0804c37f: // orphan
         r12d &= 0xc
         r12d >>= 2
         v = r12d - 2
         r13b = v == 0
         v = r12d & r12d
         if (!v) 
         goto loc_0x0804c394;
    loc_0x0804c394: // orphan
         v = r13b & r13b
         if (!v) 
         goto loc_0x0804c399;
    loc_0x0804c399: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c392(x)
         v = byte [rax + 0xb] - 0
         dl = byte [rax + 0xa]
         if (v) 
         goto loc_0x0804c3a2;
    loc_0x0804c3a2: // orphan
         v = dl & dl
         if (v) 
         goto loc_0x0804c3a6;
    loc_0x0804c3a6: // orphan
         v = byte [rax + 0xc] - 0
         if (v) 
         goto loc_0x0804c3ac;
    loc_0x0804c3ac: // orphan
         v = byte [rax + 0xd] - 0
         if (v) 
         goto loc_0x0804c3b2;
    loc_0x0804c3b2: // orphan
         v = byte [rax + 0xe] - 0
         if (v) 
         goto loc_0x0804c3b8;
    loc_0x0804c3b8: // orphan
         v = byte [rax + 0xf] - 0
         if (!v) 
         goto loc_0x0804c3be;
    loc_0x0804c3be: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804c3a0(x), 0x804c3a4(x), 0x804c3aa(x), 0x804c3b0(x), 0x804c3b6(x)
         dl &= 1
         if (!v) 
         goto loc_0x0804c3c3;
    loc_0x0804c3c3: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c3bc(x)
         rax = qword [rbx]
         rax = qword [rax + 0xa0]
         dword [rax + 0x74]++
         
         goto loc_0x0804c3d5;
    loc_0x0804c3d5: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c3c1(x)
         rax = qword [rbx]
         rax = qword [rax + 0xa0]
         dword [rax + 0x1cc]++

    loc_0x0804c3e5: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c397(x)
         rdi = qword [rbx + 0x178] // int64_t arg1
         0x804c3f1 ()             // RELOC 32 wlc_amsdu_flush @ 0x08057c37 - 0x804c3f1 // 0x804c3f1(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c3ec(x)
         v = r13b & r13b
         if (!v) 
         goto loc_0x0804c3f6;
    loc_0x0804c3f6: // orphan
         
         goto loc_0x0804c3f8;
    loc_0x0804c3f8: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c37d(x)
         v = byte [rbx + 0x292] - 0
         if (!v) 
         goto loc_0x0804c405;
    loc_0x0804c405: // orphan
         rdi = qword [rbx + 0x178] // int64_t arg1
         rdx = qword [var_70h]
         rsi = r14                // int64_t arg2
         0x804c418 ()             // RELOC 32 wlc_recvamsdu @ 0x080581ca - 0x804c418 // 0x804c418(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c413(x)
         
         goto loc_0x0804c41d;
    loc_0x0804c41d: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c3f6(x)
         rcx = qword [var_70h]
         rsi = qword [var_78h]    // int64_t arg2
         rdx = r14
         rdi = rbx                // int64_t arg1
         0x804c430 ()             // RELOC 32 wlc_recvdata @ 0x08043cab - 0x804c430 // 0x804c430(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c42b(x)
         
         goto loc_0x0804c435;
    loc_0x0804c435: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c3f4(x)
         v = r12d - 1
         if (((unsigned) v) > 0) 
         goto loc_0x0804c43f;
    loc_0x0804c43f: // orphan
         rsi = qword [var_70h]    // int64_t arg2
         rdi = qword [var_78h]    // int64_t arg1
         qword [var_38h] = 0
         qword [var_40h] = 0
         qword [var_48h] = 0
         0x804c464 ()             // RELOC 32 osl_pktdata @ 0x08181f00 - 0x804c464 // 0x804c464(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c45f(x)
         qword [var_98h] = rax
         r13w = word [rax + 6]
         r12 = rax
         r12 += 6
         eax = r13w
         r15d = eax
         dword [var_80h] = eax
         eax = word [r14 + 4]
         r15d &= 0xc
         r15d >>>= 2
         dword [var_c8h] = eax
         eax &= 3
         v = eax - 2
         if (v) 
         goto loc_0x0804c49c;
    loc_0x0804c49c: // orphan
         v = r13w & r13w
         js 0x804c4a6             // unlikely

         goto loc_0x0804c4a2;
    loc_0x0804c4a2: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c49a(x)
         eax = 0
         
         goto loc_0x0804c4a6;
    loc_0x0804c4a6: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c4a0(x)
         eax = 0
         v = r15w & r15w
         al = v == 0

    loc_0x0804c4af: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c4a4(x)
         rsi = qword [var_70h]    // int64_t arg2
         rdi = qword [var_78h]    // int64_t arg1
         byte [var_c0h] = al
         0x804c4c2 ()             // RELOC 32 osl_pktlen @ 0x08181f30 - 0x804c4c2 // 0x804c4c2(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c4bd(x)
         dword [var_cch] = eax
         eax -= 0xa
         dword [var_a8h] = eax
         al = byte [var_c0h]
         eax <<<= 0x1f
         eax >>= 0x1f
         eax &= 4
         v = r15w & r15w
         if (v) 
         goto loc_0x0804c4e6;
    loc_0x0804c4e6: // orphan
         eax += 0x18              // (pstr 0x00000010) " \x10\x10 "
         v = dword [var_a8h] - eax
         jl 0x804cabb             // likely

         goto loc_0x0804c4f5;
    loc_0x0804c4f5: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c4e4(x)
         r13w &= 0xfc
         v = r13w - 0xa4
         word [var_68h] = r13w
         byte [var_90h] = v == 0
         v = r13w - 0x84
         byte [var_9ch] = v == 0
         al = byte [var_9ch]
         al |= byte [var_90h]
         byte [var_cdh] = al
         if (v) 
         goto loc_0x0804c52e;
    loc_0x0804c52e: // orphan
         v = r13w - 0x94
         if (v) 
         goto loc_0x0804c536;
    loc_0x0804c536: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c52c(x)
         v = dword [var_a8h] - 0xf
         if (v <= 0) 
         goto loc_0x0804c543;
    loc_0x0804c543: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c534(x)
         al = byte [r12 + 4]
         al &= 1
         byte [var_c1h] = al
         if (!v) 
         goto loc_0x0804c552;
    loc_0x0804c552: // orphan
         qword [var_88h] = 0
         byte [var_7ch] = 0
         
         goto loc_0x0804c563;
    loc_0x0804c563: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c550(x)
         rsi = r12 + 4            // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804c570 ()             // RELOC 32 wlc_bsscfg_find_by_hwaddr @ 0x0806abd7 - 0x804c570 // 0x804c570(0x0, 0x4, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c56b(x)
         v = rax & rax
         qword [var_88h] = rax
         byte [var_7ch] = v != 0

    loc_0x0804c57e: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c561(x)
         v = r15w & r15w
         if (v) 
         goto loc_0x0804c588;
    loc_0x0804c588: // orphan
         v = byte [var_c1h] - 0
         rax = r12 + 0x10
         qword [var_b0h] = rax
         if (!v) 
         goto loc_0x0804c59d;
    loc_0x0804c59d: // orphan
         r13 = qword [rbx + 0x2f0]
         v = r13 & r13
         if (v) 
         goto loc_0x0804c5a9;
    loc_0x0804c5a9: // orphan
         
         goto loc_0x0804c5ab;
    loc_0x0804c5ab: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c59b(x)
         ecx = 0
         v = byte [r14 + 0x16] - 0xe
         rdx = r12 + 0xa
         rsi = r12 + 4            // int64_t arg2
         r8 = var_40h
         rdi = rbx                // int64_t arg1
         seta cl
         0x804c5cb ()             // RELOC 32 wlc_scbbssfindband @ 0x0816fae9 - 0x804c5cb // 0x804c5cb(0x0, 0x4, 0xa, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c5c6(x)
         qword [var_38h] = rax
         
         goto loc_0x0804c5d1;
    loc_0x0804c5d1: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c5a7(x)
         rsi = qword [var_b0h]    // int64_t arg2
         rdi = r13 + 0xf0         // int64_t arg1
         edx = 6
         0x804c5e9 ()             // RELOC 32 osl_memcmp @ 0x08181cc0 - 0x804c5e9 // 0x804c5e9(0xf0, 0x10, 0x6, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c5e4(x)
         v = eax & eax
         if (v) 
         goto loc_0x0804c5ed;
    loc_0x0804c5ed: // orphan
         v = byte [r13 + 0x22] - 0
         if (!v) 
         goto loc_0x0804c5f4;
    loc_0x0804c5f4: // orphan
         rdx = r12 + 0xa
         rsi = r13                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804c604 ()             // RELOC 32 wlc_scbfind @ 0x0816fa4a - 0x804c604 // 0x804c604(0x0, 0x0, 0xa, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c5ff(x)
         v = rax & rax
         qword [var_38h] = rax
         if (!v) 
         goto loc_0x0804c60d;
    loc_0x0804c60d: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c5f2(x)
         qword [var_40h] = r13

    loc_0x0804c611: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804c5a9(x), 0x804c5cf(x), 0x804c5eb(x), 0x804c60b(x)
         rax = qword [var_40h]
         v = rax & rax
         qword [var_48h] = rax
         if (v) 
         goto loc_0x0804c61e;
    loc_0x0804c61e: // orphan
         rsi = qword [var_b0h]    // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804c62d ()             // RELOC 32 wlc_bsscfg_find_by_target_bssid @ 0x0806ad02 - 0x804c62d // 0x804c62d(0x0, 0x10, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c628(x)
         qword [var_b0h] = rax
         qword [var_48h] = rax
         
         goto loc_0x0804c63a;
    loc_0x0804c63a: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804c582(x), 0x804c61c(x)
         qword [var_b0h] = 0

    loc_0x0804c645: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c638(x)
         v = dword [rbx + 0x288] - 0
         if (v) 
         goto loc_0x0804c64e;
    loc_0x0804c64e: // orphan
         rax = qword [rbx]
         v = byte [rax + 0x4c] - 0
         if (!v) 
         goto loc_0x0804c65b;
    loc_0x0804c65b: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c64c(x)
         v = byte [var_cdh] - 0
         if (v) 
         goto loc_0x0804c664;
    loc_0x0804c664: // orphan
         v = word [var_68h] - 0x94
         if (v) 
         goto loc_0x0804c66c;
    loc_0x0804c66c: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c662(x)
         v = byte [var_7ch] - 0
         if (v) 
         goto loc_0x0804c676;
    loc_0x0804c676: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c66a(x)
         v = word [var_68h] - 0x50 // 'P'
         if (!v) 
         goto loc_0x0804c681;
    loc_0x0804c681: // orphan
         v = word [var_68h] - 0x80
         if (!v) 
         goto loc_0x0804c68d;
    loc_0x0804c68d: // orphan
         v = r15w & r15w
         if (v) 
         goto loc_0x0804c697;
    loc_0x0804c697: // orphan
         v = byte [var_7ch] - 0
         if (v) 
         goto loc_0x0804c6a1;
    loc_0x0804c6a1: // orphan
         al = byte [r12 + 5]
         al &= byte [r12 + 4]
         al &= byte [r12 + 6]
         al &= byte [r12 + 7]
         al &= byte [r12 + 8]
         al &= byte [r12 + 9]
         al++
         if (v) 
         goto loc_0x0804c6c7;
    loc_0x0804c6c7: // orphan
         v = qword [var_48h] - 0
         if (v) 
         goto loc_0x0804c6d2;
    loc_0x0804c6d2: // orphan
         al = byte [r12 + 0x11]
         al &= byte [r12 + 0x10]
         al &= byte [r12 + 0x12]
         al &= byte [r12 + 0x13]
         al &= byte [r12 + 0x14]
         al &= byte [r12 + 0x15]
         al++
         
         goto loc_0x0804c6f4;
    loc_0x0804c6f4: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c655(x)
         v = byte [var_7ch] - 0
         if (v) 
         goto loc_0x0804c6fa;
    loc_0x0804c6fa: // orphan
         v = byte [var_c1h] - 0
         if (v) 
         goto loc_0x0804c703;
    loc_0x0804c703: // orphan
         rax = qword [rax + 0xa0]
         dword [rax + 0x78]++
         
         goto loc_0x0804c712;
    loc_0x0804c712: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804c670(x), 0x804c67b(x), 0x804c687(x), 0x804c6f8(x), 0x804c701(x)
         v = r15w - 1
         if (v) 
         goto loc_0x0804c719;
    loc_0x0804c719: // orphan
         v = word [var_68h] - 0xd4
         if (!v) 
         goto loc_0x0804c721;
    loc_0x0804c721: // orphan
         v = word [var_68h] - 0xc4
         if (!v) 
         goto loc_0x0804c729;
    loc_0x0804c729: // orphan
         v = byte [r12 + 0xb] - 0
         al = byte [r12 + 0xa]
         if (v) 
         goto loc_0x0804c736;
    loc_0x0804c736: // orphan
         v = al & al
         if (v) 
         goto loc_0x0804c73a;
    loc_0x0804c73a: // orphan
         v = byte [r12 + 0xc] - 0
         if (v) 
         goto loc_0x0804c742;
    loc_0x0804c742: // orphan
         v = byte [r12 + 0xd] - 0
         if (v) 
         goto loc_0x0804c74a;
    loc_0x0804c74a: // orphan
         v = byte [r12 + 0xe] - 0
         if (v) 
         goto loc_0x0804c752;
    loc_0x0804c752: // orphan
         v = byte [r12 + 0xf] - 0
         if (!v) 
         goto loc_0x0804c75e;
    loc_0x0804c75e: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804c734(x), 0x804c738(x), 0x804c740(x), 0x804c748(x), 0x804c750(x)
         v = al & 1

    loc_0x0804c760: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c6f2(x)
         if (v) 
         goto loc_0x0804c766;
    loc_0x0804c766: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804c69b(x), 0x804c6cc(x), 0x804c717(x), 0x804c71f(x), 0x804c727(x)
         rsi = qword [var_70h]    // int64_t arg2
         rdi = qword [var_78h]    // int64_t arg1
         edx = 6
         0x804c778 ()             // RELOC 32 osl_pktpull @ 0x081820b0 - 0x804c778 // 0x804c778(0x0, 0x0, 0x6, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c773(x)
         edx = dword [var_a8h]
         rsi = qword [var_70h]    // int64_t arg2
         rdi = qword [var_78h]    // int64_t arg1
         0x804c78b ()             // RELOC 32 osl_pktsetlen @ 0x08182030 - 0x804c78b // 0x804c78b(0x0, 0x0, 0xfffffff6, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c786(x)
         rax = qword [rbx]
         rax = qword [rax + 0xa0]
         dword [rax + 0x4c]++
         rsi = qword [var_70h]    // int64_t arg2
         rdi = qword [var_78h]    // int64_t arg1
         0x804c7a5 ()             // RELOC 32 osl_pktlen @ 0x08181f30 - 0x804c7a5 // 0x804c7a5(0x0, 0x0, 0xfffffff6, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c7a0(x)
         rsi = var_48h            // uint32_t arg2
         r8 = var_38h             // int64_t arg5
         r9d = eax                // signed int64_t arg6
         rcx = r14                // int64_t arg4
         rdx = r12                // signed int64_t arg3
         rdi = rbx                // int64_t arg1
         fcn.080438cf ()          // fcn.080438cf(0x0, 0x177fb8, 0x0, 0x0, 0x177fc8, -1)
         v = ax & ax
         if (!v) 
         goto loc_0x0804c7c3;
    loc_0x0804c7c3: // orphan
         rax = qword [rbx]
         rax = qword [rax + 0xa0]
         dword [rax + 0x7c]++
         
         goto loc_0x0804c7d5;
    loc_0x0804c7d5: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c7c1(x)
         rax = qword [var_38h]
         v = rax & rax
         if (!v) 
         goto loc_0x0804c7de;
    loc_0x0804c7de: // orphan
         rdx = qword [rbx]
         edx = dword [rdx + 0x48]
         dword [rax + 0x2c] = edx

    loc_0x0804c7e7: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c7dc(x)
         r15w--
         if (v) 
         goto loc_0x0804c7f1;
    loc_0x0804c7f1: // orphan
         v = word [var_68h] - 0x84
         if (!v) 
         goto loc_0x0804c7f9;
    loc_0x0804c7f9: // orphan
         v = word [var_68h] - 0xa4
         if (!v) 
         goto loc_0x0804c801;
    loc_0x0804c801: // orphan
         v = word [var_68h] - 0x94
         if (v) 
         goto loc_0x0804c80d;
    loc_0x0804c80d: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804c7f7(x), 0x804c7ff(x)
         rsi = qword [var_70h]    // int64_t arg2
         rdi = qword [var_78h]    // int64_t arg1
         edx = 0x10
         0x804c81f ()             // RELOC 32 osl_pktpull @ 0x081820b0 - 0x804c81f // 0x804c81f(0x0, 0x0, 0x10, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c81a(x)
         v = byte [var_c0h] - 0
         r12 = rax
         if (!v) 
         goto loc_0x0804c82b;
    loc_0x0804c82b: // orphan
         rsi = qword [var_70h]    // int64_t arg2
         rdi = qword [var_78h]    // int64_t arg1
         edx = 4
         0x804c83d ()             // RELOC 32 osl_pktpull @ 0x081820b0 - 0x804c83d // 0x804c83d(0x0, 0x0, 0x4, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c838(x)
         r12 = rax

    loc_0x0804c840: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c829(x)
         rsi = qword [var_70h]    // int64_t arg2
         rdi = qword [var_78h]    // int64_t arg1
         0x804c84d ()             // RELOC 32 osl_pktlen @ 0x08181f30 - 0x804c84d // 0x804c84d(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c848(x)
         v = byte [var_90h] - 0
         if (v) 
         goto loc_0x0804c85a;
    loc_0x0804c85a: // orphan
         rdx = qword [rbx]
         v = byte [rdx + 0x5e] - 0
         if (!v) 
         goto loc_0x0804c867;
    loc_0x0804c867: // orphan
         v = byte [rdx + 0x5f] - 0
         if (!v) 
         goto loc_0x0804c871;
    loc_0x0804c871: // orphan
         v = word [var_68h] - 0x94
         if (!v) 
         goto loc_0x0804c879;
    loc_0x0804c879: // orphan
         v = byte [var_9ch] - 0
         if (!v) 
         goto loc_0x0804c886;
    loc_0x0804c886: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c877(x)
         r8d = dword [var_68h]
         rsi = qword [var_38h]    // int64_t arg2
         ecx = eax
         rdx = r12
         rdi = rbx                // int64_t arg1
         r8d &= 0xfc
         0x804c8a2 ()             // RELOC 32 wlc_ampdu_recv_ctl @ 0x08055f1f - 0x804c8a2 // 0x804c8a2(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c89d(x)
         
         goto loc_0x0804c8a7;
    loc_0x0804c8a7: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c7eb(x)
         eax = word [r14 + 0x16]
         v = ah & 0xc0
         al = v != 0
         v = byte [var_c1h] - 0
         eax = al
         dword [var_90h] = eax
         if (v) 
         goto loc_0x0804c8c8;
    loc_0x0804c8c8: // orphan
         v = qword [var_38h] - 0
         r15w = word [r12 + 0x16]
         if (v) 
         goto loc_0x0804c8d5;
    loc_0x0804c8d5: // orphan
         rsi = qword [var_48h]
         eax = 0
         v = rsi & rsi
         if (!v) 
         goto loc_0x0804c8e0;
    loc_0x0804c8e0: // orphan
         ecx = dword [var_90h]
         rdx = r12 + 0xa
         rdi = rbx                // int64_t arg1
         0x804c8f3 ()             // RELOC 32 wlc_scbfindband @ 0x0816fa5c - 0x804c8f3 // 0x804c8f3(0x0, 0x0, 0xa, 0x0)

    loc_0x0804c8f3: // orphan
         // CALL XREFS from sym.wlc_recv @ 0x804c8de(x), 0x804c8ee(x)
         qword [var_38h] = rax

    loc_0x0804c8f7: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c8d3(x)
         eax = dword [var_80h]
         eax &= 0x800
         dword [var_9ch] = eax
         if (!v) 
         goto loc_0x0804c907;
    loc_0x0804c907: // orphan
         rax = qword [var_38h]
         v = rax & rax
         if (!v) 
         goto loc_0x0804c910;
    loc_0x0804c910: // orphan
         v = word [rax + 0xd8] - r15w
         if (!v) 
         goto loc_0x0804c91e;
    loc_0x0804c91e: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804c905(x), 0x804c90e(x)
         rax = qword [var_38h]
         v = rax & rax
         if (!v) 
         goto loc_0x0804c927;
    loc_0x0804c927: // orphan
         word [rax + 0xd8] = r15w

    loc_0x0804c92f: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c925(x)
         v = qword [var_38h] - 0
         if (v) 
         goto loc_0x0804c93a;
    loc_0x0804c93a: // orphan
         rax = r12 + 0xa
         r13d = 0
         qword [var_a8h] = rax
         
         goto loc_0x0804c94b;
    loc_0x0804c94b: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c9cb(x)
         edx = r13b
         rax = edx
         v = byte [rbx + rax*8 + 0x639] - 0
         if (v) 
         goto loc_0x0804c95c;
    loc_0x0804c95c: // orphan
         v = byte [rbx + rax*8 + 0x638] - 0
         if (v) 
         goto loc_0x0804c966;
    loc_0x0804c966: // orphan
         v = byte [rbx + rax*8 + 0x63a] - 0
         if (v) 
         goto loc_0x0804c970;
    loc_0x0804c970: // orphan
         v = byte [rbx + rax*8 + 0x63b] - 0
         if (v) 
         goto loc_0x0804c97a;
    loc_0x0804c97a: // orphan
         v = byte [rbx + rax*8 + 0x63c] - 0
         if (v) 
         goto loc_0x0804c984;
    loc_0x0804c984: // orphan
         v = byte [rbx + rax*8 + 0x63d] - 0
         if (!v) 
         goto loc_0x0804c98e;
    loc_0x0804c98e: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804c95a(x), 0x804c964(x), 0x804c96e(x), 0x804c978(x), 0x804c982(x)
         rdx = edx
         rdi = qword [var_a8h]    // int64_t arg1
         rsi = rbx + rdx*8 + 0x638 // int64_t arg2
         edx = 6
         0x804c9aa ()             // RELOC 32 osl_memcmp @ 0x08181cc0 - 0x804c9aa // 0x804c9aa(0xa, 0x638, 0x6, 0x0) // CALL XREF from sym.wlc_recv @ 0x804c9a5(x)
         v = eax & eax
         if (v) 
         goto loc_0x0804c9ae;
    loc_0x0804c9ae: // orphan
         r13d = r13b
         r13 = rbx + r13*8 + 0x638
         v = r13 & r13
         if (!v) 
         goto loc_0x0804c9bf;
    loc_0x0804c9bf: // orphan
         
         goto loc_0x0804c9c1;
    loc_0x0804c9c1: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c9ac(x)
         r13d++

    loc_0x0804c9c4: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c949(x)
         v = r13b - byte [rbx + 0x688]
         if (((unsigned) v) <= 0) 
         goto loc_0x0804c9d1;
    loc_0x0804c9d1: // orphan
         
         goto loc_0x0804c9d3;
    loc_0x0804c9d3: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c9bf(x)
         v = dword [var_9ch] - 0
         if (!v) 
         goto loc_0x0804c9dc;
    loc_0x0804c9dc: // orphan
         v = word [r13 + 6] - r15w
         if (v) 
         goto loc_0x0804c9e3;
    loc_0x0804c9e3: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c918(x)
         rax = qword [rbx]
         rax = qword [rax + 0xa0]
         dword [rax + 0x1bc]++
         
         goto loc_0x0804c9f8;
    loc_0x0804c9f8: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804c9da(x), 0x804c9e1(x)
         v = r13 & r13
         if (v) 
         goto loc_0x0804c9fd;
    loc_0x0804c9fd: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804c98c(x), 0x804c9bd(x), 0x804c9d1(x)
         al = byte [rbx + 0x688]
         rsi = r12 + 0xa          // int64_t arg2
         edx = al
         eax++
         r13 = rbx + rdx*8 + 0x638
         byte [rbx + 0x688] = al  // [0x688:1]=255 // 1672
         edx = 6
         rdi = r13                // int64_t arg1
         0x804ca28 ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x804ca28 // 0x804ca28(0xe30, 0xa, 0x6, 0x0) // CALL XREF from sym.wlc_recv @ 0x804ca23(x)
         eax = byte [rbx + 0x688]
         ecx = 0xa
         edx = 0
         cx /=
         byte [rbx + 0x688] = dl  // [0x688:1]=0

    loc_0x0804ca3f: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804c9fb(x)
         word [r13 + 6] = r15w

    loc_0x0804ca44: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804c8c2(x), 0x804c934(x)
         v = byte [var_7ch] - 0
         if (!v) 
         goto loc_0x0804ca4a;
    loc_0x0804ca4a: // orphan
         v = qword [var_40h] - 0
         if (!v) 
         goto loc_0x0804ca51;
    loc_0x0804ca51: // orphan
         rdi = qword [var_48h]
         rax = qword [rdi + 0x338]
         v = byte [rax + 0xc] - 0
         if (!v) 
         goto loc_0x0804ca62;
    loc_0x0804ca62: // orphan
         esi = dword [var_80h]    // int64_t arg2
         fcn.0803ecd7 ()          // fcn.0803ecd7(0x0, 0x300)

    loc_0x0804ca6a: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804ca48(x), 0x804ca4f(x), 0x804ca60(x)
         rsi = qword [var_70h]    // int64_t arg2
         rdi = qword [var_78h]    // int64_t arg1
         edx = 0x18               // (pstr 0x00000010) " \x10\x10 "
         0x804ca7c ()             // RELOC 32 osl_pktpull @ 0x081820b0 - 0x804ca7c // 0x804ca7c(0x0, 0x0, 0x18, 0x0) // CALL XREF from sym.wlc_recv @ 0x804ca77(x)
         v = byte [var_c0h] - 0
         r13 = rax
         if (!v) 
         goto loc_0x0804ca88;
    loc_0x0804ca88: // orphan
         rsi = qword [var_70h]    // int64_t arg2
         rdi = qword [var_78h]    // int64_t arg1
         edx = 4
         0x804ca9a ()             // RELOC 32 osl_pktpull @ 0x081820b0 - 0x804ca9a // 0x804ca9a(0x0, 0x0, 0x4, 0x0) // CALL XREF from sym.wlc_recv @ 0x804ca95(x)
         r13 = rax

    loc_0x0804ca9d: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804ca86(x)
         rsi = qword [var_70h]    // int64_t arg2
         rdi = qword [var_78h]    // int64_t arg1
         0x804caaa ()             // RELOC 32 osl_pktlen @ 0x08181f30 - 0x804caaa // 0x804caaa(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804caa5(x)
         v = dword [var_80h] & 0x4000
         r15d = eax
         if (!v) 
         goto loc_0x0804cab6;
    loc_0x0804cab6: // orphan
         v = eax - 7
         if (v > 0) 
         goto loc_0x0804cabb;
    loc_0x0804cabb: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804c1d6(x), 0x804c369(x), 0x804c4ef(x), 0x804c53d(x)
         rax = qword [rbx]
         rax = qword [rax + 0xa0]
         dword [rax + 0x64]++
         
         goto loc_0x0804cacd;
    loc_0x0804cacd: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cab9(x)
         v = word [var_68h] - 0xb0
         if (!v) 
         goto loc_0x0804cad9;
    loc_0x0804cad9: // orphan
         rax = qword [rbx]
         rax = qword [rax + 0xa0]
         dword [rax + 0x1dc]++
         
         goto loc_0x0804caee;
    loc_0x0804caee: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cab4(x)
         v = word [var_68h] - 0x50 // 'P'
         if (!v) 
         goto loc_0x0804caf9;
    loc_0x0804caf9: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x0804cafb;
    loc_0x0804cafb: // orphan
         v = word [var_68h] - 0x20
         if (!v) 
         goto loc_0x0804cb06;
    loc_0x0804cb06: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x0804cb08;
    loc_0x0804cb08: // orphan
         v = word [var_68h] - 0
         if (!v) 
         goto loc_0x0804cb13;
    loc_0x0804cb13: // orphan
         v = word [var_68h] - 0x10
         if (v) 
         goto loc_0x0804cb1e;
    loc_0x0804cb1e: // orphan
         
         goto loc_0x0804cb23;
    loc_0x0804cb23: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cb06(x)
         v = word [var_68h] - 0x30 // '0'
         if (!v) 
         goto loc_0x0804cb2e;
    loc_0x0804cb2e: // orphan
         v = word [var_68h] - 0x40 // '@'
         if (v) 
         goto loc_0x0804cb39;
    loc_0x0804cb39: // orphan
         
         goto loc_0x0804cb3e;
    loc_0x0804cb3e: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804caf9(x)
         v = word [var_68h] - 0xb0
         if (!v) 
         goto loc_0x0804cb46;
    loc_0x0804cb46: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x0804cb48;
    loc_0x0804cb48: // orphan
         v = word [var_68h] - 0x80
         if (!v) 
         goto loc_0x0804cb54;
    loc_0x0804cb54: // orphan
         v = word [var_68h] - 0xa0
         if (v) 
         goto loc_0x0804cb60;
    loc_0x0804cb60: // orphan
         
         goto loc_0x0804cb65;
    loc_0x0804cb65: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cb46(x)
         v = word [var_68h] - 0xc0
         if (!v) 
         goto loc_0x0804cb71;
    loc_0x0804cb71: // orphan
         v = word [var_68h] - 0xd0
         if (v) 
         goto loc_0x0804cb7d;
    loc_0x0804cb7d: // orphan
         
         goto loc_0x0804cb82;
    loc_0x0804cb82: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cb44(x)
         v = eax - 5
         if (v <= 0) 
         goto loc_0x0804cb8b;
    loc_0x0804cb8b: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cad3(x)
         v = word [r13 + 2] - 1
         if (v) 
         goto loc_0x0804cb93;
    loc_0x0804cb93: // orphan
         rsi = r12 + 0x10         // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804cba0 ()             // RELOC 32 wlc_bsscfg_find_by_bssid @ 0x0806ac3f - 0x804cba0 // 0x804cba0(0x0, 0x10, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804cb9b(x)
         qword [var_48h] = rax

    loc_0x0804cba4: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cb91(x)
         rdi = qword [var_48h]
         v = rdi & rdi
         if (!v) 
         goto loc_0x0804cbb1;
    loc_0x0804cbb1: // orphan
         rax = qword [rbx + 0x418]
         v = byte [rax + 0x34] - 0
         if (!v) 
         goto loc_0x0804cbc2;
    loc_0x0804cbc2: // orphan
         r8d = dword [var_c8h]
         ecx = r15d
         rdx = r13
         rsi = r12                // int64_t arg2
         r8d >>>= 7
         r8d &= 1
         0x804cbdf ()             // RELOC 32 wlc_authresp_client @ 0x0805ee68 - 0x804cbdf // 0x804cbdf(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804cbda(x)
         
         goto loc_0x0804cbe4;
    loc_0x0804cbe4: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804cb1e(x), 0x804cb28(x)
         v = r15d - 5
         if (v <= 0) 
         goto loc_0x0804cbee;
    loc_0x0804cbee: // orphan
         rdi = qword [var_48h]
         v = rdi & rdi
         if (!v) 
         goto loc_0x0804cbfb;
    loc_0x0804cbfb: // orphan
         r8 = qword [var_38h]
         ecx = r15d
         rdx = r13
         rsi = r12                // int64_t arg2
         0x804cc0d ()             // RELOC 32 wlc_assocresp_client @ 0x0805e057 - 0x804cc0d // 0x804cc0d(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804cc08(x)
         
         goto loc_0x0804cc12;
    loc_0x0804cc12: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cb39(x)
         rdi = qword [rbx + 0x310] // int64_t arg1
         esi = 0x2c               // ',' // int64_t arg2
         0x804cc23 ()             // RELOC 32 wlc_eventq_test_ind @ 0x08078d03 - 0x804cc23 // 0x804cc23(0x0, 0x2c, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804cc1e(x)
         v = eax & eax
         if (!v) 
         goto loc_0x0804cc2b;
    loc_0x0804cc2b: // orphan
         rsi = qword [rbx + 0x2f8] // int64_t arg2
         rcx = r12 + 0xa
         r15d += 0x18             // (pstr 0x00000010) " \x10\x10 "
         r9d = 0
         r8d = 0
         edx = 0x2c               // ','
         rdi = rbx                // int64_t arg1
         dword [var_10h] = r15d
         qword [var_8h] = r12
         dword [rsp] = 0
         0x804cc5f ()             // RELOC 32 wlc_bss_mac_event @ 0x0802bb5c - 0x804cc5f // 0x804cc5f(0x0, -1, 0x2c, 0xa) // CALL XREF from sym.wlc_recv @ 0x804cc5a(x)
         
         goto loc_0x0804cc64;
    loc_0x0804cc64: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804caf3(x)
         v = eax - 0xb
         if (v <= 0) 
         goto loc_0x0804cc6d;
    loc_0x0804cc6d: // orphan
         rdi = qword [rbx + 0x1a0] // int64_t arg1
         0x804cc79 ()             // RELOC 32 wlc_has_restricted_chanspec @ 0x0806ee74 - 0x804cc79 // 0x804cc79(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804cc74(x)
         v = al & al
         if (!v) 
         goto loc_0x0804cc7d;
    loc_0x0804cc7d: // orphan
         r8d = r15d
         rcx = r13                // int64_t arg4
         rdx = r12                // int64_t arg3
         rsi = r14                // int64_t arg2
         rdi = rbx                // int64_t arg1
         fcn.0802eb04 ()          // fcn.0802eb04(0x0, 0x0, 0x0, 0x0)

    loc_0x0804cc91: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cc7b(x)
         rax = qword [rbx + 0x1b8]
         v = rax & rax
         if (!v) 
         goto loc_0x0804cca1;
    loc_0x0804cca1: // orphan
         v = byte [var_7ch] - 0
         if (!v) 
         goto loc_0x0804ccab;
    loc_0x0804ccab: // orphan
         v = byte [rax + 0xa] - 0
         if (!v) 
         goto loc_0x0804ccb5;
    loc_0x0804ccb5: // orphan
         rdx = qword [var_98h]    // int64_t arg3
         r9d = r15d
         r8 = r13                 // int64_t arg5
         rcx = r12                // int64_t arg4
         rsi = r14                // uint32_t arg2
         rdi = rbx                // uint32_t arg1
         fcn.0802f2a3 ()          // fcn.0802f2a3(0x0, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x0804ccd5;
    loc_0x0804ccd5: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cb4e(x)
         r9d = dword [var_cch]    // signed int64_t arg6
         r8 = qword [var_98h]     // int64_t arg5
         rcx = r14                // int64_t arg4
         rdx = qword [var_b0h]    // signed int64_t arg3
         rsi = qword [var_40h]    // signed int64_t arg2
         rdi = rbx                // signed int64_t arg1
         fcn.0804abd3 ()          // fcn.0804abd3(0x0, 0x0, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x0804ccfe;
    loc_0x0804ccfe: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cb60(x)
         v = eax - 1
         if (v <= 0) 
         goto loc_0x0804cd07;
    loc_0x0804cd07: // orphan
         v = qword [var_48h] - 0
         if (!v) 
         goto loc_0x0804cd12;
    loc_0x0804cd12: // orphan
         rsi = qword [var_38h]    // int64_t arg2
         rdi = rbx                // int64_t arg1
         r14w = word [r13]
         0x804cd23 ()             // RELOC 32 wlc_scb_disassoc_cleanup @ 0x080397e3 - 0x804cd23 // 0x804cd23(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804cd1e(x)
         rdi = qword [var_38h]
         v = byte [rdi + 0x2a] & 2
         if (!v) 
         goto loc_0x0804cd2d;
    loc_0x0804cd2d: // orphan
         esi = 2                  // int64_t arg2
         0x804cd37 ()             // RELOC 32 wlc_scb_clearstatebit @ 0x0816f970 - 0x804cd37 // 0x804cd37(0x0, 0x2, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804cd32(x)
         rax = qword [var_38h]
         v = byte [rax + 0x2a] & 8
         if (v) 
         goto loc_0x0804cd41;
    loc_0x0804cd41: // orphan
         rsi = qword [var_48h]    // int64_t arg2
         rcx = r12 + 0xa
         r9d = 0
         r8d = r14w
         edx = 0
         rdi = rbx                // int64_t arg1
         dword [var_8h] = r15d
         qword [rsp] = r13
         0x804cd64 ()             // RELOC 32 wlc_disassoc_ind_complete @ 0x0805a079 - 0x804cd64 // 0x804cd64(0x0, 0x0, 0x0, 0xa)

    loc_0x0804cd64: // orphan
         // CALL XREFS from sym.wlc_recv @ 0x804cd2b(x), 0x804cd3f(x), 0x804cd5f(x)
         v = qword [var_40h] - 0
         if (!v) 
         goto loc_0x0804cd6f;
    loc_0x0804cd6f: // orphan
         rdi = qword [var_48h]
         rax = qword [rdi + 0x320]
         v = dword [rax + 0xc] - 0
         if (!v) 
         goto loc_0x0804cd80;
    loc_0x0804cd80: // orphan
         0x804cd85 ()             // RELOC 32 wlc_assoc_abort @ 0x0805baf2 - 0x804cd85 // 0x804cd85(0x0, 0x0, 0x0, 0x0)

    loc_0x0804cd85: // orphan
         // CALL XREFS from sym.wlc_recv @ 0x804cd7e(x), 0x804cd80(x)
         esi = 3
         
         goto loc_0x0804cd8f;
    loc_0x0804cd8f: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cb6b(x)
         v = eax - 1
         if (v <= 0) 
         goto loc_0x0804cd98;
    loc_0x0804cd98: // orphan
         r14 = qword [var_48h]
         v = r14 & r14
         if (v) 
         goto loc_0x0804cda1;
    loc_0x0804cda1: // orphan
         v = qword [var_88h] - 0
         if (!v) 
         goto loc_0x0804cdaf;
    loc_0x0804cdaf: // orphan
         r14 = qword [var_88h]

    loc_0x0804cdb6: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cd9f(x)
         v = qword [var_38h] - 0
         ax = word [r13]
         word [var_68h] = ax
         if (v) 
         goto loc_0x0804cdc6;
    loc_0x0804cdc6: // orphan
         ecx = dword [var_90h]
         rdx = r12 + 0xa
         rsi = r14                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804cddc ()             // RELOC 32 wlc_scbfindband @ 0x0816fa5c - 0x804cddc // 0x804cddc(0x0, 0x0, 0xa, 0x0) // CALL XREF from sym.wlc_recv @ 0x804cdd7(x)
         qword [var_38h] = rax

    loc_0x0804cde0: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cdc4(x)
         rsi = qword [var_38h]
         v = rsi & rsi
         if (!v) 
         goto loc_0x0804cde9;
    loc_0x0804cde9: // orphan
         rdi = rbx                // int64_t arg1
         0x804cdf1 ()             // RELOC 32 wlc_scb_disassoc_cleanup @ 0x080397e3 - 0x804cdf1 // 0x804cdf1(0x0, 0x0, 0x0, 0x0)

    loc_0x0804cdf1: // orphan
         // CALL XREFS from sym.wlc_recv @ 0x804cde7(x), 0x804cdec(x)
         rdi = qword [var_38h]
         v = rdi & rdi
         if (!v) 
         goto loc_0x0804cdfe;
    loc_0x0804cdfe: // orphan
         esi = 0x12               // int64_t arg2
         0x804ce08 ()             // RELOC 32 wlc_scb_clearstatebit @ 0x0816f970 - 0x804ce08 // 0x804ce08(0x0, 0x12, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804ce03(x)
         rdi = qword [var_38h]
         v = byte [rdi + 0x2a] & 1
         if (v) 
         goto loc_0x0804ce12;
    loc_0x0804ce12: // orphan
         v = byte [rdi + 0xb] & 0x20
         if (!v) 
         goto loc_0x0804ce1c;
    loc_0x0804ce1c: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804ce10(x)
         esi = 1                  // int64_t arg2
         0x804ce26 ()             // RELOC 32 wlc_scb_clearstatebit @ 0x0816f970 - 0x804ce26 // 0x804ce26(0x0, 0x1, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804ce21(x)
         eax = dword [var_68h]
         eax -= 0xd
         v = ax - 9
         if (((unsigned) v) > 0) 
         goto loc_0x0804ce32;
    loc_0x0804ce32: // orphan
         rax = qword [rbx]
         rax = qword [rax + 0xa0]
         dword [rax + 0x1f8]++

    loc_0x0804ce42: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804ce30(x)
         rax = qword [rbx]
         v = byte [rax + 0xc2] - 0
         if (!v) 
         goto loc_0x0804ce4e;
    loc_0x0804ce4e: // orphan
         v = byte [r14 + 0x20] - 2
         if (v) 
         goto loc_0x0804ce55;
    loc_0x0804ce55: // orphan
         rdi = qword [r14 + 0x18] // int64_t arg1
         esi = 0xe                // int64_t arg2
         0x804ce63 ()             // RELOC 32 wlc_wpa_send_sup_status @ 0x08177882 - 0x804ce63 // 0x804ce63(0x2000000010, 0xe, 0x0, 0x0)

    loc_0x0804ce63: // orphan
         // CALL XREFS from sym.wlc_recv @ 0x804ce4c(x), 0x804ce53(x), 0x804ce5e(x)
         rax = qword [var_38h]
         v = byte [rax + 0x2a] & 4
         if (v) 
         goto loc_0x0804ce6d;
    loc_0x0804ce6d: // orphan
         r9d = dword [rax + 8]
         r8d = word [var_68h]
         rcx = r12 + 0xa
         edx = 0
         rsi = r14                // int64_t arg2
         rdi = rbx                // int64_t arg1
         dword [var_8h] = r15d
         qword [rsp] = r13
         r9d >>>= 0x1d
         r9d &= 1
         0x804ce99 ()             // RELOC 32 wlc_deauth_ind_complete @ 0x0805a000 - 0x804ce99 // 0x804ce99(0x0, 0x0, 0x0, 0xa)

    loc_0x0804ce99: // orphan
         // CALL XREFS from sym.wlc_recv @ 0x804ce6b(x), 0x804ce94(x)
         rax = qword [var_38h]
         dword [rax + 8] &= 0xdfffffff // [0xdfffffff:4]=-1

    loc_0x0804cea4: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804cdf8(x), 0x804ce16(x)
         v = qword [var_40h] - 0
         if (!v) 
         goto loc_0x0804ceaf;
    loc_0x0804ceaf: // orphan
         rdi = qword [var_48h]
         v = byte [rdi + 0x22] - 0
         if (!v) 
         goto loc_0x0804cebd;
    loc_0x0804cebd: // orphan
         rax = qword [rdi + 0x320]
         v = dword [rax + 8] - 2
         if (v) 
         goto loc_0x0804ceca;
    loc_0x0804ceca: // orphan
         v = dword [rax + 0xc] - 9
         if (((unsigned) v) > 0) 
         goto loc_0x0804ced4;
    loc_0x0804ced4: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cec8(x)
         v = dword [rax + 0xc] - 0
         if (!v) 
         goto loc_0x0804ceda;
    loc_0x0804ceda: // orphan
         0x804cedf ()             // RELOC 32 wlc_assoc_abort @ 0x0805baf2 - 0x804cedf // 0x804cedf(0x0, 0x0, 0x0, 0x0)

    loc_0x0804cedf: // orphan
         // CALL XREFS from sym.wlc_recv @ 0x804ced8(x), 0x804ceda(x)
         esi = 2

    loc_0x0804cee4: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cd8a(x)
         rdi = qword [var_48h]    // int64_t arg1
         0x804ceed ()             // RELOC 32 wlc_roamscan_start @ 0x0805ea7e - 0x804ceed // 0x804ceed(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804cee8(x)
         
         goto loc_0x0804cef2;
    loc_0x0804cef2: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804cb00(x), 0x804cb0d(x)
         v = r15d - 3
         if (v <= 0) 
         goto loc_0x0804cefc;
    loc_0x0804cefc: // orphan
         
         goto loc_0x0804cf01;
    loc_0x0804cf01: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cb7d(x)
         r10 = qword [var_38h]
         rsi = r14                // int64_t arg2
         rdi = rbx                // int64_t arg1
         qword [var_d8h] = r10
         0x804cf17 ()             // RELOC 32 wlc_lq_rssi_pktrxh_cal @ 0x0807e26e - 0x804cf17 // 0x804cf17(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804cf12(x)
         rsi = qword [var_98h]    // int64_t arg2
         rdi = r14                // int64_t arg1
         byte [var_9ch] = al
         0x804cf2c ()             // RELOC 32 wlc_recv_compute_rspec @ 0x08168eec - 0x804cf2c // 0x804cf2c(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804cf27(x)
         v = r15d & r15d
         dword [var_a8h] = eax
         r10 = qword [var_d8h]
         if (v <= 0) 
         goto loc_0x0804cf42;
    loc_0x0804cf42: // orphan
         al = byte [r13]
         v = r15d - 1
         dword [var_88h] = 0
         byte [var_7ch] = al
         eax = al
         dword [var_80h] = eax
         if (!v) 
         goto loc_0x0804cf5f;
    loc_0x0804cf5f: // orphan
         eax = byte [r13 + 1]
         dword [var_88h] = eax

    loc_0x0804cf6a: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cf5d(x)
         v = r10 & r10
         if (!v) 
         goto loc_0x0804cf6f;
    loc_0x0804cf6f: // orphan
         rax = qword [r10 + 0x18]
         qword [var_68h] = rax
         
         goto loc_0x0804cf79;
    loc_0x0804cf79: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804cf6d(x)
         rsi = r12 + 0x10         // int64_t arg2
         rdi = rbx                // int64_t arg1
         qword [var_d8h] = r10
         0x804cf8d ()             // RELOC 32 wlc_bsscfg_find_by_bssid @ 0x0806ac3f - 0x804cf8d // 0x804cf8d(0x0, 0x10, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804cf88(x)
         v = rax & rax
         qword [var_68h] = rax
         r10 = qword [var_d8h]
         if (v) 
         goto loc_0x0804cf9d;
    loc_0x0804cf9d: // orphan
         rsi = r12 + 4            // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804cfaa ()             // RELOC 32 wlc_bsscfg_find_by_hwaddr @ 0x0806abd7 - 0x804cfaa // 0x804cfaa(0x0, 0x4, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804cfa5(x)
         r10 = qword [var_d8h]
         qword [var_68h] = rax

    loc_0x0804cfb5: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804cf77(x), 0x804cf9b(x)
         v = dword [var_80h] - 0x7f // '\x7f'
         if (!v) 
         goto loc_0x0804cfbb;
    loc_0x0804cfbb: // orphan
         v = dword [var_80h] - 4
         if (!v) 
         goto loc_0x0804cfc1;
    loc_0x0804cfc1: // orphan
         v = dword [var_80h] - 0xa
         if (v) 
         goto loc_0x0804cfcb;
    loc_0x0804cfcb: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804cfb9(x), 0x804cfbf(x)
         rax = r12 + 0xa
         rsi = qword [var_68h]    // int64_t arg2
         r9d = 0
         r8d = 0
         edx = 0x3b               // '//'
         rdi = rbx                // int64_t arg1
         rcx = rax
         qword [var_d8h] = r10
         qword [var_90h] = rax
         dword [var_10h] = r15d
         qword [var_8h] = r13
         dword [rsp] = 0
         0x804d009 ()             // RELOC 32 wlc_bss_mac_event @ 0x0802bb5c - 0x804d009 // 0x804d009(0x0, 0x0, 0x3b, 0xa) // CALL XREF from sym.wlc_recv @ 0x804d004(x)
         rdi = qword [rbx + 0x310] // int64_t arg1
         esi = 0x4b               // 'K' // int64_t arg2
         0x804d01a ()             // RELOC 32 wlc_eventq_test_ind @ 0x08078d03 - 0x804d01a // 0x804d01a(0x0, 0x4b, 0x3b, 0xa) // CALL XREF from sym.wlc_recv @ 0x804d015(x)
         v = eax & eax
         r10 = qword [var_d8h]
         if (!v) 
         goto loc_0x0804d025;
    loc_0x0804d025: // orphan
         rax = var_60h
         rdx = qword [var_98h]
         rsi = r14                // int64_t arg2
         rdi = rbx                // int64_t arg1
         rcx = rax
         qword [var_e0h] = rax
         0x804d045 ()             // RELOC 32 wlc_recv_prep_event_rx_frame_data @ 0x0802ea14 - 0x804d045 // 0x804d045(0x0, 0x0, 0x0, 0x177fa0) // CALL XREF from sym.wlc_recv @ 0x804d040(x)
         rax = qword [var_e0h]
         rcx = qword [var_90h]
         r9d = 0
         rsi = qword [var_68h]    // int64_t arg2
         r8d = 0
         edx = 0x4b               // 'K'
         rdi = rbx                // int64_t arg1
         dword [var_10h] = r15d
         qword [var_8h] = r13
         qword [var_18h] = rax
         dword [rsp] = 0
         0x804d080 ()             // RELOC 32 wlc_bss_mac_rxframe_event @ 0x0802ba5b - 0x804d080 // 0x804d080(0x0, 0x0, 0x4b, 0xa) // CALL XREF from sym.wlc_recv @ 0x804d07b(x)
         r10 = qword [var_d8h]

    loc_0x0804d087: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804cfc5(x), 0x804d023(x)
         v = byte [var_7ch] - 7
         if (!v) 
         goto loc_0x0804d091;
    loc_0x0804d091: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x0804d093;
    loc_0x0804d093: // orphan
         v = byte [var_7ch] - 0
         if (!v) 
         goto loc_0x0804d099;
    loc_0x0804d099: // orphan
         v = byte [var_7ch] - 4
         if (v) 
         goto loc_0x0804d0a3;
    loc_0x0804d0a3: // orphan
         
         goto loc_0x0804d0a8;
    loc_0x0804d0a8: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d091(x)
         v = byte [var_7ch] - 0x15
         if (!v) 
         goto loc_0x0804d0b2;
    loc_0x0804d0b2: // orphan
         v = byte [var_7ch] - 0x7f // '\x7f'
         if (!v) 
         goto loc_0x0804d0bc;
    loc_0x0804d0bc: // orphan
         v = byte [var_7ch] - 0x11
         if (v) 
         goto loc_0x0804d0c6;
    loc_0x0804d0c6: // orphan
         
         goto loc_0x0804d0c8;
    loc_0x0804d0c8: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d097(x)
         rax = qword [rbx]
         v = byte [rax + 0xc8] - 0
         if (!v) 
         goto loc_0x0804d0d8;
    loc_0x0804d0d8: // orphan
         v = r15d - 1
         if (!v) 
         goto loc_0x0804d0e2;
    loc_0x0804d0e2: // orphan
         r8d = byte [var_9ch]
         rdi = qword [rbx + 0x1c8] // int64_t arg1
         ecx = r15d
         r9d = dword [var_a8h]
         rdx = r13
         rsi = r12                // int64_t arg2
         0x804d106 ()             // RELOC 32 wlc_recv_frameaction_specmgmt @ 0x0804dd47 - 0x804d106 // 0x804d106(0x1000000, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804d101(x)
         
         goto loc_0x0804d10b;
    loc_0x0804d10b: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d0c6(x)
         v = qword [var_68h] - 0
         if (!v) 
         goto loc_0x0804d112;
    loc_0x0804d112: // orphan
         rax = qword [rbx]
         v = dword [rax + 0x54] - 0
         if (!v) 
         goto loc_0x0804d11f;
    loc_0x0804d11f: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d110(x)
         v = r15d - 0x42          // 'B'
         if (v <= 0) 
         goto loc_0x0804d129;
    loc_0x0804d129: // orphan
         rax = qword [rbx]
         v = byte [rax + 0x61] - 0
         if (!v) 
         goto loc_0x0804d136;
    loc_0x0804d136: // orphan
         rdx = qword [rbx + 0x1b0]
         esi = dword [var_88h]    // int64_t arg2
         r9d = r15d
         rdi = qword [var_68h]    // int64_t arg1
         r8 = r13
         rcx = r12
         0x804d155 ()             // RELOC 32 wlc_frameaction_cac @ 0x0806dd64 - 0x804d155 // 0x804d155(0x0, 0x3, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804d150(x)
         
         goto loc_0x0804d15a;
    loc_0x0804d15a: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d08b(x)
         rax = qword [rbx]
         v = byte [rax + 0x68] & 3
         if (!v) 
         goto loc_0x0804d167;
    loc_0x0804d167: // orphan
         v = r10 & r10
         if (!v) 
         goto loc_0x0804d170;
    loc_0x0804d170: // orphan
         v = dword [var_88h] - 0
         if (!v) 
         goto loc_0x0804d179;
    loc_0x0804d179: // orphan
         v = dword [var_88h] - 1
         if (v) 
         goto loc_0x0804d186;
    loc_0x0804d186: // orphan
         v = r15d - 3
         if (v) 
         goto loc_0x0804d18c;
    loc_0x0804d18c: // orphan
         al = byte [r13 + 2]
         dl = al
         eax >>>= 1
         edx &= 1
         eax &= 1
         
         goto loc_0x0804d19c;
    loc_0x0804d19c: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d18a(x)
         v = r15d - 4
         if (v) 
         goto loc_0x0804d1a6;
    loc_0x0804d1a6: // orphan
         v = byte [r13 + 2] - 0
         dl = v != 0
         v = byte [r13 + 3] - 0
         al = v != 0

    loc_0x0804d1b6: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d19a(x)
         v = byte [r10 + 0x120] - dl
         if (v) 
         goto loc_0x0804d1bf;
    loc_0x0804d1bf: // orphan
         v = byte [r10 + 0x121] - al
         if (!v) 
         goto loc_0x0804d1cc;
    loc_0x0804d1cc: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d1bd(x)
         byte [r10 + 0x120] = dl
         byte [r10 + 0x121] = al
         
         goto loc_0x0804d1dc;
    loc_0x0804d1dc: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d177(x)
         v = byte [r13 + 2] - 0
         eax = dword [r10 + 8]
         if (!v) 
         goto loc_0x0804d1e7;
    loc_0x0804d1e7: // orphan
         v = byte [r10 + 0x122] & 2
         if (!v) 
         goto loc_0x0804d1f1;
    loc_0x0804d1f1: // orphan
         edx = eax
         edx |= 0x80000
         
         goto loc_0x0804d1fb;
    loc_0x0804d1fb: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804d1e5(x), 0x804d1ef(x)
         edx = eax
         edx &= 0xfff7ffff

    loc_0x0804d203: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d1f9(x)
         dword [r10 + 8] = edx
         edx = eax
         eax = dword [r10 + 8]
         edx &= 0x80000
         eax &= 0x80000
         v = edx - eax
         if (!v) 
         goto loc_0x0804d220;
    loc_0x0804d220: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d1da(x)
         rsi = r10                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804d22b ()             // RELOC 32 wlc_scb_ratesel_init @ 0x08170dc0 - 0x804d22b // 0x804d22b(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804d226(x)
         
         goto loc_0x0804d230;
    loc_0x0804d230: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d0ac(x)
         rax = qword [rbx]
         v = byte [rax + 0x6a] - 0
         if (!v) 
         goto loc_0x0804d23d;
    loc_0x0804d23d: // orphan
         esi = dword [var_88h]    // int64_t arg2
         r9d = r15d
         r8 = r13
         rcx = r12
         rdx = r10
         rdi = rbx                // int64_t arg1
         0x804d257 ()             // RELOC 32 wlc_frameaction_vht @ 0x0817b03a - 0x804d257 // 0x804d257(0x0, 0x3, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804d252(x)
         
         goto loc_0x0804d25c;
    loc_0x0804d25c: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d0a3(x)
         v = r15d - 1
         rax = qword [rbx]
         if (v <= 0) 
         goto loc_0x0804d269;
    loc_0x0804d269: // orphan
         v = byte [rax + 0x68] & 3
         if (!v) 
         goto loc_0x0804d273;
    loc_0x0804d273: // orphan
         dl = byte [r13 + 1]
         v = dl & dl
         if (!v) 
         goto loc_0x0804d27b;
    loc_0x0804d27b: // orphan
         v = dl - 4
         if (v) 
         goto loc_0x0804d284;
    loc_0x0804d284: // orphan
         
         goto loc_0x0804d289;
    loc_0x0804d289: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d279(x)
         ax = word [rbx + 0x516]
         r15d -= 2
         r13 += 2
         edx = 0x48               // 'H'
         esi = r15d               // int64_t arg2
         rdi = r13                // int64_t arg1
         dword [var_7ch] = r15d
         word [var_98h] = ax
         0x804d2b3 ()             // RELOC 32 bcm_parse_tlvs @ 0x0800aa8f - 0x804d2b3 // 0x804d2b3(0x2, 0xfffffffe, 0x48, 0x0) // CALL XREF from sym.wlc_recv @ 0x804d2ae(x)
         v = rax & rax
         if (!v) 
         goto loc_0x0804d2b8;
    loc_0x0804d2b8: // orphan
         v = byte [rax + 1] - 0
         if (!v) 
         goto loc_0x0804d2be;
    loc_0x0804d2be: // orphan
         eax = byte [rax + 2]
         edx = eax
         edx &= 2
         v = edx - 1
         r15d = r15d - r15d
         r15d = !r15d
         r15d &= 2
         dl = r15b
         edx |= 4
         v = al & 4
         if (!zf) r15d = edx
         v = al & 1
         if (!v) 
         goto loc_0x0804d2e4;
    loc_0x0804d2e4: // orphan
         r15d |= 1
         
         goto loc_0x0804d2ea;
    loc_0x0804d2ea: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d2e2(x)
         v = r15b & r15b
         if (!v) 
         goto loc_0x0804d2ef;
    loc_0x0804d2ef: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d2e8(x)
         edx = word [var_98h]
         edi = edx                // int64_t arg1
         dword [var_d8h] = edx
         0x804d303 ()             // RELOC 32 wf_chspec_ctlchan @ 0x0800c98c - 0x804d303 // 0x804d303(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804d2fe(x)
         v = al - 0xe
         edx = dword [var_d8h]
         if (((unsigned) v) > 0) 
         goto loc_0x0804d30d;
    loc_0x0804d30d: // orphan
         v = dx & 0xc000
         if (v) 
         goto loc_0x0804d314;
    loc_0x0804d314: // orphan
         rdx = qword [rbx + 0x3b8]
         cl = r15b
         eax = al
         ecx &= 0xfffffffe        // 4294967294
         byte [rdx + rax + 3] = cl
         
         goto loc_0x0804d32a;
    loc_0x0804d32a: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804d2b6(x), 0x804d2bc(x)
         r15d = 0

    loc_0x0804d32d: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804d2ed(x), 0x804d30b(x), 0x804d312(x), 0x804d328(x)
         r15d = r15b
         v = r15b & 2
         if (!v) 
         goto loc_0x0804d337;
    loc_0x0804d337: // orphan
         rsi = r12 + 4            // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804d344 ()             // RELOC 32 wlc_bsscfg_find_by_hwaddr @ 0x0806abd7 - 0x804d344 // 0x804d344(0x0, 0x4, 0x0, 0x0)

    loc_0x0804d344: // orphan
         // CALL XREFS from sym.wlc_recv @ 0x804d335(x), 0x804d33f(x)
         r15b &= 4
         if (!v) 
         goto loc_0x0804d34a;
    loc_0x0804d34a: // orphan
         eax = word [r14 + 0x16]
         rsi = qword [var_68h]    // int64_t arg2
         ecx = 0
         rdx = r12 + 0xa
         rdi = rbx                // int64_t arg1
         v = ah & 0xc0
         cl = v != 0
         0x804d368 ()             // RELOC 32 wlc_scbfindband @ 0x0816fa5c - 0x804d368 // 0x804d368(0x0, 0x0, 0xa, 0x0)

    loc_0x0804d368: // orphan
         // CALL XREFS from sym.wlc_recv @ 0x804d348(x), 0x804d363(x)
         esi = dword [var_7ch]    // int64_t arg2
         edx = 0x49               // 'I'
         rdi = r13                // int64_t arg1
         0x804d378 ()             // RELOC 32 bcm_parse_tlvs @ 0x0800aa8f - 0x804d378 // 0x804d378(0x0, 0xfffffffe, 0x49, 0x0) // CALL XREF from sym.wlc_recv @ 0x804d373(x)
         
         goto loc_0x0804d37a;
    loc_0x0804d37a: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d284(x)
         v = byte [rax + 0xc8] - 0
         if (!v) 
         goto loc_0x0804d383;
    loc_0x0804d383: // orphan
         rdi = qword [rbx + 0x1d8] // int64_t arg1
         ecx = r15d
         rdx = r13
         rsi = r12                // int64_t arg2
         0x804d398 ()             // RELOC 32 wlc_recv_public_csa_action @ 0x08078714 - 0x804d398 // 0x804d398(0x1000000, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804d393(x)
         
         goto loc_0x0804d39a;
    loc_0x0804d39a: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804d09d(x), 0x804d0c0(x)
         eax = dword [var_80h]
         eax &= 0x7f
         v = eax - 3
         if (v) 
         goto loc_0x0804d3a5;
    loc_0x0804d3a5: // orphan
         r8d = r15d
         rcx = r13
         rdx = r12
         rsi = r10                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804d3b9 ()             // RELOC 32 wlc_frameaction_ampdu @ 0x08055fcd - 0x804d3b9 // 0x804d3b9(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804d3b4(x)
         
         goto loc_0x0804d3bb;
    loc_0x0804d3bb: // orphan
         // CODE XREF from sym.wlc_recv @ 0x804d3a3(x)
         v = byte [var_80h] - 0
         js 0x804d3f2             // likely

         goto loc_0x0804d3c1;
    loc_0x0804d3c1: // orphan
         ecx = r15d
         rdx = r13
         rsi = r12                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804d3d2 ()             // RELOC 32 wlc_send_action_err @ 0x08044e60 - 0x804d3d2 // 0x804d3d2(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_recv @ 0x804d3cd(x)
         
         goto loc_0x0804d3d4;
    loc_0x0804d3d4: // orphan
         // CODE XREFS from sym.wlc_recv @ 0x804d0dc(x), 0x804d123(x)
         ecx = r15d
         rdx = r13
         rsi = r12                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804d3e5 ()             // RELOC 32 wlc_send_action_err @ 0x08044e60 - 0x804d3e5 // 0x804d3e5(0x0, 0x0, 0x0, 0x0)

    loc_0x0804d3e5: // orphan
         // XREFS: CODE 0x0804c439  CODE 0x0804cb85  CODE 0x0804cbe8   // XREFS: CODE 0x0804cc67  CODE 0x0804cd01  CODE 0x0804cd92   // XREFS: CODE 0x0804cef6  CODE 0x0804cf3c  CALL 0x0804d3e0  
         rax = qword [rbx]
         rax = qword [rax + 0xa0]
         dword [rax + 0x70]++

}

