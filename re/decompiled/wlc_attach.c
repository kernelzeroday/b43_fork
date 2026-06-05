// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_attach (int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg_10h, int64_t arg_18h, int64_t arg_20h, uint32_t arg_28h) {
        push (rbp)
        rbp = rsp
        push (r15)
        r15d = ecx    // arg4
        rax = var_48h
        push (r14)
        r14 = r9      // arg6
        r9 = var_68h  // int64_t arg_20h // (pstr 0x08012a82) "\r"
        push (r13)
        push (r12)
        push (rbx)
        rsp -= 0xb8
        qword [var_88h] = rdi // arg1
        word [var_74h] = dx
        byte [var_8ch] = r8b
        edi = dx      // int64_t arg1
        r8 = qword [arg_20h] // int64_t arg_18h
        ecx = dword [arg_18h] // int64_t arg_10h
        rdx = qword [arg_10h] // int64_t arg3
        word [var_a4h] = si
        rsi = r14     // int64_t arg2
        dword [var_44h] = 0
        qword [var_68h] = 0
        dword [var_48h] = 0
        qword [rsp] = rax
        0x8037dbb ()  // RELOC 32 wlc_bmac_si_attach @ 0x08066e45 - 0x8037dbb // 0x8037dbb(0x0, 0x0, 0x0, -1)
        // CALL XREF from sym.wlc_attach @ 0x8037db6(x)
        v = rax & rax
        r13 = rax
        if (v) goto loc_0x8037dd1 // likely
        goto loc_0x08037dc3;
    loc_0x08037dd1:
        // CODE XREF from sym.wlc_attach @ 0x8037dc1(x)
        rdi = qword [var_68h]
        v = rdi & rdi
        if (!v) goto loc_0x8037dfb // unlikely
        goto loc_0x08037dda;
    loc_0x08037dfb:
        // CODE XREFS from sym.wlc_attach @ 0x8037dd8(x), 0x8037de9(x)
        ecx = word [var_74h] // int64_t arg_10h
        rdx = var_44h // int64_t arg3
        esi = r15d    // int64_t arg2
        rdi = r14     // int64_t arg1
        0x8037e0e ()  // RELOC 32 wlc_attach_malloc @ 0x0804ebfb - 0x8037e0e // 0x8037e0e(0x0, 0x0, 0x177fbc, 0x0)
        // CALL XREF from sym.wlc_attach @ 0x8037e09(x)
        v = rax & rax
        rbx = rax
        if (!v) goto loc_0x8039732 // likely
        goto loc_0x08037e1a;
    loc_0x08039732:
        // CODE XREF from sym.wlc_attach @ 0x8037e14(x)
        rsi = r13     // int64_t arg2
        rdi = r14     // int64_t arg1
        0x803973d ()  // RELOC 32 wlc_bmac_si_detach @ 0x08066e32 - 0x803973d // 0x803973d(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_attach @ 0x8039738(x)
        goto loc_0x80396c4
        
    loc_0x080396c4:
        // XREFS: CODE 0x08037dcc  CODE 0x08037ed5  CODE 0x08037efd
        // XREFS: CODE 0x08037f51  CODE 0x08037f95  CODE 0x08037fd8
        // XREFS: CODE 0x08038239  CODE 0x080384cb  CODE 0x0803909b
        // XREFS: CODE 0x080390cc  CODE 0x080390ec  CODE 0x08039281
        // XREFS: CODE 0x0803929d  CODE 0x080392bc  CODE 0x0803956f
        // XREFS: CODE 0x0803973d
        rsi = qword [var_68h]
        v = rsi & rsi
        if (!v) goto loc_0x80396e7 // unlikely
        goto loc_0x080396cd;
        goto loc_0x08037edb;
        goto loc_0x08037deb;
    loc_0x08037dda: // orphan
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x195e // int64_t arg2
         0x8037de6 ()             // RELOC 32 getvar @ 0x0800b847 - 0x8037de6 // 0x8037de6(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8037de1(x)
         v = rax & rax
         if (!v) 
         goto loc_0x08037deb;
    loc_0x08037deb: // orphan
         edx = 0                  // int64_t arg3
         esi = 0                  // int64_t arg2
         rdi = rax                // int64_t arg1
         0x8037df7 ()             // RELOC 32 bcm_strtoul @ 0x0800a634 - 0x8037df7 // 0x8037df7(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8037df2(x)
         word [var_74h] = ax

    loc_0x08037e1a: // orphan
         r12 = qword [rax]
         qword [rax + 8] = r14
         esi = r15d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         qword [r12 + 0x100] = r13
         rax = qword [var_68h]
         qword [r12 + 0x108] = rax
         eax = dword [var_48h]
         qword [var_68h] = 0
         dword [r12 + 0x110] = eax
         dword [var_48h] = 0
         rax = qword [rbx + 0x550]
         byte [rax + 0x68] = 0xff // [0xff:1]=0
         rax = qword [rbx + 0x48]
         qword [rbx + 0x38] = rax
         rax = qword [var_88h]
         qword [rbx + 0x10] = rax
         dword [r12 + 0x10] = r15d
         qword [r12 + 0x18] = r14
         dword [r12 + 0xc4] = 0x61edf10 // [0x61edf10:4]=-1
         rdx = qword [arg_20h]    // int64_t arg3
         byte [rbx + 0x702] = 1   // [0x702:1]=1
         qword [rbx + 0x220] = rdx
         al = byte [var_8ch]
         byte [r12 + 0x41] = al
         byte [rbx + 0x24f] = 0
         byte [rbx + 0x605] = 3   // [0x605:1]=3 // 3
         0x8037eb9 ()             // RELOC 32 wlc_info_init @ 0x08024ddb - 0x8037eb9 // 0x8037eb9(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8037eb4(x)
         rax = qword [rbx]
         rdi = qword [rbx + 8]    // int64_t arg1
         rdx = rbx + 0x6f8        // int64_t arg3
         rax = qword [rax + 0x38]
         esi = dword [rax + 0x60] // int64_t arg2
         0x8037ed3 ()             // RELOC 32 bcm_mpm_init @ 0x08002a4c - 0x8037ed3 // 0x8037ed3(0x0, -1, 0x6f8, 0x0) // CALL XREF from sym.wlc_attach @ 0x8037ece(x)
         v = eax & eax
         if (v) 
         goto loc_0x08037edb;
    loc_0x08037edb: // orphan
         r8d = 0                  // int64_t arg_18h
         ecx = 0                  // int64_t arg_10h
         rdx = .text              // RELOC 32 .text @ 0x08000040 + 0x411e9 // int64_t arg3
         rsi = rbx                // int64_t arg2
         rdi = r12                // int64_t arg1
         0x8037ef2 ()             // RELOC 32 wlc_module_add_ioctl_fn @ 0x0802af48 - 0x8037ef2 // 0x8037ef2(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8037eed(x)
         v = eax & eax
         if (!v) 
         goto loc_0x08037ef6;
    loc_0x08037ef6: // orphan
         dword [var_44h] = 0xa
         
         goto loc_0x08037f02;
    loc_0x08037f02: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8037ef4(x)
         rdx = qword [rbx]
         dword [rbx + 0x2d8] = 0xffffffff // [0xffffffff:4]=-1 // -1
         al = 1
         v = dword [rdx + 0x14] - 4
         if (v) 
         goto loc_0x08037f17;
    loc_0x08037f17: // orphan
         v = word [rbx + 0x22a] - 0x4324 // '$C'
         al = v != 0

    loc_0x08037f23: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8037f15(x)
         byte [rbx + 0x253] = al
         rsi = qword [var_88h]    // int64_t arg2
         ecx = r15d               // int64_t arg_10h
         rdx = r14                // int64_t arg3
         rdi = rbx                // int64_t arg1
         0x8037f3e ()             // RELOC 32 wlc_scan_attach @ 0x0816f567 - 0x8037f3e // 0x8037f3e(0x0, 0x8012aa6, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8037f39(x)
         v = rax & rax
         qword [rbx + 0x1b8] = rax
         if (v) 
         goto loc_0x08037f4a;
    loc_0x08037f4a: // orphan
         dword [var_44h] = 0xf
         
         goto loc_0x08037f56;
    loc_0x08037f56: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8037f48(x)
         r9d = 0                  // int64_t arg_20h
         r8 = wlc_doiovar         // RELOC 32 wlc_doiovar @ 0x08046a2d // int64_t arg_18h
         rcx = rbx                // int64_t arg_10h
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1913 // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x283100 // int64_t arg2
         rdi = r12                // int64_t arg1
         qword [var_8h] = 0
         qword [rsp] = 0
         0x8037f8a ()             // RELOC 32 wlc_module_register @ 0x0802b544 - 0x8037f8a // 0x8037f8a(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8037f85(x)
         v = eax & eax
         if (!v) 
         goto loc_0x08037f8e;
    loc_0x08037f8e: // orphan
         dword [var_44h] = 0x10
         
         goto loc_0x08037f9a;
    loc_0x08037f9a: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8037f8c(x)
         rax = qword [arg_20h]
         edx = word [var_74h]     // int64_t arg3
         r9 = r14                 // int64_t arg_20h
         esi = word [var_a4h]     // int64_t arg2
         r8d = byte [var_8ch]     // int64_t arg_18h
         ecx = r15d               // int64_t arg_10h
         rdi = rbx                // int64_t arg1
         qword [var_10h] = rax
         eax = dword [arg_18h]
         dword [var_8h] = eax
         rax = qword [arg_10h]
         qword [rsp] = rax
         0x8037fd3 ()             // RELOC 32 wlc_bmac_attach @ 0x0806988f - 0x8037fd3 // 0x8037fd3(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8037fce(x)
         v = eax & eax
         dword [var_44h] = eax
         if (v) 
         goto loc_0x08037fde;
    loc_0x08037fde: // orphan
         rax = qword [rbx + 0x20]
         rdi = qword [rax + 0xb8] // int64_t arg1
         0x8037fee ()             // RELOC 32 si_fabid @ 0x08024355 - 0x8037fee // 0x8037fee(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8037fe9(x)
         edi = word [rbx + 0x22a] // int64_t arg1
         word [rbx + 0x700] = ax  // [0x700:2]=0xffff
         0x8038001 ()             // RELOC 32 wlc_is_singleband_5g @ 0x08025ef0 - 0x8038001 // 0x8038001(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8037ffc(x)
         v = eax - 1
         rdi = qword [rbx + 0x20] // int64_t arg1
         rsi = var_60h            // int64_t arg2
         rax = rax - rax
         rax &= 0xfffffffffffffff8
         rax = qword [rbx + rax + 0x58]
         qword [rbx + 0x40] = rax
         0x8038021 ()             // RELOC 32 wlc_bmac_state_get @ 0x08067928 - 0x8038021 // 0x8038021(0x0, 0x177fa0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x803801c(x)
         v = eax & eax
         if (v) 
         goto loc_0x08038029;
    loc_0x08038029: // orphan
         eax = dword [var_60h]
         rcx = rbx
         r13d = 0
         dword [rbx + 0x230] = eax

    loc_0x08038038: // orphan
         // CODE XREF from sym.wlc_attach @ 0x803808b(x)
         rdi = qword [rbx + 0x20] // int64_t arg1
         rdx = var_4ch            // int64_t arg3
         esi = r13d               // int64_t arg2
         qword [var_b8h] = rcx
         0x803804f ()             // RELOC 32 wlc_bmac_xmtfifo_sz_get @ 0x0805fec7 - 0x803804f // 0x803804f(0x0, 0x0, 0x177fb4, 0x0) // CALL XREF from sym.wlc_attach @ 0x803804a(x)
         esi = dword [var_4ch]
         rcx = qword [var_b8h]
         v = r13d - 3
         word [rcx + 0x234] = si
         if (((unsigned) v) > 0) 
         goto loc_0x08038066;
    loc_0x08038066: // orphan
         eax = si
         esi = 0x672              // 1650
         eax <<<= 8
         eax -= 0x514             // 1300
         cdq
         esi /=
         word [rcx + 0x240] = ax

    loc_0x08038080: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038064(x)
         r13d++
         rcx += 2
         v = r13d - 6
         if (v) 
         goto loc_0x0803808d;
    loc_0x0803808d: // orphan
         rax = qword [rbx]
         eax = dword [rax + 0x14]
         v = eax - 0x1d
         if (((unsigned) v) > 0) 
         goto loc_0x08038098;
    loc_0x08038098: // orphan
         word [r12 + 0xe6] = 0x530 // [0x530:2]=0xffff // 1328
         
         goto loc_0x080380a5;
    loc_0x080380a5: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038096(x)
         v = eax - 0x2a           // '*'
         eax = eax - eax
         ax &= 0xc70              // 3184
         ax += 0x360
         word [r12 + 0xe6] = ax

    loc_0x080380bb: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80380a3(x)
         rax = qword [rbx]
         v = dword [rax + 0x14] - 0x27 // '\''
         if (((unsigned) v) <= 0) 
         goto loc_0x080380c8;
    loc_0x080380c8: // orphan
         dword [r12 + 0x11c] = 0x280 // [0x280:4]=-1 // 640
         byte [r12 + 0xd0] = 0xc  // [0xc:1]=0
         dword [r12 + 0xd4] = 0x3d // '=' // [0x3d:4]=0xff0000ff
         rax = qword [rbx]
         v = byte [rax + 0xe8] - 0
         if (!v) 
         goto loc_0x080380f5;
    loc_0x080380f5: // orphan
         dword [r12 + 0xd4] = 0x36 // '6' // [0x36:4]=0x20000

    loc_0x08038101: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80380f3(x)
         dword [r12 + 0xd8] = 0x40 // '@' // [0x40:4]=0xffff
         dword [r12 + 0xe0] = 0x44 // 'D' // [0x44:4]=0xffff
         edx = 6                  // int64_t arg3
         word [r12 + 0xdc] = 0x5e0 // [0x5e0:2]=0xffff // 1504
         word [r12 + 0xe4] = 0x2ea // [0x2ea:2]=0
         esi = word [rbx + 0x52a] // int64_t arg2
         rdi = qword [rbx + 0x20] // int64_t arg1
         byte [rbx + 0x759] = 1   // [0x759:1]=255 // 1
         word [rbx + 0x52c] = 6   // [0x52c:2]=0xffff // 6
         0x8038154 ()             // RELOC 32 wlc_bmac_retrylimit_upd @ 0x08062ed5 - 0x8038154 // 0x8038154(0x0, 0xffff, 0x6, 0x0) // CALL XREF from sym.wlc_attach @ 0x803814f(x)
         dx = word [rbx + 0x2be]
         eax = dword [rbx + 0x52c]
         rdi = rbx                // uint32_t arg1
         eax <<<= 8
         dh &= 0xf0
         edx |= eax
         word [rbx + 0x2be] = dx
         edx = dword [rbx + 0x2c0]
         dh &= 0xf0
         edx |= eax
         word [rbx + 0x2c0] = dx
         dx = word [rbx + 0x2c2]
         dh &= 0xf0
         edx |= eax
         word [rbx + 0x2c2] = dx
         edx = dword [rbx + 0x2c4]
         dh &= 0xf0
         edx |= eax
         word [rbx + 0x2c4] = dx
         fcn.08027eb1 ()          // fcn.08027eb1(0x0)
         
         goto loc_0x080381b1;
    loc_0x080381b1: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80380c2(x)
         dword [r12 + 0x11c] = 0x200 // [0x200:4]=0xbaffffff
         byte [r12 + 0xd0] = 6
         dword [r12 + 0xd4] = 0x36 // '6' // [0x36:4]=0x20000
         dword [r12 + 0xd8] = 0x32 // '2' // [0x32:4]=0x4ffff
         dword [r12 + 0xe0] = 0x36 // '6' // [0x36:4]=0x20000
         word [r12 + 0xdc] = 0x5d4 // [0x5d4:2]=0xffff // 1492
         word [r12 + 0xe4] = 0x374 // [0x374:2]=0xffff // 884

    loc_0x08038200: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80381af(x)
         v = dword [r12 + 0xd4] - 0x36 // '6'
         if (((unsigned) v) <= 0) 
         goto loc_0x0803820b;
    loc_0x0803820b: // orphan
         dword [r12 + 0xd4] = 0x36 // '6' // [0x36:4]=0x20000

    loc_0x08038217: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038209(x)
         rdi = qword [r12 + 0x18] // int64_t arg1
         esi = 0x1b0              // int64_t arg2
         0x8038226 ()             // RELOC 32 osl_malloc @ 0x08181640 - 0x8038226 // 0x8038226(0x0, 0x1b0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038221(x)
         v = rax & rax
         qword [rbx + 0x318] = rax
         if (v) 
         goto loc_0x08038232;
    loc_0x08038232: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038023(x)
         dword [var_44h] = 0x14
         
         goto loc_0x0803823e;
    loc_0x0803823e: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038230(x)
         edx = 0x1b0              // int64_t arg3
         esi = 0                  // int64_t arg2
         rdi = rax                // int64_t arg1
         0x803824d ()             // RELOC 32 osl_memset @ 0x08181c60 - 0x803824d // 0x803824d(0x0, 0x0, 0x1b0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038248(x)
         eax = 0
         edx = 0

    loc_0x08038251: // orphan
         // CODE XREF from sym.wlc_attach @ 0x803827b(x)
         rcx = qword [rbx + 0x318]
         rsi = qword [rbx + rax + 0x320]
         qword [rcx + rax] = rsi
         rcx = qword [rbx + 0x318]
         rcx = qword [rcx + rax]
         rax += 8
         byte [rcx + 6] = dl
         edx++
         v = edx - 4
         if (v) 
         goto loc_0x0803827d;
    loc_0x0803827d: // orphan
         rax = qword [rbx + 0x40]
         eax = dword [rax + 8]
         v = ax - 6
         if (!v) 
         goto loc_0x0803828a;
    loc_0x0803828a: // orphan
         v = ax - 4
         if (!v) 
         goto loc_0x08038290;
    loc_0x08038290: // orphan
         v = ax - 8
         if (!v) 
         goto loc_0x08038296;
    loc_0x08038296: // orphan
         v = ax - 0xa
         if (!v) 
         goto loc_0x0803829c;
    loc_0x0803829c: // orphan
         v = ax - 0xb
         if (!v) 
         goto loc_0x080382a2;
    loc_0x080382a2: // orphan
         v = ax - 7
         al = v == 0
         eax = al
         
         goto loc_0x080382ae;
    loc_0x080382ae: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x8038288(x), 0x803828e(x), 0x8038294(x), 0x803829a(x), 0x80382a0(x)
         eax = 1

    loc_0x080382b3: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80382ac(x)
         byte [r12 + 0xb3] = al
         rax = qword [rbx + 0x40]
         rdi = qword [rax + 0x10] // int64_t arg1
         0x80382c8 ()             // RELOC 32 wlc_phy_cap_get @ 0x080b79dd - 0x80382c8 // 0x80382c8(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x80382c3(x)
         eax &= 1
         byte [r12 + 0x6d] = al
         rax = qword [rbx + 0x40]
         rdi = qword [rax + 0x10] // int64_t arg1
         0x80382dd ()             // RELOC 32 wlc_phy_cap_get @ 0x080b79dd - 0x80382dd // 0x80382dd(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x80382d8(x)
         rdi = qword [r12 + 0x108] // int64_t arg1
         eax >>>= 3
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1964 // int64_t arg2
         eax &= 1
         byte [r12 + 0x6e] = al
         0x80382fc ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x80382fc // 0x80382fc(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x80382f7(x)
         dword [var_74h] = eax
         rdx = qword [r12 + 0x100]
         eax = dword [rdx + 0x28]
         v = eax - 0x56e          // 1390
         if (!v) 
         goto loc_0x08038311;
    loc_0x08038311: // orphan
         ecx = dword [rdx + 0x30]
         v = ecx - 0x106b         // 'k\x10'
         if (v) 
         goto loc_0x08038320;
    loc_0x08038320: // orphan
         v = eax - 0xe9
         if (!v) 
         goto loc_0x08038327;
    loc_0x08038327: // orphan
         v = eax - 0xd1
         if (v) 
         goto loc_0x0803832e;
    loc_0x0803832e: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x803830f(x), 0x8038325(x)
         rax = qword [rbx + 0x550]
         byte [rax + 0x51] = 0x19 // [0x19:1]=0
         rax = qword [rbx + 0x550]
         dword [rax + 0x4c] = 0xffffffff // [0xffffffff:4]=-1 // -1
         rax = qword [rbx + 0x550]
         byte [rax + 0x78] = 0x64 // 'd' // [0x64:1]=255
         rax = qword [rbx + 0x550]
         byte [rax + 0x38] = 1
         
         goto loc_0x0803835f;
    loc_0x0803835f: // orphan
         // CODE XREF from sym.wlc_attach @ 0x803832c(x)
         v = eax - 0xf5
         if (!v) 
         goto loc_0x08038366;
    loc_0x08038366: // orphan
         v = eax - 0xd6
         if (!v) 
         goto loc_0x0803836d;
    loc_0x0803836d: // orphan
         v = eax - 0xef
         if (!v) 
         goto loc_0x08038374;
    loc_0x08038374: // orphan
         v = eax - 0x10f
         if (!v) 
         goto loc_0x0803837b;
    loc_0x0803837b: // orphan
         v = eax - 0xf4
         if (!v) 
         goto loc_0x08038382;
    loc_0x08038382: // orphan
         v = eax - 0xe4
         if (!v) 
         goto loc_0x08038389;
    loc_0x08038389: // orphan
         v = eax - 0x10e
         if (!v) 
         goto loc_0x08038390;
    loc_0x08038390: // orphan
         v = dword [rdx + 0x3c] - 0x4360 // '`C'
         if (v) 
         goto loc_0x08038399;
    loc_0x08038399: // orphan
         // XREFS: CODE 0x08038364  CODE 0x0803836b  CODE 0x08038372   // XREFS: CODE 0x08038379  CODE 0x08038380  CODE 0x08038387   // XREFS: CODE 0x0803838e  
         rax = qword [rbx + 0x550]
         byte [rax + 0x78] = 0x32 // '2' // [0x32:1]=255
         
         goto loc_0x080383a6;
    loc_0x080383a6: // orphan
         // CODE XREF from sym.wlc_attach @ 0x803831a(x)
         v = ecx - 0x14e4
         if (v) 
         goto loc_0x080383ae;
    loc_0x080383ae: // orphan
         v = eax - 0x5da          // 1498
         if (v) 
         goto loc_0x080383b5;
    loc_0x080383b5: // orphan
         rax = qword [rbx + 0x550]
         byte [rax + 0x78] = 0x64 // 'd' // [0x64:1]=255

    loc_0x080383c0: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80383a4(x)
         rax = qword [rbx + 0x550]
         byte [rax + 0x51] = 0x64 // 'd' // [0x64:1]=255
         rax = qword [rbx + 0x550]
         dword [rax + 0x4c] = 0xffffffff // [0xffffffff:4]=-1 // -1

    loc_0x080383d9: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x803835d(x), 0x8038397(x), 0x80383ac(x), 0x80383b3(x)
         r13 = qword [rbx + 0x550]
         rdi = qword [r12 + 0x108] // int64_t arg1
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1970 // int64_t arg2
         0x80383f4 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x80383f4 // 0x80383f4(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x80383ef(x)
         word [r13 + 0x52] = ax
         r13 = qword [rbx + 0x550]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1983 // int64_t arg2
         rdi = qword [r12 + 0x108] // int64_t arg1
         0x8038414 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8038414 // 0x8038414(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x803840f(x)
         word [r13 + 0x54] = ax
         r13 = qword [rbx + 0x550]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1995 // int64_t arg2
         rdi = qword [r12 + 0x108] // int64_t arg1
         0x8038434 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8038434 // 0x8038434(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x803842f(x)
         word [r13 + 0x6e] = ax
         r13 = qword [rbx + 0x550]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x19ae // int64_t arg2
         rdi = qword [r12 + 0x108] // int64_t arg1
         0x8038454 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8038454 // 0x8038454(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x803844f(x)
         word [r13 + 0x70] = ax
         r13 = qword [rbx + 0x550]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x19c9 // int64_t arg2
         rdi = qword [r12 + 0x108] // int64_t arg1
         0x8038474 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8038474 // 0x8038474(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x803846f(x)
         word [r13 + 0x72] = ax
         r13 = qword [rbx + 0x550]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x19e2 // int64_t arg2
         rdi = qword [r12 + 0x108] // int64_t arg1
         0x8038494 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8038494 // 0x8038494(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x803848f(x)
         word [r13 + 0x74] = ax
         rax = qword [rbx + 0x550]
         dx = word [rax + 0x6e]
         v = dx & dx
         if (!v) 
         goto loc_0x080384a9;
    loc_0x080384a9: // orphan
         ecx = byte [rax + 0x51]
         v = cx - dx
         if (((unsigned) v) > 0) 
         goto loc_0x080384b2;
    loc_0x080384b2: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80384a7(x)
         dx = word [rax + 0x72]
         v = dx & dx
         if (!v) 
         goto loc_0x080384bb;
    loc_0x080384bb: // orphan
         ecx = byte [rax + 0x51]
         v = cx - dx
         if (((unsigned) v) <= 0) 
         goto loc_0x080384c4;
    loc_0x080384c4: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80384b0(x)
         dword [var_44h] = 0x17
         
         goto loc_0x080384d0;
    loc_0x080384d0: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x80384b9(x), 0x80384c2(x)
         byte [rax + 0xf4] = 0
         rax = qword [rbx]
         rax = qword [rax + 0x100]
         v = dword [rax + 0x3c] - 0xa886
         if (v) 
         goto loc_0x080384ea;
    loc_0x080384ea: // orphan
         rax = qword [rbx + 0x550]
         byte [rax + 0xf4] = 1

    loc_0x080384f8: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80384e8(x)
         rax = qword [rbx + 0x550]
         rdi = rbx                // int64_t arg1
         dl = byte [rax + 0xf4]
         byte [rax + 0xf5] = dl
         rax = qword [rbx + 0x550]
         byte [rax + 0xbc] = 2
         rax = qword [rbx + 0x550]
         word [rax + 0x104] = 0x44d // [0x44d:2]=0xff00
         rax = qword [rbx + 0x550]
         dword [rax + 0xc0] = 2
         rax = qword [rbx + 0x550]
         word [rax + 0xa6] = 3
         rax = qword [rbx + 0x550]
         dword [rax + 0xb8] = 0x7d0 // [0x7d0:4]=-1 // 2000
         rax = qword [rbx + 0x550]
         word [rax + 0xa4] = 0x14 // [0x14:2]=0
         rdx = qword [rbx + 0x550] // int64_t arg3
         v = byte [rdx + 0xf4] - 1
         eax = eax - eax
         eax = !eax
         eax &= 3
         byte [rdx + 0x90] = al
         rax = qword [rbx + 0x550]
         word [rax + 0x96] = 0
         rax = qword [rbx + 0x550]
         word [rax + 0x98] = 0
         rax = qword [rbx + 0x550]
         dword [rax + 0xf8] = 0x14 // [0x14:4]=0
         rax = qword [rbx + 0x550]
         dword [rax + 0x9c] = 0
         rax = qword [rbx + 0x550]
         dword [rax + 0xa0] = 0
         0x80385e1 ()             // RELOC 32 wlc_stf_phy_chain_calc @ 0x08174d75 - 0x80385e1 // 0x80385e1(0x0, 0x0, -1, 0x0) // CALL XREF from sym.wlc_attach @ 0x80385dc(x)
         rax = qword [rbx + 0x40]
         v = word [rax + 8] - 4
         if (v) 
         goto loc_0x080385ec;
    loc_0x080385ec: // orphan
         rax = qword [rbx + 0x550]
         v = byte [rax + 2] - 1
         if (v) 
         goto loc_0x080385f9;
    loc_0x080385f9: // orphan
         dl = byte [rax]
         edx--
         byte [rax + 8] = dl

    loc_0x08038600: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x80385ea(x), 0x80385f7(x)
         rax = qword [rbx]
         v = dword [rax + 0x14] - 0x27 // '\''
         if (((unsigned) v) <= 0) 
         goto loc_0x08038609;
    loc_0x08038609: // orphan
         byte [rbx + 0x71a] = 1   // [0x71a:1]=255 // 1
         byte [rbx + 0x719] = 0   // [0x719:1]=255

    loc_0x08038617: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038607(x)
         rax = qword [rbx + 0x550]
         edx = byte [rax + 3]     // int64_t arg3
         esi = byte [rax]         // int64_t arg2
         rax = qword [rbx + 0x40]
         rdi = qword [rax + 0x10] // int64_t arg1
         0x8038632 ()             // RELOC 32 wlc_phy_stf_chain_init @ 0x080b2537 - 0x8038632 // 0x8038632(-1, 0x0, 0xff, 0x0) // CALL XREF from sym.wlc_attach @ 0x803862d(x)
         rsi = qword [rbx + 0x38]
         rdi = qword [rbx + 0x20] // int64_t arg1
         rsi += 8                 // int64_t arg2
         0x8038643 ()             // RELOC 32 wlc_hw_get_txavail @ 0x0807972e - 0x8038643 // 0x8038643(0x0, 0xffff0000000a, 0xff, 0x0) // CALL XREF from sym.wlc_attach @ 0x803863e(x)
         rax = qword [rbx + 0x40]
         r13 = qword [rbx + 0x550]
         rdi = qword [rax + 0x10] // int64_t arg1
         0x8038657 ()             // RELOC 32 wlc_phy_txpower_ipa_ison @ 0x080b5356 - 0x8038657 // 0x8038657(-1, 0xffff0000000a, 0xff, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038652(x)
         eax = al
         dword [r13 + 0x48] = eax
         r13 = rbx + 0x248
         rdi = qword [rbx + 0x20] // int64_t arg1
         rsi = r13                // int64_t arg2
         0x8038671 ()             // RELOC 32 wlc_bmac_hw_etheraddr @ 0x08061249 - 0x8038671 // 0x8038671(0x0, 0x248, 0xff, 0x0) // CALL XREF from sym.wlc_attach @ 0x803866c(x)
         rdi = r12 + 8            // int64_t arg1
         edx = 6                  // int64_t arg3
         rsi = r13                // int64_t arg2
         r13d = 0
         0x8038686 ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x8038686 // 0x8038686(0x8, 0x248, 0x6, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038681(x)
         byte [r12 + 0x140] = 0
         edx = dword [var_74h]
         rax = var_40h
         rax += 3
         edx &= 1
         qword [var_a0h] = rax
         dword [var_a4h] = edx
         
         goto loc_0x080386af;
    loc_0x080386af: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038c2a(x)
         edi = word [rbx + 0x22a] // int64_t arg1
         qword [var_b0h] = rdx
         0x80386c2 ()             // RELOC 32 wlc_is_singleband_5g @ 0x08025ef0 - 0x80386c2 // 0x80386c2(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x80386bd(x)
         v = eax & eax
         eax = 1
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x19fd // int64_t arg2
         if (!zf) r13d = eax
         eax = r13d
         rax = qword [rbx + rax*8 + 0x50]
         qword [rbx + 0x40] = rax
         rdx = qword [var_b0h]
         rdx = qword [rdx + 0x108] // int64_t arg3
         qword [var_80h] = rdx
         eax = dword [rax]
         rdi = rdx                // int64_t arg1
         dword [var_88h] = eax
         eax--
         rax = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1a02
         if (!v) rsi = rax
         0x803870f ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x803870f // 0x803870f(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x803870a(x)
         eax = al
         v = eax & eax
         if (v) 
         goto loc_0x08038716;
    loc_0x08038716: // orphan
         v = dword [var_88h] - 1
         rdi = qword [var_80h]    // int64_t arg1
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1a0b // int64_t arg3
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1a07 // int64_t arg2
         if (!v) rsi = rdx
         0x8038738 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8038738 // 0x8038738(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038733(x)
         eax = al

    loc_0x0803873b: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038714(x)
         edx = rax - 1
         v = edx - 0xf
         edx = 3
         cmovae eax edx
         rdx = qword [rbx]
         rdx = qword [rdx + 0x100]
         v = dword [rdx + 0x3c] - 0x4325 // '%C'
         if (!v) 
         goto loc_0x0803875c;
    loc_0x0803875c: // orphan
         v = eax - 1
         if (v) 
         goto loc_0x08038761;
    loc_0x08038761: // orphan
         // CODE XREF from sym.wlc_attach @ 0x803875a(x)
         rax = qword [rbx + 0x550]
         byte [rax + 7] = 0
         rax = qword [rbx + 0x550]
         byte [rax + 8] = 0
         
         goto loc_0x08038779;
    loc_0x08038779: // orphan
         // CODE XREF from sym.wlc_attach @ 0x803875f(x)
         v = eax - 2
         if (v) 
         goto loc_0x0803877e;
    loc_0x0803877e: // orphan
         rax = qword [rbx + 0x550]
         byte [rax + 7] = 1
         rax = qword [rbx + 0x550]
         byte [rax + 8] = 1

    loc_0x08038794: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x8038777(x), 0x803877c(x)
         v = dword [var_88h] - 1
         rdx = qword [rbx + 0x40] // int64_t arg3
         rax = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1a13
         rdi = qword [var_80h]    // int64_t arg1
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1a0f // int64_t arg2
         qword [var_b0h] = rdx
         if (!v) rsi = rax
         0x80387c1 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x80387c1 // 0x80387c1(0x0, 0x0, 0xff0000000064, 0x0) // CALL XREF from sym.wlc_attach @ 0x80387bc(x)
         rdx = qword [var_b0h]
         byte [rdx + 0x108] = al
         rdx = qword [rbx + 0x40]
         al = 8
         cl = byte [rdx + 0x108]
         v = cl - 0xff
         if (!v) 
         goto loc_0x080387e3;
    loc_0x080387e3: // orphan
         rax = qword [rbx]
         v = byte [rax + 0x94] - 0xa
         if (((unsigned) v) > 0) 
         goto loc_0x080387ef;
    loc_0x080387ef: // orphan
         eax = ecx
         eax &= 0xc0
         eax >>= 6
         eax = rax + rcx*4
         
         goto loc_0x08038801;
    loc_0x08038801: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80387ed(x)
         rax = qword [rax + 0x108]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1a17 // int64_t arg2
         qword [var_98h] = rax
         edx = dword [rdx]
         rdi = rax                // int64_t arg1
         dword [var_8ch] = edx
         edx--
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1a1d // int64_t arg3
         if (!v) rsi = rdx
         0x8038833 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8038833 // 0x8038833(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x803882e(x)
         v = dword [var_8ch] - 1
         rdi = qword [var_98h]    // int64_t arg1
         edx = eax                // int64_t arg3
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1a22 // int64_t arg2
         rax = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1a28
         dword [var_b0h] = edx
         if (!v) rsi = rax
         0x8038860 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8038860 // 0x8038860(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x803885b(x)
         v = dword [var_8ch] - 1
         rdi = qword [var_98h]    // int64_t arg1
         ecx = eax                // int64_t arg_10h
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1a2d // int64_t arg2
         rax = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1a33
         dword [var_b8h] = ecx
         if (!v) rsi = rax
         0x803888d ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x803888d // 0x803888d(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038888(x)
         edx = dword [var_b0h]
         ecx = dword [var_b8h]
         byte [var_3eh] = al
         eax = 0
         byte [var_40h] = dl
         rdx = var_40h
         byte [var_3fh] = cl

    loc_0x080388a8: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80388ca(x)
         sil = byte [rdx]
         ecx = esi
         ecx &= 0xc0
         ecx >>= 6
         ecx = rcx + rsi*4
         v = al - cl
         byte [rdx] = cl
         if (v < 0) eax = ecx
         rdx++
         v = rdx - qword [var_a0h]
         if (v) 
         goto loc_0x080388cc;
    loc_0x080388cc: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x80387dd(x), 0x80387fc(x)
         rdx = qword [rbx + 0x40]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1a38 // int64_t arg2
         byte [rdx + 0x108] = al
         v = dword [var_88h] - 1
         rax = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1a3e
         rdx = qword [rbx + 0x40] // int64_t arg3
         rdi = qword [var_80h]    // int64_t arg1
         if (!v) rsi = rax
         qword [var_b0h] = rdx
         0x8038903 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8038903 // 0x8038903(0x0, 0x0, 0xff0000000064, 0x0) // CALL XREF from sym.wlc_attach @ 0x80388fe(x)
         rdx = qword [var_b0h]
         byte [rdx + 0x109] = al
         rax = qword [rbx]
         rdx = qword [rax + 0x100]
         v = dword [rdx + 0x30] - 0x106b // 'k\x10'
         if (v) 
         goto loc_0x08038923;
    loc_0x08038923: // orphan
         eax = dword [rdx + 0x28]
         v = eax - 0xf5
         if (!v) 
         goto loc_0x08038931;
    loc_0x08038931: // orphan
         v = eax - 0xd6
         if (!v) 
         goto loc_0x0803893c;
    loc_0x0803893c: // orphan
         v = eax - 0xef
         if (!v) 
         goto loc_0x08038947;
    loc_0x08038947: // orphan
         v = eax - 0x10f
         if (!v) 
         goto loc_0x08038952;
    loc_0x08038952: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038921(x)
         eax = dword [rdx + 0x28]
         v = eax - 0x5c6          // 1478
         if (!v) 
         goto loc_0x08038960;
    loc_0x08038960: // orphan
         v = eax - 0x574          // 1396
         if (!v) 
         goto loc_0x0803896b;
    loc_0x0803896b: // orphan
         rax = qword [rbx + 0x40]
         byte [rax + 0x109] = 0x7f // '\x7f' // [0x7f:1]=0
         
         goto loc_0x08038978;
    loc_0x08038978: // orphan
         // CODE XREF from sym.wlc_attach @ 0x803972d(x)
         v = dword [rax] - 1
         dl = 0x48                // 'H'
         cl = 0x3c                // '<'
         if (!v) edx = ecx
         
         goto loc_0x08038984;
    loc_0x08038984: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039727(x)
         ecx = edx
         ecx &= 0xc0
         ecx >>= 6
         edx = rcx + rdx*4

    loc_0x08038992: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038982(x)
         byte [rax + 0x109] = dl
         rax = qword [rbx + 0x40]
         v = byte [rax + 0x109] - 0x14
         if (v > 0) 
         goto loc_0x080389a5;
    loc_0x080389a5: // orphan
         v = dword [rax] - 1
         dl = 0x48                // 'H'
         cl = 0x3c                // '<'
         if (!v) edx = ecx
         byte [rax + 0x109] = dl

    loc_0x080389b5: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x8038976(x), 0x80389a3(x)
         rax = qword [rbx + 0x40]
         dl = byte [rax + 0x109]
         byte [rax + 0x110] = dl
         rcx = qword [rbx]
         rdx = qword [rcx + 0x100]
         v = dword [rdx + 0x30] - 0x106b // 'k\x10'
         if (v) 
         goto loc_0x080389dc;
    loc_0x080389dc: // orphan
         rax = qword [rbx + 0x40]
         v = byte [rax + 0x108] - 8
         if (v > 0) 
         goto loc_0x080389ed;
    loc_0x080389ed: // orphan
         edx = dword [rdx + 0x28]
         v = edx - 0xe9
         if (!v) 
         goto loc_0x080389f8;
    loc_0x080389f8: // orphan
         v = edx - 0xd1
         if (!v) 
         goto loc_0x08038a00;
    loc_0x08038a00: // orphan
         v = edx - 0x8b
         if (!v) 
         goto loc_0x08038a08;
    loc_0x08038a08: // orphan
         v = edx - 0x90
         if (!v) 
         goto loc_0x08038a10;
    loc_0x08038a10: // orphan
         v = edx - 0x8d
         if (v) 
         goto loc_0x08038a18;
    loc_0x08038a18: // orphan
         v = dword [rax] - 1
         dl = 0xd
         cl = 0x1b
         if (!v) edx = ecx
         
         goto loc_0x08038a24;
    loc_0x08038a24: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038a16(x)
         v = edx - 0x93
         if (v) 
         goto loc_0x08038a2c;
    loc_0x08038a2c: // orphan
         edx = word [rcx + 0x92]
         edx &= 0xfff
         v = edx - 0x410
         if (v > 0) 
         goto loc_0x08038a41;
    loc_0x08038a41: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x80389f6(x), 0x80389fe(x), 0x8038a06(x), 0x8038a0e(x)
         v = dword [rax] - 1
         dl = v == 0
         
         goto loc_0x08038a49;
    loc_0x08038a49: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038a3f(x)
         v = dword [rax] - 1
         dl = v != 0

    loc_0x08038a4f: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038a47(x)
         edx = rdx + rdx*2 + 0x18
         
         goto loc_0x08038a55;
    loc_0x08038a55: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038a2a(x)
         v = edx - 0x8e
         if (v) 
         goto loc_0x08038a5d;
    loc_0x08038a5d: // orphan
         v = dword [rax] - 1
         dl = v == 0
         edx = rdx + rdx*2 + 0x10
         
         goto loc_0x08038a69;
    loc_0x08038a69: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038a5b(x)
         v = edx - 0xe4
         if (!v) 
         goto loc_0x08038a71;
    loc_0x08038a71: // orphan
         v = edx - 0xd6
         if (v) 
         goto loc_0x08038a79;
    loc_0x08038a79: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038a6f(x)
         v = dword [rax] - 1
         dl = v == 0
         edx = rdx + rdx*4 + 0x17

    loc_0x08038a83: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x8038a22(x), 0x8038a53(x), 0x8038a67(x)
         byte [rax + 0x108] = dl

    loc_0x08038a89: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x80389d6(x), 0x80389e7(x), 0x8038a77(x)
         rax = qword [rbx]
         rax = qword [rax + 0x100]
         eax = dword [rax + 0x28]
         v = eax - 0x5c6          // 1478
         if (!v) 
         goto loc_0x08038a9d;
    loc_0x08038a9d: // orphan
         v = eax - 0x574          // 1396
         if (v) 
         goto loc_0x08038aa4;
    loc_0x08038aa4: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038a9b(x)
         rdx = qword [rbx + 0x40]
         v = byte [rdx + 0x108] - 8
         if (v > 0) 
         goto loc_0x08038ab1;
    loc_0x08038ab1: // orphan
         v = dword [rdx] - 1
         al = v == 0
         eax = rax + rax*4 + 0x17
         byte [rdx + 0x108] = al

    loc_0x08038ac1: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x8038aa2(x), 0x8038aaf(x)
         rax = qword [rbx + 0x40]
         rdi = rbx                // int64_t arg1
         word [rax + 0x10a] = 0xf // [0xf:2]=0
         rax = qword [rbx + 0x40]
         word [rax + 0x10c] = 0x3ff // [0x3ff:2]=255
         rsi = qword [rbx + 0x40] // int64_t arg2
         rdx = rsi + 0x100        // int64_t arg3
         rcx = rsi + 0x104        // int64_t arg_10h
         0x8038af5 ()             // RELOC 32 wlc_roam_defaults @ 0x08059f65 - 0x8038af5 // 0x8038af5(0x0, 0xff0000000064, 0xff0000000164, 0xff0000000168) // CALL XREF from sym.wlc_attach @ 0x8038af0(x)
         rax = qword [rbx + 0x40]
         edx = dword [rax + 0x100]
         dword [rax + 0xfc] = edx
         rax = qword [rbx + 0x40]
         edx = dword [rax + 0x100]
         dword [rax + 0xf4] = edx
         rax = qword [rbx + 0x40]
         edx = dword [rax + 0x104]
         dword [rax + 0xf8] = edx
         rax = qword [rbx + 0x40]
         v = dword [rax] - 2
         if (v) 
         goto loc_0x08038b2e;
    loc_0x08038b2e: // orphan
         byte [rax + 0x19] = 1

    loc_0x08038b32: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038b2c(x)
         rax = qword [rbx + 0x40]
         eax = dword [rax + 8]
         v = ax - 6
         if (!v) 
         goto loc_0x08038b3f;
    loc_0x08038b3f: // orphan
         v = ax - 4
         if (!v) 
         goto loc_0x08038b45;
    loc_0x08038b45: // orphan
         v = ax - 8
         if (!v) 
         goto loc_0x08038b4b;
    loc_0x08038b4b: // orphan
         v = ax - 0xa
         if (!v) 
         goto loc_0x08038b51;
    loc_0x08038b51: // orphan
         v = ax - 0xb
         if (!v) 
         goto loc_0x08038b57;
    loc_0x08038b57: // orphan
         v = ax - 7
         if (v) 
         goto loc_0x08038b5d;
    loc_0x08038b5d: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x8038b3d(x), 0x8038b43(x), 0x8038b49(x), 0x8038b4f(x), 0x8038b55(x)
         rax = qword [rbx]
         rax = qword [rax + 0x100]
         v = dword [rax + 0x3c] - 0x5356 // 'VS'
         if (v) 
         goto loc_0x08038b70;
    loc_0x08038b70: // orphan
         v = byte [rax + 0x44] & 1
         if (v) 
         goto loc_0x08038b76;
    loc_0x08038b76: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038b6e(x)
         v = dword [var_a4h] - 0
         if (!v) 
         goto loc_0x08038b7f;
    loc_0x08038b7f: // orphan
         byte [r12 + 0x68] = 0
         
         goto loc_0x08038b87;
    loc_0x08038b87: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038b7d(x)
         byte [r12 + 0x68] = 3
         rax = qword [rbx + 0x40]
         v = word [rax + 8] - 7
         if (v) 
         goto loc_0x08038b98;
    loc_0x08038b98: // orphan
         byte [r12 + 0x68] = 7

    loc_0x08038b9e: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x8038b5b(x), 0x8038b74(x), 0x8038b85(x), 0x8038b96(x)
         rax = qword [rbx + 0x40]
         v = word [rax + 8] - 0xb
         if (v) 
         goto loc_0x08038ba9;
    loc_0x08038ba9: // orphan
         word [r12 + 0xf0] = 0x100 // [0x100:2]=0
         rax = qword [rbx]
         byte [rax + 0x6a] = 1
         byte [r12 + 0x140] = 1
         
         goto loc_0x08038bc6;
    loc_0x08038bc6: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038ba7(x)
         rax = qword [rbx]
         byte [rax + 0x6a] = 0
         rax = qword [rbx]
         word [rax + 0xf0] = 0

    loc_0x08038bd9: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038bc4(x)
         v = byte [r12 + 0x68] & 3
         if (!v) 
         goto loc_0x08038be1;
    loc_0x08038be1: // orphan
         byte [r12 + 0x6b] = 1

    loc_0x08038be7: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038bdf(x)
         rsi = qword [rbx + 0x40]
         rdi = rbx                // int64_t arg1
         r13d++
         rsi += 0x28              // int64_t arg2
         0x8038bfa ()             // RELOC 32 wlc_default_rateset @ 0x0802bd41 - 0x8038bfa // 0x8038bfa(0x0, 0xff000000008c, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038bf5(x)
         esi = 0                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8038c04 ()             // RELOC 32 wlc_get_mcsallow @ 0x08025c2f - 0x8038c04 // 0x8038c04(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038bff(x)
         rdi = qword [rbx + 0x40]
         r9d = al                 // int64_t arg_20h
         r8d = 0x7f               // '\x7f' // int64_t arg_18h
         ecx = 0                  // int64_t arg_10h
         edx = 0                  // int64_t arg3
         rsi = rdi + 0x5c         // int64_t arg2
         rdi += 0x28              // int64_t arg1
         0x8038c23 ()             // RELOC 32 wlc_rateset_filter @ 0x08168bc5 - 0x8038c23 // 0x8038c23(0xff000000008c, 0xff00000000c0, 0x0, 0x0)

    loc_0x08038c23: // orphan
         // CALL XREFS from sym.wlc_attach @ 0x80386aa(x), 0x8038c1e(x)
         rdx = qword [rbx]
         v = r13d - dword [rdx + 0x44]
         if (((unsigned) v) < 0) 
         goto loc_0x08038c30;
    loc_0x08038c30: // orphan
         rdi = rbx                // int64_t arg1
         0x8038c38 ()             // RELOC 32 wlc_stf_phy_txant_upd @ 0x08173b31 - 0x8038c38 // 0x8038c38(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038c33(x)
         rax = qword [rbx]
         dword [rbx + 0x6e0] = 0x740 // [0x6e0:4]=-1 // 1856
         rsi = qword [rbx + 0x6f8] // int64_t arg2
         rdi = qword [rbx + 8]    // int64_t arg1
         rax = qword [rax + 0x38]
         edx = dword [rax + 0x58] // int64_t arg3
         ecx = dword [rax + 0x5c] // int64_t arg_10h
         0x8038c5f ()             // RELOC 32 bcm_notif_attach @ 0x08002dfd - 0x8038c5f // 0x8038c5f(0xfe, -1, -1, -1) // CALL XREF from sym.wlc_attach @ 0x8038c5a(x)
         v = rax & rax
         qword [rbx + 0x6f0] = rax // [0x6f0:8]=-1 // 1776
         edx = 0x1e
         if (!v) 
         goto loc_0x08038c74;
    loc_0x08038c74: // orphan
         rdi = rbx                // int64_t arg1
         0x8038c7c ()             // RELOC 32 wlc_hrt_attach @ 0x08079666 - 0x8038c7c // 0x8038c7c(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038c77(x)
         v = rax & rax
         qword [rbx + 0x6c0] = rax // [0x6c0:8]=-1 // 1728
         edx = 0x1f
         if (!v) 
         goto loc_0x08038c91;
    loc_0x08038c91: // orphan
         rdi = rbx                // int64_t arg1
         0x8038c99 ()             // RELOC 32 wlc_bsscfg_attach @ 0x0806c69b - 0x8038c99 // 0x8038c99(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038c94(x)
         v = rax & rax
         qword [rbx + 0x160] = rax
         edx = 0x21               // '!'
         if (!v) 
         goto loc_0x08038cae;
    loc_0x08038cae: // orphan
         rdi = rbx                // int64_t arg1
         0x8038cb6 ()             // RELOC 32 wlc_scb_attach @ 0x08170cf1 - 0x8038cb6 // 0x8038cb6(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038cb1(x)
         v = rax & rax
         qword [rbx + 0x158] = rax
         edx = 0x22               // '\"'
         if (!v) 
         goto loc_0x08038ccb;
    loc_0x08038ccb: // orphan
         r8d = 0                  // int64_t arg_18h
         rdx = wlc_txq_scb_init   // RELOC 32 wlc_txq_scb_init @ 0x0802a762 // int64_t arg3
         esi = 0                  // int64_t arg2
         r9 = rbx                 // int64_t arg_20h
         rcx = wlc_txq_scb_free_notify// RELOC 32 wlc_txq_scb_free_notify @ 0x0802a774 // int64_t arg_10h
         rdi = rbx                // int64_t arg1
         0x8038ce9 ()             // RELOC 32 wlc_scb_cubby_reserve @ 0x0816f7e0 - 0x8038ce9 // 0x8038ce9(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038ce4(x)
         rdi = rbx                // int64_t arg1
         0x8038cf1 ()             // RELOC 32 wlc_olpc_eng_attach @ 0x08083b58 - 0x8038cf1 // 0x8038cf1(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038cec(x)
         v = rax & rax
         qword [rbx + 0x820] = rax // [0x820:8]=-1 // 2080
         edx = 0x6e               // 'n'
         if (!v) 
         goto loc_0x08038d06;
    loc_0x08038d06: // orphan
         rax = qword [rbx + 0x370]
         qword [rax + .textx168] = 0// RELOC 32 .text @ 0x08000040 + 0x3560c
         rax = qword [rbx + 0x370]
         qword [rax + 0x170] = 0
         rax = qword [rbx + 0x370]
         qword [rax + 0x178] = 0
         rax = qword [rbx + 0x370]
         qword [rax + .textx180] = 0// RELOC 32 .text @ 0x08000040 + 0x2513f
         rax = qword [rbx + 0x370]
         qword [rax + 0x188] = rbx
         rdi = qword [rbx]        // int64_t arg1
         0x8038d64 ()             // RELOC 32 wlc_phy_iovar_attach @ 0x080e1855 - 0x8038d64 // 0x8038d64(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038d5f(x)
         rdi = rbx                // int64_t arg1
         0x8038d6c ()             // RELOC 32 wlc_prot_attach @ 0x0816634f - 0x8038d6c // 0x8038d6c(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038d67(x)
         v = rax & rax
         qword [rbx + 0x538] = rax // [0x538:8]=-1 // 1336
         edx = 0x24               // '$'
         if (!v) 
         goto loc_0x08038d81;
    loc_0x08038d81: // orphan
         rdi = rbx                // int64_t arg1
         0x8038d89 ()             // RELOC 32 wlc_prot_g_attach @ 0x08166c7f - 0x8038d89 // 0x8038d89(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038d84(x)
         v = rax & rax
         qword [rbx + 0x540] = rax // [0x540:8]=-1 // 1344
         edx = 0x25               // '%'
         if (!v) 
         goto loc_0x08038d9e;
    loc_0x08038d9e: // orphan
         rdi = rbx                // int64_t arg1
         0x8038da6 ()             // RELOC 32 wlc_prot_n_attach @ 0x081678b8 - 0x8038da6 // 0x8038da6(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038da1(x)
         v = rax & rax
         qword [rbx + 0x548] = rax // [0x548:8]=-1 // 1352
         edx = 0x26               // '&'
         if (!v) 
         goto loc_0x08038dbb;
    loc_0x08038dbb: // orphan
         esi = 0xdeadc0de         // int64_t arg2
         rdi = rbx                // int64_t arg1
         qword [rbx + 0x5d0] = rsi // [0x5d0:8]=-1 // 1488
         0x8038dcf ()             // RELOC 32 wlc_led_attach @ 0x0807d379 - 0x8038dcf // 0x8038dcf(0x0, 0xdeadc0de, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038dca(x)
         v = rax & rax
         qword [rbx + 0x170] = rax
         edx = 0x2b               // '+'
         if (!v) 
         goto loc_0x08038de4;
    loc_0x08038de4: // orphan
         rdi = rbx                // int64_t arg1
         0x8038dec ()             // RELOC 32 wlc_antsel_attach @ 0x0805974a - 0x8038dec // 0x8038dec(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038de7(x)
         v = rax & rax
         qword [rbx + 0x198] = rax
         edx = 0x2c               // ','
         if (!v) 
         goto loc_0x08038e01;
    loc_0x08038e01: // orphan
         rdi = rbx                // int64_t arg1
         0x8038e09 ()             // RELOC 32 wlc_rm_attach @ 0x0816d67d - 0x8038e09 // 0x8038e09(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038e04(x)
         v = rax & rax
         qword [rbx + 0x5b0] = rax // [0x5b0:8]=-1 // 1456
         edx = 0x2e               // '.'
         if (!v) 
         goto loc_0x08038e1e;
    loc_0x08038e1e: // orphan
         rdi = rbx                // int64_t arg1
         0x8038e26 ()             // RELOC 32 wlc_amsdu_attach @ 0x0805900a - 0x8038e26 // 0x8038e26(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038e21(x)
         v = rax & rax
         qword [rbx + 0x178] = rax
         edx = 0x31               // '1'
         if (!v) 
         goto loc_0x08038e3b;
    loc_0x08038e3b: // orphan
         rdi = rbx                // int64_t arg1
         0x8038e43 ()             // RELOC 32 wlc_ampdu_tx_attach @ 0x08054c21 - 0x8038e43 // 0x8038e43(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038e3e(x)
         v = rax & rax
         qword [rbx + 0x180] = rax
         edx = 0x32               // '2'
         if (!v) 
         goto loc_0x08038e58;
    loc_0x08038e58: // orphan
         rdi = rbx                // int64_t arg1
         0x8038e60 ()             // RELOC 32 wlc_ampdu_rx_attach @ 0x08056801 - 0x8038e60 // 0x8038e60(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038e5b(x)
         v = rax & rax
         qword [rbx + 0x188] = rax
         edx = 0x1f5
         if (!v) 
         goto loc_0x08038e75;
    loc_0x08038e75: // orphan
         rdi = rbx                // int64_t arg1
         0x8038e7d ()             // RELOC 32 wlc_ampdu_init @ 0x08056058 - 0x8038e7d // 0x8038e7d(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038e78(x)
         v = eax & eax
         edx = 0x1f6
         if (v) 
         goto loc_0x08038e8a;
    loc_0x08038e8a: // orphan
         rdi = rbx                // int64_t arg1
         0x8038e92 ()             // RELOC 32 wlc_scb_ratesel_attach @ 0x081716df - 0x8038e92 // 0x8038e92(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038e8d(x)
         v = rax & rax
         qword [rbx + 0x1a8] = rax
         edx = 0x35               // '5'
         if (!v) 
         goto loc_0x08038ea7;
    loc_0x08038ea7: // orphan
         rdx = qword [rbx + 0x10] // int64_t arg3
         rdi = qword [rbx]        // int64_t arg1
         rcx = .text              // RELOC 32 .text @ 0x08000040 + 0x376c2 // int64_t arg_10h
         rsi = rbx                // int64_t arg2
         0x8038ebd ()             // RELOC 32 wlc_eventq_attach @ 0x08079291 - 0x8038ebd // 0x8038ebd(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038eb8(x)
         v = rax & rax
         qword [rbx + 0x310] = rax
         edx = 0x39               // '9'
         if (!v) 
         goto loc_0x08038ed2;
    loc_0x08038ed2: // orphan
         rdi = rbx                // int64_t arg1
         0x8038eda ()             // RELOC 32 wlc_cac_attach @ 0x0806cffe - 0x8038eda // 0x8038eda(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038ed5(x)
         v = rax & rax
         qword [rbx + 0x1b0] = rax
         edx = 0x3c               // '<'
         if (!v) 
         goto loc_0x08038eef;
    loc_0x08038eef: // orphan
         qword [rbx + 0x168] = 0xdadbeef // [0xdadbeef:8]=-1
         rdi = rbx                // int64_t arg1
         0x8038f02 ()             // RELOC 32 wlc_wowl_cap @ 0x0817dd94 - 0x8038f02 // 0x8038f02(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038efd(x)
         v = al & al
         if (!v) 
         goto loc_0x08038f06;
    loc_0x08038f06: // orphan
         rdi = rbx                // int64_t arg1
         0x8038f0e ()             // RELOC 32 wlc_wowl_attach @ 0x0817e72b - 0x8038f0e // 0x8038f0e(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038f09(x)
         v = rax & rax
         qword [rbx + 0x190] = rax
         edx = 0x40               // '@' // "d"
         if (!v) 
         goto loc_0x08038f23;
    loc_0x08038f23: // orphan
         rax = qword [rbx]
         byte [rax + 0x5c] = 1
         
         goto loc_0x08038f2c;
    loc_0x08038f2c: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038f04(x)
         rax = qword [rbx]
         byte [rax + 0x5c] = 0

    loc_0x08038f33: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038f2a(x)
         rdi = rbx                // int64_t arg1
         0x8038f3b ()             // RELOC 32 wlc_stf_attach @ 0x08173db4 - 0x8038f3b // 0x8038f3b(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038f36(x)
         v = eax & eax
         edx = 0x47               // 'G'
         if (v) 
         goto loc_0x08038f48;
    loc_0x08038f48: // orphan
         rdi = rbx                // int64_t arg1
         0x8038f50 ()             // RELOC 32 wlc_lq_attach @ 0x0807e4c7 - 0x8038f50 // 0x8038f50(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038f4b(x)
         v = eax & eax
         edx = 0x48               // 'H'
         if (v) 
         goto loc_0x08038f5d;
    loc_0x08038f5d: // orphan
         rdi = rbx                // int64_t arg1
         0x8038f65 ()             // RELOC 32 wlc_11h_attach @ 0x0804e2cd - 0x8038f65 // 0x8038f65(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038f60(x)
         v = rax & rax
         qword [rbx + 0x1c8] = rax
         edx = 0x4a               // 'J'
         if (!v) 
         goto loc_0x08038f7a;
    loc_0x08038f7a: // orphan
         rdi = rbx                // int64_t arg1
         0x8038f82 ()             // RELOC 32 wlc_csa_attach @ 0x08078892 - 0x8038f82 // 0x8038f82(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038f7d(x)
         v = rax & rax
         qword [rbx + 0x1d8] = rax
         edx = 0x2e5
         if (!v) 
         goto loc_0x08038f97;
    loc_0x08038f97: // orphan
         rdi = rbx                // int64_t arg1
         0x8038f9f ()             // RELOC 32 wlc_quiet_attach @ 0x081681ec - 0x8038f9f // 0x8038f9f(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038f9a(x)
         v = rax & rax
         qword [rbx + 0x1e0] = rax
         edx = 0x2e6
         if (!v) 
         goto loc_0x08038fb4;
    loc_0x08038fb4: // orphan
         rdi = rbx                // int64_t arg1
         0x8038fbc ()             // RELOC 32 wlc_tpc_attach @ 0x08178e79 - 0x8038fbc // 0x8038fbc(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038fb7(x)
         v = rax & rax
         qword [rbx + 0x1d0] = rax
         edx = 0x4b               // 'K'
         if (!v) 
         goto loc_0x08038fd1;
    loc_0x08038fd1: // orphan
         rdi = rbx                // int64_t arg1
         0x8038fd9 ()             // RELOC 32 wlc_11d_attach @ 0x0804d9bd - 0x8038fd9 // 0x8038fd9(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038fd4(x)
         v = rax & rax
         qword [rbx + 0x1f0] = rax
         edx = 0x5a               // 'Z'
         if (!v) 
         goto loc_0x08038fee;
    loc_0x08038fee: // orphan
         rdi = rbx                // int64_t arg1
         0x8038ff6 ()             // RELOC 32 wlc_cntry_attach @ 0x08077617 - 0x8038ff6 // 0x8038ff6(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8038ff1(x)
         v = rax & rax
         qword [rbx + 0x1f8] = rax
         edx = 0x5b               // '['
         if (!v) 
         goto loc_0x0803900b;
    loc_0x0803900b: // orphan
         rax = qword [rbx]
         v = dword [rax + 0x14] - 0xe
         if (((unsigned) v) <= 0) 
         goto loc_0x08039014;
    loc_0x08039014: // orphan
         rax = qword [rax + 0x100]
         v = dword [rax + 0x3c] - 0x4312 // '\x12C'
         if (!v) 
         goto loc_0x08039024;
    loc_0x08039024: // orphan
         rdi = rbx                // int64_t arg1
         0x803902c ()             // RELOC 32 wlc_cca_attach @ 0x0806e349 - 0x803902c // 0x803902c(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8039027(x)
         v = rax & rax
         qword [rbx + 0x628] = rax // [0x628:8]=-1 // 1576
         edx = 0x5c               // '\\'
         if (!v) 
         goto loc_0x0803903d;
    loc_0x0803903d: // orphan
         rdi = rbx                // int64_t arg1
         0x8039045 ()             // RELOC 32 wlc_itfr_attach @ 0x08079a67 - 0x8039045 // 0x8039045(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8039040(x)
         v = rax & rax
         qword [rbx + 0x630] = rax // [0x630:8]=-1 // 1584
         edx = 0x5d               // ']'
         if (!v) 
         goto loc_0x08039056;
    loc_0x08039056: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x8039012(x), 0x8039022(x)
         rdi = rbx                // int64_t arg1
         0x803905e ()             // RELOC 32 wlc_txbf_attach @ 0x0817a51f - 0x803905e // 0x803905e(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8039059(x)
         v = rax & rax
         qword [rbx + 0x810] = rax // [0x810:8]=-1
         edx = 0x66               // 'f'
         if (!v) 
         goto loc_0x0803906f;
    loc_0x0803906f: // orphan
         rdi = rbx                // int64_t arg1
         0x8039077 ()             // RELOC 32 wlc_ol_cap @ 0x080813cb - 0x8039077 // 0x8039077(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8039072(x)
         v = al & al
         if (!v) 
         goto loc_0x0803907b;
    loc_0x0803907b: // orphan
         rdi = rbx                // int64_t arg1
         0x8039083 ()             // RELOC 32 wlc_ol_attach @ 0x08081428 - 0x8039083 // 0x8039083(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x803907e(x)
         v = rax & rax
         qword [rbx + 0x750] = rax // [0x750:8]=-1 // 1872
         edx = 0x67               // 'g'
         if (!v) 
         goto loc_0x08039094;
    loc_0x08039094: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039079(x)
         edx = 0

    loc_0x08039096: // orphan
         // XREFS(31)
         v = edx & edx
         dword [var_44h] = edx
         if (v) 
         goto loc_0x080390a1;
    loc_0x080390a1: // orphan
         edx = byte [var_5ch]     // int64_t arg3
         rdi = qword [rbx + 0x548] // int64_t arg1
         esi = 2                  // int64_t arg2
         0x80390b6 ()             // RELOC 32 wlc_prot_n_cfg_set @ 0x08166f18 - 0x80390b6 // 0x80390b6(0x0, 0x2, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x80390b1(x)
         esi = r15d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80390c1 ()             // RELOC 32 wlc_timers_init @ 0x08037777 - 0x80390c1 // 0x80390c1(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x80390bc(x)
         v = al & al
         if (v) 
         goto loc_0x080390c5;
    loc_0x080390c5: // orphan
         dword [var_44h] = 0x3e8
         
         goto loc_0x080390d1;
    loc_0x080390d1: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80390c3(x)
         rdi = rbx                // int64_t arg1
         0x80390d9 ()             // RELOC 32 wlc_channel_mgr_attach @ 0x080730b8 - 0x80390d9 // 0x80390d9(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x80390d4(x)
         v = rax & rax
         qword [rbx + 0x1a0] = rax
         if (v) 
         goto loc_0x080390e5;
    loc_0x080390e5: // orphan
         dword [var_44h] = 0x3e9
         
         goto loc_0x080390f1;
    loc_0x080390f1: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80390e3(x)
         r13 = qword [rbx + 0x418]
         esi = 0                  // int64_t arg2
         edx = 0xb0               // int64_t arg3
         rdi = r13                // int64_t arg1
         0x8039107 ()             // RELOC 32 osl_memset @ 0x08181c60 - 0x8039107 // 0x8039107(0x0, 0x0, 0xb0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8039102(x)
         word [r13 + 0x2e] = 0x64 // 'd' // [0x64:2]=0xffff
         byte [r13 + 0x60] = 3
         edx = 0                  // int64_t arg3
         rdi = qword [rbx + 0x1a0] // int64_t arg1
         ecx = 1                  // int64_t arg_10h
         esi = 0x1000             // int64_t arg2
         0x803912b ()             // RELOC 32 wlc_next_chanspec @ 0x0807018f - 0x803912b // 0x803912b(0x0, 0x1000, 0x0, 0x1) // CALL XREF from sym.wlc_attach @ 0x8039126(x)
         v = ax - 0xff
         if (v) 
         goto loc_0x08039131;
    loc_0x08039131: // orphan
         rax = qword [rbx + 0x40]
         rdi = qword [rax + 0x10] // int64_t arg1
         esi = dword [rax]        // int64_t arg2
         0x8039140 ()             // RELOC 32 wlc_phy_chanspec_band_firstch @ 0x080b1d7e - 0x8039140 // 0x8039140(-1, -1, 0x0, 0x0)

    loc_0x08039140: // orphan
         // CALL XREFS from sym.wlc_attach @ 0x803912f(x), 0x803913b(x)
         word [r13 + 0x32] = ax
         rdx = qword [rbx]
         word [rbx + 0x516] = ax  // [0x516:2]=0xffff // 1302
         r15 = qword [rbx + 0x40]
         v = dword [rdx + 0x44] - 1
         if (((unsigned) v) <= 0) 
         goto loc_0x08039159;
    loc_0x08039159: // orphan
         ecx = eax
         edx = dword [r15 + 4]
         ecx &= 0xc000
         v = ecx - 0xc000
         cl = v == 0
         ecx = cl
         v = edx - ecx
         if (!v) 
         goto loc_0x08039175;
    loc_0x08039175: // orphan
         edx--
         dl = v != 0
         edx = dl
         r15 = qword [rbx + rdx*8 + 0x50]

    loc_0x08039182: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x8039157(x), 0x8039173(x)
         rdx = qword [rbx + 0x550]
         eax &= 0x3800
         ecx = 0xa0
         v = eax - 0x2800
         dl = byte [rdx + 4]
         byte [var_80h] = dl
         if (!v) 
         goto loc_0x080391a0;
    loc_0x080391a0: // orphan
         v = eax - 0x2000
         cl = 0x50                // 'P' // "d"
         if (!v) 
         goto loc_0x080391a9;
    loc_0x080391a9: // orphan
         v = eax - 0x1800
         cl = 0x28                // '('
         if (!v) 
         goto loc_0x080391b2;
    loc_0x080391b2: // orphan
         v = eax - 0x1000
         cl = 0xa
         eax = 0x14
         if (!v) ecx = eax

    loc_0x080391c1: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x803919e(x), 0x80391a7(x), 0x80391b0(x)
         esi = 0                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         dword [var_b8h] = ecx
         0x80391d1 ()             // RELOC 32 wlc_get_mcsallow @ 0x08025c2f - 0x80391d1 // 0x80391d1(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x80391cc(x)
         esi = byte [var_80h]
         ecx = dword [var_b8h]
         eax = al
         edx = word [r15 + 8]     // int64_t arg3
         dword [rsp] = eax
         rdi = r13 + 0x38         // int64_t arg1
         r8d = 0                  // int64_t arg_18h
         r9d = 0xff               // int64_t arg_20h
         dword [var_8h] = ecx
         dword [var_10h] = esi
         ecx = dword [r15]        // int64_t arg_10h
         esi = 0                  // int64_t arg2
         0x8039205 ()             // RELOC 32 wlc_rateset_default @ 0x081690bb - 0x8039205 // 0x8039205(0x38, 0x0, 0xfe, -1) // CALL XREF from sym.wlc_attach @ 0x8039200(x)
         rax = qword [rbx]
         v = byte [rax + 0x68] & 3
         if (!v) 
         goto loc_0x0803920e;
    loc_0x0803920e: // orphan
         word [r13 + 6] |= 0x20   // [0x20:2]=0

    loc_0x08039214: // orphan
         // CODE XREF from sym.wlc_attach @ 0x803920c(x)
         rdx = qword [rbx]
         v = byte [rdx + 0x6a] - 0
         if (!v) 
         goto loc_0x0803921d;
    loc_0x0803921d: // orphan
         ecx = dword [r15]
         v = ecx - 1
         if (v) 
         goto loc_0x08039225;
    loc_0x08039225: // orphan
         eax = byte [rdx + 0xf1]
         
         goto loc_0x0803922e;
    loc_0x0803922e: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039223(x)
         eax = 0
         v = ecx - 2
         if (v) 
         goto loc_0x08039235;
    loc_0x08039235: // orphan
         eax = word [rdx + 0xf0]
         eax >>>= 9

    loc_0x0803923f: // orphan
         // CODE XREF from sym.wlc_attach @ 0x803922c(x)
         eax &= 1

    loc_0x08039242: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039233(x)
         v = al & al
         if (!v) 
         goto loc_0x08039246;
    loc_0x08039246: // orphan
         word [r13 + 0xa4] |= 2

    loc_0x0803924f: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x803921b(x), 0x8039244(x)
         r8d = 0                  // int64_t arg_18h
         r9 = rbx                 // int64_t arg_20h
         rcx = .text              // RELOC 32 .text @ 0x08000040 + 0x26629 // int64_t arg_10h
         rdx = .text              // RELOC 32 .text @ 0x08000040 + 0x2afa2 // int64_t arg3
         esi = 8                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8039270 ()             // RELOC 32 wlc_scb_cubby_reserve @ 0x0816f7e0 - 0x8039270 // 0x8039270(0x0, 0x8, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x803926b(x)
         v = eax & eax
         dword [rbx + 0x614] = eax // [0x614:4]=-1
         jns 0x8039286            // likely

         goto loc_0x0803927a;
    loc_0x0803927a: // orphan
         dword [var_44h] = 0x3ea
         
         goto loc_0x08039286;
    loc_0x08039286: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039278(x)
         rsi = r14                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8039291 ()             // RELOC 32 wlc_txq_alloc @ 0x080266f5 - 0x8039291 // 0x8039291(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x803928c(x)
         v = rax & rax
         if (v) 
         goto loc_0x08039296;
    loc_0x08039296: // orphan
         dword [var_44h] = 0x3eb
         
         goto loc_0x080392a2;
    loc_0x080392a2: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039294(x)
         qword [rbx + 0x6a8] = rax // [0x6a8:8]=-1
         rdi = rbx                // int64_t arg1
         0x80392b1 ()             // RELOC 32 wlc_bsscfg_primary_init @ 0x0806bf08 - 0x80392b1 // 0x80392b1(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x80392ac(x)
         v = eax & eax
         if (!v) 
         goto loc_0x080392b5;
    loc_0x080392b5: // orphan
         dword [var_44h] = 0x3ed
         
         goto loc_0x080392c1;
    loc_0x080392c1: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80392b3(x)
         al = byte [r12 + 0xc0]
         word [r12 + 0x78] = 6
         v = al - 3
         if (v) 
         goto loc_0x080392d5;
    loc_0x080392d5: // orphan
         word [r12 + 0x78] = 0x100 // [0x100:2]=0
         
         goto loc_0x080392df;
    loc_0x080392df: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80392d3(x)
         eax--
         v = al - 2
         if (((unsigned) v) > 0) 
         goto loc_0x080392e5;
    loc_0x080392e5: // orphan
         word [r12 + 0x78] = 0x40 // '@' // [0x40:2]=100

    loc_0x080392ed: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x80392dd(x), 0x80392e3(x)
         rax = qword [r12 + 0xa0]
         word [rax] = 0xa
         rax = qword [r12 + 0xa0] // "\n"
         word [rax + 2] = 0x348   // [0x348:2]=0
         rax = qword [r12 + 0xa8]
         word [rax] = 1
         rax = qword [r12 + 0xa8]
         word [rax + 2] = 0xc4    // [0xc4:2]=0xdf10
         rax = qword [rbx]
         v = dword [rax + 0x14] - 0x27 // '\''
         if (((unsigned) v) <= 0) 
         goto loc_0x0803932c;
    loc_0x0803932c: // orphan
         byte [rax + 0x60] = 1

    loc_0x08039330: // orphan
         // CODE XREF from sym.wlc_attach @ 0x803932a(x)
         rax = qword [r12 + 0x100]
         v = dword [rax + 0x3c] - 0x4335 // '5C'
         if (v) 
         goto loc_0x08039341;
    loc_0x08039341: // orphan
         rax = qword [rbx]
         byte [rax + 0x60] = 0

    loc_0x08039348: // orphan
         // CODE XREF from sym.wlc_attach @ 0x803933f(x)
         rdi = qword [rbx + 0x178] // int64_t arg1
         0x8039354 ()             // RELOC 32 wlc_amsdurx_cap @ 0x08057972 - 0x8039354 // 0x8039354(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x803934f(x)
         v = al & al
         if (!v) 
         goto loc_0x08039358;
    loc_0x08039358: // orphan
         byte [rbx + 0x292] = 1

    loc_0x0803935f: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039356(x)
         rax = qword [rbx]
         v = dword [rax + 0x14] - 0x27 // '\''
         if (((unsigned) v) <= 0) 
         goto loc_0x08039368;
    loc_0x08039368: // orphan
         rdx = qword [rax + 0x38]
         v = dword [rdx + 0xc] - 0x3f // '?'
         if (v <= 0) 
         goto loc_0x08039372;
    loc_0x08039372: // orphan
         v = byte [rax + 0x60] - 0
         if (!v) 
         goto loc_0x08039378;
    loc_0x08039378: // orphan
         byte [rbx + 0x293] = 1

    loc_0x0803937f: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x8039366(x), 0x8039370(x), 0x8039376(x)
         rax = qword [rbx + 0x40]
         word [rbx + 0x381] = 0x181e // '\x1e\x18' // [0x181e:2]=0xffff
         rdi = qword [rax + 0x10] // int64_t arg1
         0x8039395 ()             // RELOC 32 wlc_phy_cap_get @ 0x080b79dd - 0x8039395 // 0x8039395(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8039390(x)
         v = al & 0x10
         if (!v) 
         goto loc_0x08039399;
    loc_0x08039399: // orphan
         rax = qword [rbx + 0x550]
         byte [rax + 0x13] = 1
         rax = qword [rbx + 0x550]
         byte [rax + 0x14] = 0xff // [0xff:1]=0

    loc_0x080393af: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039397(x)
         rax = qword [rbx]
         eax = dword [rax + 0x14]
         eax -= 0x1f
         v = eax - 7
         if (((unsigned) v) > 0) 
         goto loc_0x080393bd;
    loc_0x080393bd: // orphan
         word [rbx + 0x381] &= 0xf7ff // [0xf7ff:2]=0xffff

    loc_0x080393c6: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80393bb(x)
         rax = qword [rbx + 0x40]
         v = word [rax + 8] - 8
         if (v) 
         goto loc_0x080393d1;
    loc_0x080393d1: // orphan
         v = word [rax + 0xa] - 2
         if (((unsigned) v) > 0) 
         goto loc_0x080393d8;
    loc_0x080393d8: // orphan
         word [rbx + 0x381] &= 0xfffd // [0xfffd:2]=0xffff

    loc_0x080393e0: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x80393cf(x), 0x80393d6(x)
         rax = qword [r12 + 0x100]
         v = dword [rax + 0x3c] - 0x4313 // '\x13C'
         if (v) 
         goto loc_0x080393f1;
    loc_0x080393f1: // orphan
         word [rbx + 0x381] &= 0xffef // [0xffef:2]=0xffff

    loc_0x080393f9: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80393ef(x)
         esi = 2
         rdi = rbx                // int64_t arg1
         byte [rbx + 0x380] = 0xff // [0xff:1]=0
         byte [rbx + 0x37f] = 0xff // [0xff:1]=0
         byte [rbx + 0x37e] = 0xff // [0xff:1]=0
         fcn.08037c61 ()          // fcn.08037c61(0x0)
         rax = qword [rbx + 0x40]
         dword [rbx + 0x298] = 0xffffffff // [0xffffffff:4]=-1 // -1
         rdi = qword [rax + 0x10] // int64_t arg1
         0x8039432 ()             // RELOC 32 wlc_phy_cap_get @ 0x080b79dd - 0x8039432 // 0x8039432(-1, 0x2, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x803942d(x)
         v = al & 4
         if (!v) 
         goto loc_0x08039436;
    loc_0x08039436: // orphan
         rax = qword [rbx + 0x40]
         esi = 1
         v = word [rax + 8] - 8
         if (!v) 
         goto loc_0x08039446;
    loc_0x08039446: // orphan
         esi = 3

    loc_0x0803944b: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039444(x)
         rdi = rbx                // int64_t arg1
         fcn.08037cf9 ()          // fcn.08037cf9(0x0, 0x0, 0x0, 0x0)
         byte [rbx + 0x2a0] = 0xff // [0xff:1]=0
         
         goto loc_0x0803945c;
    loc_0x0803945c: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039434(x)
         esi = 0                  // uint32_t arg2
         rdi = rbx                // int64_t arg1
         fcn.08037cf9 ()          // fcn.08037cf9(0x0, 0x0, 0x0, 0x0)
         byte [rbx + 0x2a0] = 0

    loc_0x0803946d: // orphan
         // CODE XREF from sym.wlc_attach @ 0x803945a(x)
         rdi = rbx                // int64_t arg1
         0x8039475 ()             // RELOC 32 wlc_vht_init_defaults @ 0x0817bbc2 - 0x8039475 // 0x8039475(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8039470(x)
         v = byte [var_74h] & 8
         if (!v) 
         goto loc_0x0803947b;
    loc_0x0803947b: // orphan
         byte [rbx + 0x2a0] = 0

    loc_0x08039482: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039479(x)
         v = byte [var_74h] & 0x10
         if (!v) 
         goto loc_0x08039488;
    loc_0x08039488: // orphan
         esi = 0                  // uint32_t arg2
         rdi = rbx                // int64_t arg1
         fcn.08037cf9 ()          // fcn.08037cf9(0x0, 0x0, 0x0, 0x0)

    loc_0x08039492: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039486(x)
         v = byte [var_74h] & 2
         if (!v) 
         goto loc_0x08039498;
    loc_0x08039498: // orphan
         rax = qword [rbx + 0x50]
         byte [rax + 0x59] = 0
         rax = qword [rbx + 0x58]
         byte [rax + 0x59] = 0
         word [rbx + 0x381] &= 0xff7f // [0xff7f:2]=0xffff
         dword [rbx + 0x71b] &= 0xffffff7f // [0x71b:4]=-1 // 4294967167

    loc_0x080394bb: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039496(x)
         v = byte [var_74h] & 4
         if (!v) 
         goto loc_0x080394c1;
    loc_0x080394c1: // orphan
         esi = 0                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80394cb ()             // RELOC 32 wlc_stf_stbc_rx_set @ 0x08173c92 - 0x80394cb // 0x80394cb(0x0, 0x0, 0x0, 0x0)

    loc_0x080394cb: // orphan
         // CALL XREFS from sym.wlc_attach @ 0x80394bf(x), 0x80394c6(x)
         v = byte [var_74h] - 0
         jns 0x80394d9            // likely

         goto loc_0x080394d1;
    loc_0x080394d1: // orphan
         word [rbx + 0x381] &= 0xffef // [0xffef:2]=0xffff

    loc_0x080394d9: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80394cf(x)
         v = byte [r12 + 0x5e] - 0
         if (!v) 
         goto loc_0x080394e1;
    loc_0x080394e1: // orphan
         v = byte [r12 + 0x5f] - 0
         if (!v) 
         goto loc_0x080394e9;
    loc_0x080394e9: // orphan
         v = byte [var_74h] & 0x60
         if (!v) 
         goto loc_0x080394ef;
    loc_0x080394ef: // orphan
         eax = dword [var_74h]
         rdi = rbx                // int64_t arg1
         eax &= 0x40
         v = eax - 1
         eax = dword [var_74h]
         edx = edx - edx
         eax &= 0x20
         v = eax - 1
         esi = esi - esi
         0x803950d ()             // RELOC 32 wlc_ampdu_agg_state_override @ 0x08055a68 - 0x803950d // 0x803950d(0x0, -1, -1, 0x0)

    loc_0x0803950d: // orphan
         // CALL XREFS from sym.wlc_attach @ 0x80394df(x), 0x80394e7(x), 0x80394ed(x), 0x8039508(x)
         r13d = 0
         
         goto loc_0x08039515;
    loc_0x08039515: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80395a4(x)
         edi = word [rbx + 0x22a] // int64_t arg1
         0x8039521 ()             // RELOC 32 wlc_is_singleband_5g @ 0x08025ef0 - 0x8039521 // 0x8039521(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x803951c(x)
         esi = 1
         v = eax & eax
         rdi = rbx                // int64_t arg1
         if (!zf) r13d = esi
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x283db0 // int64_t arg2
         r15d = r13d
         r15 += 0xa
         rcx = qword [rbx + r15*8] // int64_t arg_10h
         rdx = rcx                // int64_t arg3
         qword [var_b8h] = rcx
         0x8039550 ()             // RELOC 32 wlc_internalscb_alloc @ 0x08170c7a - 0x8039550 // 0x8039550(0x0, 0x0, 0xff0000000064, 0xff0000000064) // CALL XREF from sym.wlc_attach @ 0x803954b(x)
         rcx = qword [var_b8h]
         qword [rcx + 0x20] = rax
         rsi = qword [rbx + r15*8]
         rdi = qword [rsi + 0x20]
         v = rdi & rdi
         if (v) 
         goto loc_0x08039568;
    loc_0x08039568: // orphan
         dword [var_44h] = 0x44c
         
         goto loc_0x08039574;
    loc_0x08039574: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039566(x)
         rsi += 0x5c              // int64_t arg2
         rdi += 0x40              // int64_t arg1 // "d"
         edx = 0x28               // '(' // int64_t arg3
         0x8039586 ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x8039586 // 0x8039586(0x40, 0x5c, 0x28, 0x0) // CALL XREF from sym.wlc_attach @ 0x8039581(x)
         rax = qword [rbx + r15*8]
         rsi = qword [rbx + 0x2f8] // int64_t arg2
         r13d++
         rdi = qword [rax + 0x20] // int64_t arg1
         0x803959d ()             // RELOC 32 wlc_scb_set_bsscfg @ 0x08170522 - 0x803959d // 0x803959d(-1, -1, 0x28, 0x0)

    loc_0x0803959d: // orphan
         // CALL XREFS from sym.wlc_attach @ 0x8039510(x), 0x8039598(x)
         rax = qword [rbx]
         v = r13d - dword [rax + 0x44]
         if (((unsigned) v) < 0) 
         goto loc_0x080395aa;
    loc_0x080395aa: // orphan
         rdi = rbx                // int64_t arg1
         qword [r14 + 8] = .text  // RELOC 32 .text @ 0x08000040 + 0x26361
         qword [r14 + 0x10] = rbx
         0x80395be ()             // RELOC 32 wlc_radio_mpc_upd @ 0x08036f8c - 0x80395be // 0x80395be(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x80395b9(x)
         rdi = rbx                // int64_t arg1
         fcn.08030b8b ()          // fcn.08030b8b(0x0)
         rax = qword [rbx]
         v = byte [rax + 0x84] & 2
         if (!v) 
         goto loc_0x080395d2;
    loc_0x080395d2: // orphan
         rdi = rbx                // int64_t arg1
         fcn.08026c95 ()          // fcn.08026c95(0x0)

    loc_0x080395da: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80395d0(x)
         rax = qword [r12 + 0x100]
         eax = dword [rax + 0x3c]
         edx = rax - 0xa8e2
         v = edx - 2
         if (((unsigned) v) <= 0) 
         goto loc_0x080395f0;
    loc_0x080395f0: // orphan
         v = eax - 0xa8e6
         if (!v) 
         goto loc_0x080395f7;
    loc_0x080395f7: // orphan
         v = eax - 0x5357         // 'WS'
         if (!v) 
         goto loc_0x080395fe;
    loc_0x080395fe: // orphan
         v = eax - 0xa8e5
         if (!v) 
         goto loc_0x08039605;
    loc_0x08039605: // orphan
         v = eax - 0x4749         // 'IG'
         if (v) 
         goto loc_0x0803960c;
    loc_0x0803960c: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x80395ee(x), 0x80395f5(x), 0x80395fc(x), 0x8039603(x)
         rdi = qword [r12 + 0x108] // int64_t arg1
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x19fd // int64_t arg2
         0x8039620 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8039620 // 0x8039620(0x4817, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x803961b(x)
         v = eax - 7
         if (!v) 
         goto loc_0x08039625;
    loc_0x08039625: // orphan
         rdi = qword [r12 + 0x108] // int64_t arg1
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1a02 // int64_t arg2
         0x8039639 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8039639 // 0x8039639(0x4817, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8039634(x)
         v = eax - 7
         if (v) 
         goto loc_0x0803963e;
    loc_0x0803963e: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039623(x)
         rdi = qword [rbx + 0x20]
         esi = 1
         
         goto loc_0x08039649;
    loc_0x08039649: // orphan
         // CODE XREF from sym.wlc_attach @ 0x803960a(x)
         rax = qword [rbx + 0x198]
         rdi = qword [rbx + 0x20]
         esi = byte [rax + 0x12]

    loc_0x08039658: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039647(x)
         0x803965d ()             // RELOC 32 wlc_bmac_antsel_set @ 0x08060051 - 0x803965d // 0x803965d(0x0, 0x0, 0x0, 0x0)

    loc_0x0803965d: // orphan
         // CALL XREFS from sym.wlc_attach @ 0x803963c(x), 0x8039658(x)
         rax = qword [rbx]
         byte [rbx + 0x81c] = 0   // [0x81c:1]=255
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x1a44 // int64_t arg2
         rdi = qword [rax + 0x108] // int64_t arg1
         0x803967a ()             // RELOC 32 getvar @ 0x0800b847 - 0x803967a // 0x803967a(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x8039675(x)
         v = rax & rax
         if (v) 
         goto loc_0x0803967f;
    loc_0x0803967f: // orphan
         
         goto loc_0x08039681;
    loc_0x08039681: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039694(x)
         rax++

    loc_0x08039684: // orphan
         // CODE XREF from sym.wlc_attach @ 0x803967d(x)
         dl = byte [rax]
         v = dl & dl
         if (!v) 
         goto loc_0x0803968a;
    loc_0x0803968a: // orphan
         edx = dl
         v = byte [rdx] & 4       // RELOC 32 bcm_ctype @ 0x08192b18
         if (!v) 
         goto loc_0x08039696;
    loc_0x08039696: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039688(x)
         edx = 0xa                // int64_t arg3
         esi = 0                  // int64_t arg2
         rdi = rax                // int64_t arg1
         0x80396a5 ()             // RELOC 32 bcm_strtoul @ 0x0800a634 - 0x80396a5 // 0x80396a5(0x0, 0x0, 0xa, 0x0) // CALL XREF from sym.wlc_attach @ 0x80396a0(x)
         dword [rbx + 0x75c] = eax // [0x75c:4]=-1 // 1884

    loc_0x080396ab: // orphan
         // CODE XREF from sym.wlc_attach @ 0x803967f(x)
         v = qword [arg_28h] - 0
         rax = rbx
         if (!v) 
         goto loc_0x080396b5;
    loc_0x080396b5: // orphan
         rax = qword [arg_28h]
         dword [rax] = 0
         rax = rbx
         
         goto loc_0x080396c4;
    loc_0x080396cd: // orphan
         edx = dword [var_48h]    // int64_t arg3
         rdi = r14                // int64_t arg1
         0x80396d8 ()             // RELOC 32 osl_mfree @ 0x08181690 - 0x80396d8 // 0x80396d8(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_attach @ 0x80396d3(x)
         qword [var_68h] = 0
         dword [var_48h] = 0

    loc_0x080396e7: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80396cb(x)
         v = rbx & rbx
         if (!v) 
         goto loc_0x080396ec;
    loc_0x080396ec: // orphan
         rdi = rbx                // int64_t arg1
         0x80396f4 ()             // RELOC 32 wlc_detach @ 0x0803709c - 0x80396f4 // 0x80396f4(0x0, 0x0, 0x0, 0x0)

    loc_0x080396f4: // orphan
         // CALL XREFS from sym.wlc_attach @ 0x80396ea(x), 0x80396ef(x)
         eax = 0
         v = qword [arg_28h] - 0
         if (!v) 
         goto loc_0x080396fd;
    loc_0x080396fd: // orphan
         eax = dword [var_44h]
         rdx = qword [arg_28h]
         dword [rdx] = eax
         eax = 0

    loc_0x08039708: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x80396b3(x), 0x80396c2(x), 0x80396fb(x)
         rsp += 0xb8
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         r15 = pop ()
         leave                    // rsp
         return

    loc_0x0803971a: // orphan
         // XREFS: CODE 0x0803892b  CODE 0x08038936  CODE 0x08038941   // XREFS: CODE 0x0803894c  CODE 0x0803895a  CODE 0x08038965  
         rax = qword [rbx + 0x40]
         dl = byte [rax + 0x109]
         v = dl - 0xff
         if (v) 
         goto loc_0x0803972d;
    loc_0x0803972d: // orphan
         
         goto loc_0x08039732;
}

