INFO: Analyze all flags starting with sym. and entry0 (aa)
INFO: Analyze imports (af@@@i)
INFO: Analyze symbols (af@@@s)
INFO: Running plugin pre-analysis hooks
INFO: Analyze all functions arguments/locals (afva@@F)
INFO: Analyze function calls (aac)
INFO: Analyze len bytes of instructions for references (aar)
ERROR: invalid memory at 0x08725570
ERROR: invalid memory at 0x08725540
ERROR: invalid memory at 0x08721dd0
ERROR: invalid memory at 0x08640128
INFO: Finding and parsing C++ vtables (avrr)
INFO: Analyzing methods (af @@ method.*)
INFO: Recovering local variables (afva@@@F)
INFO: Type matching analysis for all functions (aaft)
INFO: Propagate noreturn information (aanr)
INFO: Use -AA or aaaa to perform additional experimental analysis
// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_attach (int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg_10h, int64_t arg_18h, int64_t arg_20h, uint32_t arg_28h) {
        // CALL XREF from sym.wl_pci_probe @ 0x818d0a5(x)
        push (rbp)    // RELOC 32 wlc_attach @ 0x08037d50 - 0x818d0aa
        rbp = rsp
        push (r15)
        r15d = ecx    // arg4
        rax = var_48h
        push (r14)
        r14 = r9      // arg6
        r9 = var_68h
        push (r13)
        push (r12)
        push (rbx)
        rsp -= 0xb8
        qword [var_88h] = rdi // arg1
        word [var_74h] = dx
        byte [var_8ch] = r8b
        edi = dx      // int64_t arg_10h
        r8 = qword [arg_20h]
        ecx = dword [arg_18h]
        rdx = qword [arg_10h]
        word [var_a4h] = si
        rsi = r14
        dword [var_44h] = 0
        qword [var_68h] = 0
        dword [var_48h] = 0
        qword [rsp] = rax
        sym.wlc_bmac_si_attach () // sym.wlc_bmac_si_attach(0x0)
        v = rax & rax
        r13 = rax
        if (v) goto loc_0x8037dd1 // likely
        goto loc_0x08037dc3;
    loc_0x08037dd1:
        // CODE XREF from sym.wlc_attach @ 0x8037dc1(x)
        rdi = qword [var_68h]
        v = rdi & rdi
        if (!v) goto loc_0x8037dfb // likely
        goto loc_0x08037dda;
    loc_0x08037dfb:
        // CODE XREFS from sym.wlc_attach @ 0x8037dd8(x), 0x8037de9(x)
        ecx = word [var_74h] // int64_t arg4
        rdx = var_44h // int64_t arg3
        esi = r15d    // int64_t arg2
        rdi = r14     // int64_t arg1
        sym.wlc_attach_malloc () // sym.wlc_attach_malloc(0x0, 0x0, 0x177fbc, 0x0)
        v = rax & rax
        rbx = rax
        if (!v) goto loc_0x8039732 // likely
        goto loc_0x08037e1a;
    loc_0x08039732:
        // CODE XREF from sym.wlc_attach @ 0x8037e14(x)
        rsi = r13
        rdi = r14     // int64_t arg1
        sym.wlc_bmac_si_detach () // sym.wlc_bmac_si_detach(0x0)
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
        if (!v) goto loc_0x80396e7 // likely
        goto loc_0x080396cd;
        goto loc_0x08037edb;
        goto loc_0x08037deb;
    loc_0x08037dda: // orphan
         rsi = 0x8498dda          // "devid" // int64_t arg2
         sym.getvar ()            // sym.getvar(0x0, 0x8498dda)
         v = rax & rax
         if (!v) 
         goto loc_0x08037deb;
    loc_0x08037deb: // orphan
         edx = 0                  // int64_t arg3
         esi = 0                  // int64_t arg2
         rdi = rax                // int64_t arg1
         sym.bcm_strtoul ()       // sym.bcm_strtoul(0x0, 0x0, 0x0)
         word [var_74h] = ax

    loc_0x08037e1a: // orphan
         r12 = qword [rax]
         qword [rax + 8] = r14
         esi = r15d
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
         rdx = qword [arg_20h]
         byte [rbx + 0x702] = 1   // [0x702:1]=1 // 1
         qword [rbx + 0x220] = rdx
         al = byte [var_8ch]
         byte [r12 + 0x41] = al
         byte [rbx + 0x24f] = 0
         byte [rbx + 0x605] = 3   // [0x605:1]=3 // 3
         sym.wlc_info_init ()     // sym.wlc_info_init(0x0)
         rax = qword [rbx]
         rdi = qword [rbx + 8]    // int64_t arg1
         rdx = rbx + 0x6f8        // int64_t arg3
         rax = qword [rax + 0x38]
         esi = dword [rax + 0x60] // int64_t arg2
         sym.bcm_mpm_init ()      // sym.bcm_mpm_init(0x0, -1, 0x6f8)
         v = eax & eax
         if (v) 
         goto loc_0x08037edb;
    loc_0x08037edb: // orphan
         r8d = 0                  // int64_t arg5
         ecx = 0                  // int64_t arg4
         rdx = 0x8041229          // int64_t arg3
         rsi = rbx                // int64_t arg2
         rdi = r12                // int64_t arg1
         sym.wlc_module_add_ioctl_fn () // sym.wlc_module_add_ioctl_fn(0x0, 0x0, 0x8041229, 0x0, 0x0)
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
         ecx = r15d               // int64_t arg4
         rdx = r14                // int64_t arg3
         rdi = rbx                // int64_t arg1
         sym.wlc_scan_attach ()   // sym.wlc_scan_attach(0x0, 0x0, 0x0, 0x0)
         v = rax & rax
         qword [rbx + 0x1b8] = rax
         if (v) 
         goto loc_0x08037f4a;
    loc_0x08037f4a: // orphan
         dword [var_44h] = 0xf
         
         goto loc_0x08037f56;
    loc_0x08037f56: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8037f48(x)
         r9d = 0
         r8 = sym.wlc_doiovar     // 0x8046a2d
         rcx = rbx
         rdx = 0x8498d8f          // "wlc" // int64_t arg3
         rsi = 0x8410468          // int64_t arg2 // (pstr 0x08498ff4) "escan"
         rdi = r12                // int64_t arg1
         qword [var_8h] = 0
         qword [rsp] = 0
         sym.wlc_module_register () // sym.wlc_module_register(0x0, 0x8410468, 0x8498d8f, 0x0, 0x8046a2d, 0x0, 0x0, 0x0)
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
         r9 = r14                 // int64_t arg6
         esi = word [var_a4h]     // int64_t arg2
         r8d = byte [var_8ch]     // int64_t arg5
         ecx = r15d               // int64_t arg4
         rdi = rbx                // int64_t arg1
         qword [var_10h] = rax
         eax = dword [arg_18h]
         dword [var_8h] = eax
         rax = qword [arg_10h]
         qword [rsp] = rax
         sym.wlc_bmac_attach ()   // sym.wlc_bmac_attach(0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0)
         v = eax & eax
         dword [var_44h] = eax
         if (v) 
         goto loc_0x08037fde;
    loc_0x08037fde: // orphan
         rax = qword [rbx + 0x20]
         rdi = qword [rax + 0xb8] // int64_t arg1
         sym.si_fabid ()          // sym.si_fabid(-1)
         edi = word [rbx + 0x22a] // int64_t arg1
         word [rbx + 0x700] = ax  // [0x700:2]=0xffff // 1792
         sym.wlc_is_singleband_5g () // sym.wlc_is_singleband_5g(0xffff)
         v = eax - 1
         rdi = qword [rbx + 0x20] // int64_t arg1
         rsi = var_60h            // int64_t arg2
         rax = rax - rax
         rax &= 0xfffffffffffffff8
         rax = qword [rbx + rax + 0x58]
         qword [rbx + 0x40] = rax
         sym.wlc_bmac_state_get () // sym.wlc_bmac_state_get(-1, 0x177fa0)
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
         sym.wlc_bmac_xmtfifo_sz_get () // sym.wlc_bmac_xmtfifo_sz_get(-1, 0x0, 0x177fb4)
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
         v = eax - 0x1d           // 29
         if (((unsigned) v) > 0) 
         goto loc_0x08038098;
    loc_0x08038098: // orphan
         word [r12 + 0xe6] = 0x530 // [0x530:2]=0xffff // 1328
         
         goto loc_0x080380a5;
    loc_0x080380a5: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038096(x)
         v = eax - 0x2a           // '*' // 42
         eax = eax - eax
         ax &= 0xc70              // 3184
         ax += 0x360              // 864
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
         dword [r12 + 0xd4] = 0x3d // '=' // [0x3d:4]=-1 // 61
         rax = qword [rbx]
         v = byte [rax + 0xe8] - 0
         if (!v) 
         goto loc_0x080380f5;
    loc_0x080380f5: // orphan
         dword [r12 + 0xd4] = 0x36 // '6' // [0x36:4]=-1 // 54

    loc_0x08038101: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80380f3(x)
         dword [r12 + 0xd8] = 0x40 // '@' // [0x40:4]=-1 // 64
         dword [r12 + 0xe0] = 0x44 // 'D' // [0x44:4]=-1 // 68
         edx = 6
         word [r12 + 0xdc] = 0x5e0 // [0x5e0:2]=0xffff // 1504
         word [r12 + 0xe4] = 0x2ea // [0x2ea:2]=0xffff // 746
         esi = word [rbx + 0x52a]
         rdi = qword [rbx + 0x20] // int64_t arg1
         byte [rbx + 0x759] = 1   // [0x759:1]=255 // 1
         word [rbx + 0x52c] = 6   // [0x52c:2]=0xffff // 6
         sym.wlc_bmac_retrylimit_upd () // sym.wlc_bmac_retrylimit_upd(-1)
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
         dword [r12 + 0x11c] = 0x200 // [0x200:4]=-1 // 512
         byte [r12 + 0xd0] = 6
         dword [r12 + 0xd4] = 0x36 // '6' // [0x36:4]=-1 // 54
         dword [r12 + 0xd8] = 0x32 // '2' // [0x32:4]=-1 // 50
         dword [r12 + 0xe0] = 0x36 // '6' // [0x36:4]=-1 // 54
         word [r12 + 0xdc] = 0x5d4 // [0x5d4:2]=0xffff // 1492
         word [r12 + 0xe4] = 0x374 // [0x374:2]=0xffff // 884

    loc_0x08038200: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80381af(x)
         v = dword [r12 + 0xd4] - 0x36 // '6'
         if (((unsigned) v) <= 0) 
         goto loc_0x0803820b;
    loc_0x0803820b: // orphan
         dword [r12 + 0xd4] = 0x36 // '6' // [0x36:4]=-1 // 54

    loc_0x08038217: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8038209(x)
         rdi = qword [r12 + 0x18]
         esi = 0x1b0              // 432
         sym.osl_malloc ()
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
         edx = 0x1b0              // 432
         esi = 0
         rdi = rax
         sym.osl_memset ()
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
         sym.wlc_phy_cap_get ()   // sym.wlc_phy_cap_get(0x0)
         eax &= 1
         byte [r12 + 0x6d] = al
         rax = qword [rbx + 0x40]
         rdi = qword [rax + 0x10] // int64_t arg1
         sym.wlc_phy_cap_get ()   // sym.wlc_phy_cap_get(0x0)
         rdi = qword [r12 + 0x108]
         eax >>>= 3
         rsi = str.11n_disable    // 0x8498de0 // "11n_disable"
         eax &= 1
         byte [r12 + 0x6e] = al
         sym.getintvar ()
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
         byte [rax + 0x51] = 0x19 // [0x19:1]=0 // 25
         rax = qword [rbx + 0x550]
         dword [rax + 0x4c] = 0xffffffff // [0xffffffff:4]=-1 // -1
         rax = qword [rbx + 0x550]
         byte [rax + 0x78] = 0x64 // 'd' // [0x64:1]=255 // 100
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
         rdi = qword [r12 + 0x108]
         rsi = str.tx_duty_cycle_ofdm // 0x8498dec // "tx_duty_cycle_ofdm"
         sym.getintvar ()
         word [r13 + 0x52] = ax
         r13 = qword [rbx + 0x550]
         rsi = str.tx_duty_cycle_cck // 0x8498dff // "tx_duty_cycle_cck"
         rdi = qword [r12 + 0x108]
         sym.getintvar ()
         word [r13 + 0x54] = ax
         r13 = qword [rbx + 0x550]
         rsi = str.tx_duty_cycle_ofdm_40_5g // 0x8498e11 // "tx_duty_cycle_ofdm_40_5g"
         rdi = qword [r12 + 0x108]
         sym.getintvar ()
         word [r13 + 0x6e] = ax
         r13 = qword [rbx + 0x550]
         rsi = str.tx_duty_cycle_thresh_40_5g // 0x8498e2a // "tx_duty_cycle_thresh_40_5g"
         rdi = qword [r12 + 0x108]
         sym.getintvar ()
         word [r13 + 0x70] = ax
         r13 = qword [rbx + 0x550]
         rsi = str.tx_duty_cycle_ofdm_80_5g // 0x8498e45 // "tx_duty_cycle_ofdm_80_5g"
         rdi = qword [r12 + 0x108]
         sym.getintvar ()
         word [r13 + 0x72] = ax
         r13 = qword [rbx + 0x550]
         rsi = str.tx_duty_cycle_thresh_80_5g // 0x8498e5e // "tx_duty_cycle_thresh_80_5g"
         rdi = qword [r12 + 0x108]
         sym.getintvar ()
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
         dword [var_44h] = 0x17   // 23
         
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
         word [rax + 0x104] = 0x44d // [0x44d:2]=0xffff // 1101
         rax = qword [rbx + 0x550]
         dword [rax + 0xc0] = 2
         rax = qword [rbx + 0x550]
         word [rax + 0xa6] = 3
         rax = qword [rbx + 0x550]
         dword [rax + 0xb8] = 0x7d0 // [0x7d0:4]=-1 // 2000
         rax = qword [rbx + 0x550]
         word [rax + 0xa4] = 0x14 // [0x14:2]=0
         rdx = qword [rbx + 0x550]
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
         sym.wlc_stf_phy_chain_calc () // sym.wlc_stf_phy_chain_calc(0x0)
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
         edx = byte [rax + 3]
         esi = byte [rax]
         rax = qword [rbx + 0x40]
         rdi = qword [rax + 0x10] // int64_t arg1
         sym.wlc_phy_stf_chain_init () // sym.wlc_phy_stf_chain_init(0x0)
         rsi = qword [rbx + 0x38]
         rdi = qword [rbx + 0x20] // int64_t arg1
         rsi += 8                 // int64_t arg2
         sym.wlc_hw_get_txavail () // sym.wlc_hw_get_txavail(-1, 0x7)
         rax = qword [rbx + 0x40]
         r13 = qword [rbx + 0x550]
         rdi = qword [rax + 0x10] // int64_t arg1
         sym.wlc_phy_txpower_ipa_ison () // sym.wlc_phy_txpower_ipa_ison(0x0)
         eax = al
         dword [r13 + 0x48] = eax
         r13 = rbx + 0x248
         rdi = qword [rbx + 0x20] // int64_t arg1
         rsi = r13                // int64_t arg2
         sym.wlc_bmac_hw_etheraddr () // sym.wlc_bmac_hw_etheraddr(-1, 0x248)
         rdi = r12 + 8
         edx = 6
         rsi = r13
         r13d = 0
         sym.osl_memcpy ()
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
         sym.wlc_is_singleband_5g () // sym.wlc_is_singleband_5g(0xffff)
         v = eax & eax
         eax = 1
         rsi = 0x8498e79          // "aa2g"
         if (!zf) r13d = eax
         eax = r13d
         rax = qword [rbx + rax*8 + 0x50]
         qword [rbx + 0x40] = rax
         rdx = qword [var_b0h]
         rdx = qword [rdx + 0x108]
         qword [var_80h] = rdx
         eax = dword [rax]
         rdi = rdx
         dword [var_88h] = eax
         eax--
         rax = 0x8498e7e          // "aa5g"
         if (!v) rsi = rax
         sym.getintvar ()
         eax = al
         v = eax & eax
         if (v) 
         goto loc_0x08038716;
    loc_0x08038716: // orphan
         v = dword [var_88h] - 1
         rdi = qword [var_80h]
         rdx = 0x8498e87          // "aa1"
         rsi = 0x8498e83          // "aa0"
         if (!v) rsi = rdx
         sym.getintvar ()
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
         rdx = qword [rbx + 0x40]
         rax = 0x8498e8f          // "ag1"
         rdi = qword [var_80h]
         rsi = 0x8498e8b          // "ag0"
         qword [var_b0h] = rdx
         if (!v) rsi = rax
         sym.getintvar ()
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
         rsi = str.agbg0          // 0x8498e93 // "agbg0"
         qword [var_98h] = rax
         edx = dword [rdx]
         rdi = rax
         dword [var_8ch] = edx
         edx--
         rdx = str.aga0           // 0x8498e99 // "aga0"
         if (!v) rsi = rdx
         sym.getintvar ()
         v = dword [var_8ch] - 1
         rdi = qword [var_98h]
         edx = eax
         rsi = str.agbg1          // 0x8498e9e // "agbg1"
         rax = str.aga1           // 0x8498ea4 // "aga1"
         dword [var_b0h] = edx
         if (!v) rsi = rax
         sym.getintvar ()
         v = dword [var_8ch] - 1
         rdi = qword [var_98h]
         ecx = eax                // "aga1" str.aga1
         rsi = str.agbg2          // 0x8498ea9 // "agbg2"
         rax = str.aga2           // 0x8498eaf // "aga2"
         dword [var_b8h] = ecx
         if (!v) rsi = rax
         sym.getintvar ()
         edx = dword [var_b0h]
         ecx = dword [var_b8h]    // "aga1" str.aga1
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
         rsi = str.sar2g          // 0x8498eb4 // "sar2g"
         byte [rdx + 0x108] = al
         v = dword [var_88h] - 1
         rax = str.sar5g          // 0x8498eba // "sar5g"
         rdx = qword [rbx + 0x40]
         rdi = qword [var_80h]
         if (!v) rsi = rax
         qword [var_b0h] = rdx
         sym.getintvar ()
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
         byte [rax + 0x109] = 0x7f // '\x7f' // [0x7f:1]=255
         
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
         v = edx - 0x410          // 1040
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
         word [rax + 0x10c] = 0x3ff // [0x3ff:2]=0xffff // 1023
         rsi = qword [rbx + 0x40] // int64_t arg2
         rdx = rsi + 0x100        // int64_t arg3
         rcx = rsi + 0x104        // int64_t arg4
         sym.wlc_roam_defaults () // sym.wlc_roam_defaults(0x0, 0xffffff0000000064, 0xffffff0000000164, 0xffffff0000000168)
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
         sym.wlc_default_rateset () // sym.wlc_default_rateset(0x0, 0xffffff000000008c)
         esi = 0                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         sym.wlc_get_mcsallow ()  // sym.wlc_get_mcsallow(0x0, 0x0)
         rdi = qword [rbx + 0x40]
         r9d = al
         r8d = 0x7f               // '\x7f'
         ecx = 0                  // int64_t arg4
         edx = 0                  // int64_t arg3
         rsi = rdi + 0x5c         // int64_t arg2
         rdi += 0x28              // int64_t arg1
         sym.wlc_rateset_filter () // sym.wlc_rateset_filter(0xffffff000000008c, 0xffffff00000000c0, 0x0)

    loc_0x08038c23: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80386aa(x)
         rdx = qword [rbx]
         v = r13d - dword [rdx + 0x44]
         if (((unsigned) v) < 0) 
         goto loc_0x08038c30;
    loc_0x08038c30: // orphan
         rdi = rbx
         sym.wlc_stf_phy_txant_upd () // sym.wlc_stf_phy_txant_upd(0x0)
         rax = qword [rbx]
         dword [rbx + 0x6e0] = 0x740 // [0x6e0:4]=-1 // 1856
         rsi = qword [rbx + 0x6f8] // int64_t arg2
         rdi = qword [rbx + 8]    // int64_t arg1
         rax = qword [rax + 0x38]
         edx = dword [rax + 0x58] // int64_t arg3
         ecx = dword [rax + 0x5c] // int64_t arg4
         sym.bcm_notif_attach ()  // sym.bcm_notif_attach(0xfe, -1, -1, -1)
         v = rax & rax
         qword [rbx + 0x6f0] = rax // [0x6f0:8]=-1 // 1776
         edx = 0x1e
         if (!v) 
         goto loc_0x08038c74;
    loc_0x08038c74: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_hrt_attach ()    // sym.wlc_hrt_attach(0x0)
         v = rax & rax
         qword [rbx + 0x6c0] = rax // [0x6c0:8]=-1 // 1728
         edx = 0x1f               // 31
         if (!v) 
         goto loc_0x08038c91;
    loc_0x08038c91: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_bsscfg_attach () // sym.wlc_bsscfg_attach(0x0)
         v = rax & rax
         qword [rbx + 0x160] = rax
         edx = 0x21               // '!'
         if (!v) 
         goto loc_0x08038cae;
    loc_0x08038cae: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_scb_attach ()    // sym.wlc_scb_attach(0x0)
         v = rax & rax
         qword [rbx + 0x158] = rax
         edx = 0x22               // '\"'
         if (!v) 
         goto loc_0x08038ccb;
    loc_0x08038ccb: // orphan
         r8d = 0                  // int64_t arg5
         rdx = sym.wlc_txq_scb_init // 0x802a762 // "U\xba\t" // int64_t arg3
         esi = 0                  // int64_t arg2
         r9 = rbx                 // int64_t arg6
         rcx = sym.wlc_txq_scb_free_notify // 0x802a774 // int64_t arg4
         rdi = rbx                // int64_t arg1
         sym.wlc_scb_cubby_reserve () // sym.wlc_scb_cubby_reserve(0x0, 0x0, 0x802a762, 0x802a774, 0x0, 0x0)
         rdi = rbx                // int64_t arg1
         sym.wlc_olpc_eng_attach () // sym.wlc_olpc_eng_attach(0x0)
         v = rax & rax
         qword [rbx + 0x820] = rax // [0x820:8]=-1 // 2080
         edx = 0x6e               // 'n'
         if (!v) 
         goto loc_0x08038d06;
    loc_0x08038d06: // orphan
         rax = qword [rbx + 0x370]
         qword [rax + 0x168] = 0x803564c // [0x803564c:8]=0x56415741e5894855
         rax = qword [rbx + 0x370]
         qword [rax + 0x170] = 0
         rax = qword [rbx + 0x370]
         qword [rax + 0x178] = 0
         rax = qword [rbx + 0x370]
         qword [rax + 0x180] = 0x802517f // [0x802517f:8]=0x55000006a8878b48
         rax = qword [rbx + 0x370]
         qword [rax + 0x188] = rbx
         rdi = qword [rbx]        // int64_t arg1
         sym.wlc_phy_iovar_attach () // sym.wlc_phy_iovar_attach(-1)
         rdi = rbx                // int64_t arg1
         sym.wlc_prot_attach ()   // sym.wlc_prot_attach(0x0)
         v = rax & rax
         qword [rbx + 0x538] = rax // [0x538:8]=-1 // 1336
         edx = 0x24               // '$'
         if (!v) 
         goto loc_0x08038d81;
    loc_0x08038d81: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_prot_g_attach () // sym.wlc_prot_g_attach(0x0)
         v = rax & rax
         qword [rbx + 0x540] = rax // [0x540:8]=-1 // 1344
         edx = 0x25               // '%'
         if (!v) 
         goto loc_0x08038d9e;
    loc_0x08038d9e: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_prot_n_attach () // sym.wlc_prot_n_attach(0x0)
         v = rax & rax
         qword [rbx + 0x548] = rax // [0x548:8]=-1 // 1352
         edx = 0x26               // '&'
         if (!v) 
         goto loc_0x08038dbb;
    loc_0x08038dbb: // orphan
         esi = 0xdeadc0de
         rdi = rbx                // int64_t arg1
         qword [rbx + 0x5d0] = rsi // [0x5d0:8]=-1 // 1488
         sym.wlc_led_attach ()    // sym.wlc_led_attach(0x0)
         v = rax & rax
         qword [rbx + 0x170] = rax
         edx = 0x2b               // '+'
         if (!v) 
         goto loc_0x08038de4;
    loc_0x08038de4: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_antsel_attach () // sym.wlc_antsel_attach(0x0)
         v = rax & rax
         qword [rbx + 0x198] = rax
         edx = 0x2c               // ','
         if (!v) 
         goto loc_0x08038e01;
    loc_0x08038e01: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_rm_attach ()     // sym.wlc_rm_attach(0x0)
         v = rax & rax
         qword [rbx + 0x5b0] = rax // [0x5b0:8]=-1 // 1456
         edx = 0x2e               // '.'
         if (!v) 
         goto loc_0x08038e1e;
    loc_0x08038e1e: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_amsdu_attach ()  // sym.wlc_amsdu_attach(0x0)
         v = rax & rax
         qword [rbx + 0x178] = rax
         edx = 0x31               // '1'
         if (!v) 
         goto loc_0x08038e3b;
    loc_0x08038e3b: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_ampdu_tx_attach () // sym.wlc_ampdu_tx_attach(0x0)
         v = rax & rax
         qword [rbx + 0x180] = rax
         edx = 0x32               // '2'
         if (!v) 
         goto loc_0x08038e58;
    loc_0x08038e58: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_ampdu_rx_attach () // sym.wlc_ampdu_rx_attach(0x0)
         v = rax & rax
         qword [rbx + 0x188] = rax
         edx = 0x1f5              // 501
         if (!v) 
         goto loc_0x08038e75;
    loc_0x08038e75: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_ampdu_init ()    // sym.wlc_ampdu_init(0x0)
         v = eax & eax
         edx = 0x1f6              // 502
         if (v) 
         goto loc_0x08038e8a;
    loc_0x08038e8a: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_scb_ratesel_attach () // sym.wlc_scb_ratesel_attach(0x0)
         v = rax & rax
         qword [rbx + 0x1a8] = rax
         edx = 0x35               // '5'
         if (!v) 
         goto loc_0x08038ea7;
    loc_0x08038ea7: // orphan
         rdx = qword [rbx + 0x10] // int64_t arg3
         rdi = qword [rbx]        // int64_t arg1
         rcx = 0x8037702          // int64_t arg4
         rsi = rbx                // int64_t arg2
         sym.wlc_eventq_attach () // sym.wlc_eventq_attach(-1, 0x0, 0x0, 0x8037702)
         v = rax & rax
         qword [rbx + 0x310] = rax
         edx = 0x39               // '9'
         if (!v) 
         goto loc_0x08038ed2;
    loc_0x08038ed2: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_cac_attach ()    // sym.wlc_cac_attach(0x0)
         v = rax & rax
         qword [rbx + 0x1b0] = rax
         edx = 0x3c               // '<'
         if (!v) 
         goto loc_0x08038eef;
    loc_0x08038eef: // orphan
         qword [rbx + 0x168] = 0xdadbeef // [0xdadbeef:8]=-1
         rdi = rbx                // int64_t arg1
         sym.wlc_wowl_cap ()      // sym.wlc_wowl_cap(0x0)
         v = al & al
         if (!v) 
         goto loc_0x08038f06;
    loc_0x08038f06: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_wowl_attach ()   // sym.wlc_wowl_attach(0x0)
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
         sym.wlc_stf_attach ()    // sym.wlc_stf_attach(0x0)
         v = eax & eax
         edx = 0x47               // 'G'
         if (v) 
         goto loc_0x08038f48;
    loc_0x08038f48: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_lq_attach ()     // sym.wlc_lq_attach(0x0)
         v = eax & eax
         edx = 0x48               // 'H'
         if (v) 
         goto loc_0x08038f5d;
    loc_0x08038f5d: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_11h_attach ()    // sym.wlc_11h_attach(0x0)
         v = rax & rax
         qword [rbx + 0x1c8] = rax
         edx = 0x4a               // 'J'
         if (!v) 
         goto loc_0x08038f7a;
    loc_0x08038f7a: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_csa_attach ()    // sym.wlc_csa_attach(0x0)
         v = rax & rax
         qword [rbx + 0x1d8] = rax
         edx = 0x2e5              // 741
         if (!v) 
         goto loc_0x08038f97;
    loc_0x08038f97: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_quiet_attach ()  // sym.wlc_quiet_attach(0x0)
         v = rax & rax
         qword [rbx + 0x1e0] = rax
         edx = 0x2e6              // 742
         if (!v) 
         goto loc_0x08038fb4;
    loc_0x08038fb4: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_tpc_attach ()    // sym.wlc_tpc_attach(0x0)
         v = rax & rax
         qword [rbx + 0x1d0] = rax
         edx = 0x4b               // 'K'
         if (!v) 
         goto loc_0x08038fd1;
    loc_0x08038fd1: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_11d_attach ()    // sym.wlc_11d_attach(0x0)
         v = rax & rax
         qword [rbx + 0x1f0] = rax
         edx = 0x5a               // 'Z'
         if (!v) 
         goto loc_0x08038fee;
    loc_0x08038fee: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_cntry_attach ()  // sym.wlc_cntry_attach(0x0)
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
         sym.wlc_cca_attach ()    // sym.wlc_cca_attach(0x0)
         v = rax & rax
         qword [rbx + 0x628] = rax // [0x628:8]=-1 // 1576
         edx = 0x5c               // '\\'
         if (!v) 
         goto loc_0x0803903d;
    loc_0x0803903d: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_itfr_attach ()   // sym.wlc_itfr_attach(0x0)
         v = rax & rax
         qword [rbx + 0x630] = rax // [0x630:8]=-1 // 1584
         edx = 0x5d               // ']'
         if (!v) 
         goto loc_0x08039056;
    loc_0x08039056: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x8039012(x), 0x8039022(x)
         rdi = rbx                // int64_t arg1
         sym.wlc_txbf_attach ()   // sym.wlc_txbf_attach(0x0)
         v = rax & rax
         qword [rbx + 0x810] = rax // [0x810:8]=-1 // 2064
         edx = 0x66               // 'f'
         if (!v) 
         goto loc_0x0803906f;
    loc_0x0803906f: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_ol_cap ()        // sym.wlc_ol_cap(0x0)
         v = al & al
         if (!v) 
         goto loc_0x0803907b;
    loc_0x0803907b: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_ol_attach ()     // sym.wlc_ol_attach(0x0)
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
         edx = byte [var_5ch]
         rdi = qword [rbx + 0x548] // int64_t arg1
         esi = 2                  // int64_t arg2
         sym.wlc_prot_n_cfg_set () // sym.wlc_prot_n_cfg_set(0x0, 0x2)
         esi = r15d
         rdi = rbx                // int64_t arg1
         sym.wlc_timers_init ()   // sym.wlc_timers_init(0x0)
         v = al & al
         if (v) 
         goto loc_0x080390c5;
    loc_0x080390c5: // orphan
         dword [var_44h] = 0x3e8  // 1000
         
         goto loc_0x080390d1;
    loc_0x080390d1: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80390c3(x)
         rdi = rbx                // int64_t arg1
         sym.wlc_channel_mgr_attach () // sym.wlc_channel_mgr_attach(0x0)
         v = rax & rax
         qword [rbx + 0x1a0] = rax
         if (v) 
         goto loc_0x080390e5;
    loc_0x080390e5: // orphan
         dword [var_44h] = 0x3e9  // 1001
         
         goto loc_0x080390f1;
    loc_0x080390f1: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80390e3(x)
         r13 = qword [rbx + 0x418]
         esi = 0
         edx = 0xb0
         rdi = r13
         sym.osl_memset ()
         word [r13 + 0x2e] = 0x64 // 'd' // [0x64:2]=0xffff
         byte [r13 + 0x60] = 3
         edx = 0                  // int64_t arg3
         rdi = qword [rbx + 0x1a0] // int64_t arg1
         ecx = 1
         esi = 0x1000             // int64_t arg2
         sym.wlc_next_chanspec () // sym.wlc_next_chanspec(0x0, 0x1000, 0x0)
         v = ax - 0xff
         if (v) 
         goto loc_0x08039131;
    loc_0x08039131: // orphan
         rax = qword [rbx + 0x40]
         rdi = qword [rax + 0x10] // int64_t arg1
         esi = dword [rax]        // int64_t arg2
         sym.wlc_phy_chanspec_band_firstch () // sym.wlc_phy_chanspec_band_firstch(-1, -1, 0x0)

    loc_0x08039140: // orphan
         // CODE XREF from sym.wlc_attach @ 0x803912f(x)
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
         sym.wlc_get_mcsallow ()  // sym.wlc_get_mcsallow(0x0, 0x0)
         esi = byte [var_80h]
         ecx = dword [var_b8h]
         eax = al
         edx = word [r15 + 8]     // int64_t arg3
         dword [rsp] = eax
         rdi = r13 + 0x38         // int64_t arg1
         r8d = 0
         r9d = 0xff
         dword [var_8h] = ecx
         dword [var_10h] = esi
         ecx = dword [r15]
         esi = 0                  // int64_t arg2
         sym.wlc_rateset_default () // sym.wlc_rateset_default(0x38, 0x0, 0xfe, -1, 0x0, 0xff, 0x0, 0x0)
         rax = qword [rbx]
         v = byte [rax + 0x68] & 3
         if (!v) 
         goto loc_0x0803920e;
    loc_0x0803920e: // orphan
         word [r13 + 6] |= 0x20   // [0x20:2]=0xffff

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
         r8d = 0                  // int64_t arg5
         r9 = rbx                 // int64_t arg6
         rcx = 0x8026669          // int64_t arg4
         rdx = 0x802afe2          // int64_t arg3
         esi = 8                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         sym.wlc_scb_cubby_reserve () // sym.wlc_scb_cubby_reserve(0x0, 0x8, 0x802afe2, 0x8026669, 0x0, 0x0)
         v = eax & eax
         dword [rbx + 0x614] = eax // [0x614:4]=-1
         jns 0x8039286            // likely

         goto loc_0x0803927a;
    loc_0x0803927a: // orphan
         dword [var_44h] = 0x3ea  // 1002
         
         goto loc_0x08039286;
    loc_0x08039286: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039278(x)
         rsi = r14                // int64_t arg2
         rdi = rbx                // int64_t arg1
         sym.wlc_txq_alloc ()     // sym.wlc_txq_alloc(0x0, 0x0)
         v = rax & rax
         if (v) 
         goto loc_0x08039296;
    loc_0x08039296: // orphan
         dword [var_44h] = 0x3eb  // 1003
         
         goto loc_0x080392a2;
    loc_0x080392a2: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039294(x)
         qword [rbx + 0x6a8] = rax // [0x6a8:8]=-1 // 1704
         rdi = rbx                // int64_t arg1
         sym.wlc_bsscfg_primary_init () // sym.wlc_bsscfg_primary_init(0x0)
         v = eax & eax
         if (!v) 
         goto loc_0x080392b5;
    loc_0x080392b5: // orphan
         dword [var_44h] = 0x3ed  // 1005
         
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
         word [rax + 2] = 0x348   // [0x348:2]=0xffff // 840
         rax = qword [r12 + 0xa8]
         word [rax] = 1
         rax = qword [r12 + 0xa8]
         word [rax + 2] = 0xc4    // [0xc4:2]=0x1edf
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
         sym.wlc_amsdurx_cap ()   // sym.wlc_amsdurx_cap(0x0)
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
         sym.wlc_phy_cap_get ()   // sym.wlc_phy_cap_get(-1)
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
         sym.wlc_phy_cap_get ()   // sym.wlc_phy_cap_get(-1)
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
         sym.wlc_vht_init_defaults () // sym.wlc_vht_init_defaults(0x0)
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
         sym.wlc_stf_stbc_rx_set () // sym.wlc_stf_stbc_rx_set(0x0, 0x0)

    loc_0x080394cb: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80394bf(x)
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
         sym.wlc_ampdu_agg_state_override () // sym.wlc_ampdu_agg_state_override(0x0)

    loc_0x0803950d: // orphan
         // CODE XREFS from sym.wlc_attach @ 0x80394df(x), 0x80394e7(x), 0x80394ed(x)
         r13d = 0
         
         goto loc_0x08039515;
    loc_0x08039515: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80395a4(x)
         edi = word [rbx + 0x22a] // int64_t arg1
         sym.wlc_is_singleband_5g () // sym.wlc_is_singleband_5g(0xffff)
         esi = 1
         v = eax & eax
         rdi = rbx                // int64_t arg1
         if (!zf) r13d = esi
         rsi = 0x8411118          // int64_t arg2
         r15d = r13d
         r15 += 0xa
         rcx = qword [rbx + r15*8]
         rdx = rcx                // int64_t arg3
         qword [var_b8h] = rcx
         sym.wlc_internalscb_alloc () // sym.wlc_internalscb_alloc(0x0, 0x8411118, 0xffffff0000000064)
         rcx = qword [var_b8h]
         qword [rcx + 0x20] = rax
         rsi = qword [rbx + r15*8]
         rdi = qword [rsi + 0x20]
         v = rdi & rdi
         if (v) 
         goto loc_0x08039568;
    loc_0x08039568: // orphan
         dword [var_44h] = 0x44c  // 1100
         
         goto loc_0x08039574;
    loc_0x08039574: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039566(x)
         rsi += 0x5c
         rdi += 0x40              // "d"
         edx = 0x28               // '('
         sym.osl_memcpy ()
         rax = qword [rbx + r15*8]
         rsi = qword [rbx + 0x2f8] // int64_t arg2
         r13d++
         rdi = qword [rax + 0x20] // int64_t arg1
         sym.wlc_scb_set_bsscfg () // sym.wlc_scb_set_bsscfg(-1, -1)

    loc_0x0803959d: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039510(x)
         rax = qword [rbx]
         v = r13d - dword [rax + 0x44]
         if (((unsigned) v) < 0) 
         goto loc_0x080395aa;
    loc_0x080395aa: // orphan
         rdi = rbx                // int64_t arg1
         qword [r14 + 8] = 0x80263a1 // [0x80263a1:8]=0x89415541e5894855
         qword [r14 + 0x10] = rbx
         sym.wlc_radio_mpc_upd () // sym.wlc_radio_mpc_upd(0x0)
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
         rdi = qword [r12 + 0x108]
         rsi = 0x8498e79          // "aa2g"
         sym.getintvar ()
         v = eax - 7
         if (!v) 
         goto loc_0x08039625;
    loc_0x08039625: // orphan
         rdi = qword [r12 + 0x108]
         rsi = 0x8498e7e          // "aa5g"
         sym.getintvar ()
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
         sym.wlc_bmac_antsel_set () // sym.wlc_bmac_antsel_set(0x0, 0x0)

    loc_0x0803965d: // orphan
         // CODE XREF from sym.wlc_attach @ 0x803963c(x)
         rax = qword [rbx]
         byte [rbx + 0x81c] = 0   // [0x81c:1]=255
         rsi = str.NVRAMRev       // 0x8498ec0 // "NVRAMRev" // int64_t arg2
         rdi = qword [rax + 0x108] // int64_t arg1
         sym.getvar ()            // sym.getvar(-1, 0x8498ec0)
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
         v = byte [rdx + obj.bcm_ctype] & 4 // [0x8192b18:1]=8
         if (!v) 
         goto loc_0x08039696;
    loc_0x08039696: // orphan
         // CODE XREF from sym.wlc_attach @ 0x8039688(x)
         edx = 0xa                // int64_t arg3
         esi = 0                  // int64_t arg2
         rdi = rax                // int64_t arg1
         sym.bcm_strtoul ()       // sym.bcm_strtoul(0x0, 0x0, 0xa)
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
         edx = dword [var_48h]
         rdi = r14
         sym.osl_mfree ()
         qword [var_68h] = 0
         dword [var_48h] = 0

    loc_0x080396e7: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80396cb(x)
         v = rbx & rbx
         if (!v) 
         goto loc_0x080396ec;
    loc_0x080396ec: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_detach ()        // sym.wlc_detach(0x0)

    loc_0x080396f4: // orphan
         // CODE XREF from sym.wlc_attach @ 0x80396ea(x)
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

