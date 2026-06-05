// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_watchdog (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x18
        eax = dword [rdi + 0x160] // arg1
        v = eax - 2
        if (!v) goto loc_0x80bb965 // unlikely
        goto loc_0x080bb95e;
    loc_0x080bb965:
        // CODE XREF from sym.wlc_phy_watchdog @ 0x80bb95c(x)
        r12 = qword [rbx + 0x138]
        
    loc_0x080bb96c:
        // CODE XREF from sym.wlc_phy_watchdog @ 0x80bb963(x)
        rax = qword [rbx + 0x20]
        dword [rax + 0x34]++
        v = byte [rbx + 0x18c] - 0
        if (!v) goto loc_0x80bc821 // unlikely
        goto loc_0x080bb980;
        goto loc_0x080bb965;
        return rax;
        return rax;
    loc_0x080bb980:
        v = dword [rbx + 0x160] - 8
        if (v) goto loc_0x80bb991 // likely
        goto loc_0x080bb989;
    loc_0x080bb991:
        // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bb987(x), 0x80bb98c(x)
        ax = word [rbx + 0x1136]
        v = ax & ax
        if (!v) goto loc_0x80bb9ab // unlikely
        goto loc_0x080bb99d;
    loc_0x080bb9ab:
        // CODE XREF from sym.wlc_phy_watchdog @ 0x80bb99b(x)
        ax = word [rbx + 0x113a]
        v = ax & ax
        if (!v) goto loc_0x80bb9c5 // unlikely
        goto loc_0x080bb9b7;
    loc_0x080bb9c5:
        // CODE XREF from sym.wlc_phy_watchdog @ 0x80bb9b5(x)
        eax = dword [rbx + 0x1138]
        v = ax & ax
        if (!v) goto loc_0x80bb9de // unlikely
        goto loc_0x080bb9d0;
    loc_0x080bb9de:
        // CODE XREF from sym.wlc_phy_watchdog @ 0x80bb9ce(x)
        v = dword [rbx + 0x19c] & 0x206
        if (v) goto loc_0x80bc323 // likely
        goto loc_0x080bb9ee;
    loc_0x080bc323:
        // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bb9e8(x), 0x80bba27(x), 0x80bba38(x)
        eax = dword [rbx + 0x160]
        v = eax - 4
        if (v) goto loc_0x80bc339 // unlikely
        goto loc_0x080bc32e;
    loc_0x080bc339:
        // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc32c(x)
        v = eax - 7
        if (v) goto loc_0x80bc348 // likely
        goto loc_0x080bc33e;
    loc_0x080bc348:
        // XREFS(39)
        rcx = qword [rbx + 0x20]
        edx = 0
        eax = dword [rcx + 0x34]
        dword [rcx + 0x74] /=
        v = edx & edx
        if (v) goto loc_0x80bc3a9 // likely
        goto loc_0x080bc358;
    loc_0x080bc3a9:
        // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bc356(x), 0x80bc396(x), 0x80bc39f(x), 0x80bc3a4(x)
        v = dword [rbx + 0x19c] & 0x20e
        if (v) goto loc_0x80bc3c9 // likely
        goto loc_0x080bc3b5;
    loc_0x080bc3c9:
        // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc3b3(x)
        v = byte [rbx + 0x18f] - 0
        if (!v) goto loc_0x80bc3eb // unlikely
        goto loc_0x080bc3d2;
    loc_0x080bc3eb:
        // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bc3d0(x), 0x80bc3e2(x)
        ecx = dword [rbx + 0xc44]
        v = ecx & ecx
        if (!v) goto loc_0x80bc403 // unlikely
        goto loc_0x080bc3f5;
    loc_0x080bc403:
        // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc3f3(x)
        v = byte [rbx + 0x19c] & 2
        if (v) goto loc_0x80bc425 // likely
        goto loc_0x080bc40c;
    loc_0x080bc425:
        // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bc401(x), 0x80bc40a(x), 0x80bc416(x)
        v = dword [rbx + 0x19c] & 0x20f
        if (v) goto loc_0x80bc821 // likely
        goto loc_0x080bc435;
    loc_0x080bc821:
        // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bb97a(x), 0x80bc42f(x), 0x80bc803(x), 0x80bc817(x), 0x80bc81c(x)
        rsp += 0x18
        eax = 0
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
        goto loc_0x080bc43e;
        goto loc_0x080bc418;
        goto loc_0x080bc403;
        goto loc_0x080bc3e4;
        goto loc_0x080bc398;
        goto loc_0x080bc337;
        goto loc_0x080bb9f9;
        return rax;
    loc_0x080bb989: // orphan
         rdi = rbx                // int64_t arg1
         0x80bb991 ()             // RELOC 32 wlc_lcnphy_noise_measure_stop @ 0x080edbd5 - 0x80bb991 // 0x80bb991(0x0, 0x0, 0x0, 0x0)

    loc_0x080bb99d: // orphan
         word [rbx + 0x45a] = ax  // [0x45a:2]=0 // 1114
         word [rbx + 0x45c] = ax  // [0x45c:2]=0 // 1116

    loc_0x080bb9b7: // orphan
         word [rbx + 0x44c] = ax  // [0x44c:2]=0
         word [rbx + 0x448] = ax  // [0x448:2]=0

    loc_0x080bb9d0: // orphan
         word [rbx + 0x446] = ax  // [0x446:2]=0
         word [rbx + 0x44a] = ax  // [0x44a:2]=0

    loc_0x080bb9ee: // orphan
         eax = dword [rbx + 0x160]
         v = eax - 4
         if (!v) 
         goto loc_0x080bb9f9;
    loc_0x080bb9f9: // orphan
         v = eax - 0xb
         if (!v) 
         goto loc_0x080bb9fe;
    loc_0x080bb9fe: // orphan
         v = eax - 7
         if (!v) 
         goto loc_0x080bba03;
    loc_0x080bba03: // orphan
         v = eax - 2
         if (!v) 
         goto loc_0x080bba08;
    loc_0x080bba08: // orphan
         v = eax - 6
         if (!v) 
         goto loc_0x080bba0d;
    loc_0x080bba0d: // orphan
         v = eax - 8
         if (v) 
         goto loc_0x080bba12;
    loc_0x080bba12: // orphan
         rax = qword [rbx + 0x20]
         v = dword [rax + 0x3c] - 0x4313 // '\x13C'
         
         goto loc_0x080bba1f;
    loc_0x080bba1f: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bba10(x)
         v = eax - 5
         if (!v) 
         goto loc_0x080bba24;
    loc_0x080bba24: // orphan
         v = eax - 0xa
         if (v) 
         goto loc_0x080bba2d;
    loc_0x080bba2d: // orphan
         rax = qword [rbx + 0x20]
         v = dword [rax + 0x3c] - 0xa886

    loc_0x080bba38: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bba1d(x)
         if (v) 
         goto loc_0x080bba3e;
    loc_0x080bba3e: // orphan
         
         goto loc_0x080bba40;
    loc_0x080bba40: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bb9f7(x)
         v = dword [rbx + 0x164] - 2
         if (((unsigned) v) <= 0) 
         goto loc_0x080bba49;
    loc_0x080bba49: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bba01(x)
         eax = dword [rbx + 0x2cc]
         v = eax & eax
         if (!v) 
         goto loc_0x080bba53;
    loc_0x080bba53: // orphan
         eax--
         dword [rbx + 0x2cc] = eax

    loc_0x080bba5b: // orphan
         // XREFS: CODE 0x080bb9fc  CODE 0x080bba06  CODE 0x080bba0b   // XREFS: CODE 0x080bba22  CODE 0x080bba3e  CODE 0x080bba47   // XREFS: CODE 0x080bba51  
         rax = qword [rbx + 0x20]
         esi = 0x10e              // 270
         r15d = dword [rbx + 0x164]
         rdi = qword [rax + 0x20] // int64_t arg1
         0x80bba74 ()             // RELOC 32 wlapi_bmac_read_shm @ 0x08152b24 - 0x80bba74 // 0x80bba74(0x0, 0x10e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bba6f(x)
         eax = ax
         r14d = eax
         r14d -= dword [rbx + 0x48c]
         dword [rbx + 0x48c] = eax // [0x48c:4]=-1 // 1164
         eax = dword [rbx + 0x160]
         v = eax - 4
         if (v) 
         goto loc_0x080bba92;
    loc_0x080bba92: // orphan
         v = dword [rbx + 0x164] - 2
         if (((unsigned) v) > 0) 
         goto loc_0x080bba9b;
    loc_0x080bba9b: // orphan
         
         goto loc_0x080bbaa0;
    loc_0x080bbaa0: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bba90(x)
         v = eax - 7
         if (!v) 
         goto loc_0x080bbaa5;
    loc_0x080bbaa5: // orphan
         v = eax - 0xb
         if (v) 
         goto loc_0x080bbaae;
    loc_0x080bbaae: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bba99(x), 0x80bbaa3(x)
         rax = qword [rbx + 0x20]
         esi = 0x10c              // 268
         rdi = qword [rax + 0x20] // int64_t arg1
         0x80bbac0 ()             // RELOC 32 wlapi_bmac_read_shm @ 0x08152b24 - 0x80bbac0 // 0x80bbac0(0x0, 0x10c, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bbabb(x)
         edx = word [rbx + 0x300]
         r13d = ax
         word [rbx + 0x300] = ax
         rax = qword [rbx + 0x20]
         esi = 0x158
         rdi = qword [rax + 0x20] // int64_t arg1
         r13d -= edx
         0x80bbae7 ()             // RELOC 32 wlapi_bmac_read_shm @ 0x08152b24 - 0x80bbae7 // 0x80bbae7(0x0, 0x158, -1, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bbae2(x)
         ecx = word [rbx + 0x3f0]
         edx = ax
         word [rbx + 0x3f0] = ax  // [0x3f0:2]=0xffff
         ax = word [rbx + 0x17e]
         esi = r14d
         edi = eax
         eax = word [rbx + 0x302]
         edx -= ecx
         esi -= edx
         di &= 0xc000
         word [rbx + 0x302] = 0
         if (!zf) esi = r14d
         ecx = r13d
         eax ~= eax
         v = di & di
         if (v) 
         goto loc_0x080bbb2b;
    loc_0x080bbb2b: // orphan
         r13d -= eax
         
         goto loc_0x080bbb30;
    loc_0x080bbb30: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bba9b(x), 0x80bbaa8(x)
         r13d = 0
         eax = 0
         ecx = 0
         esi = 0
         edx = 0

    loc_0x080bbb3b: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbb29(x), 0x80bbb2e(x)
         edi = dword [rbx + 0x160]
         v = edi - 4
         if (v) 
         goto loc_0x080bbb46;
    loc_0x080bbb46: // orphan
         v = dword [rbx + 0x164] - 2
         if (((unsigned) v) > 0) 
         goto loc_0x080bbb4f;
    loc_0x080bbb4f: // orphan
         
         goto loc_0x080bbb51;
    loc_0x080bbb51: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbb44(x)
         v = edi - 7
         if (v) 
         goto loc_0x080bbb56;
    loc_0x080bbb56: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbb4d(x)
         v = dword [rbx + 0x2cc] - 0
         if (v) 
         goto loc_0x080bbb63;
    loc_0x080bbb63: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbb4f(x), 0x80bbb54(x)
         v = r14d & r14d
         js 0x80bbc34             // unlikely

         goto loc_0x080bbb6c;
    loc_0x080bbb6c: // orphan
         r8 = dword [rbx + 0x4a4]
         edi = dword [rbx + 0x490]
         di -= word [rbx + r8*2 + 0x492]
         r8d = dword [rbx + 0x488]
         word [rbx + 0x48a] = r8w // [0x48a:2]=0xffff // 1162
         r8d = dword [rbx + 0x160]
         edi += r14d
         word [rbx + 0x490] = di  // [0x490:2]=0xffff // 1168
         v = r8d - 4
         if (v) 
         goto loc_0x080bbba8;
    loc_0x080bbba8: // orphan
         r8d = dword [rbx + 0x164]
         v = r8d - 2
         if (((unsigned) v) <= 0) 
         goto loc_0x080bbbb5;
    loc_0x080bbbb5: // orphan
         v = r8d - 0xf
         if (((unsigned) v) <= 0) 
         goto loc_0x080bbbbb;
    loc_0x080bbbbb: // orphan
         
         goto loc_0x080bbbbd;
    loc_0x080bbbbd: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbba6(x)
         v = r8d - 7
         if (!v) 
         goto loc_0x080bbbc3;
    loc_0x080bbbc3: // orphan
         v = r8d - 0xb
         if (v) 
         goto loc_0x080bbbc9;
    loc_0x080bbbc9: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbbb9(x), 0x80bbbc1(x)
         di >>>= 1
         
         goto loc_0x080bbbce;
    loc_0x080bbbce: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbbb3(x), 0x80bbbbb(x), 0x80bbbc7(x)
         di >>>= 3

    loc_0x080bbbd2: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbbcc(x)
         word [rbx + 0x488] = di  // [0x488:2]=0xffff
         edi = dword [rbx + 0x4a4]
         r8 = edi
         edi++
         word [rbx + r8*2 + 0x492] = r14w // [0x492:2]=0xffff // 1170
         r8d = dword [rbx + 0x160]
         dword [rbx + 0x4a4] = edi // [0x4a4:4]=-1 // 1188
         v = r8d - 4
         if (v) 
         goto loc_0x080bbc00;
    loc_0x080bbc00: // orphan
         r8d = dword [rbx + 0x164]
         v = r8d - 2
         if (((unsigned) v) <= 0) 
         goto loc_0x080bbc0d;
    loc_0x080bbc0d: // orphan
         v = r8d - 0xf
         if (((unsigned) v) <= 0) 
         goto loc_0x080bbc13;
    loc_0x080bbc13: // orphan
         
         goto loc_0x080bbc15;
    loc_0x080bbc15: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbbfe(x)
         v = r8d - 7
         if (!v) 
         goto loc_0x080bbc1b;
    loc_0x080bbc1b: // orphan
         v = r8d - 0xb
         if (v) 
         goto loc_0x080bbc21;
    loc_0x080bbc21: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbc11(x), 0x80bbc19(x)
         edi--
         
         goto loc_0x080bbc25;
    loc_0x080bbc25: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbc0b(x), 0x80bbc13(x), 0x80bbc1f(x)
         v = edi - 7

    loc_0x080bbc28: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbc23(x)
         if (v <= 0) 
         goto loc_0x080bbc2a;
    loc_0x080bbc2a: // orphan
         dword [rbx + 0x4a4] = 0  // [0x4a4:4]=0

    loc_0x080bbc34: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbb66(x), 0x80bbc28(x)
         edi = dword [rbx + 0x160]
         v = edi - 4
         if (v) 
         goto loc_0x080bbc3f;
    loc_0x080bbc3f: // orphan
         v = dword [rbx + 0x164] - 2
         if (((unsigned) v) > 0) 
         goto loc_0x080bbc48;
    loc_0x080bbc48: // orphan
         
         goto loc_0x080bbc4d;
    loc_0x080bbc4d: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbc3d(x)
         v = edi - 7
         if (!v) 
         goto loc_0x080bbc52;
    loc_0x080bbc52: // orphan
         v = edi - 0xb
         if (v) 
         goto loc_0x080bbc5b;
    loc_0x080bbc5b: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbc46(x), 0x80bbc50(x)
         v = ecx & ecx
         js 0x80bbd2a             // unlikely

         goto loc_0x080bbc63;
    loc_0x080bbc63: // orphan
         r8 = dword [rbx + 0x2fc]
         edi = dword [rbx + 0x2e8]
         di -= word [rbx + r8*2 + 0x2ea]
         r8d = dword [rbx + 0x2e4]
         word [rbx + 0x2e6] = r8w
         r8d = dword [rbx + 0x160]
         edi += ecx
         word [rbx + 0x2e8] = di
         v = r8d - 4
         if (v) 
         goto loc_0x080bbc9e;
    loc_0x080bbc9e: // orphan
         r8d = dword [rbx + 0x164]
         v = r8d - 2
         if (((unsigned) v) <= 0) 
         goto loc_0x080bbcab;
    loc_0x080bbcab: // orphan
         v = r8d - 0xf
         if (((unsigned) v) <= 0) 
         goto loc_0x080bbcb1;
    loc_0x080bbcb1: // orphan
         
         goto loc_0x080bbcb3;
    loc_0x080bbcb3: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbc9c(x)
         v = r8d - 7
         if (!v) 
         goto loc_0x080bbcb9;
    loc_0x080bbcb9: // orphan
         v = r8d - 0xb
         if (v) 
         goto loc_0x080bbcbf;
    loc_0x080bbcbf: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbcaf(x), 0x80bbcb7(x)
         di >>>= 1
         
         goto loc_0x080bbcc4;
    loc_0x080bbcc4: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbca9(x), 0x80bbcb1(x), 0x80bbcbd(x)
         di >>>= 3

    loc_0x080bbcc8: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbcc2(x)
         word [rbx + 0x2e4] = di
         edi = dword [rbx + 0x2fc]
         r8 = edi
         edi++
         word [rbx + r8*2 + 0x2ea] = cx
         r8d = dword [rbx + 0x160]
         dword [rbx + 0x2fc] = edi
         v = r8d - 4
         if (v) 
         goto loc_0x080bbcf6;
    loc_0x080bbcf6: // orphan
         r8d = dword [rbx + 0x164]
         v = r8d - 2
         if (((unsigned) v) <= 0) 
         goto loc_0x080bbd03;
    loc_0x080bbd03: // orphan
         v = r8d - 0xf
         if (((unsigned) v) <= 0) 
         goto loc_0x080bbd09;
    loc_0x080bbd09: // orphan
         
         goto loc_0x080bbd0b;
    loc_0x080bbd0b: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbcf4(x)
         v = r8d - 7
         if (!v) 
         goto loc_0x080bbd11;
    loc_0x080bbd11: // orphan
         v = r8d - 0xb
         if (v) 
         goto loc_0x080bbd17;
    loc_0x080bbd17: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbd07(x), 0x80bbd0f(x)
         edi--
         
         goto loc_0x080bbd1b;
    loc_0x080bbd1b: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbd01(x), 0x80bbd09(x), 0x80bbd15(x)
         v = edi - 7

    loc_0x080bbd1e: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbd19(x)
         if (v <= 0) 
         goto loc_0x080bbd20;
    loc_0x080bbd20: // orphan
         dword [rbx + 0x2fc] = 0

    loc_0x080bbd2a: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbc5d(x), 0x80bbd1e(x)
         edi = word [rbx + 0x17e]
         edi &= 0xc000
         v = esi & esi
         js 0x80bbd43             // unlikely

         goto loc_0x080bbd3b;
    loc_0x080bbd3b: // orphan
         v = edi - 0xc000
         if (!v) 
         goto loc_0x080bbd43;
    loc_0x080bbd43: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbd39(x)
         v = r14d & r14d
         js 0x80bbdad             // unlikely

         goto loc_0x080bbd48;
    loc_0x080bbd48: // orphan
         v = edi & edi
         if (v) 
         goto loc_0x080bbd4c;
    loc_0x080bbd4c: // orphan
         v = edx & edx
         js 0x80bbe06             // unlikely

         goto loc_0x080bbd54;
    loc_0x080bbd54: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbd41(x)
         r8d = dword [rbx + 0x400]
         di = word [rbx + 0x3f2]
         r10w = word [rbx + 0x3ea]
         r9 = r8d
         r9 += 0x1f8
         di -= word [rbx + r9*2 + 6]
         word [rbx + 0x3ec] = r10w // [0x3ec:2]=0x806
         edi += esi
         word [rbx + 0x3f2] = di  // [0x3f2:2]=0xffff
         di >>>= 1
         word [rbx + 0x3ea] = di  // [0x3ea:2]=0xffff
         edi = r8 + 1
         word [rbx + r9*2 + 6] = si
         esi = 0
         v = edi - 2
         if (v < 0) esi = edi
         dword [rbx + 0x400] = esi // [0x400:4]=-1

    loc_0x080bbdad: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbd46(x), 0x80bbd4a(x)
         v = edx & edx
         js 0x80bbe06             // unlikely

         goto loc_0x080bbdb1;
    loc_0x080bbdb1: // orphan
         edi = dword [rbx + 0x404]
         esi = dword [rbx + 0x3f4]
         r9d = dword [rbx + 0x3e8]
         r8 = edi
         r8 += 0x1f8
         si -= word [rbx + r8*2 + 0xa]
         word [rbx + 0x3ee] = r9w // [0x3ee:2]=0xff00
         esi += edx
         word [rbx + 0x3f4] = si  // [0x3f4:2]=0
         si >>>= 1
         word [rbx + 0x3e8] = si
         esi = rdi + 1
         word [rbx + r8*2 + 0xa] = dx
         edx = 0
         v = esi - 2
         if (v < 0) edx = esi
         dword [rbx + 0x404] = edx // [0x404:4]=0xff000006

    loc_0x080bbe06: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbd4e(x), 0x80bbdaf(x)
         edx = word [rbx + 0x17e]
         edx &= 0xc000
         v = r13d & r13d
         js 0x80bbe20             // unlikely

         goto loc_0x080bbe18;
    loc_0x080bbe18: // orphan
         v = edx - 0xc000
         if (!v) 
         goto loc_0x080bbe20;
    loc_0x080bbe20: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbe16(x)
         v = ecx & ecx
         js 0x80bbe83             // unlikely

         goto loc_0x080bbe24;
    loc_0x080bbe24: // orphan
         v = edx & edx
         if (v) 
         goto loc_0x080bbe28;
    loc_0x080bbe28: // orphan
         v = eax & eax
         js 0x80bbed9             // unlikely

         goto loc_0x080bbe30;
    loc_0x080bbe30: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbe1e(x)
         ecx = dword [rbx + 0x418]
         edx = dword [rbx + 0x410]
         di = word [rbx + 0x40a]
         rsi = ecx
         ecx++
         rsi += 0x208
         dx -= word [rbx + rsi*2 + 4]
         word [rbx + 0x40c] = di  // [0x40c:2]=0xffff // 1036
         edx += r13d
         word [rbx + 0x410] = dx  // [0x410:2]=0 // 1040
         dx >>>= 1
         word [rbx + 0x40a] = dx  // [0x40a:2]=0xffff // 1034
         edx = 0
         v = ecx - 2
         if (v < 0) edx = ecx
         word [rbx + rsi*2 + 4] = r13w
         dword [rbx + 0x418] = edx // [0x418:4]=-1 // 1048

    loc_0x080bbe83: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbe22(x), 0x80bbe26(x)
         v = eax & eax
         js 0x80bbed9             // unlikely

         goto loc_0x080bbe87;
    loc_0x080bbe87: // orphan
         ecx = dword [rbx + 0x420]
         dx = word [rbx + 0x412]
         edi = dword [rbx + 0x408]
         rsi = ecx
         rsi += 0x208
         dx -= word [rbx + rsi*2 + 0xc]
         word [rbx + 0x40e] = di  // [0x40e:2]=0xffff
         edx += eax
         word [rbx + 0x412] = dx  // [0x412:2]=0
         dx >>>= 1
         word [rbx + 0x408] = dx  // [0x408:2]=0xffff
         edx = rcx + 1
         word [rbx + rsi*2 + 0xc] = ax
         eax = 0
         v = edx - 2
         if (v < 0) eax = edx
         dword [rbx + 0x420] = eax // [0x420:4]=-1 // 1056

    loc_0x080bbed9: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbb5d(x), 0x80bbc48(x), 0x80bbc55(x), 0x80bbe2a(x), 0x80bbe85(x)
         eax = dword [rbx + 0x160]
         rcx = qword [rbx + 0x20]
         v = eax - 0xb
         if (v) 
         goto loc_0x080bbee8;
    loc_0x080bbee8: // orphan
         v = byte [rcx + 0x80] & 1
         if (!v) 
         goto loc_0x080bbef1;
    loc_0x080bbef1: // orphan
         rdi = rbx                // int64_t arg1
         0x80bbef9 ()             // RELOC 32 wlc_phy_desense_aci_engine_acphy @ 0x0809a8cb - 0x80bbef9 // 0x80bbef9(0x0, 0x0, 0x0, 0x0)

    loc_0x080bbef9: // orphan
         // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bbeef(x), 0x80bbef4(x)
         rax = qword [rbx + 0x20]
         v = byte [rax + 0x80] & 6
         if (!v) 
         goto loc_0x080bbf0a;
    loc_0x080bbf0a: // orphan
         rdi = rbx                // int64_t arg1
         0x80bbf12 ()             // RELOC 32 wlc_phy_hwaci_engine_acphy @ 0x080999ed - 0x80bbf12 // 0x80bbf12(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bbf0d(x)
         
         goto loc_0x080bbf17;
    loc_0x080bbf17: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbee6(x)
         edx = dword [rcx + 0x80]
         r15d -= 3
         v = r15d - 2
         setbe dil
         v = edx - 3
         if (!v) 
         goto loc_0x080bbf2e;
    loc_0x080bbf2e: // orphan
         v = edx - 4
         if (!v) 
         goto loc_0x080bbf37;
    loc_0x080bbf37: // orphan
         edx--
         if (v) 
         goto loc_0x080bbf3f;
    loc_0x080bbf3f: // orphan
         v = eax - 4
         if (v) 
         goto loc_0x080bbf44;
    loc_0x080bbf44: // orphan
         v = dil & dil
         eax = dword [rbx + 0x164]
         if (v) 
         goto loc_0x080bbf4f;
    loc_0x080bbf4f: // orphan
         v = eax - 0xf
         if (((unsigned) v) <= 0) 
         goto loc_0x080bbf54;
    loc_0x080bbf54: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbf4d(x)
         rdi = rbx                // int64_t arg1
         0x80bbf5c ()             // RELOC 32 wlc_phy_noisemode_upd_nphy @ 0x0812a977 - 0x80bbf5c // 0x80bbf5c(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bbf57(x)
         
         goto loc_0x080bbf61;
    loc_0x080bbf61: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbf42(x)
         v = eax - 7
         if (v) 
         goto loc_0x080bbf6a;
    loc_0x080bbf6a: // orphan
         rdi = rbx                // int64_t arg1
         0x80bbf72 ()             // RELOC 32 wlc_phy_noisemode_upd_htphy @ 0x080cbd6f - 0x80bbf72 // 0x80bbf72(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bbf6d(x)
         
         goto loc_0x080bbf77;
    loc_0x080bbf77: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbf52(x)
         eax -= 6
         v = eax - 9
         if (((unsigned) v) > 0) 
         goto loc_0x080bbf83;
    loc_0x080bbf83: // orphan
         
         goto loc_0x080bbf88;
    loc_0x080bbf88: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbf2c(x)
         v = eax - 2
         if (v) 
         goto loc_0x080bbf91;
    loc_0x080bbf91: // orphan
         v = byte [rbx + 0xc0c] & 1
         if (v) 
         goto loc_0x080bbf9e;
    loc_0x080bbf9e: // orphan
         eax = word [rbx + 0x488]
         v = eax - dword [rbx + 0x4ac]
         if (v <= 0) 
         goto loc_0x080bbfb1;
    loc_0x080bbfb1: // orphan
         v = dword [rbx + 0x4b8] - 0
         if (v) 
         goto loc_0x080bbfba;
    loc_0x080bbfba: // orphan
         rdi = qword [rcx + 0x20] // int64_t arg1
         0x80bbfc3 ()             // RELOC 32 wlapi_suspend_mac_and_wait @ 0x08152af0 - 0x80bbfc3 // 0x80bbfc3(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bbfbe(x)
         v = dword [rbx + 0x160] - 2
         if (v) 
         goto loc_0x080bbfcc;
    loc_0x080bbfcc: // orphan
         rdi = rbx                // int64_t arg1
         0x80bbfd4 ()             // RELOC 32 wlc_phy_aci_scan_gphy @ 0x0808be79 - 0x80bbfd4 // 0x80bbfd4(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bbfcf(x)
         v = al & al
         if (!v) 
         goto loc_0x080bbfd8;
    loc_0x080bbfd8: // orphan
         rax = qword [rbx + 0x20]
         esi = 1
         rdi = rbx                // int64_t arg1
         eax = dword [rax + 0x34]
         dword [rbx + 0xc00] = eax // [0xc00:4]=-1
         0x80bbff2 ()             // RELOC 32 wlc_phy_aci_ctl_gphy @ 0x0808b7a0 - 0x80bbff2 // 0x80bbff2(0x0, 0x1, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bbfed(x)
         dword [rbx + 0x4b8] = 0  // [0x4b8:4]=-1
         
         goto loc_0x080bbffe;
    loc_0x080bbffe: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bbfca(x), 0x80bbfd6(x)
         eax = dword [rbx + 0x4b4]
         eax++
         dword [rbx + 0x4b8] = eax // [0x4b8:4]=0 // 1208

    loc_0x080bc00c: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbffc(x)
         rax = qword [rbx + 0x20]
         rdi = qword [rax + 0x20] // int64_t arg1
         0x80bc019 ()             // RELOC 32 wlapi_enable_mac @ 0x08152ad0 - 0x80bc019 // 0x80bc019(0x0, 0x0, 0x0, 0x0)

    loc_0x080bc019: // orphan
         // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bbfb8(x), 0x80bc014(x)
         eax = dword [rbx + 0x4b8]
         v = eax & eax
         if (!v) 
         goto loc_0x080bc027;
    loc_0x080bc027: // orphan
         eax--
         dword [rbx + 0x4b8] = eax // [0x4b8:4]=0 // 1208
         
         goto loc_0x080bc034;
    loc_0x080bc034: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbfab(x)
         dword [rbx + 0x4b8] = 0  // [0x4b8:4]=-1
         
         goto loc_0x080bc043;
    loc_0x080bc043: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbf98(x)
         eax = dword [rcx + 0x34]
         eax -= dword [rbx + 0xc00]
         edx = 0
         dword [rbx + 0xc04] /=   // [0xc04:4]=0
         v = edx & edx
         if (v) 
         goto loc_0x080bc05c;
    loc_0x080bc05c: // orphan
         eax = word [rbx + 0x488]
         v = eax - dword [rbx + 0x4a8]
         if (v >= 0) 
         goto loc_0x080bc06f;
    loc_0x080bc06f: // orphan
         rdi = qword [rcx + 0x20] // int64_t arg1
         0x80bc078 ()             // RELOC 32 wlapi_suspend_mac_and_wait @ 0x08152af0 - 0x80bc078 // 0x80bc078(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc073(x)
         v = dword [rbx + 0x160] - 2
         if (v) 
         goto loc_0x080bc081;
    loc_0x080bc081: // orphan
         rdi = rbx                // int64_t arg1
         0x80bc089 ()             // RELOC 32 wlc_phy_aci_scan_gphy @ 0x0808be79 - 0x80bc089 // 0x80bc089(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc084(x)
         v = al & al
         if (v) 
         goto loc_0x080bc08d;
    loc_0x080bc08d: // orphan
         dword [rbx + 0xc00] = 0  // [0xc00:4]=3
         esi = 0
         rdi = rbx                // int64_t arg1
         0x80bc0a1 ()             // RELOC 32 wlc_phy_aci_ctl_gphy @ 0x0808b7a0 - 0x80bc0a1 // 0x80bc0a1(0x0, 0x0, 0x0, 0x0)

    loc_0x080bc0a1: // orphan
         // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bc07f(x), 0x80bc08b(x), 0x80bc09c(x)
         rax = qword [rbx + 0x20]
         rdi = qword [rax + 0x20] // int64_t arg1
         0x80bc0ae ()             // RELOC 32 wlapi_enable_mac @ 0x08152ad0 - 0x80bc0ae // 0x80bc0ae(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc0a9(x)
         
         goto loc_0x080bc0b3;
    loc_0x080bc0b3: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbf8b(x)
         v = eax - 5
         if (v) 
         goto loc_0x080bc0b8;
    loc_0x080bc0b8: // orphan
         rdi = rbx                // int64_t arg1
         0x80bc0c0 ()             // RELOC 32 wlc_phy_aci_upd_lpphy @ 0x0810d603 - 0x80bc0c0 // 0x80bc0c0(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc0bb(x)
         
         goto loc_0x080bc0c5;
    loc_0x080bc0c5: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc0b6(x)
         v = eax - 8
         if (v) 
         goto loc_0x080bc0ca;
    loc_0x080bc0ca: // orphan
         v = dword [rcx + 0x3c] - 0x4313 // '\x13C'
         if (v) 
         goto loc_0x080bc0d3;
    loc_0x080bc0d3: // orphan
         
         goto loc_0x080bc0d8;
    loc_0x080bc0d8: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc0c8(x)
         v = eax - 0xa
         if (v) 
         goto loc_0x080bc0dd;
    loc_0x080bc0dd: // orphan
         v = dword [rcx + 0x3c] - 0xa886
         if (!v) 
         goto loc_0x080bc0ea;
    loc_0x080bc0ea: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bc0d1(x), 0x80bc0db(x)
         rdx = 0x300000006        // 12884901894
         v = qword [rbx + 0x160] - rdx
         if (!v) 
         goto loc_0x080bc101;
    loc_0x080bc101: // orphan
         v = eax - 4
         sil = v == 0
         v = eax - 7
         dil = v == 0
         if (!v) 
         goto loc_0x080bc111;
    loc_0x080bc111: // orphan
         v = sil & sil
         if (!v) 
         goto loc_0x080bc11a;
    loc_0x080bc11a: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc10f(x)
         edx = dword [rbx + 0x19c]
         v = dl & 1
         if (v) 
         goto loc_0x080bc129;
    loc_0x080bc129: // orphan
         eax = dword [rbx + 0x164]
         v = eax - 0x12
         if (((unsigned) v) > 0) 
         goto loc_0x080bc138;
    loc_0x080bc138: // orphan
         v = eax - 0x10
         if (!v) 
         goto loc_0x080bc141;
    loc_0x080bc141: // orphan
         eax = word [rbx + 0x17e]
         eax &= 0xc000
         v = eax - 0xc000
         if (!v) 
         goto loc_0x080bc158;
    loc_0x080bc158: // orphan
         dl &= 0x20
         if (v) 
         goto loc_0x080bc161;
    loc_0x080bc161: // orphan
         v = byte [rbx + 0xc0c] & 1
         eax = dword [rcx + 0x34]
         if (v) 
         goto loc_0x080bc16d;
    loc_0x080bc16d: // orphan
         v = al & 1
         if (v) 
         goto loc_0x080bc175;
    loc_0x080bc175: // orphan
         edx = word [rbx + 0x2e4]
         eax = word [rbx + 0x488]
         eax = rdx + rax
         v = eax - dword [rbx + 0x4ac]
         if (v >= 0) 
         goto loc_0x080bc18e;
    loc_0x080bc18e: // orphan
         
         goto loc_0x080bc193;
    loc_0x080bc193: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc16b(x)
         eax -= dword [rbx + 0xc00]
         edx = 0
         dword [rbx + 0xc04] /=   // [0xc04:4]=0
         v = edx & edx
         if (v) 
         goto loc_0x080bc1a9;
    loc_0x080bc1a9: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc18c(x)
         v = sil & sil
         if (!v) 
         goto loc_0x080bc1ae;
    loc_0x080bc1ae: // orphan
         rdi = rbx                // int64_t arg1
         0x80bc1b6 ()             // RELOC 32 wlc_phy_acimode_upd_nphy @ 0x0813dcfb - 0x80bc1b6 // 0x80bc1b6(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc1b1(x)
         
         goto loc_0x080bc1bb;
    loc_0x080bc1bb: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc1ac(x)
         v = dil & dil
         if (!v) 
         goto loc_0x080bc1c4;
    loc_0x080bc1c4: // orphan
         rdi = rbx                // int64_t arg1
         0x80bc1cc ()             // RELOC 32 wlc_phy_acimode_upd_htphy @ 0x080d9275 - 0x80bc1cc // 0x80bc1cc(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc1c7(x)
         
         goto loc_0x080bc1d1;
    loc_0x080bc1d1: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bbf31(x)
         v = eax - 4
         sil = v == 0
         v = eax - 7
         r8b = v == 0
         if (!v) 
         goto loc_0x080bc1e1;
    loc_0x080bc1e1: // orphan
         v = sil & sil
         if (!v) 
         goto loc_0x080bc1ea;
    loc_0x080bc1ea: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc1df(x)
         eax = dword [rbx + 0x164]
         v = eax - 0x12
         if (((unsigned) v) > 0) 
         goto loc_0x080bc1f5;
    loc_0x080bc1f5: // orphan
         v = eax - 0x10
         if (v) 
         goto loc_0x080bc1fa;
    loc_0x080bc1fa: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bc132(x), 0x80bc13b(x), 0x80bc1f3(x)
         esi = 1
         rdi = rbx                // int64_t arg1
         0x80bc207 ()             // RELOC 32 wlc_phy_aci_noise_measure_nphy @ 0x0813e96e - 0x80bc207 // 0x80bc207(0x0, 0x1, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc202(x)
         
         goto loc_0x080bc20c;
    loc_0x080bc20c: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc1f8(x)
         edx = word [rbx + 0x17e]
         edx &= 0xc000
         v = edx - 0xc000
         if (!v) 
         goto loc_0x080bc225;
    loc_0x080bc225: // orphan
         v = dil & dil
         if (v) 
         goto loc_0x080bc22a;
    loc_0x080bc22a: // orphan
         v = eax - 0xf
         if (((unsigned) v) <= 0) 
         goto loc_0x080bc22f;
    loc_0x080bc22f: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc228(x)
         rdi = rbx                // int64_t arg1
         0x80bc237 ()             // RELOC 32 wlc_phy_aci_noise_upd_nphy @ 0x0813e6d1 - 0x80bc237 // 0x80bc237(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc232(x)
         
         goto loc_0x080bc23c;
    loc_0x080bc23c: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc22d(x)
         v = sil & sil
         if (!v) 
         goto loc_0x080bc245;
    loc_0x080bc245: // orphan
         eax -= 6
         v = eax - 9
         if (((unsigned) v) > 0) 
         goto loc_0x080bc251;
    loc_0x080bc251: // orphan
         v = word [rbx + 0x3d6] - 3
         edx = 1
         if (v > 0) 
         goto loc_0x080bc260;
    loc_0x080bc260: // orphan
         edx = 0
         v = word [rbx + 0x3d4] - 3
         setg dl

    loc_0x080bc26d: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc25e(x)
         v = byte [rbx + 0xc0c] & 1
         esi = dword [rbx + 0x488]
         edi = dword [rbx + 0x2e4]
         eax = dword [rcx + 0x34]
         if (v) 
         goto loc_0x080bc285;
    loc_0x080bc285: // orphan
         v = al & 1
         if (v) 
         goto loc_0x080bc289;
    loc_0x080bc289: // orphan
         v = edx & edx
         if (v) 
         goto loc_0x080bc28d;
    loc_0x080bc28d: // orphan
         edx = di
         eax = si
         eax = rdx + rax
         v = eax - dword [rbx + 0x4ac]
         if (v >= 0) 
         goto loc_0x080bc29e;
    loc_0x080bc29e: // orphan
         
         goto loc_0x080bc2a0;
    loc_0x080bc2a0: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc283(x)
         eax -= dword [rbx + 0xc00]
         edx = 0
         dword [rbx + 0xc04] /=   // [0xc04:4]=0
         v = edx & edx
         if (v) 
         goto loc_0x080bc2b2;
    loc_0x080bc2b2: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bc28b(x), 0x80bc29c(x)
         rdi = rbx                // int64_t arg1
         0x80bc2ba ()             // RELOC 32 wlc_phy_acimode_upd_nphy @ 0x0813dcfb - 0x80bc2ba // 0x80bc2ba(0x0, 0x0, 0x0, 0x0)

    loc_0x080bc2ba: // orphan
         // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bbf83(x), 0x80bc287(x), 0x80bc29e(x), 0x80bc2b0(x), 0x80bc2b5(x)
         rdi = rbx                // uint32_t arg1
         fcn.080b5bb7 ()          // fcn.080b5bb7(0x0)
         
         goto loc_0x080bc2c7;
    loc_0x080bc2c7: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc23f(x)
         v = r8b & r8b
         if (!v) 
         goto loc_0x080bc2cc;
    loc_0x080bc2cc: // orphan
         rdi = rbx                // int64_t arg1
         0x80bc2d4 ()             // RELOC 32 wlc_phy_aci_noise_upd_htphy @ 0x080d9b4a - 0x80bc2d4 // 0x80bc2d4(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc2cf(x)
         
         goto loc_0x080bc2d6;
    loc_0x080bc2d6: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc1e4(x)
         rdx = 0x300000006        // 12884901894
         v = qword [rbx + 0x160] - rdx
         if (v) 
         goto loc_0x080bc2e9;
    loc_0x080bc2e9: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc0fb(x)
         rdi = rbx                // int64_t arg1
         0x80bc2f1 ()             // RELOC 32 wlc_sslpnphy_noise_measure @ 0x08156171 - 0x80bc2f1 // 0x80bc2f1(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc2ec(x)
         
         goto loc_0x080bc2f3;
    loc_0x080bc2f3: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc2e7(x)
         v = eax - 8
         if (v) 
         goto loc_0x080bc2f8;
    loc_0x080bc2f8: // orphan
         v = dword [rcx + 0x3c] - 0x4313 // '\x13C'
         if (v) 
         goto loc_0x080bc301;
    loc_0x080bc301: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc0d3(x)
         rdi = rbx                // int64_t arg1
         0x80bc309 ()             // RELOC 32 wlc_lcnphy_aci_noise_measure @ 0x080eda07 - 0x80bc309 // 0x80bc309(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc304(x)
         
         goto loc_0x080bc30b;
    loc_0x080bc30b: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc2f6(x)
         v = eax - 0xa
         if (v) 
         goto loc_0x080bc310;
    loc_0x080bc310: // orphan
         v = dword [rcx + 0x3c] - 0xa886
         if (v) 
         goto loc_0x080bc319;
    loc_0x080bc319: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc0e4(x)
         rdi = rbx                // int64_t arg1
         0x80bc321 ()             // RELOC 32 wlc_lcn40phy_aci_upd @ 0x080f6879 - 0x80bc321 // 0x80bc321(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc31c(x)
         
         goto loc_0x080bc323;
    loc_0x080bc32e: // orphan
         v = dword [rbx + 0x164] - 2
         if (((unsigned) v) > 0) 
         goto loc_0x080bc337;
    loc_0x080bc337: // orphan
         
         goto loc_0x080bc339;
    loc_0x080bc33e: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc335(x)
         dword [rbx + 0x2cc] = 2

    loc_0x080bc358: // orphan
         rdi = rbx                // int64_t arg1
         0x80bc360 ()             // RELOC 32 wlc_phyreg_enter @ 0x080bb011 - 0x80bc360 // 0x80bc360(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc35b(x)
         edx = dword [rbx + 0x19c]
         rax = qword [rbx + 0x20]
         esi = word [rbx + 0x17e]
         rdi = qword [rax + 0x20] // int64_t arg1
         ecx = edx
         edx >>>= 1
         ecx >>>= 2
         edx &= 1
         ecx &= 1
         0x80bc387 ()             // RELOC 32 wlapi_update_bt_chanspec @ 0x08152996 - 0x80bc387 // 0x80bc387(0x0, 0xd024, 0x1, 0x1) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc382(x)
         rdi = rbx                // int64_t arg1
         0x80bc38f ()             // RELOC 32 wlc_phyreg_exit @ 0x080bafec - 0x80bc38f // 0x80bc38f(0x0, 0xd024, 0x1, 0x1) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc38a(x)
         v = dword [rbx + 0x160] - 5
         if (v) 
         goto loc_0x080bc398;
    loc_0x080bc398: // orphan
         v = dword [rbx + 0x164] - 1
         if (((unsigned) v) > 0) 
         goto loc_0x080bc3a1;
    loc_0x080bc3a1: // orphan
         rdi = rbx                // int64_t arg1
         0x80bc3a9 ()             // RELOC 32 wlc_phy_radio_2062_check_vco_cal @ 0x0810aa58 - 0x80bc3a9 // 0x80bc3a9(0x0, 0x0, 0x0, 0x0)

    loc_0x080bc3b5: // orphan
         edx = byte [rbx + 0x17e]
         esi = 1
         rdi = rbx
         fcn.080bb036 ()          // fcn.080bb036(0x0)

    loc_0x080bc3d2: // orphan
         rax = qword [rbx + 0x20]
         eax = dword [rax + 0x34]
         eax -= dword [rbx + 0x190]
         v = eax - 5
         if (((unsigned) v) <= 0) 
         goto loc_0x080bc3e4;
    loc_0x080bc3e4: // orphan
         byte [rbx + 0x18f] = 0

    loc_0x080bc3f5: // orphan
         rdx = qword [rbx + 0x20]
         eax = dword [rdx + 0x34]
         eax -= ecx
         v = eax - dword [rdx + 0x74]
         if (((unsigned) v) < 0) 
         goto loc_0x080bc403;
    loc_0x080bc40c: // orphan
         rdi = rbx
         fcn.080b72e4 ()          // fcn.080b72e4(0x0)
         v = al & al
         if (!v) 
         goto loc_0x080bc418;
    loc_0x080bc418: // orphan
         rax = qword [rbx + 0x20]
         eax = dword [rax + 0x34]
         dword [rbx + 0xc44] = eax // [0xc44:4]=-1 // 3140

    loc_0x080bc435: // orphan
         v = dword [rbx + 0x160] - 0xb
         if (v) 
         goto loc_0x080bc43e;
    loc_0x080bc43e: // orphan
         rax = qword [rbx + 0x138]
         v = byte [rax + 0x912] - 0
         if (!v) 
         goto loc_0x080bc44e;
    loc_0x080bc44e: // orphan
         rdi = rbx                // int64_t arg1
         0x80bc456 ()             // RELOC 32 wlc_phy_hirssi_elnabypass_engine @ 0x0809b833 - 0x80bc456 // 0x80bc456(0x0, 0x0, 0x0, 0x0)

    loc_0x080bc456: // orphan
         // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bc43c(x), 0x80bc44c(x), 0x80bc451(x)
         v = dword [rbx + 0x160] - 0xa
         if (v) 
         goto loc_0x080bc45f;
    loc_0x080bc45f: // orphan
         rdi = rbx                // int64_t arg1
         0x80bc467 ()             // RELOC 32 wlc_lcn40phy_update_cond_backoff_boost @ 0x080f8ffb - 0x80bc467 // 0x80bc467(0x0, 0x0, 0x0, 0x0)

    loc_0x080bc467: // orphan
         // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bc45d(x), 0x80bc462(x)
         r13d = 0
         v = dword [rbx + 0x160] - 2
         if (v) 
         goto loc_0x080bc477;
    loc_0x080bc477: // orphan
         v = byte [rbx + 0x199] - 0
         if (v) 
         goto loc_0x080bc480;
    loc_0x080bc480: // orphan
         rdx = qword [rbx + 0x20]
         eax = dword [rdx + 0x34]
         eax -= dword [r12 + 0x470]
         v = eax - dword [rdx + 0x7c]
         if (((unsigned) v) < 0) 
         goto loc_0x080bc494;
    loc_0x080bc494: // orphan
         v = dword [rbx + 0x164] - 1
         if (((unsigned) v) <= 0) 
         goto loc_0x080bc49d;
    loc_0x080bc49d: // orphan
         rdi = rbx                // int64_t arg1
         r13b = 1
         0x80bc4a8 ()             // RELOC 32 wlc_phy_cal_measurelo_gphy @ 0x080887a6 - 0x80bc4a8 // 0x80bc4a8(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc4a3(x)
         
         goto loc_0x080bc4aa;
    loc_0x080bc4aa: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bc47e(x), 0x80bc492(x), 0x80bc49b(x)
         r13d = 0

    loc_0x080bc4ad: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc4a8(x)
         rcx = qword [rbx + 0x20]
         edx = 0
         eax = dword [rcx + 0x34]
         dword [rcx + 0x78] /=
         v = edx & edx
         if (v) 
         goto loc_0x080bc4bd;
    loc_0x080bc4bd: // orphan
         v = byte [rbx + 0x220] - 0
         if (v) 
         goto loc_0x080bc4c6;
    loc_0x080bc4c6: // orphan
         rdi = rbx                // int64_t arg1
         0x80bc4ce ()             // RELOC 32 wlc_phy_cal_txpower_stats_clr_gphy @ 0x08086545 - 0x80bc4ce // 0x80bc4ce(0x0, 0x0, 0x0, 0x0)

    loc_0x080bc4ce: // orphan
         // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bc4bb(x), 0x80bc4c4(x), 0x80bc4c9(x)
         rax = qword [rbx + 0x20]
         edx = dword [rax + 0x34]
         edx -= dword [r12 + 0x46c]
         v = edx - dword [rax + 0x78]
         if (((unsigned) v) < 0) 
         goto loc_0x080bc4e2;
    loc_0x080bc4e2: // orphan
         v = byte [rax + 0x64] & 8
         if (!v) 
         goto loc_0x080bc4e8;
    loc_0x080bc4e8: // orphan
         v = r13b & r13b
         if (v) 
         goto loc_0x080bc4ed;
    loc_0x080bc4ed: // orphan
         v = byte [rbx + 0x16c] - 8
         if (v) 
         goto loc_0x080bc4f6;
    loc_0x080bc4f6: // orphan
         rdi = qword [rax + 0x20] // int64_t arg1
         r13b = 1
         0x80bc502 ()             // RELOC 32 wlapi_suspend_mac_and_wait @ 0x08152af0 - 0x80bc502 // 0x80bc502(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc4fd(x)
         rdi = rbx                // int64_t arg1
         0x80bc50a ()             // RELOC 32 wlc_phy_cal_radio2050_nrssioffset_gmode1 @ 0x0808abba - 0x80bc50a // 0x80bc50a(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc505(x)
         rax = qword [rbx + 0x20]
         rdi = qword [rax + 0x20] // int64_t arg1
         0x80bc517 ()             // RELOC 32 wlapi_enable_mac @ 0x08152ad0 - 0x80bc517 // 0x80bc517(0x0, 0x0, 0x0, 0x0)

    loc_0x080bc517: // orphan
         // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bc4e0(x), 0x80bc4e6(x), 0x80bc4eb(x), 0x80bc4f4(x), 0x80bc512(x)
         rax = qword [rbx + 0x20]
         edx = dword [rax + 0x34]
         edx -= dword [r12 + 0x468]
         v = edx - dword [rax + 0x78]
         if (((unsigned) v) < 0) 
         goto loc_0x080bc52b;
    loc_0x080bc52b: // orphan
         v = r13b & r13b
         if (v) 
         goto loc_0x080bc530;
    loc_0x080bc530: // orphan
         v = byte [rax + 0x64] & 8
         if (!v) 
         goto loc_0x080bc536;
    loc_0x080bc536: // orphan
         rdi = qword [rax + 0x20] // int64_t arg1
         0x80bc53f ()             // RELOC 32 wlapi_suspend_mac_and_wait @ 0x08152af0 - 0x80bc53f // 0x80bc53f(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc53a(x)
         rdi = rbx                // int64_t arg1
         0x80bc547 ()             // RELOC 32 wlc_phy_cal_radio2050_nrssislope @ 0x0808be65 - 0x80bc547 // 0x80bc547(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc542(x)
         rax = 0xffffff0000
         rax &= qword [rbx + 0x168]
         rdx = 0x820500000
         v = rax - rdx
         if (v) 
         goto loc_0x080bc567;
    loc_0x080bc567: // orphan
         r12d = word [rbx + 0x17e]
         rdi = rbx                // int64_t arg1
         v = r12b - 8
         esi = esi - esi
         esi &= 0xc
         esi += 0x1001
         0x80bc586 ()             // RELOC 32 wlc_phy_chanspec_set @ 0x080b5d88 - 0x80bc586 // 0x80bc586(0x0, 0x1001, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc581(x)
         esi = r12d
         rdi = rbx                // int64_t arg1
         0x80bc591 ()             // RELOC 32 wlc_phy_chanspec_set @ 0x080b5d88 - 0x80bc591 // 0x80bc591(0x0, 0xd024, 0x0, 0x0)

    loc_0x080bc591: // orphan
         // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bc565(x), 0x80bc58c(x)
         rax = qword [rbx + 0x20]
         r13b = 1
         rdi = qword [rax + 0x20] // int64_t arg1
         0x80bc5a1 ()             // RELOC 32 wlapi_enable_mac @ 0x08152ad0 - 0x80bc5a1 // 0x80bc5a1(0x0, 0x0, 0x0, 0x0)

    loc_0x080bc5a1: // orphan
         // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bc471(x), 0x80bc529(x), 0x80bc52e(x), 0x80bc534(x), 0x80bc59c(x)
         v = dword [rbx + 0x160] - 4
         if (v) 
         goto loc_0x080bc5ae;
    loc_0x080bc5ae: // orphan
         v = r13b & r13b
         if (v) 
         goto loc_0x080bc5b3;
    loc_0x080bc5b3: // orphan
         v = byte [rbx + 0x199] - 0
         if (v) 
         goto loc_0x080bc5bc;
    loc_0x080bc5bc: // orphan
         rax = qword [rbx + 0x20]
         v = dword [rax + 0x3c] - 0xa8e5
         if (v) 
         goto loc_0x080bc5c9;
    loc_0x080bc5c9: // orphan
         v = byte [rbx + 0x19d] & 1
         if (v) 
         goto loc_0x080bc5d2;
    loc_0x080bc5d2: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc5c7(x)
         dl = byte [rbx + 0xf89]
         v = dl - 3
         if (!v) 
         goto loc_0x080bc5dd;
    loc_0x080bc5dd: // orphan
         v = dl & dl
         if (!v) 
         goto loc_0x080bc5e1;
    loc_0x080bc5e1: // orphan
         rcx = qword [rbx + 0xf58]
         edx = dword [rax + 0x34]
         edx -= dword [rcx + 0xc0]
         v = edx - dword [rax + 0x7c]
         if (((unsigned) v) < 0) 
         goto loc_0x080bc5f6;
    loc_0x080bc5f6: // orphan
         esi = 2
         rdi = rbx                // int64_t arg1
         0x80bc603 ()             // RELOC 32 wlc_phy_cal_perical @ 0x080b5813 - 0x80bc603 // 0x80bc603(0x0, 0x2, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc5fe(x)
         rax = qword [rbx + 0x20]
         v = dword [rax + 0x3c] - 0xa8e5
         if (v) 
         goto loc_0x080bc610;
    loc_0x080bc610: // orphan
         rdx = qword [rbx + 0xf58]
         eax = dword [rax + 0x34]
         dword [rdx + 0xc0] = eax

    loc_0x080bc620: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bc5db(x), 0x80bc5df(x), 0x80bc5f4(x), 0x80bc60e(x)
         rdi = rbx                // int64_t arg1
         0x80bc628 ()             // RELOC 32 wlc_phy_txpwr_papd_cal_nphy @ 0x0814c1af - 0x80bc628 // 0x80bc628(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc623(x)
         rdi = rbx                // int64_t arg1
         0x80bc630 ()             // RELOC 32 wlc_phy_radio205x_check_vco_cal_nphy @ 0x08150d48 - 0x80bc630 // 0x80bc630(0x0, 0x0, 0x0, 0x0)

    loc_0x080bc630: // orphan
         // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bc5a8(x), 0x80bc5b1(x), 0x80bc5ba(x), 0x80bc5d0(x), 0x80bc62b(x)
         eax = dword [rbx + 0x160]
         v = eax - 0xb
         if (!v) 
         goto loc_0x080bc63b;
    loc_0x080bc63b: // orphan
         v = eax - 7
         if (v) 
         goto loc_0x080bc640;
    loc_0x080bc640: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc639(x)
         v = r13b & r13b
         if (v) 
         goto loc_0x080bc645;
    loc_0x080bc645: // orphan
         v = byte [rbx + 0x199] - 0
         if (v) 
         goto loc_0x080bc64e;
    loc_0x080bc64e: // orphan
         al = byte [rbx + 0xf89]
         v = al - 3
         if (!v) 
         goto loc_0x080bc658;
    loc_0x080bc658: // orphan
         v = al & al
         if (!v) 
         goto loc_0x080bc65c;
    loc_0x080bc65c: // orphan
         rcx = qword [rbx + 0xf58]
         v = dword [rcx + 0xc8] - 0
         if (v) 
         goto loc_0x080bc66c;
    loc_0x080bc66c: // orphan
         rdx = qword [rbx + 0x20]
         eax = dword [rdx + 0x34]
         eax -= dword [rcx + 0xc0]
         v = eax - dword [rdx + 0x7c]
         if (((unsigned) v) < 0) 
         goto loc_0x080bc67e;
    loc_0x080bc67e: // orphan
         esi = 2
         rdi = rbx                // int64_t arg1
         0x80bc68b ()             // RELOC 32 wlc_phy_cal_perical @ 0x080b5813 - 0x80bc68b // 0x80bc68b(0x0, 0x2, 0x0, 0x0)

    loc_0x080bc68b: // orphan
         // XREFS: CODE 0x080bc63e  CODE 0x080bc643  CODE 0x080bc64c   // XREFS: CODE 0x080bc656  CODE 0x080bc65a  CODE 0x080bc66a   // XREFS: CODE 0x080bc67c  CALL 0x080bc686  
         v = dword [rbx + 0x160] - 5
         if (v) 
         goto loc_0x080bc694;
    loc_0x080bc694: // orphan
         v = byte [rbx + 0xc20] - 0
         r12 = qword [rbx + 0x138]
         if (v) 
         goto loc_0x080bc6a4;
    loc_0x080bc6a4: // orphan
         rdi = rbx                // int64_t arg1
         0x80bc6ac ()             // RELOC 32 wlc_lpphy_txrxiq_cal_reqd @ 0x08108e32 - 0x80bc6ac // 0x80bc6ac(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc6a7(x)
         v = al & al
         if (!v) 
         goto loc_0x080bc6b0;
    loc_0x080bc6b0: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc6a2(x)
         v = byte [rbx + 0xc28] - 0
         if (v) 
         goto loc_0x080bc6b9;
    loc_0x080bc6b9: // orphan
         v = byte [rbx + 0x199] - 0
         if (v) 
         goto loc_0x080bc6c2;
    loc_0x080bc6c2: // orphan
         rdi = rbx                // int64_t arg1
         0x80bc6ca ()             // RELOC 32 wlc_phy_periodic_cal_lpphy @ 0x0810faf3 - 0x80bc6ca // 0x80bc6ca(0x0, 0x0, 0x0, 0x0)

    loc_0x080bc6ca: // orphan
         // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bc6ae(x), 0x80bc6b7(x), 0x80bc6c0(x), 0x80bc6c5(x)
         v = dword [rbx + 0x164] - 1
         if (((unsigned) v) <= 0) 
         goto loc_0x080bc6d3;
    loc_0x080bc6d3: // orphan
         v = byte [r12 + 0x30] - 1
         if (!v) 
         goto loc_0x080bc6db;
    loc_0x080bc6db: // orphan
         rdi = rbx                // int64_t arg1
         0x80bc6e3 ()             // RELOC 32 wlc_lpphy_papd_cal_reqd @ 0x08109480 - 0x80bc6e3 // 0x80bc6e3(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc6de(x)
         v = al & al
         if (!v) 
         goto loc_0x080bc6e7;
    loc_0x080bc6e7: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc6d9(x)
         v = byte [rbx + 0xc28] - 0
         if (v) 
         goto loc_0x080bc6f0;
    loc_0x080bc6f0: // orphan
         v = byte [rbx + 0x199] - 0
         if (v) 
         goto loc_0x080bc6f9;
    loc_0x080bc6f9: // orphan
         esi = byte [r12 + 0x30]
         rdi = rbx                // int64_t arg1
         0x80bc707 ()             // RELOC 32 wlc_phy_papd_cal_txpwr_lpphy @ 0x0810f6d7 - 0x80bc707 // 0x80bc707(0x0, 0x0, 0x0, 0x0)

    loc_0x080bc707: // orphan
         // XREFS: CODE 0x080bc692  CODE 0x080bc6d1  CODE 0x080bc6e5   // XREFS: CODE 0x080bc6ee  CODE 0x080bc6f7  CALL 0x080bc702  
         rax = qword [rbx + 0xf58]
         edx = dword [rax + 0xc8]
         v = edx & edx
         if (!v) 
         goto loc_0x080bc718;
    loc_0x080bc718: // orphan
         edx--
         dword [rax + 0xc8] = edx

    loc_0x080bc720: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc716(x)
         rax = qword [rbx + 0x100]
         v = rax & rax
         if (!v) 
         goto loc_0x080bc72c;
    loc_0x080bc72c: // orphan
         rdi = rbx
         rax ()                   // 0x80bc731(0x0, 0x0, 0x0, 0x0)

    loc_0x080bc731: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc72a(x)
         v = dword [rbx + 0x160] - 4
         if (v) 
         goto loc_0x080bc73a;
    loc_0x080bc73a: // orphan
         rax = qword [rbx + 0x20]
         v = dword [rax + 0x3c] - 0x4324 // '$C'
         if (v) 
         goto loc_0x080bc747;
    loc_0x080bc747: // orphan
         eax = dword [rax + 0x40]
         eax -= 3
         v = eax - 1
         if (((unsigned) v) > 0) 
         goto loc_0x080bc752;
    loc_0x080bc752: // orphan
         v = dword [rbx + 0x19c] & 0x20e
         if (v) 
         goto loc_0x080bc75e;
    loc_0x080bc75e: // orphan
         rdi = rbx                // int64_t arg1
         0x80bc766 ()             // RELOC 32 wlc_phy_txpwr_update_baseidx_nphy @ 0x08112b8c - 0x80bc766 // 0x80bc766(0x0, 0x0, 0x0, 0x0)

    loc_0x080bc766: // orphan
         // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bc738(x), 0x80bc745(x), 0x80bc750(x), 0x80bc75c(x), 0x80bc761(x)
         rax = qword [rbx + 0x20]
         rdi = qword [rax + 0x20] // int64_t arg1
         0x80bc773 ()             // RELOC 32 wlapi_bmac_btc_mode_get @ 0x08152a87 - 0x80bc773 // 0x80bc773(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc76e(x)
         v = eax & eax
         if (!v) 
         goto loc_0x080bc777;
    loc_0x080bc777: // orphan
         rax = qword [rbx + 0x20]
         rdx = var_31h
         rsi = var_34h
         rdi = qword [rax + 0x20] // int64_t arg1
         0x80bc78c ()             // RELOC 32 wlapi_bmac_btc_period_get @ 0x08152906 - 0x80bc78c // 0x80bc78c(0x0, 0x177fcc, 0x177fcf, 0x0) // CALL XREF from sym.wlc_phy_watchdog @ 0x80bc787(x)
         r12b = byte [var_31h]
         v = r12b - byte [rbx + 0xfa2]
         r13d = dword [var_34h]
         if (!v) 
         goto loc_0x080bc79d;
    loc_0x080bc79d: // orphan
         rax = qword [rbx + 0xf8]
         v = rax & rax
         if (!v) 
         goto loc_0x080bc7a9;
    loc_0x080bc7a9: // orphan
         esi = r12b
         rdi = rbx
         rax ()                   // 0x80bc7b2(0x0, 0x0, 0x0, 0x0)

    loc_0x080bc7b2: // orphan
         // CODE XREFS from sym.wlc_phy_watchdog @ 0x80bc79b(x), 0x80bc7a7(x)
         word [rbx + 0xfa4] = r13w // [0xfa4:2]=0xffff // 4004
         byte [rbx + 0xfa2] = r12b // [0xfa2:1]=255 // 4002

    loc_0x080bc7c1: // orphan
         // CODE XREF from sym.wlc_phy_watchdog @ 0x80bc775(x)
         v = dword [rbx + 0x160] - 0xb
         if (v) 
         goto loc_0x080bc7ca;
    loc_0x080bc7ca: // orphan
         rdi = rbx                // int64_t arg1
         0x80bc7d2 ()             // RELOC 32 wlc_phy_stop_bt_toggle_acphy @ 0x0809095c - 0x80bc7d2 // 0x80bc7d2(0x0, 0x0, 0x0, 0x0)

    loc_0x080bc7d2: // orphan
         // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bc7c8(x), 0x80bc7cd(x)
         v = dword [rbx + 0x160] - 8
         if (v) 
         goto loc_0x080bc7db;
    loc_0x080bc7db: // orphan
         v = dword [rbx + 0x19c] & 0x20f
         if (v) 
         goto loc_0x080bc7e7;
    loc_0x080bc7e7: // orphan
         rax = qword [rbx + 0x20]
         v = dword [rax + 0x3c] - 0x4313 // '\x13C'
         if (!v) 
         goto loc_0x080bc7f4;
    loc_0x080bc7f4: // orphan
         rdi = rbx                // int64_t arg1
         0x80bc7fc ()             // RELOC 32 wlc_lcnphy_noise_measure @ 0x080ed567 - 0x80bc7fc // 0x80bc7fc(0x0, 0x0, 0x0, 0x0)

    loc_0x080bc7fc: // orphan
         // CALL XREFS from sym.wlc_phy_watchdog @ 0x80bc7d9(x), 0x80bc7e5(x), 0x80bc7f2(x), 0x80bc7f7(x)
         v = dword [rbx + 0x160] - 7
         if (v) 
         goto loc_0x080bc805;
    loc_0x080bc805: // orphan
         rax = qword [rbx + 0x20]
         edx = 0
         ecx = 0xa
         eax = dword [rax + 0x34]
         ecx /=
         v = edx & edx
         if (v) 
         goto loc_0x080bc819;
    loc_0x080bc819: // orphan
         rdi = rbx                // int64_t arg1
         0x80bc821 ()             // RELOC 32 wlc_phy_tempsense_htphy @ 0x080da9bf - 0x80bc821 // 0x80bc821(0x0, 0x0, 0x0, 0x0)

}

