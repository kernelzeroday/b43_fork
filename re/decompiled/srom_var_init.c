// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.srom_var_init (int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        r14 = rdx     // arg3
        push (r13)
        r13 = rcx     // arg4
        push (r12)
        r12 = rdi     // arg1
        push (rbx)
        rsp -= 0xb8
        v = r9 & r9   // arg6
        qword [var_b0h] = r8 // arg5
        qword [var_b8h] = r9 // arg6
        if (!v) goto loc_0x8009779 // likely
        goto loc_0x08009774;
    loc_0x08009779:
        // CODE XREF from sym.srom_var_init @ 0x8009772(x)
        eax = 0
        goto loc_0x800a1d4
        
    loc_0x0800a1d4:
        // CODE XREFS from sym.srom_var_init @ 0x800977b(x), 0x80097d7(x), 0x800984b(x), 0x800a140(x), 0x800a1cf(x)
        rsp += 0xb8
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
        goto loc_0x08009779;
        return rax;
    loc_0x08009780:
        // CODE XREF from sym.srom_var_init @ 0x8009777(x)
        rax = qword [var_b0h]
        v = esi - 1   // arg2
        qword [rax] = 0
        rdx = qword [var_b8h]
        dword [rdx] = 0
        if (!v) goto loc_0x800981e // unlikely
        goto loc_0x080097a0;
    loc_0x0800981e:
        // CODE XREF from sym.srom_var_init @ 0x800979e(x)
        v = r14 & r14
        if (!v) goto loc_0x800a1d1 // likely
        goto loc_0x08009827;
    loc_0x0800a1d1:
        // CODE XREFS from sym.srom_var_init @ 0x80097ae(x), 0x8009821(x), 0x800a188(x)
        eax |= 0xffffffff // -1goto loc_0x08009827;
    loc_0x08009827:
        0x800982c ()  // RELOC 32 si_osh @ 0x0801df07 - 0x800982c // 0x800982c(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.srom_var_init @ 0x8009827(x)
        esi = 0x300   // int64_t arg2
        rdi = rax     // int64_t arg1
        qword [var_88h] = rax
        0x8009840 ()  // RELOC 32 osl_malloc @ 0x08181640 - 0x8009840 // 0x8009840(0x0, 0x300, 0x0, 0x0)
        // CALL XREF from sym.srom_var_init @ 0x800983b(x)
        rbx = rax
        eax = 0xfffffffe // 4294967294
        v = rbx & rbx
        if (!v) goto loc_0x800a1d4 // likely
        goto loc_0x08009851;
        goto loc_0x080097a2;
        return rax;
    loc_0x080097a2:
        v = esi - 2   // arg2
        if (!v) goto loc_0x800a112 // unlikely
        goto loc_0x080097ab;
    loc_0x0800a112:
        // CODE XREF from sym.srom_var_init @ 0x80097a5(x)
        qword [var_48h] = 0
        v = dword [rdi + 0xc] - 1 // arg1
        eax = 0x300
        ebx = 0x380
        rdi = rcx     // arg4
        if (!v) ebx = eax
        esi = ebx     // int64_t arg2
        0x800a135 ()  // RELOC 32 osl_malloc @ 0x08181640 - 0x800a135 // 0x800a135(0x0, 0x380, 0x0, 0x0)
        // CALL XREF from sym.srom_var_init @ 0x800a130(x)
        rdx = rax
        eax = 0xfffffffe // 4294967294
        v = rdx & rdx
        if (!v) goto loc_0x800a1d4 // unlikely
        goto loc_0x0800a146;
    loc_0x0800a146:
        qword [var_48h] = rdx
        v = dword [r12 + 0xc] - 1
        if (v) goto loc_0x800a18a // likely
        goto loc_0x0800a152;
    loc_0x0800a18a:
        // CODE XREF from sym.srom_var_init @ 0x800a150(x)
        ecx = ebx     // int64_t arg4
        esi = 0       // int64_t arg2
        rdi = r13     // int64_t arg1
        0x800a196 ()  // RELOC 32 osl_pcmcia_read_attr @ 0x08181600 - 0x800a196 // 0x800a196(0x0, 0x0, 0x0, 0x0)
        
    loc_0x0800a196:
        // CALL XREFS from sym.srom_var_init @ 0x800a178(x), 0x800a191(x)
        r8 = qword [var_b8h] // int64_t arg5
        rcx = qword [var_b0h] // int64_t arg4
        rsi = var_48h // int64_t arg2
        edx = 1       // int64_t arg3
        rdi = r13     // int64_t arg1
        0x800a1b5 ()  // RELOC 32 srom_parsecis @ 0x080046e3 - 0x800a1b5 // 0x800a1b5(0x0, 0x177fb8, 0x1, 0x0)
        // CALL XREF from sym.srom_var_init @ 0x800a1b0(x)
        rsi = qword [var_48h]
        edx = ebx
        goto loc_0x0800a17a;
        goto loc_0x080097b4;
        return rax;
    loc_0x080097b4:
        // CODE XREF from sym.srom_var_init @ 0x80097a0(x)
        rdi = r12     // int64_t arg1
        0x80097bc ()  // RELOC 32 si_osh @ 0x0801df07 - 0x80097bc // 0x80097bc(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.srom_var_init @ 0x80097b7(x)
        esi = 0x1000  // int64_t arg2
        rdi = rax     // int64_t arg1
        r13 = rax
        0x80097cc ()  // RELOC 32 osl_malloc @ 0x08181640 - 0x80097cc // 0x80097cc(0x0, 0x1000, 0x0, 0x0)
        // CALL XREF from sym.srom_var_init @ 0x80097c7(x)
        rbx = rax
        eax = 0xffffffe5 // 4294967269
        v = rbx & rbx
        if (!v) goto loc_0x800a1d4 // likely
        goto loc_0x080097dd;
    loc_0x080097dd:
        rdx = var_48h // int64_t arg3
        rsi = r13     // int64_t arg2
        rdi = r12     // int64_t arg1
        qword [var_48h] = rbx
        fcn.080095a6 () // fcn.080095a6(0x0, 0x0, 0x177fb8)
        v = eax & eax
        if (v) goto loc_0x8009811 // unlikely
        goto loc_0x080097f4;
    loc_0x08009811:
        // CODE XREF from sym.srom_var_init @ 0x80097f2(x)
        edx = 0x1000
        rsi = rbx
        goto loc_0x800a1bb
        
    loc_0x0800a1bb:
        // CODE XREF from sym.srom_var_init @ 0x8009819(x)
        rdi = r13
        return rax;
    loc_0x080097a0: // orphan
         if (((unsigned) v) < 0) 
    loc_0x080097ab: // orphan
         v = esi - 4              // arg2
         if (v) 
    loc_0x080097f4: // orphan
         r8 = qword [var_b8h]
         rcx = qword [var_b0h]    // int64_t arg4
         rsi = rbx                // int64_t arg2
         rdx = qword [var_48h]    // int64_t arg3
         rdi = r13                // int64_t arg1
         fcn.08004675 ()          // fcn.08004675(0x0, 0x0, 0x0, 0x0)

    loc_0x08009851: // orphan
         v = dword [r12 + 0x14] - 0x1f
         r13 = r14 + 0x1000
         if (v <= 0) 
         goto loc_0x08009860;
    loc_0x08009860: // orphan
         r14 += 0x3800
         r13d = 0
         v = byte [r12 + 0x1b] & 0x40
         if (!zf) r13 = r14

    loc_0x08009874: // orphan
         // CODE XREF from sym.srom_var_init @ 0x800985e(x)
         rdi = r12                // int64_t arg1
         0x800987c ()             // RELOC 32 si_is_sprom_available @ 0x0801f549 - 0x800987c // 0x800987c(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.srom_var_init @ 0x8009877(x)
         v = al & al
         if (!v) 
         goto loc_0x08009884;
    loc_0x08009884: // orphan
         rdi = qword [var_88h]    // uint32_t arg1
         ecx = 0                  // int64_t arg4
         r9d = 0xea               // int64_t arg_10h
         r8 = rbx                 // uint32_t arg5
         rdx = r13                // int64_t arg3
         rsi = r12                // int64_t arg2
         dword [rsp] = 1
         fcn.08009182 ()          // fcn.08009182(0x0, 0x0, 0x0, 0x0, 0x0, 0xea)
         v = eax & eax
         if (v) 
         goto loc_0x080098ac;
    loc_0x080098ac: // orphan
         v = word [rbx + 0x80] - 0x634
         if (v) 
         goto loc_0x080098bb;
    loc_0x080098bb: // orphan
         
         goto loc_0x080098c0;
    loc_0x080098c0: // orphan
         // CODE XREF from sym.srom_var_init @ 0x80098aa(x)
         rdi = qword [var_88h]    // uint32_t arg1
         ecx = 0                  // int64_t arg4
         r9d = 0xdc               // int64_t arg_10h
         r8 = rbx                 // uint32_t arg5
         rdx = r13                // int64_t arg3
         rsi = r12                // int64_t arg2
         dword [rsp] = 1
         fcn.08009182 ()          // fcn.08009182(0x0, 0x0, 0x0, 0x0, 0x0, 0xdc)
         v = eax & eax
         if (v) 
         goto loc_0x080098e8;
    loc_0x080098e8: // orphan
         v = word [rbx + 0x40] - 0x5372 // 'rS'
         if (!v) 
         goto loc_0x080098f0;
    loc_0x080098f0: // orphan
         v = word [rbx + 0x80] - 0x5372 // 'rS'
         if (v) 
         goto loc_0x080098ff;
    loc_0x080098ff: // orphan
         // CODE XREF from sym.srom_var_init @ 0x80098ee(x)
         r13b = byte [rbx + 0x1b6]
         
         goto loc_0x0800990b;
    loc_0x0800990b: // orphan
         // CODE XREF from sym.srom_var_init @ 0x80098e6(x)
         rdi = qword [var_88h]    // uint32_t arg1
         ecx = 0                  // int64_t arg4
         r9d = 0x40               // '@' // int64_t arg_10h
         r8 = rbx                 // uint32_t arg5
         rdx = r13                // int64_t arg3
         rsi = r12                // int64_t arg2
         dword [rsp] = 1
         fcn.08009182 ()          // fcn.08009182(0x0, 0x0, 0x0, 0x0, 0x0, 0x40)
         v = eax & eax
         if (v) 
         goto loc_0x08009937;
    loc_0x08009937: // orphan
         r13b = byte [rbx + 0x7e]
         al = 1
         v = r13b - 0x10
         if (!v) r13d = eax
         
         goto loc_0x08009947;
    loc_0x08009947: // orphan
         // CODE XREF from sym.srom_var_init @ 0x800987e(x)
         rdi = qword [var_88h]    // int64_t arg1
         ecx = 0x300              // int64_t arg4
         rdx = rbx                // int64_t arg3
         rsi = r12                // int64_t arg2
         fcn.080092c4 ()          // fcn.080092c4(0x0, 0x0, 0x0, 0x300)
         v = eax & eax
         if (v) 
         goto loc_0x08009966;
    loc_0x08009966: // orphan
         v = word [rbx + 0x80] - 0x634
         if (v) 
         goto loc_0x08009971;
    loc_0x08009971: // orphan
         // CODE XREF from sym.srom_var_init @ 0x80098bb(x)
         r13b = byte [rbx + 0x1d2]
         
         goto loc_0x0800997a;
    loc_0x0800997a: // orphan
         // CODE XREF from sym.srom_var_init @ 0x800996f(x)
         ax = word [rbx + 0x1b6]
         v = ax - 0x5372          // 'rS'
         r13b = al
         if (v) 
         goto loc_0x0800998a;
    loc_0x0800998a: // orphan
         r13b = byte [rbx + 0x1ca]
         
         goto loc_0x08009993;
    loc_0x08009993: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x80098b5(x), 0x80098f9(x)
         r13d = 0

    loc_0x08009996: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009906(x), 0x8009945(x), 0x8009978(x), 0x8009988(x), 0x8009991(x)
         r14d = 0
         
         goto loc_0x0800999b;
    loc_0x0800999b: // orphan
         // CODE XREF from sym.srom_var_init @ 0x800a1f8(x)
         edx = 0                  // int64_t arg3
         esi = 0                  // int64_t arg2
         rdi = rax                // int64_t arg1
         0x80099a7 ()             // RELOC 32 bcm_strtoul @ 0x0800a634 - 0x80099a7 // 0x80099a7(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.srom_var_init @ 0x80099a2(x)
         r14b = 1
         r13b = al
         
         goto loc_0x080099af;
    loc_0x080099af: // orphan
         // CODE XREF from sym.srom_var_init @ 0x800a1fe(x)
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x551 // int64_t arg2
         rdi = r12                // int64_t arg1
         0x80099be ()             // RELOC 32 si_getnvramflvar @ 0x0801f01c - 0x80099be // 0x80099be(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.srom_var_init @ 0x80099b9(x)
         v = rax - 1
         eax = eax - eax
         
         goto loc_0x080099c9;
    loc_0x080099c9: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009999(x), 0x80099ad(x)
         r15d = r13b
         dword [var_a4h] = 1
         cl = r15b
         dword [var_a4h] <<<= cl
         v = dword [var_a4h] & 0xf3e
         if (!v) 
         goto loc_0x080099f0;
    loc_0x080099f0: // orphan
         rdi = qword [var_88h]    // int64_t arg1
         esi = 0x1000             // int64_t arg2
         0x8009a01 ()             // RELOC 32 osl_malloc @ 0x08181640 - 0x8009a01 // 0x8009a01(0x0, 0x1000, 0x0, 0x0) // CALL XREF from sym.srom_var_init @ 0x80099fc(x)
         v = rax & rax
         qword [var_a0h] = rax
         qword [var_48h] = rax
         if (!v) 
         goto loc_0x08009a15;
    loc_0x08009a15: // orphan
         v = r14b & r14b
         if (!v) 
         goto loc_0x08009a1a;
    loc_0x08009a1a: // orphan
         rsi = qword [var_88h]    // int64_t arg2
         rdx = var_48h            // int64_t arg3
         rdi = r12                // int64_t arg1
         fcn.080095a6 ()          // fcn.080095a6(0x0, 0x0, 0x177fb8)
         v = eax & eax
         if (v) 
         goto loc_0x08009a35;
    loc_0x08009a35: // orphan
         
         goto loc_0x08009a3a;
    loc_0x08009a3a: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009a18(x)
         rsi = qword [var_a0h]
         r14 = var_80h
         edx = r15d               // int64_t arg3
         eax = 0
         dword [var_70h] = 0x1000
         r12 = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x1b00
         rdi = r14                // uint32_t arg1
         r15b = r13b
         qword [var_78h] = rsi
         qword [var_80h] = rsi
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x559 // uint32_t arg2
         fcn.08004563 ()          // fcn.08004563(0x177f80, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x08009a77;
    loc_0x08009a77: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009e13(x)
         eax = dword [var_a4h]
         v = dword [r12 + 8] & eax
         if (!v) 
         goto loc_0x08009a88;
    loc_0x08009a88: // orphan
         r13d = dword [r12 + 0xc]
         v = r13b & r13b
         js 0x8009e08             // unlikely

         goto loc_0x08009a96;
    loc_0x08009a96: // orphan
         v = r13b & 0x20
         if (!v) 
         goto loc_0x08009a9c;
    loc_0x08009a9c: // orphan
         eax = word [r12 + 0x10]
         rsi = var_60h            // int64_t arg2
         rdi = var_40h            // int64_t arg1
         edx = eax
         ecx = byte [rbx + rdx*2 + 1]
         byte [var_40h] = cl
         dx = word [rbx + rdx*2]
         byte [var_3fh] = dl
         edx = rax + 1
         eax += 2
         eax = eax
         edx = edx
         ecx = byte [rbx + rdx*2 + 1] // int64_t arg4
         byte [var_3eh] = cl
         dx = word [rbx + rdx*2]
         byte [var_3dh] = dl
         edx = byte [rbx + rax*2 + 1] // int64_t arg3
         byte [var_3ch] = dl
         ax = word [rbx + rax*2]
         byte [var_3bh] = al
         0x8009ae8 ()             // RELOC 32 bcm_ether_ntoa @ 0x0800a93b - 0x8009ae8 // 0x8009ae8(0x177fc0, 0x177fa0, 0x0, 0x0) // CALL XREF from sym.srom_var_init @ 0x8009ae3(x)
         rcx = var_60h
         rdx = r14
         
         goto loc_0x08009af4;
    loc_0x08009af4: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009a9a(x)
         v = r15b - 9
         if (((unsigned) v) <= 0) 
         goto loc_0x08009afa;
    loc_0x08009afa: // orphan
         v = r13d & 0x100
         if (!v) 
         goto loc_0x08009b03;
    loc_0x08009b03: // orphan
         v = byte [0x08009b0a] - 0 // [0x8009b0a:1]=117// RELOC 32 .bss @ 0x085f4c88 - 0x800997a // DATA XREF from sym.srom_var_init @ 0x8009b03(r)
         if (v) 
         goto loc_0x08009b0c;
    loc_0x08009b0c: // orphan
         edx = 0x100              // int64_t arg3
         esi = 0                  // int64_t arg2
         rdi = .bss               // RELOC 32 .bss @ 0x085f4c88 + 0x90 // int64_t arg1
         dword [.bssx08009b24] = 0 // [0x8009b23:4]=0x35894c00// RELOC 32 .bss @ 0x085f4c88 - 0x8009aa4
         qword [0x08009b2b] = r14 // [0x8009b2a:8]=0x5c600000000e800// RELOC 32 .bss @ 0x085f4c88 - 0x8009ab3
         0x8009b30 ()             // RELOC 32 osl_memset @ 0x08181c60 - 0x8009b30 // 0x8009b30(0x0, 0x0, 0x100, 0x0) // CALL XREF from sym.srom_var_init @ 0x8009b2b(x)
         byte [0x08009b37] = 1    // [0x8009b36:1]=1// RELOC 32 .bss @ 0x085f4c88 - 0x80099a7

    loc_0x08009b37: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009af8(x), 0x8009b01(x), 0x8009b0a(x)
         dword [rdi] += ecx
         bh = 0x44                // 'D'
         al &= 0x10
         ecx = 0
         di = word [rbx + rax*2]
         ax = word [r12 + 0x12]
         r8d = ax

    loc_0x08009b4d: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009b58(x)
         bt r8d ecx
         if (((unsigned) v) < 0) 
         goto loc_0x08009b53;
    loc_0x08009b53: // orphan
         ecx++
         v = ecx - 0x10
         if (v) 
         goto loc_0x08009b5a;
    loc_0x08009b5a: // orphan
         cl = 0

    loc_0x08009b5c: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009b51(x)
         edx = 0xf

    loc_0x08009b61: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009b8b(x)
         bt r8d edx
         jae 0x8009b86            // likely

         goto loc_0x08009b67;
    loc_0x08009b67: // orphan
         esi = 0

    loc_0x08009b69: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009b74(x)
         bt r8d esi
         if (((unsigned) v) < 0) 
         goto loc_0x08009b6f;
    loc_0x08009b6f: // orphan
         esi++
         v = esi - 0x10
         if (v) 
         goto loc_0x08009b76;
    loc_0x08009b76: // orphan
         sil = 0

    loc_0x08009b79: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009b6d(x)
         edx++
         edx -= esi

    loc_0x08009b7d: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009b8f(x)
         eax &= edi
         eax = ax
         eax >>= cl
         
         goto loc_0x08009b86;
    loc_0x08009b86: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009b65(x)
         edx--
         v = edx - 0xffffffff
         if (v) 
         goto loc_0x08009b8d;
    loc_0x08009b8d: // orphan
         edx = 0
         
         goto loc_0x08009b91;
    loc_0x08009b91: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009c0b(x)
         r12 += 0x18              // (pstr 0x00000010) " \x10\x10 "
         ecx = dword [r12 + 0x10]
         v = cx & cx
         if (!v) 
         goto loc_0x08009b9f;
    loc_0x08009b9f: // orphan
         r8w = word [r12 + 0x12]
         ecx = cx
         r9w = word [rbx + rcx*2]
         ecx = 0
         r10d = r8w

    loc_0x08009bb3: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009bbe(x)
         bt r10d ecx
         if (((unsigned) v) < 0) 
         goto loc_0x08009bb9;
    loc_0x08009bb9: // orphan
         ecx++
         v = ecx - 0x10
         if (v) 
         goto loc_0x08009bc0;
    loc_0x08009bc0: // orphan
         cl = 0

    loc_0x08009bc2: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009bb7(x)
         esi = 0xf

    loc_0x08009bc7: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009bea(x)
         bt r10d esi
         jae 0x8009be5            // likely

         goto loc_0x08009bcd;
    loc_0x08009bcd: // orphan
         edi = 0

    loc_0x08009bcf: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009bda(x)
         bt r10d edi
         if (((unsigned) v) < 0) 
         goto loc_0x08009bd5;
    loc_0x08009bd5: // orphan
         edi++
         v = edi - 0x10
         if (v) 
         goto loc_0x08009bdc;
    loc_0x08009bdc: // orphan
         dil = 0

    loc_0x08009bdf: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009bd3(x)
         esi++
         esi -= edi
         
         goto loc_0x08009be5;
    loc_0x08009be5: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009bcb(x)
         esi--
         v = esi - 0xffffffff
         if (v) 
         goto loc_0x08009bec;
    loc_0x08009bec: // orphan
         esi = 0

    loc_0x08009bee: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009be3(x)
         r8d &= r9d
         r8d = r8w
         r8d >>= cl
         cl = dl
         edx += esi
         r8d <<<= cl
         eax += r8d

    loc_0x08009c02: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009b84(x), 0x8009b9d(x)
         esi = dword [r12 + 0xc]
         v = sil & 1
         if (v) 
         goto loc_0x08009c0d;
    loc_0x08009c0d: // orphan
         v = r13b & 2
         if (!v) 
         goto loc_0x08009c13;
    loc_0x08009c13: // orphan
         cl = dl
         edi = 1
         edi <<<= cl
         ecx = rdi - 1
         v = eax - ecx
         if (!v) 
         goto loc_0x08009c27;
    loc_0x08009c27: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009c11(x)
         v = r15b - 9
         if (((unsigned) v) > 0) 
         goto loc_0x08009c2d;
    loc_0x08009c2d: // orphan
         esi &= 0x100

    loc_0x08009c33: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009c40(x)
         if (!v) 
         goto loc_0x08009c35;
    loc_0x08009c35: // orphan
         v = byte [r12 + 0xd] & 1
         r12 = r12 + 0x18         // (pstr 0x00000010) " \x10\x10 "
         
         goto loc_0x08009c42;
    loc_0x08009c42: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009c2b(x), 0x8009c33(x)
         v = byte [0x08009c49] - 0 // [0x8009c49:1]=15// RELOC 32 .bss @ 0x085f4c88 - 0x8009ab9 // DATA XREF from sym.srom_var_init @ 0x8009c42(r)
         if (!v) 
         goto loc_0x08009c4f;
    loc_0x08009c4f: // orphan
         v = r13b & 4
         if (!v) 
         goto loc_0x08009c55;
    loc_0x08009c55: // orphan
         edi = dword [0x08009c5b] // [0x8009c5b:4]=0x100be// RELOC 32 .bss @ 0x085f4c88 - 0x8009bdb // DATA XREF from sym.srom_var_init @ 0x8009c55(r)
         esi = 0x100
         ecx = eax
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x56a
         rsi -= rdi
         rdi += 0                 // RELOC 32 .bss @ 0x085f4c88 + 0x90
         
         goto loc_0x08009c75;
    loc_0x08009c75: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009c53(x)
         r13b &= 8
         if (!v) 
         goto loc_0x08009c7b;
    loc_0x08009c7b: // orphan
         ecx = rdx - 1
         esi = 1
         esi <<<= cl
         v = esi & eax
         if (!v) 
         goto loc_0x08009c89;
    loc_0x08009c89: // orphan
         cl = dl
         edi = dword [0x08009c91] // [0x8009c91:4]=0xd3ffce83// RELOC 32 .bss @ 0x085f4c88 - 0x8009c11 // DATA XREF from sym.srom_var_init @ 0x8009c8b(r)
         esi |= 0xffffffff        // -1
         esi <<<= cl
         edx = esi
         esi = 0x100
         edx |= eax
         rsi -= rdi
         ecx = edx
         rdi += 0                 // RELOC 32 .bss @ 0x085f4c88 + 0x90
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x570
         
         goto loc_0x08009cb4;
    loc_0x08009cb4: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009c79(x), 0x8009c87(x)
         edi = dword [0x08009cba] // [0x8009cba:4]=0x100be// RELOC 32 .bss @ 0x085f4c88 - 0x8009c3a // DATA XREF from sym.srom_var_init @ 0x8009cb4(r)
         esi = 0x100
         ecx = eax
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x574
         rsi -= rdi
         rdi += 0                 // RELOC 32 .bss @ 0x085f4c88 + 0x90

    loc_0x08009cd2: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009c73(x), 0x8009cb2(x)
         eax = 0
         0x8009cd9 ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x8009cd9 // 0x8009cd9(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.srom_var_init @ 0x8009cd4(x)
         v = eax & eax
         if (v <= 0) 
         goto loc_0x08009cdd;
    loc_0x08009cdd: // orphan
         eax += dword [0x08009ce3] // [0x8009ce3:4]=0x589// RELOC 32 .bss @ 0x085f4c88 - 0x8009c63 // DATA XREF from sym.srom_var_init @ 0x8009cdd(r)
         dword [0x08009ce9] = eax // [0x8009ce8:4]=0x44f64100// RELOC 32 .bss @ 0x085f4c88 - 0x8009c69
         v = byte [r12 + 0xd] & 1
         if (v) 
         goto loc_0x08009cf5;
    loc_0x08009cf5: // orphan
         
         goto loc_0x08009cf7;
    loc_0x08009cf7: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009cdb(x), 0x8009d02(x)
         v = byte [r12 + 0xd] & 1
         r12 = r12 + 0x18         // (pstr 0x00000010) " \x10\x10 "
         if (v) 
         goto loc_0x08009d04;
    loc_0x08009d04: // orphan
         byte [.bssx08009d0b] = 0 // [0x8009d0a:1]=0// RELOC 32 .bss @ 0x085f4c88 - 0x8009b7b
         
         goto loc_0x08009d10;
    loc_0x08009d10: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009cf5(x)
         rdx = qword [0x08009d17] // [0x8009d17:8]=0x5c6c8ff// RELOC 32 .bss @ 0x085f4c88 - 0x8009c9f // DATA XREF from sym.srom_var_init @ 0x8009d10(r)
         eax--
         byte [.bssx08009d20] = 0 // [0x8009d1f:1]=0// RELOC 32 .bss @ 0x085f4c88 - 0x8009b90
         byte [rax] = .bss        // RELOC 32 .bss @ 0x085f4c88 + 0x90
         rcx = .bss               // RELOC 32 .bss @ 0x085f4c88 + 0x90

    loc_0x08009d2e: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009aef(x)
         rdi = var_80h            // uint32_t arg1
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x564 // uint32_t arg2
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x177f80, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x08009d45;
    loc_0x08009d45: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009c49(x)
         v = r13b & 0x10
         if (!v) 
         goto loc_0x08009d4b;
    loc_0x08009d4b: // orphan
         v = eax & eax
         if (v) 
         goto loc_0x08009d4f;
    loc_0x08009d4f: // orphan
         rdi = var_80h            // uint32_t arg1
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x578 // uint32_t arg2
         fcn.08004563 ()          // fcn.08004563(0x177f80, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x08009d64;
    loc_0x08009d64: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009d4d(x)
         edx = eax                // int64_t arg3
         rdi = var_80h            // uint32_t arg1
         ecx = al                 // int64_t arg4
         edx >>>= 8
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x57f // uint32_t arg2
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x177f80, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x08009d83;
    loc_0x08009d83: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009d49(x)
         v = r13b & 0x40
         if (!v) 
         goto loc_0x08009d89;
    loc_0x08009d89: // orphan
         edx = eax
         eax >>>= 8
         rdi = var_80h            // uint32_t arg1
         edx <<<= 8
         eax <<<= 0x18
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x58a // uint32_t arg2
         edx &= 0xffff            // int64_t arg3
         edx |= eax
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x177f80, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0)
         
         goto loc_0x08009db0;
    loc_0x08009db0: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009d87(x)
         v = r13b & 4
         if (!v) 
         goto loc_0x08009db6;
    loc_0x08009db6: // orphan
         ecx = eax
         rdx = r14
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x593
         
         goto loc_0x08009dc4;
    loc_0x08009dc4: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009db4(x)
         r13b &= 8
         if (!v) 
         goto loc_0x08009dca;
    loc_0x08009dca: // orphan
         ecx = rdx - 1
         esi = 1
         esi <<<= cl
         v = esi & eax
         if (!v) 
         goto loc_0x08009dd8;
    loc_0x08009dd8: // orphan
         cl = dl
         esi |= 0xffffffff        // -1
         esi <<<= cl
         edx = esi
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x59b
         edx |= eax
         ecx = edx
         rdx = r14
         
         goto loc_0x08009df1;
    loc_0x08009df1: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009dc8(x), 0x8009dd6(x)
         ecx = eax
         rdx = r14
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x5a1

    loc_0x08009dfd: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009dc2(x), 0x8009def(x)
         rdi = var_80h            // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x177f80, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0)

    loc_0x08009e08: // orphan
         // XREFS: CODE 0x08009a82  CODE 0x08009a90  CODE 0x08009c21   // XREFS: CODE 0x08009cef  CODE 0x08009d0b  CODE 0x08009d40   // XREFS: CODE 0x08009d5f  CODE 0x08009d7e  CODE 0x08009dae  
         r12 += 0x18              // (pstr 0x00000010) " \x10\x10 "

    loc_0x08009e0c: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009a72(x)
         r14 = qword [r12]
         v = r14 & r14
         if (v) 
         goto loc_0x08009e19;
    loc_0x08009e19: // orphan
         v = r15b - 3
         r13b = r15b
         if (((unsigned) v) <= 0) 
         goto loc_0x08009e26;
    loc_0x08009e26: // orphan
         v = r15b - 0xa
         if (((unsigned) v) <= 0) 
         goto loc_0x08009e2c;
    loc_0x08009e2c: // orphan
         dword [var_bch] = 3
         dword [var_94h] = 0x14
         dword [var_8ch] = 0x6c   // 'l'
         
         goto loc_0x08009e4c;
    loc_0x08009e4c: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009e2a(x)
         v = r15b - 8
         dword [var_bch] = 4
         eax = eax - eax
         eax &= 7
         eax += 0x10
         v = r15b - 8
         edx = edx - edx
         dword [var_94h] = eax
         edx &= 0xffffffe0        // 4294967264
         edx += 0x60
         dword [var_8ch] = edx

    loc_0x08009e7a: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009e4a(x)
         r14b = r13b
         dword [var_98h] = 0
         eax = 0
         dword [var_90h] = 0
         r15d = 0
         r13 = rbx
         
         goto loc_0x08009e9e;
    loc_0x08009e9e: // orphan
         // CODE XREF from sym.srom_var_init @ 0x800a08f(x)
         ecx = dword [var_a4h]
         v = dword [rbx + 8] & ecx
         if (!v) 
         goto loc_0x08009ead;
    loc_0x08009ead: // orphan
         edx = dword [rbx + 0xc]
         v = dl & dl
         js 0x800a085             // unlikely

         goto loc_0x08009eb8;
    loc_0x08009eb8: // orphan
         v = r14b - 9
         if (((unsigned) v) <= 0) 
         goto loc_0x08009ebe;
    loc_0x08009ebe: // orphan
         v = r15b & r15b
         if (v) 
         goto loc_0x08009ec3;
    loc_0x08009ec3: // orphan
         dh &= 1
         if (!v) 
         goto loc_0x08009ec8;
    loc_0x08009ec8: // orphan
         edx = 0x100              // int64_t arg3
         esi = 0                  // int64_t arg2
         rdi = .bss               // RELOC 32 .bss @ 0x085f4c88 + 0x1a0 // int64_t arg1
         0x8009edb ()             // RELOC 32 osl_memset @ 0x08181c60 - 0x8009edb // 0x8009edb(0x0, 0x0, 0x100, 0x0) // CALL XREF from sym.srom_var_init @ 0x8009ed6(x)
         r15b = 1
         dword [var_90h] = 0
         
         goto loc_0x08009eea;
    loc_0x08009eea: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009ebc(x), 0x8009ec1(x), 0x8009ec6(x)
         r12 = rax

    loc_0x08009eed: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009ee8(x)
         eax = word [rbx + 0x10]
         ecx = 0
         eax += dword [var_8ch]
         r8w = word [r13 + rax*2]
         ax = word [rbx + 0x12]
         edx = ax

    loc_0x08009f06: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009f10(x)
         bt edx ecx
         if (((unsigned) v) < 0) 
         goto loc_0x08009f0b;
    loc_0x08009f0b: // orphan
         ecx++
         v = ecx - 0x10
         if (v) 
         goto loc_0x08009f12;
    loc_0x08009f12: // orphan
         cl = 0

    loc_0x08009f14: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009f09(x)
         r8d &= eax
         eax = 0xf
         r8d = r8w
         r8d >>= cl

    loc_0x08009f23: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009f43(x)
         bt edx eax
         jae 0x8009f3e            // likely

         goto loc_0x08009f28;
    loc_0x08009f28: // orphan
         ecx = 0

    loc_0x08009f2a: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009f34(x)
         bt edx ecx
         if (((unsigned) v) < 0) 
         goto loc_0x08009f2f;
    loc_0x08009f2f: // orphan
         ecx++
         v = ecx - 0x10
         if (v) 
         goto loc_0x08009f36;
    loc_0x08009f36: // orphan
         cl = 0

    loc_0x08009f38: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009f2d(x)
         eax++
         eax -= ecx
         
         goto loc_0x08009f3e;
    loc_0x08009f3e: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009f26(x)
         eax--
         v = eax - 0xffffffff
         if (v) 
         goto loc_0x08009f45;
    loc_0x08009f45: // orphan
         eax = 0

    loc_0x08009f47: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009f3c(x)
         edx = dword [rbx + 0xc]
         v = dl & 2
         if (!v) 
         goto loc_0x08009f4f;
    loc_0x08009f4f: // orphan
         cl = al
         esi = 1
         esi <<<= cl
         ecx = rsi - 1
         v = r8d - ecx
         if (!v) 
         goto loc_0x08009f64;
    loc_0x08009f64: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009f4d(x)
         v = r15b & r15b
         if (!v) 
         goto loc_0x08009f6d;
    loc_0x08009f6d: // orphan
         v = dl & 4
         if (!v) 
         goto loc_0x08009f72;
    loc_0x08009f72: // orphan
         edi = dword [var_90h]
         esi = 0x100
         ecx = r8d
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x56a
         rsi -= rdi
         rdi += 0                 // RELOC 32 .bss @ 0x085f4c88 + 0x1a0
         
         goto loc_0x08009f93;
    loc_0x08009f93: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009f70(x)
         dl &= 8
         if (!v) 
         goto loc_0x08009f98;
    loc_0x08009f98: // orphan
         ecx = rax - 1
         esi = 1
         esi <<<= cl
         v = esi & r8d
         if (!v) 
         goto loc_0x08009fa7;
    loc_0x08009fa7: // orphan
         cl = al
         edi = dword [var_90h]
         esi |= 0xffffffff        // -1
         esi <<<= cl
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x570
         eax = esi
         esi = 0x100
         eax |= r8d
         rsi -= rdi
         ecx = eax
         rdi += 0                 // RELOC 32 .bss @ 0x085f4c88 + 0x1a0
         
         goto loc_0x08009fd3;
    loc_0x08009fd3: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009f96(x), 0x8009fa5(x)
         edi = dword [var_90h]
         esi = 0x100
         ecx = r8d
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x574
         rsi -= rdi
         rdi += 0                 // RELOC 32 .bss @ 0x085f4c88 + 0x1a0

    loc_0x08009ff2: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009f91(x), 0x8009fd1(x)
         eax = 0
         0x8009ff9 ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x8009ff9 // 0x8009ff9(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.srom_var_init @ 0x8009ff4(x)
         v = eax & eax
         if (v <= 0) 
         goto loc_0x08009ffd;
    loc_0x08009ffd: // orphan
         dword [var_90h] += eax
         v = byte [rbx + 0xd] & 1
         if (v) 
         goto loc_0x0800a009;
    loc_0x0800a009: // orphan
         
         goto loc_0x0800a00b;
    loc_0x0800a00b: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009ffb(x), 0x800a013(x)
         v = byte [rbx + 0xd] & 1
         rbx = rbx + 0x18         // (pstr 0x00000010) " \x10\x10 "
         if (v) 
         goto loc_0x0800a015;
    loc_0x0800a015: // orphan
         
         goto loc_0x0800a017;
    loc_0x0800a017: // orphan
         // CODE XREF from sym.srom_var_init @ 0x800a009(x)
         eax = dword [var_90h]
         ecx = dword [var_98h]    // int64_t arg4
         rdi = var_80h            // uint32_t arg1
         r8 = .bss                // RELOC 32 .bss @ 0x085f4c88 + 0x1a0 // int64_t arg5
         rdx = r12                // int64_t arg3
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x5a7 // uint32_t arg2
         eax--
         byte [rax] = .bss        // RELOC 32 .bss @ 0x085f4c88 + 0x1a0
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x177f80, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0)

    loc_0x0800a048: // orphan
         // CODE XREF from sym.srom_var_init @ 0x800a015(x)
         rax = r12
         r15d = 0
         
         goto loc_0x0800a050;
    loc_0x0800a050: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009f67(x)
         dl &= 4
         if (!v) 
         goto loc_0x0800a055;
    loc_0x0800a055: // orphan
         ecx = dword [var_98h]
         rdx = qword [rbx]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x5af
         
         goto loc_0x0800a067;
    loc_0x0800a067: // orphan
         // CODE XREF from sym.srom_var_init @ 0x800a053(x)
         ecx = dword [var_98h]
         rdx = qword [rbx]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x5b9

    loc_0x0800a077: // orphan
         // CODE XREF from sym.srom_var_init @ 0x800a065(x)
         rdi = var_80h            // uint32_t arg1
         eax = 0
         fcn.08004563 ()          // fcn.08004563(0x177f80, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0)

    loc_0x0800a082: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009f5e(x), 0x800a007(x)
         rax = r12

    loc_0x0800a085: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009ea7(x), 0x8009eb2(x), 0x800a04e(x)
         rbx += 0x18              // (pstr 0x00000010) " \x10\x10 "

    loc_0x0800a089: // orphan
         // CODE XREF from sym.srom_var_init @ 0x800a0bc(x)
         r12 = qword [rbx]
         v = r12 & r12
         if (v) 
         goto loc_0x0800a095;
    loc_0x0800a095: // orphan
         dword [var_98h]++
         edx = dword [var_bch]
         v = dword [var_98h] - edx
         jae 0x800a0be            // unlikely

         goto loc_0x0800a0a9;
    loc_0x0800a0a9: // orphan
         ecx = dword [var_94h]
         dword [var_8ch] += ecx

    loc_0x0800a0b5: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009e99(x)
         rbx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x50d0
         
         goto loc_0x0800a0be;
    loc_0x0800a0be: // orphan
         // CODE XREF from sym.srom_var_init @ 0x800a0a7(x)
         rbx = r13

    loc_0x0800a0c1: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009e20(x)
         rax = qword [var_78h]
         byte [rax] = 0
         rax++
         qword [var_48h] = rax

    loc_0x0800a0cf: // orphan
         // CODE XREF from sym.srom_var_init @ 0x8009a35(x)
         r8 = qword [var_b8h]
         rcx = qword [var_b0h]    // int64_t arg4
         rdx = qword [var_48h]    // int64_t arg3
         rsi = qword [var_a0h]    // int64_t arg2
         rdi = qword [var_88h]    // int64_t arg1
         fcn.08004675 ()          // fcn.08004675(0x0, 0x0, 0x1, 0x0)
         
         goto loc_0x0800a0f9;
    loc_0x0800a0f9: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x80099ea(x), 0x8009a0f(x)
         eax = 0xfffffffe         // 4294967294

    loc_0x0800a0fe: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x80099c4(x), 0x800a227(x)
         edx = 0x300
         rsi = rbx
         rdi = qword [var_88h]
         
         goto loc_0x0800a112;
    loc_0x0800a152: // orphan
         qword [rsp] = rdx
         r8d = 0                  // int64_t arg5
         edx = 0                  // int64_t arg3
         r9d = ebx                // int64_t arg6
         rcx = r13                // int64_t arg4
         esi = 2                  // int64_t arg2
         rdi = r12                // int64_t arg1
         dword [var_8h] = 1
         0x800a176 ()             // RELOC 32 srom_read @ 0x080093ca - 0x800a176 // 0x800a176(0x0, 0x2, 0x0, 0x0) // CALL XREF from sym.srom_var_init @ 0x800a171(x)
         v = eax & eax
         if (!v) 
         goto loc_0x0800a17a;
    loc_0x0800a17a: // orphan
         rsi = qword [var_48h]    // int64_t arg2
         edx = ebx                // int64_t arg3
         rdi = r13                // int64_t arg1
         0x800a188 ()             // RELOC 32 osl_mfree @ 0x08181690 - 0x800a188 // 0x800a188(0x0, 0x1, 0x0, 0x0) // CALL XREF from sym.srom_var_init @ 0x800a183(x)
         
         goto loc_0x0800a18a;
    loc_0x0800a1be: // orphan
         // CODE XREF from sym.srom_var_init @ 0x800a10d(x)
         dword [var_c8h] = eax
         0x800a1c9 ()             // RELOC 32 osl_mfree @ 0x08181690 - 0x800a1c9 // 0x800a1c9(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.srom_var_init @ 0x800a1c4(x)
         eax = dword [var_c8h]
         
         goto loc_0x0800a1d1;
    loc_0x0800a1e6: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009931(x), 0x8009960(x)
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x551 // int64_t arg2
         rdi = r12                // int64_t arg1
         0x800a1f5 ()             // RELOC 32 si_getdevpathvar @ 0x0802188b - 0x800a1f5 // 0x800a1f5(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.srom_var_init @ 0x800a1f0(x)
         v = rax & rax
         if (v) 
         goto loc_0x0800a1fe;
    loc_0x0800a1fe: // orphan
         
         goto loc_0x0800a203;
    loc_0x0800a203: // orphan
         // CODE XREFS from sym.srom_var_init @ 0x8009a2f(x), 0x800a0f4(x)
         rsi = qword [var_a0h]    // int64_t arg2
         rdi = qword [var_88h]    // int64_t arg1
         edx = 0x1000             // int64_t arg3
         dword [var_c8h] = eax
         0x800a221 ()             // RELOC 32 osl_mfree @ 0x08181690 - 0x800a221 // 0x800a221(0x0, 0x0, 0x1000, 0x0) // CALL XREF from sym.srom_var_init @ 0x800a21c(x)
         eax = dword [var_c8h]
         
}

