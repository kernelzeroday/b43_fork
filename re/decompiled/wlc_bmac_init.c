// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_init (int64_t arg1, int64_t arg2) {
        push (rbp)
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
        rdi = qword [rax + 0x10] // int64_t arg1
        0x806831b ()  // RELOC 32 wl_intrsoff @ 0x08184420 - 0x806831b // 0x806831b(0xe900000000e8df89, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_init @ 0x8068316(x)
        rdi = qword [rbx + 0xb8]
        dword [var_98h] = eax
        eax = dword [rdi + 0x3c]
        v = eax - 0x4352 // 'RC'
        if (!v) goto loc_0x8068340 // unlikely
        goto loc_0x08068332;
    loc_0x08068340:
        // CODE XREFS from sym.wlc_bmac_init @ 0x8068330(x), 0x8068337(x)
        esi = 1       // int64_t arg2
        0x806834a ()  // RELOC 32 si_pmu_rfldo @ 0x0801e828 - 0x806834a // 0x806834a(0x0, 0x1, 0x0, 0x0)
        
    loc_0x0806834a:
        // CALL XREFS from sym.wlc_bmac_init @ 0x806833e(x), 0x8068345(x)
        r12d = r12w
        esi = 0       // int64_t arg2
        rdi = rbx     // int64_t arg1
        eax = r12d
        dword [var_6ch] = r12d
        eax &= 0xc000
        v = eax - 0xc000
        sil = v == 0
        0x806836d ()  // RELOC 32 wlc_setxband @ 0x08064ff5 - 0x806836d // 0x806836d(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_init @ 0x8068368(x)
        rax = qword [rbx + 0xe8]
        esi = dword [var_6ch] // int64_t arg2
        rdi = qword [rax + 0x28] // int64_t arg1
        0x8068380 ()  // RELOC 32 wlc_phy_chanspec_radio_set @ 0x080b1cca - 0x8068380 // 0x8068380(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_init @ 0x806837b(x)
        rax = qword [rbx + 0xe8]
        rdi = qword [rax + 0x28] // int64_t arg1
        0x8068390 ()  // RELOC 32 wlc_phy_cal_init @ 0x080b1a37 - 0x8068390 // 0x8068390(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_init @ 0x806838b(x)
        esi |= 0xffffffff // -1
        edx = 0x4000404
        rdi = rbx     // int64_t arg1
        r13 = qword [rbx]
        dword [var_34h] = 0
        r12 = qword [rbx + 0xd0]
        0x80683b1 ()  // RELOC 32 wlc_bmac_mctrl @ 0x080606ad - 0x80683b1 // 0x80683b1(0x0, -1, 0x4000404, 0x0)
        // CALL XREF from sym.wlc_bmac_init @ 0x80683ac(x)
        rax = qword [rbx + 0xb0]
        rdi = rbx     // int64_t arg1
        esi = dword [rax] // int64_t arg2
        0x80683c2 ()  // RELOC 32 wlc_bmac_btc_mode_set @ 0x08063b5b - 0x80683c2 // 0x80683c2(0x0, -1, 0x4000404, 0x0)
        // CALL XREF from sym.wlc_bmac_init @ 0x80683bd(x)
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
         0x80683f3 ()             // RELOC 32 si_btc_enable_chipcontrol @ 0x0801fb46 - 0x80683f3 // 0x80683f3(0x0, 0x0, 0x0, 0x0)

    loc_0x080683f3: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x80683ec(x), 0x80683ee(x)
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
         0x8068425 ()             // RELOC 32 si_btc_enable_chipcontrol @ 0x0801fb46 - 0x8068425 // 0x8068425(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068420(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0x10
         edx = 0x10
         esi = 1                  // int64_t arg2
         0x8068440 ()             // RELOC 32 si_pmu_chipcontrol @ 0x080111ab - 0x8068440 // 0x8068440(-1, 0x1, 0x10, 0x10)

    loc_0x08068440: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x806841e(x), 0x806843b(x)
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
         esi = byte [rbx + 0x1a8] // int64_t arg2
         rdi = qword [rax + 0x28] // int64_t arg1
         0x8068473 ()             // RELOC 32 wlc_phy_btclock_war @ 0x080b19b6 - 0x8068473 // 0x8068473(0x0, 0xff, 0x0, 0x0)

    loc_0x08068473: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x80683c9(x), 0x806844e(x), 0x806845a(x), 0x806846e(x)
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
         0x80684ca ()             // RELOC 32 si_eci_init @ 0x08022048 - 0x80684ca // 0x80684ca(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x80684c5(x)
         
         goto loc_0x080684cc;
    loc_0x080684cc: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x80684a7(x), 0x80684b4(x), 0x80684ba(x), 0x80684c3(x)
         rdi = qword [rbx + 0xb8]
         eax = dword [rdi + 0x1c]
         v = al & 1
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
         0x80684ed ()             // RELOC 32 si_seci_init @ 0x08023eb2 - 0x80684ed // 0x80684ed(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x80684e8(x)
         
         goto loc_0x080684ef;
    loc_0x080684ef: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x80684d8(x), 0x80684e1(x)
         v = al & 4
         if (!v) 
         goto loc_0x080684f3;
    loc_0x080684f3: // orphan
         v = byte [rbx + 0xa7] & 0x20
         if (!v) 
         goto loc_0x080684fc;
    loc_0x080684fc: // orphan
         0x8068501 ()             // RELOC 32 si_gci_init @ 0x080222bc - 0x8068501 // 0x8068501(0x0, 0x0, 0x0, 0x0)

    loc_0x08068501: // orphan
         // XREFS: CODE 0x0806847a  CODE 0x0806849e  CODE 0x080684ca   // XREFS: CODE 0x080684ed  CODE 0x080684f1  CODE 0x080684fa   // XREFS: CALL 0x080684fc  
         rdi = rbx                // uint32_t arg1
         fcn.080607f0 ()          // fcn.080607f0(0x0)
         eax = dword [rbx + 0x84]
         v = eax - 4
         if (v) 
         goto loc_0x08068514;
    loc_0x08068514: // orphan
         edx = dword [0x0806851a] // [0x806851a:4]=0xc6c748// RELOC 32 d11pcm4sz @ 0x08301658 - 0x806851a // DATA XREF from sym.wlc_bmac_init @ 0x8068514(r)
         rsi = d11pcm4            // RELOC 32 d11pcm4 @ 0x08301138
         
         goto loc_0x08068523;
    loc_0x08068523: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068512(x)
         v = eax - 0xa
         if (((unsigned) v) > 0) 
         goto loc_0x08068528;
    loc_0x08068528: // orphan
         edx = dword [0x0806852e] // [0x806852e:4]=0xc6c748// RELOC 32 d11pcm5sz @ 0x08301b88 - 0x806852e // DATA XREF from sym.wlc_bmac_init @ 0x8068528(r)
         rsi = d11pcm5            // RELOC 32 d11pcm5 @ 0x08301668

    loc_0x08068535: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068521(x)
         rdi = rbx                // int64_t arg1
         fcn.08060c6f ()          // fcn.08060c6f(0x0, 0x0, 0x0)

    loc_0x0806853d: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068526(x)
         rdi = rbx                // int64_t arg1
         0x8068545 ()             // RELOC 32 wlc_bmac_wowlucode_start @ 0x08063868 - 0x8068545 // 0x8068545(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068540(x)
         edx = 0
         esi = 0xc000             // int64_t arg2
         rdi = rbx                // int64_t arg1
         r15 = qword [rbx + 0xd0]
         0x806855b ()             // RELOC 32 wlc_bmac_mctrl @ 0x080606ad - 0x806855b // 0x806855b(0x0, 0xc000, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068556(x)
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
         v = dl - 1
         if (((unsigned) v) <= 0) 
         goto loc_0x0806857e;
    loc_0x0806857e: // orphan
         v = al - 6
         if (v) 
         goto loc_0x08068582;
    loc_0x08068582: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806857c(x)
         rdi = rbx                // int64_t arg1
         r8d = 3
         ecx = 1
         edx = 1
         esi = 2                  // int64_t arg2
         0x806859f ()             // RELOC 32 wlc_bmac_mhf @ 0x080629d5 - 0x806859f // 0x806859f(0x0, 0x2, 0x1, 0x1) // CALL XREF from sym.wlc_bmac_init @ 0x806859a(x)
         rdi = rbx                // int64_t arg1
         r8d = 3
         ecx = 2
         edx = 2
         esi = 2                  // int64_t arg2
         0x80685bc ()             // RELOC 32 wlc_bmac_mhf @ 0x080629d5 - 0x80685bc // 0x80685bc(0x0, 0x2, 0x2, 0x2) // CALL XREF from sym.wlc_bmac_init @ 0x80685b7(x)
         rax = qword [rbx + 0xe8]
         esi = 0                  // int64_t arg2
         rdi = qword [rax + 0x28] // int64_t arg1
         0x80685ce ()             // RELOC 32 wlc_phy_antsel_init @ 0x080b3391 - 0x80685ce // 0x80685ce(0x0, 0x0, 0x2, 0x2) // CALL XREF from sym.wlc_bmac_init @ 0x80685c9(x)
         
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
         rdi = r14                // int64_t arg1
         0x80685ed ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x80685ed // 0x80685ed(0x49e, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x80685e8(x)
         rsi = r14                // int64_t arg2
         ah |= 0x30
         r14 = r15 + 0x49c
         edi = ax                 // int64_t arg1
         0x8068602 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x8068602 // 0x8068602(0x3000, 0x49e, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x80685fd(x)
         rdi = r14                // int64_t arg1
         0x806860a ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x806860a // 0x806860a(0x49c, 0x49e, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068605(x)
         ah |= 0x30
         rsi = r14                // int64_t arg2
         r14d = 0x3000
         edi = ax                 // int64_t arg1
         0x806861e ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x806861e // 0x806861e(0x3000, 0x49c, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068619(x)
         r8d = 3
         ecx = 1
         edx = 1
         esi = 2                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x806863b ()             // RELOC 32 wlc_bmac_mhf @ 0x080629d5 - 0x806863b // 0x806863b(0x0, 0x2, 0x1, 0x1) // CALL XREF from sym.wlc_bmac_init @ 0x8068636(x)
         r8d = 3
         ecx = 0
         edx = 2
         esi = 2                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8068655 ()             // RELOC 32 wlc_bmac_mhf @ 0x080629d5 - 0x8068655 // 0x8068655(0x0, 0x2, 0x2, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068650(x)
         edx = 6
         esi = 0xc2               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8068667 ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x8068667 // 0x8068667(0x0, 0xc2, 0x6, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068662(x)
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
         v = ecx - 0x4b0
         if (!v) 
         goto loc_0x0806868d;
    loc_0x0806868d: // orphan
         v = ecx - 0x4a4
         if (v) 
         goto loc_0x08068695;
    loc_0x08068695: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806868b(x)
         ecx = word [rbx + 0x8a]
         ecx &= 0xfff
         v = ecx - 0x1ff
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
         rsi = r15 + 0x49e        // int64_t arg2
         dh |= 0x10
         r15 += 0x49c
         r14d |= edx
         dword [var_b0h] = edx
         rdi = rsi                // int64_t arg1
         qword [var_b8h] = rsi
         0x80686e2 ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x80686e2 // 0x80686e2(0x49e, 0x49e, 0x1000, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x80686dd(x)
         rsi = qword [var_b8h]    // int64_t arg2
         ah |= 0x10
         edi = ax                 // int64_t arg1
         0x80686f4 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x80686f4 // 0x80686f4(0x1000, 0x49e, 0x1000, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x80686ef(x)
         rdi = r15                // int64_t arg1
         0x80686fc ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x80686fc // 0x80686fc(0x49c, 0x49e, 0x1000, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x80686f7(x)
         edi = eax
         rsi = r15                // int64_t arg2
         edi &= 0xefff            // int64_t arg1
         0x806870c ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x806870c // 0x806870c(0x0, 0x49c, 0x1000, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068707(x)
         edx = dword [var_b0h]

    loc_0x08068712: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x8068693(x), 0x80686a8(x), 0x80686b1(x), 0x80686b7(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0
         esi = r14d               // int64_t arg2
         0x8068723 ()             // RELOC 32 si_gpiocontrol @ 0x080239d1 - 0x8068723 // 0x8068723(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x806871e(x)
         v = dword [rbx + 0x84] - 0x27 // '\''
         if (((unsigned) v) <= 0) 
         goto loc_0x0806872c;
    loc_0x0806872c: // orphan
         r14d = 0

    loc_0x0806872f: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806874a(x)
         ecx = 0
         esi = r14d               // int64_t arg2
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2846d4
         rdi = rbx                // int64_t arg1
         r14d++
         0x8068746 ()             // RELOC 32 wlc_bmac_write_amt @ 0x080631aa - 0x8068746 // 0x8068746(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068741(x)
         v = r14d - 0x40          // '@'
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
         v = edx - 2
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
         edx = 0x28               // '('
         esi = 0                  // int64_t arg2
         0x8068788 ()             // RELOC 32 si_corereg @ 0x0801f2a5 - 0x8068788 // 0x8068788(0x0, 0x0, 0x28, 0x8) // CALL XREF from sym.wlc_bmac_init @ 0x8068783(x)
         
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
         ecx = 0x8000
         edx = 0x8000
         esi = 1                  // int64_t arg2
         0x80687b3 ()             // RELOC 32 si_pmu_chipcontrol @ 0x080111ab - 0x80687b3 // 0x80687b3(0x0, 0x1, 0x8000, 0x8000)

    loc_0x080687b3: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x8068753(x), 0x8068788(x), 0x806879d(x), 0x80687ae(x)
         rdi = qword [r13 + 0x20] // int64_t arg1
         rdx = var_34h
         r8d = 0x20000
         ecx = 4
         esi = 0x24               // '$' // int64_t arg2
         0x80687d0 ()             // RELOC 32 wlc_bmac_copyfrom_objmem @ 0x08061d34 - 0x80687d0 // 0x80687d0(0x0, 0x24, 0x177fcc, 0x4) // CALL XREF from sym.wlc_bmac_init @ 0x80687cb(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         edx = 0
         esi = 0                  // int64_t arg2
         0x80687e0 ()             // RELOC 32 si_core_sflags @ 0x0801f30a - 0x80687e0 // 0x80687e0(-1, 0x0, 0x0, 0x4) // CALL XREF from sym.wlc_bmac_init @ 0x80687db(x)
         edx = dword [rbx + 0x84]
         v = edx - 0x2b           // '+'
         if (v) 
         goto loc_0x080687eb;
    loc_0x080687eb: // orphan
         rax = qword [rbx + 0xe8]
         rsi = d11ac3initvals43   // RELOC 32 d11ac3initvals43 @ 0x082269e8
         v = word [rax + 0x1c] - 0xb
         if (v) 
         goto loc_0x08068804;
    loc_0x08068804: // orphan
         
         goto loc_0x08068809;
    loc_0x08068809: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80687e9(x)
         v = edx - 0x2a           // '*'
         if (v) 
         goto loc_0x0806880e;
    loc_0x0806880e: // orphan
         rax = qword [rbx + 0xe8]
         rsi = d11ac1initvals42   // RELOC 32 d11ac1initvals42 @ 0x08225478
         v = word [rax + 0x1c] - 0xb
         if (v) 
         goto loc_0x08068827;
    loc_0x08068827: // orphan
         
         goto loc_0x0806882c;
    loc_0x0806882c: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806880c(x)
         v = edx - 0x2c           // ','
         if (!v) 
         goto loc_0x08068831;
    loc_0x08068831: // orphan
         v = edx - 0x29           // ')'
         if (!v) 
         goto loc_0x08068836;
    loc_0x08068836: // orphan
         v = edx - 0x2e           // '.'
         if (!v) 
         goto loc_0x0806883b;
    loc_0x0806883b: // orphan
         v = edx - 0x2d           // '-'
         if (!v) 
         goto loc_0x08068840;
    loc_0x08068840: // orphan
         v = edx - 0x2f           // '/'
         if (v) 
         goto loc_0x08068845;
    loc_0x08068845: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x806882f(x), 0x8068834(x), 0x8068839(x), 0x806883e(x)
         rax = qword [rbx + 0xe8]
         rsi = d11ac2initvals41   // RELOC 32 d11ac2initvals41 @ 0x08223e38
         v = word [rax + 0x1c] - 0xb
         if (v) 
         goto loc_0x0806885e;
    loc_0x0806885e: // orphan
         
         goto loc_0x08068863;
    loc_0x08068863: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068843(x)
         v = edx - 0x28           // '('
         if (v) 
         goto loc_0x08068868;
    loc_0x08068868: // orphan
         rax = qword [rbx + 0xe8]
         rsi = d11ac0initvals40   // RELOC 32 d11ac0initvals40 @ 0x082228a8
         v = word [rax + 0x1c] - 0xb
         if (v) 
         goto loc_0x08068881;
    loc_0x08068881: // orphan
         
         goto loc_0x08068886;
    loc_0x08068886: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068866(x)
         v = edx - 0x22           // '\"'
         if (v) 
         goto loc_0x0806888b;
    loc_0x0806888b: // orphan
         rax = qword [rbx + 0xe8]
         rsi = d11n19initvals34   // RELOC 32 d11n19initvals34 @ 0x081be728
         v = word [rax + 0x1c] - 4
         if (v) 
         goto loc_0x080688a4;
    loc_0x080688a4: // orphan
         
         goto loc_0x080688a9;
    loc_0x080688a9: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068889(x)
         v = edx - 0x21           // '!'
         if (v) 
         goto loc_0x080688ae;
    loc_0x080688ae: // orphan
         rax = qword [rbx + 0xe8]
         v = word [rax + 0x1c] - 0xa
         if (v) 
         goto loc_0x080688c0;
    loc_0x080688c0: // orphan
         rdi = rbx
         rsi = d11lcn400initvals33// RELOC 32 d11lcn400initvals33 @ 0x081b9728
         fcn.08060fa7 ()          // fcn.08060fa7(0x0, 0x0)
         r8d = 2
         ecx = 0x800              // 2048
         edx = 0x800              // 2048
         esi = 4                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80688ec ()             // RELOC 32 wlc_bmac_mhf @ 0x080629d5 - 0x80688ec // 0x80688ec(0x0, 0x4, 0x800, 0x800) // CALL XREF from sym.wlc_bmac_init @ 0x80688e7(x)
         
         goto loc_0x080688f1;
    loc_0x080688f1: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80688ac(x)
         v = edx - 0x20
         if (v) 
         goto loc_0x080688f6;
    loc_0x080688f6: // orphan
         rax = qword [rbx + 0xe8]
         rsi = d11n18initvals32   // RELOC 32 d11n18initvals32 @ 0x081b8708
         v = word [rax + 0x1c] - 4
         if (v) 
         goto loc_0x0806890f;
    loc_0x0806890f: // orphan
         
         goto loc_0x08068914;
    loc_0x08068914: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80688f4(x)
         v = edx - 0x1f
         if (v) 
         goto loc_0x08068919;
    loc_0x08068919: // orphan
         rax = qword [rbx + 0xe8]
         v = word [rax + 0x1c] - 4
         
         goto loc_0x08068927;
    loc_0x08068927: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068917(x)
         v = edx - 0x1e
         if (v) 
         goto loc_0x0806892c;
    loc_0x0806892c: // orphan
         rax = qword [rbx + 0xe8]
         rsi = d11n16initvals30   // RELOC 32 d11n16initvals30 @ 0x081b7718
         v = word [rax + 0x1c] - 4
         if (v) 
         goto loc_0x08068945;
    loc_0x08068945: // orphan
         
         goto loc_0x0806894a;
    loc_0x0806894a: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806892a(x)
         v = edx - 0x1d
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
         rsi = d11ht0initvals29   // RELOC 32 d11ht0initvals29 @ 0x081b6658
         
         goto loc_0x0806896d;
    loc_0x0806896d: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806894d(x)
         v = edx - 0x1a
         if (v) 
         goto loc_0x08068972;
    loc_0x08068972: // orphan
         rax = qword [rbx + 0xe8]
         rsi = d11ht0initvals26   // RELOC 32 d11ht0initvals26 @ 0x081b4588
         v = word [rax + 0x1c] - 7
         if (v) 
         goto loc_0x0806898b;
    loc_0x0806898b: // orphan
         
         goto loc_0x08068990;
    loc_0x08068990: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068970(x)
         v = edx - 0x1c
         if (!v) 
         goto loc_0x08068995;
    loc_0x08068995: // orphan
         v = edx - 0x19
         if (v) 
         goto loc_0x0806899a;
    loc_0x0806899a: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068993(x)
         rax = qword [rbx + 0xe8]
         rsi = d11n0initvals25    // RELOC 32 d11n0initvals25 @ 0x081b0238
         eax = dword [rax + 0x1c]
         v = ax - 4
         if (!v) 
         goto loc_0x080689b5;
    loc_0x080689b5: // orphan
         v = ax - 8
         rsi = d11lcn0initvals25  // RELOC 32 d11lcn0initvals25 @ 0x081acc38
         if (v) 
         goto loc_0x080689c6;
    loc_0x080689c6: // orphan
         
         goto loc_0x080689cb;
    loc_0x080689cb: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068998(x)
         v = edx - 0x18
         if (v) 
         goto loc_0x080689d0;
    loc_0x080689d0: // orphan
         rax = qword [rbx + 0xe8]
         rsi = d11n0initvals24    // RELOC 32 d11n0initvals24 @ 0x081aba28
         eax = dword [rax + 0x1c]
         v = ax - 4
         if (!v) 
         goto loc_0x080689eb;
    loc_0x080689eb: // orphan
         v = ax - 8
         rsi = d11lcn0initvals24  // RELOC 32 d11lcn0initvals24 @ 0x081a83f8
         if (v) 
         goto loc_0x080689fc;
    loc_0x080689fc: // orphan
         
         goto loc_0x08068a01;
    loc_0x08068a01: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80689ce(x)
         v = edx - 0x15
         if (((unsigned) v) <= 0) 
         goto loc_0x08068a06;
    loc_0x08068a06: // orphan
         rax = qword [rbx + 0xe8]
         eax = dword [rax + 0x1c]
         v = ax - 4
         if (v) 
         goto loc_0x08068a16;
    loc_0x08068a16: // orphan
         v = edx - 0x17
         rsi = d11n0initvals22    // RELOC 32 d11n0initvals22 @ 0x082696c8
         if (v) 
         goto loc_0x08068a26;
    loc_0x08068a26: // orphan
         
         goto loc_0x08068a2b;
    loc_0x08068a2b: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068a14(x)
         v = ax - 6
         if (v) 
         goto loc_0x08068a35;
    loc_0x08068a35: // orphan
         v = edx - 0x16
         rsi = d11sslpn4initvals22// RELOC 32 d11sslpn4initvals22 @ 0x0826a728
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
         rsi = d11sslpn3initvals21// RELOC 32 d11sslpn3initvals21 @ 0x08268708
         v = word [rax + 0x1c] - 6
         if (v) 
         goto loc_0x08068a65;
    loc_0x08068a65: // orphan
         
         goto loc_0x08068a6a;
    loc_0x08068a6a: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068a4a(x)
         v = edx - 0x14
         if (v) 
         goto loc_0x08068a6f;
    loc_0x08068a6f: // orphan
         rax = qword [rbx + 0xe8]
         rsi = d11sslpn1initvals20// RELOC 32 d11sslpn1initvals20 @ 0x08266608
         v = word [rax + 0x1c] - 6
         if (v) 
         goto loc_0x08068a88;
    loc_0x08068a88: // orphan
         
         goto loc_0x08068a8d;
    loc_0x08068a8d: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068a6d(x)
         v = edx - 0x13
         if (v) 
         goto loc_0x08068a92;
    loc_0x08068a92: // orphan
         rax = qword [rbx + 0xe8]
         rsi = d11sslpn2initvals19// RELOC 32 d11sslpn2initvals19 @ 0x08263728
         v = word [rax + 0x1c] - 6
         if (v) 
         goto loc_0x08068aab;
    loc_0x08068aab: // orphan
         
         goto loc_0x08068ab0;
    loc_0x08068ab0: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068a90(x)
         v = edx - 0xf
         if (((unsigned) v) <= 0) 
         goto loc_0x08068ab5;
    loc_0x08068ab5: // orphan
         rax = qword [rbx + 0xe8]
         eax = dword [rax + 0x1c]
         v = ax - 4
         if (v) 
         goto loc_0x08068ac5;
    loc_0x08068ac5: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068a26(x)
         rsi = d11n0initvals16    // RELOC 32 d11n0initvals16 @ 0x0825e6b8
         
         goto loc_0x08068ad1;
    loc_0x08068ad1: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068ac3(x)
         v = ax - 6
         rsi = d11sslpn0initvals16// RELOC 32 d11sslpn0initvals16 @ 0x0825f778
         if (!v) 
         goto loc_0x08068ae2;
    loc_0x08068ae2: // orphan
         v = ax - 5
         rsi = d11lp0initvals16   // RELOC 32 d11lp0initvals16 @ 0x08260838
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
         rsi = d11lp0initvals15   // RELOC 32 d11lp0initvals15 @ 0x082db0f8
         v = word [rax + 0x1c] - 5
         if (v) 
         goto loc_0x08068b13;
    loc_0x08068b13: // orphan
         
         goto loc_0x08068b18;
    loc_0x08068b18: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068af8(x)
         v = edx - 0xe
         if (v) 
         goto loc_0x08068b1d;
    loc_0x08068b1d: // orphan
         rax = qword [rbx + 0xe8]
         rsi = d11lp0initvals14   // RELOC 32 d11lp0initvals14 @ 0x082da458
         v = word [rax + 0x1c] - 5
         if (v) 
         goto loc_0x08068b36;
    loc_0x08068b36: // orphan
         
         goto loc_0x08068b3b;
    loc_0x08068b3b: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068b1b(x)
         v = edx - 0xd
         if (v) 
         goto loc_0x08068b40;
    loc_0x08068b40: // orphan
         rdx = qword [rbx + 0xe8]
         rsi = d11lp0initvals13   // RELOC 32 d11lp0initvals13 @ 0x082d74f8
         edx = dword [rdx + 0x1c]
         v = dx - 5
         if (!v) 
         goto loc_0x08068b57;
    loc_0x08068b57: // orphan
         v = dx - 2
         rsi = d11b0g0initvals13  // RELOC 32 d11b0g0initvals13 @ 0x082d8a18
         if (!v) 
         goto loc_0x08068b64;
    loc_0x08068b64: // orphan
         v = dx & dx
         if (v) 
         goto loc_0x08068b69;
    loc_0x08068b69: // orphan
         v = al & 1
         rsi = d11a0g1initvals13  // RELOC 32 d11a0g1initvals13 @ 0x082d9738
         if (!v) 
         goto loc_0x08068b74;
    loc_0x08068b74: // orphan
         
         goto loc_0x08068b76;
    loc_0x08068b76: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068b3e(x)
         v = edx - 0xa
         if (((unsigned) v) <= 0) 
         goto loc_0x08068b7b;
    loc_0x08068b7b: // orphan
         rax = qword [rbx + 0xe8]
         rsi = d11n0initvals11    // RELOC 32 d11n0initvals11 @ 0x082d6698
         v = word [rax + 0x1c] - 4
         if (v) 
         goto loc_0x08068b90;
    loc_0x08068b90: // orphan
         
         goto loc_0x08068b92;
    loc_0x08068b92: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068b79(x)
         v = edx - 4
         rdx = qword [rbx + 0xe8]
         if (v) 
         goto loc_0x08068b9e;
    loc_0x08068b9e: // orphan
         v = word [rdx + 0x1c] - 0
         rsi = d11a0g0initvals4   // RELOC 32 d11a0g0initvals4 @ 0x082d3618
         if (!v) 
         goto loc_0x08068bac;
    loc_0x08068bac: // orphan
         rsi = d11b0g0initvals4   // RELOC 32 d11b0g0initvals4 @ 0x082d2758
         
         goto loc_0x08068bb5;
    loc_0x08068bb5: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068b9c(x)
         v = word [rdx + 0x1c] - 0
         rsi = d11b0g0initvals5   // RELOC 32 d11b0g0initvals5 @ 0x082d44d8
         if (v) 
         goto loc_0x08068bc3;
    loc_0x08068bc3: // orphan
         v = al & 1
         rsi = d11a0g1initvals5   // RELOC 32 d11a0g1initvals5 @ 0x082d5a18
         if (v) 
         goto loc_0x08068bce;
    loc_0x08068bce: // orphan
         rsi = d11a0g0initvals5   // RELOC 32 d11a0g0initvals5 @ 0x082d5008

    loc_0x08068bd5: // orphan
         // XREFS(31)
         rdi = rbx
         fcn.08060fa7 ()          // fcn.08060fa7(0x0, 0x0)

    loc_0x08068bdd: // orphan
         // XREFS(24)
         edi = dword [rbx + 0x84]
         v = edi - 0x27           // '\''
         if (((unsigned) v) <= 0) 
         goto loc_0x08068be8;
    loc_0x08068be8: // orphan
         rdi = rbx                // int64_t arg1
         fcn.08067f3d ()          // fcn.08067f3d(0x0)
         
         goto loc_0x08068bf5;
    loc_0x08068bf5: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068be6(x)
         v = edi - 8
         r14 = qword [rbx + 0xd0]
         if (((unsigned) v) <= 0) 
         goto loc_0x08068c05;
    loc_0x08068c05: // orphan
         v = edi - 0x1c
         if (v) 
         goto loc_0x08068c0a;
    loc_0x08068c0a: // orphan
         word [var_50h] = 0x1e
         word [var_4eh] = 0x2f    // '/'
         rsi = var_50h
         word [var_4ch] = 0x16
         word [var_4ah] = 0xe
         edx = 0xc
         word [var_48h] = 8
         word [var_46h] = 1
         rdi = .data              // RELOC 32 .data @ 0x084a0878 + 0x2a0
         
         goto loc_0x08068c40;
    loc_0x08068c40: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068c08(x)
         eax = rdi - 0x10
         v = eax - 1
         if (((unsigned) v) > 0) 
         goto loc_0x08068c48;
    loc_0x08068c48: // orphan
         edi -= 4
         rsi = var_50h
         word [var_50h] = 0x62    // 'b' // 98
         rdi = rdi * 0xc
         word [var_4eh] = 0x9f
         word [var_4ch] = 0xa0
         word [var_4ah] = 0x15
         word [var_48h] = 8
         edx = 0xc
         word [var_46h] = 1
         rdi += 0                 // RELOC 32 .data @ 0x084a0878 + 0x180

    loc_0x08068c83: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068c3e(x)
         0x8068c88 ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x8068c88 // 0x8068c88(0x0, 0x0, 0x0, 0x0)

    loc_0x08068c88: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x8068c46(x), 0x8068c83(x)
         rax = qword [rbx + 0xb8]
         v = dword [rax + 0x3c] - 0xa8ea
         if (v) 
         goto loc_0x08068c98;
    loc_0x08068c98: // orphan
         edi = dword [rbx + 0x84]
         rsi = var_50h            // int64_t arg2 // u"b\x9f\xa0\x15\b\x01\uffff\uffff\uffff\uffff\uffff\ue2ff\u8667\u0806"
         edx = 0xc
         word [var_50h] = 0x12
         word [var_4eh] = 0xfe
         word [var_4ch] = 0x19
         word [var_4ah] = 0x11
         edi -= 4
         word [var_48h] = 0x11
         word [var_46h] = 8
         rdi = rdi * 0xc
         rdi += 0                 // RELOC 32 .data @ 0x084a0878 + 0x180 // int64_t arg1
         0x8068cde ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x8068cde // 0x8068cde(0xbffffffd0, 0x177fb0, 0xc, 0x0)

    loc_0x08068cde: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x8068c96(x), 0x8068cd9(x)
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
         rsi = qword [var_68h]    // int64_t arg2
         ax = word [rax + r14]
         r12d <<<= 8
         r12w |= 0x8000
         r12d = r12w
         eax += r15d
         edi = r12d               // int64_t arg1
         word [var_5ah] = ax
         0x8068d49 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x8068d49 // 0x8068d49(0x8000, 0x540, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068d44(x)
         eax = word [var_5ah]
         edi = r15b
         rsi = qword [var_78h]    // int64_t arg2
         eax--
         eax <<<= 8
         edi |= eax
         edi = di                 // int64_t arg1
         0x8068d64 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x8068d64 // 0x8068d64(0xff00, 0x520, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068d5f(x)
         v = dword [rbx + 0x84] - 0xf
         if (((unsigned) v) <= 0) 
         goto loc_0x08068d6d;
    loc_0x08068d6d: // orphan
         di = word [var_5ah]
         eax = r15d
         rsi = qword [var_80h]    // int64_t arg2
         ax >>>= 8
         eax &= 3
         edi--
         di &= 0x300              // 768
         edi |= eax
         edi = di                 // int64_t arg1
         0x8068d90 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x8068d90 // 0x8068d90(0x300, 0x52c, 0x0, 0x0)

    loc_0x08068d90: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x8068d6b(x), 0x8068d8b(x)
         rsi = qword [var_68h]    // int64_t arg2
         edi = r12d               // int64_t arg1
         0x8068d9c ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x8068d9c // 0x8068d9c(0x0, 0x540, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068d97(x)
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
         esi = 0x98               // int64_t arg2
         rdi = rbx                // int64_t arg1
         edx = word [rax + 2]
         0x8068ddc ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x8068ddc // 0x8068ddc(0x0, 0x98, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068dd7(x)
         rax = qword [rbx + 0x150]
         esi = 0x9a               // int64_t arg2
         rdi = rbx                // int64_t arg1
         edx = word [rax + 4]
         0x8068df4 ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x8068df4 // 0x8068df4(0x0, 0x9a, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068def(x)
         rax = qword [rbx + 0x150]
         esi = 0x9c               // int64_t arg2
         rdi = rbx                // int64_t arg1
         edx = word [rax + 6]
         edx <<<= 8
         dx |= word [rax]
         edx = dx
         0x8068e15 ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x8068e15 // 0x8068e15(0x0, 0x9c, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068e10(x)
         rax = qword [rbx + 0x150]
         esi = 0x9e               // int64_t arg2
         rdi = rbx                // int64_t arg1
         edx = word [rax + 0xa]
         edx <<<= 8
         dx |= word [rax + 8]
         edx = dx
         0x8068e37 ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x8068e37 // 0x8068e37(0x0, 0x9e, 0x1ff, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068e32(x)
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
         rsi += 0x540             // 1344 // int64_t arg2
         eax >>>= 2
         rdi = rsi                // int64_t arg1
         ax &= 0x3fe
         qword [var_b8h] = rsi
         word [var_68h] = ax
         0x8068e80 ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x8068e80 // 0x8068e80(0x540, 0x540, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068e7b(x)
         word [var_5ah] = ax
         ah &= 0xf8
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
         rsi = qword [var_78h]    // int64_t arg2
         dword [var_b0h] = edx
         edi &= 7
         dword [var_c0h] = ecx
         edi <<<= 8
         edi |= dword [var_80h]
         edi = di                 // int64_t arg1
         0x8068ee0 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x8068ee0 // 0x8068ee0(0x3e, 0x540, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068edb(x)
         rdi = qword [var_88h]    // int64_t arg1
         0x8068eec ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x8068eec // 0x8068eec(0x520, 0x540, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068ee7(x)
         esi = eax
         eax = 0
         v = dword [rbx + 0x84] - 0xf
         edx = dword [var_b0h]
         ecx = dword [var_c0h]
         if (((unsigned) v) <= 0) 
         goto loc_0x08068f05;
    loc_0x08068f05: // orphan
         rdi = qword [var_a8h]    // int64_t arg1
         dword [var_b8h] = esi
         0x8068f17 ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x8068f17 // 0x8068f17(0x52c, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068f12(x)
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
         v = ecx - 6
         if (v) 
         goto loc_0x08068fab;
    loc_0x08068fab: // orphan
         // CODE XREFS from sym.wlc_bmac_init @ 0x8068f3c(x), 0x8068f69(x), 0x8068f79(x), 0x8068f8d(x), 0x8068f9e(x)
         rsi = qword [var_58h]
         edi = word [var_5ah]     // int64_t arg1
         rsi += 0x540             // 1344 // int64_t arg2
         0x8068fbf ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x8068fbf // 0x8068fbf(0x3e, 0x540, 0x0, 0x0)

    loc_0x08068fbf: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x8068e49(x), 0x8068fba(x)
         esi = 0x98               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8068fcc ()             // RELOC 32 wlc_bmac_read_shm @ 0x08061950 - 0x8068fcc // 0x8068fcc(0x0, 0x98, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068fc7(x)
         esi = 0x9a               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8068fd9 ()             // RELOC 32 wlc_bmac_read_shm @ 0x08061950 - 0x8068fd9 // 0x8068fd9(0x0, 0x9a, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068fd4(x)
         esi = 0x9c               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8068fe6 ()             // RELOC 32 wlc_bmac_read_shm @ 0x08061950 - 0x8068fe6 // 0x8068fe6(0x0, 0x9c, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068fe1(x)
         esi = 0x9e               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8068ff3 ()             // RELOC 32 wlc_bmac_read_shm @ 0x08061950 - 0x8068ff3 // 0x8068ff3(0x0, 0x9e, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8068fee(x)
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
         v = rcx - 8
         if (v) 
         goto loc_0x08069022;
    loc_0x08069022: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8068bf0(x)
         edx = 8
         esi = 0x80               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8069034 ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x8069034 // 0x8069034(0x0, 0x80, 0x8, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x806902f(x)
         edx = 0xa
         esi = 0x5c               // '\\' // 92 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8069046 ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x8069046 // 0x8069046(0x0, 0x5c, 0xa, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8069041(x)
         rsi = qword [rbx + 0xd0]
         edi = dword [rbx + 0x1ac] // int64_t arg1
         rsi += 0x100             // 256 // int64_t arg2
         0x806905f ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x806905f // 0x806905f(-1, 0x100, 0xa, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x806905a(x)
         v = dword [rbx + 0x84] - 4
         if (v) 
         goto loc_0x08069068;
    loc_0x08069068: // orphan
         rsi = r12 + 0x10c        // int64_t arg2
         edi = 0x1000000          // int64_t arg1
         0x806907a ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x806907a // 0x806907a(0x1000000, 0x10c, 0x0, 0x0)

    loc_0x0806907a: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x8069066(x), 0x8069075(x)
         edx = 0x40020000
         esi = 0x40060000         // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x806908c ()             // RELOC 32 wlc_bmac_mctrl @ 0x080606ad - 0x806908c // 0x806908c(0x0, 0x40060000, 0x40020000, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8069087(x)
         rsi = r12 + 0x188        // int64_t arg2
         edi = 0x80000000         // int64_t arg1
         0x806909e ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x806909e // 0x806909e(0x80000000, 0x188, 0x40020000, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8069099(x)
         rsi = r12 + 0x18c        // int64_t arg2
         edi = 0x2000000          // int64_t arg1
         0x80690b0 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80690b0 // 0x80690b0(0x2000000, 0x18c, 0x40020000, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x80690ab(x)
         rsi = r12 + 0x128        // int64_t arg2
         edi = 0x4000             // int64_t arg1
         0x80690c2 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80690c2 // 0x80690c2(0x4000, 0x128, 0x40020000, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x80690bd(x)
         rsi = r12 + 0x24         // int64_t arg2
         edi = 0x10000            // int64_t arg1
         0x80690d1 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80690d1 // 0x80690d1(0x10000, 0x24, 0x40020000, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x80690cc(x)
         v = dword [rbx + 0x84] - 4
         if (v) 
         goto loc_0x080690da;
    loc_0x080690da: // orphan
         rsi = r12 + 0x3c         // int64_t arg2
         edi = 0x10000            // int64_t arg1
         0x80690e9 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x80690e9 // 0x80690e9(0x10000, 0x3c, 0x0, 0x0)

    loc_0x080690e9: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x80690d8(x), 0x80690e4(x)
         esi = 1                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80690f6 ()             // RELOC 32 wlc_bmac_macphyclk_set @ 0x08065046 - 0x80690f6 // 0x80690f6(0x0, 0x1, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x80690f1(x)
         v = dword [rbx + 0x84] - 4
         if (((unsigned) v) <= 0) 
         goto loc_0x080690ff;
    loc_0x080690ff: // orphan
         rdi = qword [rbx + 0xb8] // int64_t arg1
         0x806910b ()             // RELOC 32 si_clkctl_fast_pwrup_delay @ 0x08020340 - 0x806910b // 0x806910b(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8069106(x)
         rsi = r12 + 0x6a8        // int64_t arg2
         word [rbx + 0x192] = ax
         edi = ax                 // int64_t arg1
         0x8069122 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x8069122 // 0x8069122(0x0, 0x6a8, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x806911d(x)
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
         esi = 0x16               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x806914e ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x806914e // 0x806914e(0x0, 0x16, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8069149(x)
         v = dword [rbx + 0x84] - 0xc
         if (((unsigned) v) <= 0) 
         goto loc_0x08069157;
    loc_0x08069157: // orphan
         edx = word [rbx + 0xa4]
         esi = 0xc0               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x806916b ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x806916b // 0x806916b(0x0, 0xc0, 0xff, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8069166(x)
         edx = word [rbx + 0xa6]
         esi = 0xc2               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x806917f ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x806917f // 0x806917f(0x0, 0xc2, 0x300, 0x0)

    loc_0x0806917f: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x8069155(x), 0x806917a(x)
         rdx = rbx + 0x104
         r8d = 0x20000
         ecx = 2
         esi = 0x18               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x806919e ()             // RELOC 32 wlc_bmac_copyto_objmem @ 0x08062d88 - 0x806919e // 0x806919e(0x0, 0x18, 0x104, 0x2) // CALL XREF from sym.wlc_bmac_init @ 0x8069199(x)
         rdx = rbx + 0x106
         r8d = 0x20000
         ecx = 2
         esi = 0x1c               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80691bd ()             // RELOC 32 wlc_bmac_copyto_objmem @ 0x08062d88 - 0x80691bd // 0x80691bd(0x0, 0x1c, 0x106, 0x2) // CALL XREF from sym.wlc_bmac_init @ 0x80691b8(x)
         v = byte [r13 + 0x718] - 0
         if (!v) 
         goto loc_0x080691c7;
    loc_0x080691c7: // orphan
         byte [r13 + 0x718] = 0   // [0x718:1]=255
         
         goto loc_0x080691d1;
    loc_0x080691d1: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80691c5(x)
         rdi = qword [r13 + 0x20] // int64_t arg1
         rdx = var_34h
         r8d = 0x20000
         ecx = 4
         esi = 0x24               // '$' // int64_t arg2
         0x80691ee ()             // RELOC 32 wlc_bmac_copyto_objmem @ 0x08062d88 - 0x80691ee // 0x80691ee(0x0, 0x24, 0x177fcc, 0x4)

    loc_0x080691ee: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x80691cf(x), 0x80691e9(x)
         edx = word [rbx + 0x108]
         esi = 0x44               // 'D' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8069202 ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x8069202 // 0x8069202(0x0, 0x44, 0xffff, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x80691fd(x)
         edx = word [rbx + 0x10a]
         esi = 0x46               // 'F' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8069216 ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x8069216 // 0x8069216(0x0, 0x46, 0xffff, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8069211(x)
         v = dword [rbx + 0x84] - 0xf
         if (((unsigned) v) <= 0) 
         goto loc_0x0806921f;
    loc_0x0806921f: // orphan
         r14 = r12 + 0x688
         rdi = r14                // int64_t arg1
         0x806922f ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x806922f // 0x806922f(0x688, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x806922a(x)
         edi = eax
         rsi = r14                // int64_t arg2
         edi &= 0xfff             // int64_t arg1
         0x806923f ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x806923f // 0x806923f(0x0, 0x688, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x806923a(x)
         rsi = r12 + 0x69c        // int64_t arg2
         edi = 1                  // int64_t arg1
         0x8069251 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x8069251 // 0x8069251(0x1, 0x69c, 0x0, 0x0)

    loc_0x08069251: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x806921d(x), 0x806924c(x)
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
         qword [rax + 8] ()       // 0x8(0x0, 0x0, 0x0, 0x0)

    loc_0x0806926c: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8069264(x)
         r13 += 8
         v = r13 - 0x30           // '0'
         if (v) 
         goto loc_0x08069276;
    loc_0x08069276: // orphan
         rdi = qword [rbx + 0x20]
         rax = qword [rdi]
         qword [rax + 0xa0] ()    // 0xa0(0x0, 0x0, 0x0, 0x0)
         rdi = qword [rbx + 0x20]
         rax = qword [rdi]
         qword [rax + 0xd8] ()    // 216 // 0xd8(0x0, 0x0, 0x0, 0x0)
         v = dword [rbx + 0x84] - 4
         if (v) 
         goto loc_0x08069299;
    loc_0x08069299: // orphan
         rdi = qword [rbx + 0x38]
         rax = qword [rdi]
         qword [rax + 0xa0] ()    // 0xa0(0x0, 0x0, 0x0, 0x0)
         rdi = qword [rbx + 0x38]
         rax = qword [rdi]
         qword [rax + 0xd8] ()    // 216 // 0xd8(0x0, 0x0, 0x0, 0x0)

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
         rsi = r12 + 0x62e        // int64_t arg2
         edi = 0x3127             // '\'1' // int64_t arg1
         0x80692e4 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x80692e4 // 0x80692e4(0x3127, 0x62e, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x80692df(x)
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
         0x8069314 ()             // RELOC 32 si_clock @ 0x0802065b - 0x8069314 // 0x8069314(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x806930f(x)
         esi = 0xf4240            // '@B\x0f'
         edx = 0
         esi /=
         edx = 0
         rsi = r12 + 0x62e        // int64_t arg2
         ecx = eax
         eax = 0x4000000
         ecx /=
         r13d = eax
         edi = ax                 // int64_t arg1
         0x806933b ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x806933b // 0x806933b(0x0, 0x62e, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8069336(x)
         edi = r13d
         rsi = r12 + 0x630
         edi >>>= 0x10

    loc_0x08069349: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x80692f1(x)
         0x806934e ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x806934e // 0x806934e(0x0, 0x0, 0x0, 0x0)

    loc_0x0806934e: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x806930d(x), 0x8069349(x)
         r12 = qword [rbx + 0xb0]
         esi = 0x92               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8069362 ()             // RELOC 32 wlc_bmac_read_shm @ 0x08061950 - 0x8069362 // 0x8069362(0x0, 0x92, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x806935d(x)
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
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x2918
         esi = 0xf                // int64_t arg2
         rdi = r13                // int64_t arg1
         eax = 0
         0x806939c ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x806939c // 0x806939c(0x0, 0xf, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8069397(x)
         rdi = qword [rbx + 0xc0] // int64_t arg1
         rsi = r13                // int64_t arg2
         0x80693ab ()             // RELOC 32 getvar @ 0x0800b847 - 0x80693ab // 0x80693ab(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x80693a6(x)
         v = rax & rax
         if (!v) 
         goto loc_0x080693b0;
    loc_0x080693b0: // orphan
         rdi = qword [rbx + 0xc0] // int64_t arg1
         rsi = r13                // int64_t arg2
         0x80693bf ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x80693bf // 0x80693bf(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x80693ba(x)
         edx = ax
         rax = qword [rbx + 0xb0]
         rdi = rbx                // int64_t arg1
         esi = word [rax + 0x1a]  // int64_t arg2
         esi = rsi + r12*2
         0x80693d9 ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x80693d9 // 0x80693d9(0x0, 0x0, 0x0, 0x0)

    loc_0x080693d9: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x80693ae(x), 0x80693d4(x)
         r12d++
         v = r12d - 0x77          // 'w'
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
         rdi = rbx                // int64_t arg1
         esi = word [rax + 0x1a]  // int64_t arg2
         esi += 2
         0x8069415 ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x8069415 // 0x8069415(0x0, 0x2, 0x7530, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8069410(x)
         rax = qword [rbx + 0xb0]
         edx = 0x4e20             // ' N'
         rdi = rbx                // int64_t arg1
         esi = word [rax + 0x1a]  // int64_t arg2
         esi += 0x10
         0x8069430 ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x8069430 // 0x8069430(0x0, 0x10, 0x4e20, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x806942b(x)
         rax = qword [rbx + 0xb0]
         edx = 0x7530             // '0u'
         rdi = rbx                // int64_t arg1
         esi = word [rax + 0x1a]  // int64_t arg2
         esi += 0x12
         0x806944b ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x806944b // 0x806944b(0x0, 0x12, 0x7530, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8069446(x)
         rax = qword [rbx + 0xb0]
         edx = 0x753              // 1875
         rdi = rbx                // int64_t arg1
         esi = word [rax + 0x1a]  // int64_t arg2
         esi += 0x2c
         0x8069466 ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x8069466 // 0x8069466(0x0, 0x2c, 0x753, 0x0)

    loc_0x08069466: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x80693f8(x), 0x8069461(x)
         rdi = qword [rbx + 0xc0] // int64_t arg1
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x2925 // int64_t arg2
         0x8069479 ()             // RELOC 32 getvar @ 0x0800b847 - 0x8069479 // 0x8069479(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8069474(x)
         v = rax & rax
         if (!v) 
         goto loc_0x0806947e;
    loc_0x0806947e: // orphan
         r12 = qword [rbx + 0xb0]
         rdi = qword [rbx + 0xc0] // int64_t arg1
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x2925 // int64_t arg2
         0x8069498 ()             // RELOC 32 getintvar @ 0x0800ba5a - 0x8069498 // 0x8069498(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x8069493(x)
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
         esi = 0x78c              // 1932 // int64_t arg2
         rdi = rbx                // int64_t arg1
         r12 = qword [rax]
         eax = byte [r12 + 9]
         edx = byte [r12 + 8]
         eax <<<= 8
         edx |= eax
         edx = dx
         0x80694d6 ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x80694d6 // 0x80694d6(0x0, 0x78c, 0xff, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x80694d1(x)
         eax = byte [r12 + 0xb]
         edx = byte [r12 + 0xa]
         esi = 0x78e              // 1934 // int64_t arg2
         rdi = rbx                // int64_t arg1
         eax <<<= 8
         edx |= eax
         edx = dx
         0x80694f7 ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x80694f7 // 0x80694f7(0x0, 0x78e, 0xff01, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x80694f2(x)
         eax = byte [r12 + 0xd]
         edx = byte [r12 + 0xc]
         esi = 0x790              // 1936 // int64_t arg2
         rdi = rbx                // int64_t arg1
         eax <<<= 8
         edx |= eax
         edx = dx
         0x8069518 ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x8069518 // 0x8069518(0x0, 0x790, 0xffff, 0x0)

    loc_0x08069518: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x8069376(x), 0x80694ad(x), 0x8069513(x)
         rax = qword [rbx]
         esi = 0x8e               // int64_t arg2
         rdi = rbx                // int64_t arg1
         r12 = qword [rax + 0x550]
         0x806952f ()             // RELOC 32 wlc_bmac_read_shm @ 0x08061950 - 0x806952f // 0x806952f(0x0, 0x8e, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x806952a(x)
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
         rdi = rbx                // int64_t arg1
         edx <<<= cl
         edx = dx
         0x806956a ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x806956a // 0x806956a(0x0, 0x50, 0x1, 0xff) // CALL XREF from sym.wlc_bmac_init @ 0x8069565(x)
         esi = r13 + 0x94
         edx = 0
         rdi = rbx                // int64_t arg1
         0x806957b ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x806957b // 0x806957b(0x0, 0x94, 0x0, 0xff) // CALL XREF from sym.wlc_bmac_init @ 0x8069576(x)
         edx = word [r12 + 0x104]
         esi = r13 + 0x96
         
         goto loc_0x0806958d;
    loc_0x0806958d: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x8069549(x)
         esi = r13 + 0x4c
         edx = 0

    loc_0x08069593: // orphan
         // CODE XREF from sym.wlc_bmac_init @ 0x806958b(x)
         rdi = rbx                // int64_t arg1
         0x806959b ()             // RELOC 32 wlc_bmac_write_shm @ 0x08061ff0 - 0x806959b // 0x806959b(0x0, 0x0, 0x0, 0x0)

    loc_0x0806959b: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x8069536(x), 0x8069596(x)
         v = byte [var_99h] - 0
         dword [rbx + 0x16c] = 1
         if (!v) 
         goto loc_0x080695ae;
    loc_0x080695ae: // orphan
         edx = 1
         esi = 1                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80695c0 ()             // RELOC 32 wlc_bmac_mute @ 0x080645a2 - 0x80695c0 // 0x80695c0(0x0, 0x1, 0x1, 0x0)

    loc_0x080695c0: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x80695ac(x), 0x80695bb(x)
         rax = qword [rbx + 0xe8]
         v = word [rax + 0x1c] - 7
         if (v) 
         goto loc_0x080695ce;
    loc_0x080695ce: // orphan
         rdi = qword [rax + 0x28] // int64_t arg1
         esi = 0                  // int64_t arg2
         0x80695d9 ()             // RELOC 32 wlc_phy_switch_radio @ 0x080ba342 - 0x80695d9 // 0x80695d9(0x0, 0x0, 0x0, 0x0)

    loc_0x080695d9: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x80695cc(x), 0x80695d4(x)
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
         0x8069610 ()             // RELOC 32 wlc_bmac_switch_macfreq @ 0x08064cff - 0x8069610 // 0x8069610(0x0, 0x0, 0x0, 0x0)

    loc_0x08069610: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x8069604(x), 0x806960b(x)
         esi = dword [var_6ch]    // int64_t arg2
         edx = 0
         rdi = rbx                // uint32_t arg1
         fcn.080665ac ()          // fcn.080665ac(0x0, 0x0)
         rax = qword [var_90h]
         esi = dword [var_98h]    // int64_t arg2
         rdi = qword [rax + 0x10] // int64_t arg1
         0x8069633 ()             // RELOC 32 wl_intrsrestore @ 0x08184470 - 0x8069633 // 0x8069633(0xe900000000e8df89, 0x808c59b, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x806962e(x)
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
         edx = 0
         esi = 0                  // int64_t arg2
         0x8069671 ()             // RELOC 32 si_pcielcreg @ 0x0801ecdc - 0x8069671 // 0x8069671(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_init @ 0x806966c(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         eax &= 0xfffffffe        // 4294967294
         esi = 3                  // int64_t arg2
         edx = eax
         0x8069687 ()             // RELOC 32 si_pcielcreg @ 0x0801ecdc - 0x8069687 // 0x8069687(-1, 0x3, 0x0, 0x0)

    loc_0x08069687: // orphan
         // CALL XREFS from sym.wlc_bmac_init @ 0x8069666(x), 0x8069682(x)
         rsp += 0x98
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         r15 = pop ()
         leave                    // rsp
         return

}

