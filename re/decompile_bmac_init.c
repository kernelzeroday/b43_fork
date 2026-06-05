// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_init (int64_t arg1, int64_t arg2) {
        // CALL XREF from sym.wlc_init @ 0x803c731(x)
        push (rbp)    // RELOC 32 wlc_bmac_init @ 0x080682ca - 0x803c736
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        r12d = esi    // arg2
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x98
        byte [var_99h] = dl
        rax = qword [rdi] // arg1
        qword [var_90h] = rax
        dl = byte [rdi + 0x185] // arg1
        v = dl & dl
        byte [var_91h] = dl
        if (v) goto loc_0x806830b // likely
        goto loc_0x08068304;
    loc_0x0806830b:
        // CODE XREF from sym.wlc_bmac_init @ 0x8068302(x)
        rax = qword [var_90h]
        rdi = qword [rax + 0x10]
        sym.wl_intrsoff ()
        rdi = qword [rbx + 0xb8]
        dword [var_98h] = eax
        eax = dword [rdi + 0x3c]
        v = eax - 0x4352 // 'RC'
        if (!v) goto loc_0x8068340 // unlikely
        goto loc_0x08068332;
    loc_0x08068340:
        // CODE XREFS from sym.wlc_bmac_init @ 0x8068330(x), 0x8068337(x)
        esi = 1       // int64_t arg2
        sym.si_pmu_rfldo () // sym.si_pmu_rfldo(0x0, 0x1)
        
    loc_0x0806834a:
        // CODE XREF from sym.wlc_bmac_init @ 0x806833e(x)
        r12d = r12w
        esi = 0       // int64_t arg2
        rdi = rbx     // int64_t arg1
        eax = r12d
        dword [var_6ch] = r12d
        eax &= 0xc000
        v = eax - 0xc000
        sil = v == 0
        sym.wlc_setxband () // sym.wlc_setxband(0x0, 0x0)
        rax = qword [rbx + 0xe8]
        esi = dword [var_6ch]
        rdi = qword [rax + 0x28] // int64_t arg1
        sym.wlc_phy_chanspec_radio_set () // sym.wlc_phy_chanspec_radio_set(-1)
        rax = qword [rbx + 0xe8]
        rdi = qword [rax + 0x28] // int64_t arg1
        sym.wlc_phy_cal_init () // sym.wlc_phy_cal_init(-1)
        esi |= 0xffffffff // -1
        edx = 0x4000404 // int64_t arg3
        rdi = rbx     // int64_t arg1
        r13 = qword [rbx]
        dword [var_34h] = 0
        r12 = qword [rbx + 0xd0]
        sym.wlc_bmac_mctrl () // sym.wlc_bmac_mctrl(0x0, -1, 0x4000404)
        rax = qword [rbx + 0xb0]
        rdi = rbx     // int64_t arg1
        esi = dword [rax] // int64_t arg2
        sym.wlc_bmac_btc_mode_set () // sym.wlc_bmac_btc_mode_set(0x0, -1)
        v = byte [rbx + 0x90] - 0
        jns 0x8068473 // unlikely
        goto loc_0x080683cf;
        goto loc_0x08068339;
        return rax;
    loc_0x08068332: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x08068339;
    loc_0x08068339: // orphan
         v = eax - 0xaa06
         if (v) 
         goto loc_0x08068340;
    loc_0x080683cf: // orphan
         rdi = qword [rbx + 0xb8]
         eax = dword [rdi + 0x3c]
         v = eax - 0x4331         // '1C'
         if (!v) 
         goto loc_0x080683e0;
    loc_0x080683e0: // orphan
         v = eax - 0x4313         // '\x13C'
         if (!v) 
         goto loc_0x080683e7;
    loc_0x080683e7: // orphan
         v = eax - 0xa9a7
         if (v) 
         goto loc_0x080683ee;
    loc_0x080683ee: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x80683de(x), 0x80683e5(x)
         sym.si_btc_enable_chipcontrol () // sym.si_btc_enable_chipcontrol(0x0)

    loc_0x080683f3: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80683ec(x)
         rdi = qword [rbx + 0xb8]
         eax = dword [rdi + 0x3c]
         v = eax - 0xa8d1
         if (!v) 
         goto loc_0x08068404;
    loc_0x08068404: // orphan
         v = eax - 0xa87b
         if (!v) 
         goto loc_0x0806840b;
    loc_0x0806840b: // orphan
         v = eax - 0xa8db
         if (!v) 
         goto loc_0x08068412;
    loc_0x08068412: // orphan
         v = eax - 0xa8dc
         if (!v) 
         goto loc_0x08068419;
    loc_0x08068419: // orphan
         v = eax - 0xa9a4
         if (v) 
         goto loc_0x08068420;
    loc_0x08068420: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x8068402(x), 0x8068409(x), 0x8068410(x), 0x8068417(x)
         sym.si_btc_enable_chipcontrol () // sym.si_btc_enable_chipcontrol(0x0)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0x10               // 16 // int64_t arg4
         edx = 0x10               // 16 // int64_t arg3
         esi = 1                  // int64_t arg2
         sym.si_pmu_chipcontrol () // sym.si_pmu_chipcontrol(-1, 0x1, 0x10, 0x10)

    loc_0x08068440: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806841e(x)
         rax = qword [rbx + 0xb8]
         v = dword [rax + 0x3c] - 0x4313 // '\x13C'
         if (v) 
         goto loc_0x08068450;
    loc_0x08068450: // orphan
         rax = qword [rbx + 0xb0]
         v = dword [rax] - 0
         if (!v) 
         goto loc_0x0806845c;
    loc_0x0806845c: // orphan
         rax = qword [rbx + 0xe8]
         esi = byte [rbx + 0x1a8]
         rdi = qword [rax + 0x28] // int64_t arg1
         sym.wlc_phy_btclock_war () // sym.wlc_phy_btclock_war(-1)

    loc_0x08068473: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x80683c9(x), 0x806844e(x), 0x806845a(x)
         v = byte [rbx + 0x8c] & 1
         if (!v) 
         goto loc_0x08068480;
    loc_0x08068480: // orphan
         v = byte [rbx + 0x90] - 0
         jns 0x80684a0            // unlikely

         goto loc_0x08068489;
    loc_0x08068489: // orphan
         rdi = qword [rbx + 0xb8]
         esi = 3
         v = dword [rdi + 0x3c] - 0x4331 // '1C'
         if (v) 
         goto loc_0x0806849e;
    loc_0x0806849e: // orphan
         
         goto loc_0x080684a0;
    loc_0x080684a0: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068487(x)
         v = dword [rbx + 0x84] - 0xe
         if (((unsigned) v) <= 0) 
         goto loc_0x080684a9;
    loc_0x080684a9: // orphan
         rdi = qword [rbx + 0xb8]
         v = byte [rdi + 0x1b] & 0x20
         if (!v) 
         goto loc_0x080684b6;
    loc_0x080684b6: // orphan
         v = byte [rdi + 0x1c] & 1
         if (v) 
         goto loc_0x080684bc;
    loc_0x080684bc: // orphan
         v = byte [rbx + 0xa7] & 0x20
         if (!v) 
         goto loc_0x080684c5;
    loc_0x080684c5: // orphan
         sym.si_eci_init ()       // sym.si_eci_init(0x0)
         
         goto loc_0x080684cc;
    loc_0x080684cc: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x80684a7(x), 0x80684b4(x), 0x80684ba(x), 0x80684c3(x)
         rdi = qword [rbx + 0xb8]
         eax = dword [rdi + 0x1c]
         v = al & 1               // 1
         if (!v) 
         goto loc_0x080684da;
    loc_0x080684da: // orphan
         v = byte [rbx + 0xa7] & 0x20
         if (!v) 
         goto loc_0x080684e3;
    loc_0x080684e3: // orphan
         esi = 1

    loc_0x080684e8: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806849c(x)
         sym.si_seci_init ()      // sym.si_seci_init(0x0)
         
         goto loc_0x080684ef;
    loc_0x080684ef: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x80684d8(x), 0x80684e1(x)
         v = al & 4               // 4
         if (!v) 
         goto loc_0x080684f3;
    loc_0x080684f3: // orphan
         v = byte [rbx + 0xa7] & 0x20
         if (!v) 
         goto loc_0x080684fc;
    loc_0x080684fc: // orphan
         sym.si_gci_init ()       // sym.si_gci_init(0x0, 0x0)

    loc_0x08068501: // orphan
         // XREFS: CODE 0x0806847a  CODE 0x0806849e  CODE 0x080684ca   // XREFS: CODE 0x080684ed  CODE 0x080684f1  CODE 0x080684fa  
         rdi = rbx                // uint32_t arg1
         fcn.080607f0 ()          // fcn.080607f0(0x0)
         eax = dword [rbx + 0x84]
         v = eax - 4              // 4
         if (v) 
         goto loc_0x08068514;
    loc_0x08068514: // orphan
         edx = dword [obj.d11pcm4sz] // [0x8301658:4]=0x520 // " \x05"
         rsi = obj.d11pcm4        // 0x8301138
         
         goto loc_0x08068523;
    loc_0x08068523: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068512(x)
         v = eax - 0xa            // 10
         if (((unsigned) v) > 0) 
         goto loc_0x08068528;
    loc_0x08068528: // orphan
         edx = dword [obj.d11pcm5sz] // [0x8301b88:4]=0x520 // " \x05"
         rsi = obj.d11pcm5        // 0x8301668

    loc_0x08068535: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068521(x)
         rdi = rbx                // int64_t arg1
         fcn.08060c6f ()          // fcn.08060c6f(0x0, 0x0, 0x0)

    loc_0x0806853d: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068526(x)
         rdi = rbx                // int64_t arg1
         sym.wlc_bmac_wowlucode_start () // sym.wlc_bmac_wowlucode_start(0x0)
         edx = 0                  // int64_t arg3
         esi = 0xc000             // int64_t arg2
         rdi = rbx                // int64_t arg1
         r15 = qword [rbx + 0xd0]
         sym.wlc_bmac_mctrl ()    // sym.wlc_bmac_mctrl(0x0, 0xc000, 0x0)
         rax = qword [rbx + 0xb0]
         v = dword [rax + 0x10] - 0
         if (!v) 
         goto loc_0x08068568;
    loc_0x08068568: // orphan
         rdi = rbx                // int64_t arg1
         fcn.080610ab ()          // fcn.080610ab(0x0)

    loc_0x08068570: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068566(x)
         al = byte [rbx + 0x1a1]
         edx = rax - 2
         v = dl - 1               // 1
         if (((unsigned) v) <= 0) 
         goto loc_0x0806857e;
    loc_0x0806857e: // orphan
         v = al - 6               // 6
         if (v) 
         goto loc_0x08068582;
    loc_0x08068582: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806857c(x)
         rdi = rbx                // int64_t arg1
         r8d = 3                  // int64_t arg5
         ecx = 1                  // int64_t arg4
         edx = 1                  // int64_t arg3
         esi = 2                  // int64_t arg2
         sym.wlc_bmac_mhf ()      // sym.wlc_bmac_mhf(0x0, 0x2, 0x1, 0x1, 0x3)
         rdi = rbx                // int64_t arg1
         r8d = 3                  // int64_t arg5
         ecx = 2                  // int64_t arg4
         edx = 2                  // int64_t arg3
         esi = 2                  // int64_t arg2
         sym.wlc_bmac_mhf ()      // sym.wlc_bmac_mhf(0x0, 0x2, 0x2, 0x2, 0x3)
         rax = qword [rbx + 0xe8]
         esi = 0
         rdi = qword [rax + 0x28] // int64_t arg1
         sym.wlc_phy_antsel_init () // sym.wlc_phy_antsel_init(-1)
         
         goto loc_0x080685d0;
    loc_0x080685d0: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068580(x)
         al--
         if (!v) 
         goto loc_0x080685d4;
    loc_0x080685d4: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80685ce(x)
         r14d = 0
         edx = 0
         
         goto loc_0x080685de;
    loc_0x080685de: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80685d2(x)
         r14 = r15 + 0x49e
         rdi = r14
         sym.osl_readw ()
         rsi = r14
         ah |= 0x30               // 48
         r14 = r15 + 0x49c
         edi = ax
         sym.osl_writew ()
         rdi = r14
         sym.osl_readw ()
         ah |= 0x30               // 48
         rsi = r14
         r14d = 0x3000
         edi = ax
         sym.osl_writew ()
         r8d = 3                  // int64_t arg5
         ecx = 1                  // int64_t arg4
         edx = 1                  // int64_t arg3
         esi = 2                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         sym.wlc_bmac_mhf ()      // sym.wlc_bmac_mhf(0x0, 0x2, 0x1, 0x1, 0x3)
         r8d = 3                  // int64_t arg5
         ecx = 0                  // int64_t arg4
         edx = 2                  // int64_t arg3
         esi = 2                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         sym.wlc_bmac_mhf ()      // sym.wlc_bmac_mhf(0x0, 0x2, 0x2, 0x0, 0x3)
         edx = 6
         esi = 0xc2               // 194
         rdi = rbx
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0xc2)
         edx = 0x3000

    loc_0x0806866c: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80685d9(x)
         v = byte [rbx + 0x8c] & 2
         if (!v) 
         goto loc_0x08068675;
    loc_0x08068675: // orphan
         dh |= 2
         r14d |= edx

    loc_0x0806867b: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068673(x)
         rax = qword [rbx + 0xb8]
         ecx = dword [rax + 0x28]
         v = ecx - 0x4b0          // 1200
         if (!v) 
         goto loc_0x0806868d;
    loc_0x0806868d: // orphan
         v = ecx - 0x4a4          // 1188
         if (v) 
         goto loc_0x08068695;
    loc_0x08068695: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806868b(x)
         ecx = word [rbx + 0x8a]
         ecx &= 0xfff
         v = ecx - 0x1ff          // 511
         if (v <= 0) 
         goto loc_0x080686aa;
    loc_0x080686aa: // orphan
         v = dword [rax + 0x3c] - 0x4322 // '\"C'
         if (v) 
         goto loc_0x080686b3;
    loc_0x080686b3: // orphan
         v = dword [rax + 0x40] - 0
         if (v) 
         goto loc_0x080686b9;
    loc_0x080686b9: // orphan
         rsi = r15 + 0x49e
         dh |= 0x10               // 16
         r15 += 0x49c             // 1180
         r14d |= edx
         dword [var_b0h] = edx
         rdi = rsi
         qword [var_b8h] = rsi
         sym.osl_readw ()
         rsi = qword [var_b8h]
         ah |= 0x10               // 16
         edi = ax
         sym.osl_writew ()
         rdi = r15
         sym.osl_readw ()
         edi = eax
         rsi = r15
         edi &= 0xefff
         sym.osl_writew ()
         edx = dword [var_b0h]

    loc_0x08068712: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x8068693(x), 0x80686a8(x), 0x80686b1(x), 0x80686b7(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0
         esi = r14d               // int64_t arg2
         sym.si_gpiocontrol ()    // sym.si_gpiocontrol(-1, 0x0, 0x0)
         v = dword [rbx + 0x84] - 0x27 // '\''
         if (((unsigned) v) <= 0) 
         goto loc_0x0806872c;
    loc_0x0806872c: // orphan
         r14d = 0

    loc_0x0806872f: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806874a(x)
         ecx = 0                  // int64_t arg4
         esi = r14d               // int64_t arg2
         rdx = 0x8411a3c          // int64_t arg3
         rdi = rbx                // int64_t arg1
         r14d++
         sym.wlc_bmac_write_amt () // sym.wlc_bmac_write_amt(0x0, 0x0, 0x8411a3c, 0x0)
         v = r14d - 0x40          // '@' // 64
         if (v) 
         goto loc_0x0806874c;
    loc_0x0806874c: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806872a(x)
         v = dword [rbx + 0x1a4] - 0
         if (!v) 
         goto loc_0x08068755;
    loc_0x08068755: // orphan
         rdi = qword [rbx + 0xb8]
         eax = dword [rdi + 0x3c]
         edx = rax - 0xa8e2
         v = edx - 2              // 2
         if (((unsigned) v) <= 0) 
         goto loc_0x0806876a;
    loc_0x0806876a: // orphan
         v = eax - 0xa8e6
         if (v) 
         goto loc_0x08068771;
    loc_0x08068771: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068768(x)
         r8d = 8
         ecx = 8
         edx = 0x28               // '(' // 40
         esi = 0
         sym.si_corereg ()        // sym.si_corereg(0x0, 0x0, 0x28, 0x8, 0x8)
         
         goto loc_0x0806878a;
    loc_0x0806878a: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806876f(x)
         v = eax - 0x4749         // 'IG'
         if (!v) 
         goto loc_0x08068791;
    loc_0x08068791: // orphan
         v = eax - 0x5357         // 'WS'
         if (!v) 
         goto loc_0x08068798;
    loc_0x08068798: // orphan
         v = eax - 0xd144
         if (v) 
         goto loc_0x0806879f;
    loc_0x0806879f: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x806878f(x), 0x8068796(x)
         ecx = 0x8000             // int64_t arg4
         edx = 0x8000             // int64_t arg3
         esi = 1                  // int64_t arg2
         sym.si_pmu_chipcontrol () // sym.si_pmu_chipcontrol(0x0, 0x1, 0x8000, 0x8000)

    loc_0x080687b3: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x8068753(x), 0x8068788(x), 0x806879d(x)
         rdi = qword [r13 + 0x20] // int64_t arg1
         rdx = var_34h            // int64_t arg3
         r8d = 0x20000            // int64_t arg5
         ecx = 4                  // int64_t arg4
         esi = 0x24               // '$' // 36 // int64_t arg2
         sym.wlc_bmac_copyfrom_objmem () // sym.wlc_bmac_copyfrom_objmem(-1, 0x24, 0x177fcc, 0x4, 0x20000)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         edx = 0
         esi = 0
         sym.si_core_sflags ()    // sym.si_core_sflags(-1, 0x0, 0x0)
         edx = dword [rbx + 0x84]
         v = edx - 0x2b           // '+' // 43
         if (v) 
         goto loc_0x080687eb;
    loc_0x080687eb: // orphan
         rax = qword [rbx + 0xe8]
         rsi = obj.d11ac3initvals43 // 0x82269e8 // "`\x01\x04"
         v = word [rax + 0x1c] - 0xb
         if (v) 
         goto loc_0x08068804;
    loc_0x08068804: // orphan
         
         goto loc_0x08068809;
    loc_0x08068809: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80687e9(x)
         v = edx - 0x2a           // '*' // 42
         if (v) 
         goto loc_0x0806880e;
    loc_0x0806880e: // orphan
         rax = qword [rbx + 0xe8]
         rsi = obj.d11ac1initvals42 // 0x8225478 // "`\x01\x04"
         v = word [rax + 0x1c] - 0xb
         if (v) 
         goto loc_0x08068827;
    loc_0x08068827: // orphan
         
         goto loc_0x0806882c;
    loc_0x0806882c: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806880c(x)
         v = edx - 0x2c           // ',' // 44
         if (!v) 
         goto loc_0x08068831;
    loc_0x08068831: // orphan
         v = edx - 0x29           // ')' // 41
         if (!v) 
         goto loc_0x08068836;
    loc_0x08068836: // orphan
         v = edx - 0x2e           // '.' // 46
         if (!v) 
         goto loc_0x0806883b;
    loc_0x0806883b: // orphan
         v = edx - 0x2d           // '-' // 45
         if (!v) 
         goto loc_0x08068840;
    loc_0x08068840: // orphan
         v = edx - 0x2f           // '/' // 47
         if (v) 
         goto loc_0x08068845;
    loc_0x08068845: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x806882f(x), 0x8068834(x), 0x8068839(x), 0x806883e(x)
         rax = qword [rbx + 0xe8]
         rsi = obj.d11ac2initvals41 // 0x8223e38 // "`\x01\x04"
         v = word [rax + 0x1c] - 0xb
         if (v) 
         goto loc_0x0806885e;
    loc_0x0806885e: // orphan
         
         goto loc_0x08068863;
    loc_0x08068863: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068843(x)
         v = edx - 0x28           // '(' // 40
         if (v) 
         goto loc_0x08068868;
    loc_0x08068868: // orphan
         rax = qword [rbx + 0xe8]
         rsi = obj.d11ac0initvals40 // 0x82228a8 // "`\x01\x04"
         v = word [rax + 0x1c] - 0xb
         if (v) 
         goto loc_0x08068881;
    loc_0x08068881: // orphan
         
         goto loc_0x08068886;
    loc_0x08068886: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068866(x)
         v = edx - 0x22           // '\"' // 34
         if (v) 
         goto loc_0x0806888b;
    loc_0x0806888b: // orphan
         rax = qword [rbx + 0xe8]
         rsi = obj.d11n19initvals34 // 0x81be728 // "`\x01\x04"
         v = word [rax + 0x1c] - 4
         if (v) 
         goto loc_0x080688a4;
    loc_0x080688a4: // orphan
         
         goto loc_0x080688a9;
    loc_0x080688a9: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068889(x)
         v = edx - 0x21           // '!' // 33
         if (v) 
         goto loc_0x080688ae;
    loc_0x080688ae: // orphan
         rax = qword [rbx + 0xe8]
         v = word [rax + 0x1c] - 0xa
         if (v) 
         goto loc_0x080688c0;
    loc_0x080688c0: // orphan
         rdi = rbx
         rsi = obj.d11lcn400initvals33 // 0x81b9728 // "`\x01\x04"
         fcn.08060fa7 ()          // fcn.08060fa7(0x0, 0x81b9728)
         r8d = 2                  // int64_t arg5
         ecx = 0x800              // 2048 // int64_t arg4
         edx = 0x800              // 2048 // int64_t arg3
         esi = 4                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         sym.wlc_bmac_mhf ()      // sym.wlc_bmac_mhf(0x0, 0x4, 0x800, 0x800, 0x2)
         
         goto loc_0x080688f1;
    loc_0x080688f1: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80688ac(x)
         v = edx - 0x20           // 32
         if (v) 
         goto loc_0x080688f6;
    loc_0x080688f6: // orphan
         rax = qword [rbx + 0xe8]
         rsi = obj.d11n18initvals32 // 0x81b8708 // "`\x01\x04"
         v = word [rax + 0x1c] - 4
         if (v) 
         goto loc_0x0806890f;
    loc_0x0806890f: // orphan
         
         goto loc_0x08068914;
    loc_0x08068914: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80688f4(x)
         v = edx - 0x1f           // 31
         if (v) 
         goto loc_0x08068919;
    loc_0x08068919: // orphan
         rax = qword [rbx + 0xe8]
         v = word [rax + 0x1c] - 4
         
         goto loc_0x08068927;
    loc_0x08068927: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068917(x)
         v = edx - 0x1e           // 30
         if (v) 
         goto loc_0x0806892c;
    loc_0x0806892c: // orphan
         rax = qword [rbx + 0xe8]
         rsi = obj.d11n16initvals30 // 0x81b7718 // "`\x01\x04"
         v = word [rax + 0x1c] - 4
         if (v) 
         goto loc_0x08068945;
    loc_0x08068945: // orphan
         
         goto loc_0x0806894a;
    loc_0x0806894a: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806892a(x)
         v = edx - 0x1d           // 29
         if (v) 
         goto loc_0x0806894f;
    loc_0x0806894f: // orphan
         rax = qword [rbx + 0xe8]
         v = word [rax + 0x1c] - 7

    loc_0x0806895b: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068925(x)
         if (v) 
         goto loc_0x08068961;
    loc_0x08068961: // orphan
         rsi = obj.d11ht0initvals29 // 0x81b6658 // "`\x01\x04"
         
         goto loc_0x0806896d;
    loc_0x0806896d: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806894d(x)
         v = edx - 0x1a           // 26
         if (v) 
         goto loc_0x08068972;
    loc_0x08068972: // orphan
         rax = qword [rbx + 0xe8]
         rsi = obj.d11ht0initvals26 // 0x81b4588 // "`\x01\x04"
         v = word [rax + 0x1c] - 7
         if (v) 
         goto loc_0x0806898b;
    loc_0x0806898b: // orphan
         
         goto loc_0x08068990;
    loc_0x08068990: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068970(x)
         v = edx - 0x1c           // 28
         if (!v) 
         goto loc_0x08068995;
    loc_0x08068995: // orphan
         v = edx - 0x19           // 25
         if (v) 
         goto loc_0x0806899a;
    loc_0x0806899a: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068993(x)
         rax = qword [rbx + 0xe8]
         rsi = obj.d11n0initvals25 // 0x81b0238 // "`\x01\x04"
         eax = dword [rax + 0x1c]
         v = ax - 4               // 4
         if (!v) 
         goto loc_0x080689b5;
    loc_0x080689b5: // orphan
         v = ax - 8               // 8
         rsi = obj.d11lcn0initvals25 // 0x81acc38 // "`\x01\x04"
         if (v) 
         goto loc_0x080689c6;
    loc_0x080689c6: // orphan
         
         goto loc_0x080689cb;
    loc_0x080689cb: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068998(x)
         v = edx - 0x18           // 24
         if (v) 
         goto loc_0x080689d0;
    loc_0x080689d0: // orphan
         rax = qword [rbx + 0xe8]
         rsi = obj.d11n0initvals24 // 0x81aba28 // "`\x01\x04"
         eax = dword [rax + 0x1c]
         v = ax - 4               // 4
         if (!v) 
         goto loc_0x080689eb;
    loc_0x080689eb: // orphan
         v = ax - 8               // 8
         rsi = obj.d11lcn0initvals24 // 0x81a83f8 // "`\x01\x04"
         if (v) 
         goto loc_0x080689fc;
    loc_0x080689fc: // orphan
         
         goto loc_0x08068a01;
    loc_0x08068a01: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80689ce(x)
         v = edx - 0x15           // 21
         if (((unsigned) v) <= 0) 
         goto loc_0x08068a06;
    loc_0x08068a06: // orphan
         rax = qword [rbx + 0xe8]
         eax = dword [rax + 0x1c]
         v = ax - 4               // 4
         if (v) 
         goto loc_0x08068a16;
    loc_0x08068a16: // orphan
         v = edx - 0x17           // 23
         rsi = obj.d11n0initvals22 // 0x82696c8 // "`\x01\x04"
         if (v) 
         goto loc_0x08068a26;
    loc_0x08068a26: // orphan
         
         goto loc_0x08068a2b;
    loc_0x08068a2b: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068a14(x)
         v = ax - 6               // 6
         if (v) 
         goto loc_0x08068a35;
    loc_0x08068a35: // orphan
         v = edx - 0x16           // 22
         rsi = obj.d11sslpn4initvals22 // 0x826a728 // "`\x01\x04"
         if (v) 
         goto loc_0x08068a45;
    loc_0x08068a45: // orphan
         
         goto loc_0x08068a4a;
    loc_0x08068a4a: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068a04(x)
         if (v) 
         goto loc_0x08068a4c;
    loc_0x08068a4c: // orphan
         rax = qword [rbx + 0xe8]
         rsi = obj.d11sslpn3initvals21 // 0x8268708 // "`\x01\x04"
         v = word [rax + 0x1c] - 6
         if (v) 
         goto loc_0x08068a65;
    loc_0x08068a65: // orphan
         
         goto loc_0x08068a6a;
    loc_0x08068a6a: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068a4a(x)
         v = edx - 0x14           // 20
         if (v) 
         goto loc_0x08068a6f;
    loc_0x08068a6f: // orphan
         rax = qword [rbx + 0xe8]
         rsi = obj.d11sslpn1initvals20 // 0x8266608 // "`\x01\x04"
         v = word [rax + 0x1c] - 6
         if (v) 
         goto loc_0x08068a88;
    loc_0x08068a88: // orphan
         
         goto loc_0x08068a8d;
    loc_0x08068a8d: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068a6d(x)
         v = edx - 0x13           // 19
         if (v) 
         goto loc_0x08068a92;
    loc_0x08068a92: // orphan
         rax = qword [rbx + 0xe8]
         rsi = obj.d11sslpn2initvals19 // 0x8263728 // "`\x01\x04"
         v = word [rax + 0x1c] - 6
         if (v) 
         goto loc_0x08068aab;
    loc_0x08068aab: // orphan
         
         goto loc_0x08068ab0;
    loc_0x08068ab0: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068a90(x)
         v = edx - 0xf            // 15
         if (((unsigned) v) <= 0) 
         goto loc_0x08068ab5;
    loc_0x08068ab5: // orphan
         rax = qword [rbx + 0xe8]
         eax = dword [rax + 0x1c]
         v = ax - 4               // 4
         if (v) 
         goto loc_0x08068ac5;
    loc_0x08068ac5: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068a26(x)
         rsi = obj.d11n0initvals16 // 0x825e6b8 // "`\x01\x04"
         
         goto loc_0x08068ad1;
    loc_0x08068ad1: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068ac3(x)
         v = ax - 6               // 6
         rsi = obj.d11sslpn0initvals16 // 0x825f778 // "`\x01\x04"
         if (!v) 
         goto loc_0x08068ae2;
    loc_0x08068ae2: // orphan
         v = ax - 5               // 5
         rsi = obj.d11lp0initvals16 // 0x8260838 // "`\x01\x04"
         if (v) 
         goto loc_0x08068af3;
    loc_0x08068af3: // orphan
         
         goto loc_0x08068af8;
    loc_0x08068af8: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068ab3(x)
         if (v) 
         goto loc_0x08068afa;
    loc_0x08068afa: // orphan
         rax = qword [rbx + 0xe8]
         rsi = obj.d11lp0initvals15 // 0x82db0f8 // "`\x01\x04"
         v = word [rax + 0x1c] - 5
         if (v) 
         goto loc_0x08068b13;
    loc_0x08068b13: // orphan
         
         goto loc_0x08068b18;
    loc_0x08068b18: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068af8(x)
         v = edx - 0xe            // 14
         if (v) 
         goto loc_0x08068b1d;
    loc_0x08068b1d: // orphan
         rax = qword [rbx + 0xe8]
         rsi = obj.d11lp0initvals14 // 0x82da458 // "`\x01\x04"
         v = word [rax + 0x1c] - 5
         if (v) 
         goto loc_0x08068b36;
    loc_0x08068b36: // orphan
         
         goto loc_0x08068b3b;
    loc_0x08068b3b: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068b1b(x)
         v = edx - 0xd            // 13
         if (v) 
         goto loc_0x08068b40;
    loc_0x08068b40: // orphan
         rdx = qword [rbx + 0xe8]
         rsi = obj.d11lp0initvals13 // 0x82d74f8 // "`\x01\x04"
         edx = dword [rdx + 0x1c]
         v = dx - 5               // 5
         if (!v) 
         goto loc_0x08068b57;
    loc_0x08068b57: // orphan
         v = dx - 2               // 2
         rsi = obj.d11b0g0initvals13 // 0x82d8a18 // "`\x01\x04"
         if (!v) 
         goto loc_0x08068b64;
    loc_0x08068b64: // orphan
         v = dx & dx
         if (v) 
         goto loc_0x08068b69;
    loc_0x08068b69: // orphan
         v = al & 1               // 1
         rsi = obj.d11a0g1initvals13 // 0x82d9738 // "`\x01\x04"
         if (!v) 
         goto loc_0x08068b74;
    loc_0x08068b74: // orphan
         
         goto loc_0x08068b76;
    loc_0x08068b76: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068b3e(x)
         v = edx - 0xa            // 10
         if (((unsigned) v) <= 0) 
         goto loc_0x08068b7b;
    loc_0x08068b7b: // orphan
         rax = qword [rbx + 0xe8]
         rsi = obj.d11n0initvals11 // 0x82d6698 // "`\x01\x04"
         v = word [rax + 0x1c] - 4
         if (v) 
         goto loc_0x08068b90;
    loc_0x08068b90: // orphan
         
         goto loc_0x08068b92;
    loc_0x08068b92: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068b79(x)
         v = edx - 4              // 4
         rdx = qword [rbx + 0xe8]
         if (v) 
         goto loc_0x08068b9e;
    loc_0x08068b9e: // orphan
         v = word [rdx + 0x1c] - 0
         rsi = obj.d11a0g0initvals4 // 0x82d3618 // "`\x01\x04"
         if (!v) 
         goto loc_0x08068bac;
    loc_0x08068bac: // orphan
         rsi = obj.d11b0g0initvals4 // 0x82d2758 // "`\x01\x04"
         
         goto loc_0x08068bb5;
    loc_0x08068bb5: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068b9c(x)
         v = word [rdx + 0x1c] - 0
         rsi = obj.d11b0g0initvals5 // 0x82d44d8 // "`\x01\x04"
         if (v) 
         goto loc_0x08068bc3;
    loc_0x08068bc3: // orphan
         v = al & 1               // 1
         rsi = obj.d11a0g1initvals5 // 0x82d5a18 // "`\x01\x04"
         if (v) 
         goto loc_0x08068bce;
    loc_0x08068bce: // orphan
         rsi = obj.d11a0g0initvals5 // 0x82d5008 // "`\x01\x04"

    loc_0x08068bd5: // orphan
         // XREFS(31)
         rdi = rbx
         fcn.08060fa7 ()          // fcn.08060fa7(0x0, 0x0)

    loc_0x08068bdd: // orphan
         // XREFS(24)
         edi = dword [rbx + 0x84]
         v = edi - 0x27           // '\'' // 39
         if (((unsigned) v) <= 0) 
         goto loc_0x08068be8;
    loc_0x08068be8: // orphan
         rdi = rbx                // int64_t arg1
         fcn.08067f3d ()          // fcn.08067f3d(0x0)
         
         goto loc_0x08068bf5;
    loc_0x08068bf5: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068be6(x)
         v = edi - 8              // 8
         r14 = qword [rbx + 0xd0]
         if (((unsigned) v) <= 0) 
         goto loc_0x08068c05;
    loc_0x08068c05: // orphan
         v = edi - 0x1c           // 28
         if (v) 
         goto loc_0x08068c0a;
    loc_0x08068c0a: // orphan
         word [var_50h] = 0x1e    // 30
         word [var_4eh] = 0x2f    // '/' // 47
         rsi = var_50h
         word [var_4ch] = 0x16    // 22
         word [var_4ah] = 0xe     // 14
         edx = 0xc                // 12
         word [var_48h] = 8
         word [var_46h] = 1
         rdi = 0x84a0b18          // u"\t:\x16\x0e\x0e\x05\t:\x16\x0e\x0e\x05\tb\x16\x0e\x0e\x05\t:\x16\x0e\x0e\x05\f\xb7\x19\x11\x11\b\t"
         
         goto loc_0x08068c40;
    loc_0x08068c40: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068c08(x)
         eax = rdi - 0x10
         v = eax - 1              // 1
         if (((unsigned) v) > 0) 
         goto loc_0x08068c48;
    loc_0x08068c48: // orphan
         edi -= 4
         rsi = var_50h
         word [var_50h] = 0x62    // 'b' // 98
         rdi = rdi * 0xc          // 12
         word [var_4eh] = 0x9f    // 159
         word [var_4ch] = 0xa0    // 160
         word [var_4ah] = 0x15    // 21
         word [var_48h] = 8
         edx = 0xc                // 12
         word [var_46h] = 1
         rdi += 0x84a09f8

    loc_0x08068c83: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068c3e(x)
         sym.osl_memcpy ()

    loc_0x08068c88: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068c46(x)
         rax = qword [rbx + 0xb8]
         v = dword [rax + 0x3c] - 0xa8ea
         if (v) 
         goto loc_0x08068c98;
    loc_0x08068c98: // orphan
         edi = dword [rbx + 0x84]
         rsi = var_50h            // u"b\x9f\xa0\x15\b\x01"
         edx = 0xc                // 12
         word [var_50h] = 0x12    // 18
         word [var_4eh] = 0xfe    // 254
         word [var_4ch] = 0x19    // 25
         word [var_4ah] = 0x11    // 17
         edi -= 4
         word [var_48h] = 0x11    // 17
         word [var_46h] = 8
         rdi = rdi * 0xc          // 12
         rdi += 0x84a09f8
         sym.osl_memcpy ()

    loc_0x08068cde: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068c96(x)
         rdx = r14 + 0x540
         rdi = r14 + 0x520
         eax = 0
         r14 += 0x52c             // 1324
         dword [var_58h] = 0
         r15d = 6
         qword [var_80h] = r14
         qword [var_68h] = rdx
         r14 = rax
         qword [var_78h] = rdi
         qword [var_88h] = r12

    loc_0x08068d18: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068db8(x)
         rax = qword [rbx + 0x150]
         r12d = dword [var_58h]
         rsi = qword [var_68h]
         ax = word [rax + r14]
         r12d <<<= 8
         r12w |= 0x8000
         r12d = r12w
         eax += r15d
         edi = r12d
         word [var_5ah] = ax
         sym.osl_writew ()
         eax = word [var_5ah]
         edi = r15b
         rsi = qword [var_78h]
         eax--
         eax <<<= 8
         edi |= eax
         edi = di
         sym.osl_writew ()
         v = dword [rbx + 0x84] - 0xf
         if (((unsigned) v) <= 0) 
         goto loc_0x08068d6d;
    loc_0x08068d6d: // orphan
         di = word [var_5ah]
         eax = r15d
         rsi = qword [var_80h]
         ax >>>= 8
         eax &= 3
         edi--
         di &= 0x300              // 768
         edi |= eax
         edi = di
         sym.osl_writew ()

    loc_0x08068d90: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068d6b(x)
         rsi = qword [var_68h]
         edi = r12d
         sym.osl_writew ()
         rax = qword [rbx + 0x150]
         ax = word [rax + r14]
         dword [var_58h]++
         r14 += 2
         v = dword [var_58h] - 6
         if (!v) 
         goto loc_0x08068db5;
    loc_0x08068db5: // orphan
         r15d += eax
         
         goto loc_0x08068dbd;
    loc_0x08068dbd: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068db3(x)
         r12 = qword [var_88h]

    loc_0x08068dc4: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068bff(x)
         rax = qword [rbx + 0x150]
         esi = 0x98               // 152
         rdi = rbx
         edx = word [rax + 2]
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x98)
         rax = qword [rbx + 0x150]
         esi = 0x9a               // 154
         rdi = rbx
         edx = word [rax + 4]
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x9a)
         rax = qword [rbx + 0x150]
         esi = 0x9c               // 156
         rdi = rbx
         edx = word [rax + 6]
         edx <<<= 8
         dx |= word [rax]
         edx = dx
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x9c)
         rax = qword [rbx + 0x150]
         esi = 0x9e               // 158
         rdi = rbx
         edx = word [rax + 0xa]
         edx <<<= 8
         dx |= word [rax + 8]
         edx = dx
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x9e)
         v = dword [rbx + 0x84] - 0xc
         rax = qword [rbx + 0xd0]
         qword [var_58h] = rax
         if (((unsigned) v) <= 0) 
         goto loc_0x08068e4f;
    loc_0x08068e4f: // orphan
         eax = dword [rbx + 0xa4]
         rsi = qword [var_58h]
         r14d = 0
         r15d = 0
         rsi += 0x540             // 1344
         eax >>>= 2
         rdi = rsi
         ax &= 0x3fe              // 1022
         qword [var_b8h] = rsi
         word [var_68h] = ax
         sym.osl_readw ()
         word [var_5ah] = ax
         ah &= 0xf8               // 248
         rdi = qword [var_58h]
         word [var_80h] = ax
         rax = qword [var_58h]
         ecx = 0
         rsi = qword [var_b8h]
         edx = 0
         rdi += 0x520             // 1312
         rax += 0x52c             // 1324
         qword [var_88h] = rdi
         qword [var_78h] = rsi
         qword [var_a8h] = rax

    loc_0x08068ebd: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068fa5(x)
         edi = ecx
         rsi = qword [var_78h]
         dword [var_b0h] = edx
         edi &= 7
         dword [var_c0h] = ecx
         edi <<<= 8
         edi |= dword [var_80h]
         edi = di
         sym.osl_writew ()
         rdi = qword [var_88h]
         sym.osl_readw ()
         esi = eax
         eax = 0
         v = dword [rbx + 0x84] - 0xf
         edx = dword [var_b0h]
         ecx = dword [var_c0h]
         if (((unsigned) v) <= 0) 
         goto loc_0x08068f05;
    loc_0x08068f05: // orphan
         rdi = qword [var_a8h]
         dword [var_b8h] = esi
         sym.osl_readw ()
         esi = dword [var_b8h]
         ecx = dword [var_c0h]
         edx = dword [var_b0h]

    loc_0x08068f29: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068f03(x)
         v = cx & cx
         if (v) 
         goto loc_0x08068f2e;
    loc_0x08068f2e: // orphan
         edi = ax
         edi <<<= 8
         v = di & di
         if (v) 
         goto loc_0x08068f39;
    loc_0x08068f39: // orphan
         v = sil & sil
         if (!v) 
         goto loc_0x08068f3e;
    loc_0x08068f3e: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068f37(x)
         r14d = sil
         r14d |= edi
         r14d--
         edi = r14d
         di -= r15w
         r15d = edi
         edx = r15 + rdx + 1

    loc_0x08068f57: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068f2c(x)
         r15d = eax
         edi = sil
         r15d <<<= 8
         r15d |= edi
         v = r15w - r14w
         if (((unsigned) v) < 0) 
         goto loc_0x08068f6b;
    loc_0x08068f6b: // orphan
         r14d = r14w
         edi = r15w
         r14d++
         v = edi - r14d
         if (v) 
         goto loc_0x08068f7b;
    loc_0x08068f7b: // orphan
         r14d = eax
         si >>>= 8
         r14b &= 0
         r14d |= esi
         v = r14w - r15w
         if (((unsigned) v) < 0) 
         goto loc_0x08068f8f;
    loc_0x08068f8f: // orphan
         eax = r14d
         ax -= r15w
         edx = rax + rdx + 1
         v = dx - word [var_68h]
         if (((unsigned) v) > 0) 
         goto loc_0x08068fa0;
    loc_0x08068fa0: // orphan
         ecx++
         v = ecx - 6              // 6
         if (v) 
         goto loc_0x08068fab;
    loc_0x08068fab: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x8068f3c(x), 0x8068f69(x), 0x8068f79(x), 0x8068f8d(x), 0x8068f9e(x)
         rsi = qword [var_58h]
         edi = word [var_5ah]
         rsi += 0x540             // 1344
         sym.osl_writew ()

    loc_0x08068fbf: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068e49(x)
         esi = 0x98               // 152
         rdi = rbx
         sym.wlc_bmac_read_shm () // sym.wlc_bmac_read_shm(0x0, 0x98)
         esi = 0x9a               // 154
         rdi = rbx
         sym.wlc_bmac_read_shm () // sym.wlc_bmac_read_shm(0x0, 0x9a)
         esi = 0x9c               // 156
         rdi = rbx
         sym.wlc_bmac_read_shm () // sym.wlc_bmac_read_shm(0x0, 0x9c)
         esi = 0x9e               // 158
         rdi = rbx
         sym.wlc_bmac_read_shm () // sym.wlc_bmac_read_shm(0x0, 0x9e)
         rdi = qword [rbx + 0x150]
         ecx = 0
         esi = 0x672              // 1650

    loc_0x08069001: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8069020(x)
         eax = word [rdi + rcx]
         eax <<<= 8
         eax -= 0x514             // 1300
         cdq
         esi /=
         word [rbx + rcx + 0x158] = ax
         rcx += 2
         v = rcx - 8              // 8
         if (v) 
         goto loc_0x08069022;
    loc_0x08069022: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068bf0(x)
         edx = 8
         esi = 0x80               // 128
         rdi = rbx
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x80)
         edx = 0xa
         esi = 0x5c               // '\\' // 92
         rdi = rbx
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x5c)
         rsi = qword [rbx + 0xd0]
         edi = dword [rbx + 0x1ac]
         rsi += 0x100             // 256
         sym.osl_writel ()
         v = dword [rbx + 0x84] - 4
         if (v) 
         goto loc_0x08069068;
    loc_0x08069068: // orphan
         rsi = r12 + 0x10c
         edi = 0x1000000
         sym.osl_writel ()

    loc_0x0806907a: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8069066(x)
         edx = 0x40020000         // int64_t arg3
         esi = 0x40060000         // int64_t arg2
         rdi = rbx                // int64_t arg1
         sym.wlc_bmac_mctrl ()    // sym.wlc_bmac_mctrl(0x0, 0x40060000, 0x40020000)
         rsi = r12 + 0x188
         edi = 0x80000000
         sym.osl_writel ()
         rsi = r12 + 0x18c
         edi = 0x2000000
         sym.osl_writel ()
         rsi = r12 + 0x128
         edi = 0x4000
         sym.osl_writel ()
         rsi = r12 + 0x24
         edi = 0x10000
         sym.osl_writel ()
         v = dword [rbx + 0x84] - 4
         if (v) 
         goto loc_0x080690da;
    loc_0x080690da: // orphan
         rsi = r12 + 0x3c
         edi = 0x10000
         sym.osl_writel ()

    loc_0x080690e9: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80690d8(x)
         esi = 1
         rdi = rbx                // int64_t arg1
         sym.wlc_bmac_macphyclk_set () // sym.wlc_bmac_macphyclk_set(0x0)
         v = dword [rbx + 0x84] - 4
         if (((unsigned) v) <= 0) 
         goto loc_0x080690ff;
    loc_0x080690ff: // orphan
         rdi = qword [rbx + 0xb8] // int64_t arg1
         sym.si_clkctl_fast_pwrup_delay () // sym.si_clkctl_fast_pwrup_delay(-1)
         rsi = r12 + 0x6a8
         word [rbx + 0x192] = ax
         edi = ax
         sym.osl_writew ()
         v = dword [rbx + 0x84] - 0x28 // '('
         if (((unsigned) v) <= 0) 
         goto loc_0x0806912b;
    loc_0x0806912b: // orphan
         rdi = rbx
         fcn.0805fe0a ()          // fcn.0805fe0a(0x0)
         word [rbx + 0x192] += ax

    loc_0x0806913a: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x80690fd(x), 0x8069129(x)
         edx = word [rbx + 0x84]
         esi = 0x16               // 22
         rdi = rbx
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x16)
         v = dword [rbx + 0x84] - 0xc
         if (((unsigned) v) <= 0) 
         goto loc_0x08069157;
    loc_0x08069157: // orphan
         edx = word [rbx + 0xa4]
         esi = 0xc0               // 192
         rdi = rbx
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0xc0)
         edx = word [rbx + 0xa6]
         esi = 0xc2               // 194
         rdi = rbx
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0xc2)

    loc_0x0806917f: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8069155(x)
         rdx = rbx + 0x104        // int64_t arg3
         r8d = 0x20000            // int64_t arg5
         ecx = 2                  // int64_t arg4
         esi = 0x18               // 24 // int64_t arg2
         rdi = rbx                // int64_t arg1
         sym.wlc_bmac_copyto_objmem () // sym.wlc_bmac_copyto_objmem(0x0, 0x18, 0x104, 0x2, 0x20000)
         rdx = rbx + 0x106        // int64_t arg3
         r8d = 0x20000            // int64_t arg5
         ecx = 2                  // int64_t arg4
         esi = 0x1c               // 28 // int64_t arg2
         rdi = rbx                // int64_t arg1
         sym.wlc_bmac_copyto_objmem () // sym.wlc_bmac_copyto_objmem(0x0, 0x1c, 0x106, 0x2, 0x20000)
         v = byte [r13 + 0x718] - 0
         if (!v) 
         goto loc_0x080691c7;
    loc_0x080691c7: // orphan
         byte [r13 + 0x718] = 0   // [0x718:1]=255
         
         goto loc_0x080691d1;
    loc_0x080691d1: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80691c5(x)
         rdi = qword [r13 + 0x20] // int64_t arg1
         rdx = var_34h            // int64_t arg3
         r8d = 0x20000            // int64_t arg5
         ecx = 4                  // int64_t arg4
         esi = 0x24               // '$' // 36 // int64_t arg2
         sym.wlc_bmac_copyto_objmem () // sym.wlc_bmac_copyto_objmem(-1, 0x24, 0x177fcc, 0x4, 0x20000)

    loc_0x080691ee: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80691cf(x)
         edx = word [rbx + 0x108]
         esi = 0x44               // 'D' // 68
         rdi = rbx
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x44)
         edx = word [rbx + 0x10a]
         esi = 0x46               // 'F' // 70
         rdi = rbx
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x46)
         v = dword [rbx + 0x84] - 0xf
         if (((unsigned) v) <= 0) 
         goto loc_0x0806921f;
    loc_0x0806921f: // orphan
         r14 = r12 + 0x688
         rdi = r14
         sym.osl_readw ()
         edi = eax
         rsi = r14
         edi &= 0xfff
         sym.osl_writew ()
         rsi = r12 + 0x69c
         edi = 1
         sym.osl_writew ()

    loc_0x08069251: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806921d(x)
         dword [r13 + 0x68] = 0
         r13d = 0

    loc_0x0806925c: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8069274(x)
         rdi = qword [rbx + r13 + 0x20]
         v = rdi & rdi
         if (!v) 
         goto loc_0x08069266;
    loc_0x08069266: // orphan
         rax = qword [rdi]
         qword [rax + 8] ()       // 8 // 0x8(0x0, 0x0, 0x0, 0x0)

    loc_0x0806926c: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8069264(x)
         r13 += 8
         v = r13 - 0x30           // '0' // 48
         if (v) 
         goto loc_0x08069276;
    loc_0x08069276: // orphan
         rdi = qword [rbx + 0x20]
         rax = qword [rdi]
         qword [rax + 0xa0] ()    // 160 // 0xa0(-1, 0x0, 0x0, 0x0)
         rdi = qword [rbx + 0x20]
         rax = qword [rdi]
         qword [rax + 0xd8] ()    // 216 // 0xd8(-1, 0x0, 0x0, 0x0)
         v = dword [rbx + 0x84] - 4
         if (v) 
         goto loc_0x08069299;
    loc_0x08069299: // orphan
         rdi = qword [rbx + 0x38]
         rax = qword [rdi]
         qword [rax + 0xa0] ()    // 160 // 0xa0(-1, 0x0, 0x0, 0x0)
         rdi = qword [rbx + 0x38]
         rax = qword [rdi]
         qword [rax + 0xd8] ()    // 216 // 0xd8(-1, 0x0, 0x0, 0x0)

    loc_0x080692b3: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8069297(x)
         rdi = qword [rbx + 0xb8]
         eax = dword [rdi + 0x3c]
         v = eax - 0x4748         // 'HG'
         if (!v) 
         goto loc_0x080692c4;
    loc_0x080692c4: // orphan
         v = eax - 0x4716         // '\x16G'
         if (!v) 
         goto loc_0x080692cb;
    loc_0x080692cb: // orphan
         v = eax - 0xb83a
         if (v) 
         goto loc_0x080692d2;
    loc_0x080692d2: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x80692c2(x), 0x80692c9(x)
         rsi = r12 + 0x62e
         edi = 0x3127             // '\'1'
         sym.osl_writew ()
         rsi = r12 + 0x630
         edi = 8
         
         goto loc_0x080692f3;
    loc_0x080692f3: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80692d0(x)
         v = eax - 0x4314         // '\x14C'
         if (!v) 
         goto loc_0x080692fa;
    loc_0x080692fa: // orphan
         v = eax - 0x4334         // '4C'
         if (!v) 
         goto loc_0x08069301;
    loc_0x08069301: // orphan
         v = eax - 0xa886
         if (!v) 
         goto loc_0x08069308;
    loc_0x08069308: // orphan
         v = eax - 0xa887
         if (v) 
         goto loc_0x0806930f;
    loc_0x0806930f: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x80692f8(x), 0x80692ff(x), 0x8069306(x)
         sym.si_clock ()          // sym.si_clock(0x0)
         esi = 0xf4240            // '@B\x0f'
         edx = 0
         esi /=
         edx = 0
         rsi = r12 + 0x62e
         ecx = eax
         eax = 0x4000000
         ecx /=
         r13d = eax
         edi = ax
         sym.osl_writew ()
         edi = r13d
         rsi = r12 + 0x630
         edi >>>= 0x10

    loc_0x08069349: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80692f1(x)
         sym.osl_writew ()

    loc_0x0806934e: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806930d(x)
         r12 = qword [rbx + 0xb0]
         esi = 0x92               // 146
         rdi = rbx
         sym.wlc_bmac_read_shm () // sym.wlc_bmac_read_shm(0x0, 0x92)
         eax += eax
         word [r12 + 0x1a] = ax
         rax = qword [rbx + 0xb0]
         v = word [rax + 0x1a] - 0
         if (!v) 
         goto loc_0x0806937c;
    loc_0x0806937c: // orphan
         r13 = var_50h
         r12d = 0

    loc_0x08069383: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80693e0(x)
         ecx = r12d
         rdx = str.btc_params_d   // 0x8499d94 // "btc_params%d"
         esi = 0xf                // 15
         rdi = r13                // int64_t arg_10h
         eax = 0
         sym.osl_snprintf ()      // sym.osl_snprintf(0x0)
         rdi = qword [rbx + 0xc0] // int64_t arg1
         rsi = r13                // int64_t arg2
         sym.getvar ()            // sym.getvar(-1, 0x0)
         v = rax & rax
         if (!v) 
         goto loc_0x080693b0;
    loc_0x080693b0: // orphan
         rdi = qword [rbx + 0xc0]
         rsi = r13
         sym.getintvar ()
         edx = ax
         rax = qword [rbx + 0xb0]
         rdi = rbx
         esi = word [rax + 0x1a]
         esi = rsi + r12*2
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x0)

    loc_0x080693d9: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80693ae(x)
         r12d++
         v = r12d - 0x77          // 'w' // 119
         if (v) 
         goto loc_0x080693e2;
    loc_0x080693e2: // orphan
         rax = qword [rbx + 0xb8]
         eax = dword [rax + 0x3c]
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080693f3;
    loc_0x080693f3: // orphan
         v = eax - 0xa8dc
         if (v) 
         goto loc_0x080693fa;
    loc_0x080693fa: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80693f1(x)
         rax = qword [rbx + 0xb0]
         edx = 0x7530             // '0u'
         rdi = rbx
         esi = word [rax + 0x1a]
         esi += 2
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x2)
         rax = qword [rbx + 0xb0]
         edx = 0x4e20             // ' N'
         rdi = rbx
         esi = word [rax + 0x1a]
         esi += 0x10              // 16
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x10)
         rax = qword [rbx + 0xb0]
         edx = 0x7530             // '0u'
         rdi = rbx
         esi = word [rax + 0x1a]
         esi += 0x12
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x12)
         rax = qword [rbx + 0xb0]
         edx = 0x753              // 1875
         rdi = rbx
         esi = word [rax + 0x1a]
         esi += 0x2c              // 44
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x2c)

    loc_0x08069466: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80693f8(x)
         rdi = qword [rbx + 0xc0] // int64_t arg1
         rsi = str.btc_flags      // 0x8499da1 // "btc_flags" // int64_t arg2
         sym.getvar ()            // sym.getvar(-1, 0x8499da1)
         v = rax & rax
         if (!v) 
         goto loc_0x0806947e;
    loc_0x0806947e: // orphan
         r12 = qword [rbx + 0xb0]
         rdi = qword [rbx + 0xc0]
         rsi = str.btc_flags      // 0x8499da1 // "btc_flags"
         sym.getintvar ()
         rdi = rbx                // int64_t arg1
         word [r12 + 8] = ax
         fcn.08062bb9 ()          // fcn.08062bb9(0x0)

    loc_0x080694a6: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806947c(x)
         v = dword [rbx + 0x84] - 0x27 // '\''
         if (((unsigned) v) <= 0) 
         goto loc_0x080694af;
    loc_0x080694af: // orphan
         rax = qword [rbx]
         esi = 0x78c              // 1932
         rdi = rbx
         r12 = qword [rax]
         eax = byte [r12 + 9]
         edx = byte [r12 + 8]
         eax <<<= 8
         edx |= eax
         edx = dx
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x78c)
         eax = byte [r12 + 0xb]
         edx = byte [r12 + 0xa]
         esi = 0x78e              // 1934
         rdi = rbx
         eax <<<= 8
         edx |= eax
         edx = dx
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x78e)
         eax = byte [r12 + 0xd]
         edx = byte [r12 + 0xc]
         esi = 0x790              // 1936
         rdi = rbx
         eax <<<= 8
         edx |= eax
         edx = dx
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x790)

    loc_0x08069518: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x8069376(x), 0x80694ad(x)
         rax = qword [rbx]
         esi = 0x8e               // 142
         rdi = rbx
         r12 = qword [rax + 0x550]
         sym.wlc_bmac_read_shm () // sym.wlc_bmac_read_shm(0x0, 0x8e)
         v = dword [rbx + 0x84] - 0x21 // '!'
         if (v) 
         goto loc_0x08069538;
    loc_0x08069538: // orphan
         v = byte [r12 + 0xf4] - 0
         r13d = rax + rax
         r13d = r13w
         if (!v) 
         goto loc_0x0806954b;
    loc_0x0806954b: // orphan
         ecx = byte [r12 + 0xbc]
         edx = 1
         esi = r13 + 0x50
         rdi = rbx
         edx <<<= cl
         edx = dx
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x50)
         esi = r13 + 0x94
         edx = 0
         rdi = rbx
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x94)
         edx = word [r12 + 0x104]
         esi = r13 + 0x96
         
         goto loc_0x0806958d;
    loc_0x0806958d: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8069549(x)
         esi = r13 + 0x4c
         edx = 0

    loc_0x08069593: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806958b(x)
         rdi = rbx
         sym.wlc_bmac_write_shm () // sym.wlc_bmac_write_shm(0x0, 0x0)

    loc_0x0806959b: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8069536(x)
         v = byte [var_99h] - 0
         dword [rbx + 0x16c] = 1
         if (!v) 
         goto loc_0x080695ae;
    loc_0x080695ae: // orphan
         edx = 1
         esi = 1                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         sym.wlc_bmac_mute ()     // sym.wlc_bmac_mute(0x0, 0x1)

    loc_0x080695c0: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80695ac(x)
         rax = qword [rbx + 0xe8]
         v = word [rax + 0x1c] - 7
         if (v) 
         goto loc_0x080695ce;
    loc_0x080695ce: // orphan
         rdi = qword [rax + 0x28] // int64_t arg1
         esi = 0
         sym.wlc_phy_switch_radio () // sym.wlc_phy_switch_radio(-1)

    loc_0x080695d9: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80695cc(x)
         rax = qword [rbx + 0xb8]
         eax = dword [rax + 0x3c]
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080695ea;
    loc_0x080695ea: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080695f1;
    loc_0x080695f1: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080695f8;
    loc_0x080695f8: // orphan
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080695ff;
    loc_0x080695ff: // orphan
         v = eax - 0x4350         // 'PC'
         if (v) 
         goto loc_0x08069606;
    loc_0x08069606: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x80695e8(x), 0x80695ef(x), 0x80695f6(x), 0x80695fd(x)
         esi = 0                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         sym.wlc_bmac_switch_macfreq () // sym.wlc_bmac_switch_macfreq(0x0, 0x0)

    loc_0x08069610: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8069604(x)
         esi = dword [var_6ch]    // int64_t arg2
         edx = 0
         rdi = rbx                // uint32_t arg1
         fcn.080665ac ()          // fcn.080665ac(0x0, 0x0)
         rax = qword [var_90h]
         esi = dword [var_98h]
         rdi = qword [rax + 0x10]
         sym.wl_intrsrestore ()
         dword [rbx + 0x170] |= 4
         v = byte [var_91h] - 0
         if (v) 
         goto loc_0x08069643;
    loc_0x08069643: // orphan
         esi = 2
         rdi = rbx
         fcn.080648c7 ()          // fcn.080648c7(0x0, 0x2)

    loc_0x08069650: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8069641(x)
         rdi = qword [rbx + 0xb8]
         eax = dword [rdi + 0x3c]
         v = eax - 0xa886
         if (!v) 
         goto loc_0x08069661;
    loc_0x08069661: // orphan
         v = eax - 0x4314         // '\x14C'
         if (v) 
         goto loc_0x08069668;
    loc_0x08069668: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806965f(x)
         edx = 0                  // int64_t arg3
         esi = 0                  // int64_t arg2
         sym.si_pcielcreg ()      // sym.si_pcielcreg(0x0, 0x0, 0x0)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         eax &= 0xfffffffe        // 4294967294
         esi = 3                  // int64_t arg2
         edx = eax                // int64_t arg3
         sym.si_pcielcreg ()      // sym.si_pcielcreg(-1, 0x3, 0x0)

    loc_0x08069687: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8069666(x)
         rsp += 0x98
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         r15 = pop ()
         leave                    // rsp
         return

}

