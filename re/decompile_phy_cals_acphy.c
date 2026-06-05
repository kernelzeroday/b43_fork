// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_cals_acphy (int64_t arg1) {
        // CALL XREF from sym.wlc_phy_init_test_acphy @ 0x80b1901(x)
        // CALL XREF from reloc.wlc_phy_stf_chain_set @ +0xf0(x)
        // CALL XREF from sym.wlc_phy_cal_perical @ 0x80b5aec(x)
        push (rbp)    // RELOC 32 wlc_phy_cals_acphy @ 0x080b13f5 - 0x80b1906
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x28
        byte [var_49h] = sil
        rax = qword [rdi + 0xf58] // arg1
        qword [var_48h] = rax
        r14b = byte [rax + 1]
        word [var_32h] = 0xacdc
        v = byte [rdi + 0x19c] & 0x10 // arg1
        if (v) goto loc_0x80b18d2 // likely
        goto loc_0x080b142f;
    loc_0x080b18d2:
        // CODE XREFS from sym.wlc_phy_cals_acphy @ 0x80b1429(x), 0x80b16cb(x), 0x80b1886(x)
        rsp += 0x28
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
        goto loc_0x080b147a;
        return rax;
    loc_0x080b147a:
        v = byte [var_4ah] - 0
        if (!v) goto loc_0x80b149f // unlikely
        goto loc_0x080b1480;
    loc_0x080b149f:
        // CODE XREFS from sym.wlc_phy_cals_acphy @ 0x80b147e(x), 0x80b148e(x)
        rcx = qword [var_48h]
        ax = word [rbx + 0x17e]
        dx = word [rcx + 0xba]
        v = ax - dx
        if (v) goto loc_0x80b14bc // unlikely
        goto loc_0x080b14b6;
    loc_0x080b14bc:
        // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b14b4(x)
        byte [var_49h] = 0
        
    loc_0x080b14c0:
        // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b14ba(x)
        v = r14b - 1  // 1
        if (((unsigned) v) <= 0) goto 0x80b14d3 // likely
        goto loc_0x080b14c6;
        goto loc_0x080b14bc;
        goto loc_0x080b1490;
        return rax;
    loc_0x080b1490:
        byte [rax + 0x33d] = 1
        rdi = rbx     // int64_t arg1
        sym.wlc_phy_noise_sample_request_crsmincal () // sym.wlc_phy_noise_sample_request_crsmincal(0x0)
        break;
        switch (al) { // jump table of 19 cases at 0x084599d0
            case 0: // 0x080b1610
                // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b1609(x)
                rdi = rbx     // int64_t arg1
                esi = 0x3c    // '<' // 60
                fcn.0809260c () // fcn.0809260c(0x0)
                rdx = qword [rbx + 0x20]
                rax = qword [rbx + 0xf58]
                rdi = rbx     // int64_t arg1
                edx = dword [rdx + 0x34]
                dword [rax + 0xc0] = edx
                rcx = qword [var_48h]
                ax = word [rbx + 0x17e]
                rsi = rcx
                word [rcx + 0xba] = ax
                rsi += 0x92   // 146 // int64_t arg2
                fcn.080b1267 () // fcn.080b1267(0x0, 0x92)
                goto loc_0x80b17ca
            case 1...11: // 0x080b165a
                // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b1609(x)
                v = r14b - 0xa // 10
                if (((unsigned) v) <= 0) goto 0x80b1669 // likely
                break;
            case 12: // 0x080b16c1
                // CODE XREFS from sym.wlc_phy_cals_acphy @ 0x80b1609(x), 0x80b1667(x)
                rax = qword [rbx + 0xf58]
                byte [rax + 1]++
                goto loc_0x80b18d2
            case 13...15: // 0x080b16d0
                // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b1609(x)
                esi = 0x1130  // '0\x11'
                rdi = rbx     // int64_t arg1
                fcn.0809260c () // fcn.0809260c(0x0)
                v = byte [rbx + 0xf86] & 0x10
                if (!v) goto loc_0x80b16f4 // unlikely
                break;
            case 16: // 0x080b1717
                // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b1609(x)
                esi = 0x251c  // '\x1c%'
                rdi = rbx     // int64_t arg1
                fcn.0809260c () // fcn.0809260c(0x0)
                v = byte [rbx + 0xf86] & 1
                if (!v) goto loc_0x80b173b // unlikely
                break;
            case 17: // 0x080b1762
                // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b1609(x)
                esi = 0x12c   // 300
                rdi = rbx     // int64_t arg1
                fcn.0809260c () // fcn.0809260c(0x0)
                v = byte [rbx + 0xf86] & 4
                if (!v) goto loc_0x80b1786 // unlikely
                break;
            case 18: // 0x080b17d9
                // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b1609(x)
                esi = 0x60e   // 1550
                rdi = rbx     // int64_t arg1
                fcn.0809260c () // fcn.0809260c(0x0)
                v = byte [rbx + 0xf86] & 8
                if (!v) goto loc_0x80b17fd // unlikely
                break;
            default: // 0x080b187e
                // CODE XREFS from sym.wlc_phy_cals_acphy @ 0x80b1600(x), 0x80b1609(x)
                rdi = rbx     // int64_t arg1
                sym.wlc_phy_cal_perical_mphase_reset () // sym.wlc_phy_cal_perical_mphase_reset(0x0)
                goto loc_0x80b18d2
        }
    loc_0x080b1480: // orphan
         // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b1478(x)
         rax = qword [rbx + 0x138]
         v = byte [rax + 0x33c] - 0
         if (!v) 
    loc_0x080b14b6: // orphan
         v = byte [rcx + 0x64] - 0
         if (v) 
         goto loc_0x080b14bc;
    loc_0x080b14c6: // orphan
         v = dx - ax
         if (!v) 
         goto loc_0x080b14cb;
    loc_0x080b14cb: // orphan
         rdi = rbx                // int64_t arg1
         sym.wlc_phy_cal_perical_mphase_restart () // sym.wlc_phy_cal_perical_mphase_restart(0x0)

    loc_0x080b14d3: // orphan
         // CODE XREFS from sym.wlc_phy_cals_acphy @ 0x80b14c4(x), 0x80b14c9(x)
         v = byte [var_4ah] - 0
         r15b = byte [rbx + 0xfa0]
         if (!v) 
         goto loc_0x080b14e4;
    loc_0x080b14e4: // orphan
         esi = 0x7148             // 'Hq'
         rdi = rbx                // int64_t arg1
         fcn.0809260c ()          // fcn.0809260c(0x0)
         rdx = qword [rbx + 0x20]
         rax = qword [rbx + 0xf58]
         edx = dword [rdx + 0x34]
         dword [rax + 0xc0] = edx
         ax = word [rbx + 0x17e]
         rdx = qword [var_48h]
         word [rdx + 0xba] = ax
         v = byte [rbx + 0xf84] - 0
         if (!v) 
         goto loc_0x080b1520;
    loc_0x080b1520: // orphan
         rdi = rbx                // int64_t arg1
         fcn.080affe9 ()          // fcn.080affe9(0x0)

    loc_0x080b1528: // orphan
         // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b151e(x)
         rsi = qword [var_48h]
         rdi = rbx                // int64_t arg1
         rsi += 0x92              // 146 // int64_t arg2
         fcn.080b1267 ()          // fcn.080b1267(0x0, 0x92)
         r14d = byte [var_49h]
         ecx = 0
         edx = 0
         rdi = rbx                // int64_t arg1
         esi = r14d
         fcn.080abcb6 ()          // fcn.080abcb6(0x0)
         edx = 0
         ecx = 1
         esi = r14d
         rdi = rbx                // int64_t arg1
         fcn.080abcb6 ()          // fcn.080abcb6(0x0)
         rdi = rbx                // int64_t arg1
         fcn.080ade3a ()          // fcn.080ade3a(0x0)
         rdi = rbx                // int64_t arg1
         esi = 0x19e              // 414 // int64_t arg2
         sym.phy_reg_read ()      // sym.phy_reg_read(0x0, 0x19e)
         rdi = rbx                // int64_t arg1
         ecx = 2
         edx = 2                  // int64_t arg3
         esi = 0x19e              // 414 // int64_t arg2
         r14d = eax
         sym.phy_reg_mod ()       // sym.phy_reg_mod(0x0, 0x19e, 0x2)
         r9 = var_32h             // int64_t arg6
         r8d = 0x10               // 16 // int64_t arg5
         rdi = rbx                // int64_t arg1
         ecx = 0x5f               // '_' // 95 // int64_t arg4
         edx = 1                  // int64_t arg3
         esi = 0xc                // 12 // int64_t arg2
         r14d >>>= 1
         sym.wlc_phy_table_write_acphy () // sym.wlc_phy_table_write_acphy(0x0, 0xc, 0x1, 0x5f, 0x10, 0x177fce)
         ecx = r14d
         rdi = rbx                // int64_t arg1
         edx = 2                  // int64_t arg3
         ecx &= 1
         esi = 0x19e              // 414 // int64_t arg2
         ecx += ecx
         ecx = cx
         sym.phy_reg_mod ()       // sym.phy_reg_mod(0x0, 0x19e, 0x2)
         rax = qword [rbx + 0x138]
         byte [rbx + 0xf84] = 0   // [0xf84:1]=255
         esi = 1
         rdi = rbx                // int64_t arg1
         word [rax + 0x44a] = 0   // [0x44a:2]=0xffff
         sym.wlc_phy_scanroam_cache_cal_acphy () // sym.wlc_phy_scanroam_cache_cal_acphy(0x0)
         
         goto loc_0x080b15fa;
    loc_0x080b15fa: // orphan
         // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b14de(x)
         eax = r14 - 1
         v = al - 0x12            // 18
         if (((unsigned) v) > 0) 
         goto loc_0x080b1606;
    loc_0x080b1660: // orphan
         v = dword [rbx + 0x164] - 1
         if (v) 
         goto loc_0x080b1669;
    loc_0x080b1669: // orphan
         // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b165e(x)
         esi = 0x1130             // '0\x11'
         rdi = rbx                // int64_t arg1
         fcn.0809260c ()          // fcn.0809260c(0x0)
         v = byte [rbx + 0xf86] & 0x10
         if (!v) 
         goto loc_0x080b167f;
    loc_0x080b167f: // orphan
         rax = qword [rbx + 0x138]
         byte [rax + 0x44c] = 1   // [0x44c:1]=255 // 1

    loc_0x080b168d: // orphan
         // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b167d(x)
         esi = byte [var_49h]
         ecx = 0
         edx = 1
         rdi = rbx                // int64_t arg1
         fcn.080abcb6 ()          // fcn.080abcb6(0x0)
         v = eax & eax
         if (v) 
         goto loc_0x080b16a8;
    loc_0x080b16a8: // orphan
         v = r14b - 0xc           // 12
         if (v) 
         goto loc_0x080b16b2;
    loc_0x080b16b2: // orphan
         rax = qword [rbx + 0xf58]
         byte [rax + 1]++
         
         goto loc_0x080b16c1;
    loc_0x080b16e6: // orphan
         rax = qword [rbx + 0x138]
         byte [rax + 0x44c] = 1   // [0x44c:1]=255 // 1

    loc_0x080b16f4: // orphan
         // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b16e4(x)
         esi = byte [var_49h]
         ecx = 1
         edx = 1
         rdi = rbx                // int64_t arg1
         fcn.080abcb6 ()          // fcn.080abcb6(0x0)
         v = eax & eax
         if (!v) 
         goto loc_0x080b1712;
    loc_0x080b1712: // orphan
         
         goto loc_0x080b1717;
    loc_0x080b172d: // orphan
         rax = qword [rbx + 0x138]
         byte [rax + 0x44c] = 1   // [0x44c:1]=255 // 1

    loc_0x080b173b: // orphan
         // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b172b(x)
         rdi = rbx                // int64_t arg1
         fcn.080ade3a ()          // fcn.080ade3a(0x0)
         rax = qword [rbx + 0x138]
         esi = 1
         rdi = rbx                // int64_t arg1
         word [rax + 0x44a] = 0   // [0x44a:2]=256
         sym.wlc_phy_scanroam_cache_cal_acphy () // sym.wlc_phy_scanroam_cache_cal_acphy(0x0)
         
         goto loc_0x080b1762;
    loc_0x080b1778: // orphan
         rax = qword [rbx + 0x138]
         byte [rax + 0x44c] = 1   // [0x44c:1]=255 // 1

    loc_0x080b1786: // orphan
         // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b1776(x)
         rdi = rbx                // int64_t arg1
         fcn.0809315b ()          // fcn.0809315b(0x0)
         esi = 1
         rdi = rbx                // int64_t arg1
         fcn.08093e87 ()          // fcn.08093e87(0x0)
         rdx = qword [rbx + 0x20]
         rax = qword [rbx + 0xf58]
         edx = dword [rdx + 0x34]
         dword [rax + 0xc0] = edx
         ax = word [rbx + 0x17e]
         rdx = qword [var_48h]
         word [rdx + 0xba] = ax
         v = byte [rbx + 0xf84] - 0
         if (!v) 
         goto loc_0x080b17ca;
    loc_0x080b17ca: // orphan
         // CODE XREFS from sym.wlc_phy_cals_acphy @ 0x80b1655(x), 0x80b16ac(x), 0x80b16bc(x), 0x80b170c(x), 0x80b1760(x)
         rax = qword [rbx + 0xf58]
         byte [rax + 1]++
         
         goto loc_0x080b17d9;
    loc_0x080b17ef: // orphan
         rax = qword [rbx + 0x138]
         byte [rax + 0x44c] = 1   // [0x44c:1]=255 // 1

    loc_0x080b17fd: // orphan
         // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b17ed(x)
         rdi = rbx                // int64_t arg1
         fcn.080affe9 ()          // fcn.080affe9(0x0)
         byte [rbx + 0xf84] = 0   // [0xf84:1]=0

    loc_0x080b180c: // orphan
         // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b17c8(x)
         esi = 0x19e              // 414 // int64_t arg2
         rdi = rbx                // int64_t arg1
         sym.phy_reg_read ()      // sym.phy_reg_read(0x0, 0x19e)
         ecx = 2
         edx = 2                  // int64_t arg3
         esi = 0x19e              // 414 // int64_t arg2
         rdi = rbx                // int64_t arg1
         r14d = eax
         sym.phy_reg_mod ()       // sym.phy_reg_mod(0x0, 0x19e, 0x2)
         r9 = var_32h             // int64_t arg6
         ecx = 0x5f               // '_' // 95 // int64_t arg4
         edx = 1                  // int64_t arg3
         esi = 0xc                // 12 // int64_t arg2
         rdi = rbx                // int64_t arg1
         r8d = 0x10               // 16 // int64_t arg5
         r14d >>>= 1
         sym.wlc_phy_table_write_acphy () // sym.wlc_phy_table_write_acphy(0x0, 0xc, 0x1, 0x5f, 0x10, 0x177fce)
         ecx = r14d
         edx = 2                  // int64_t arg3
         esi = 0x19e              // 414 // int64_t arg2
         ecx &= 1
         rdi = rbx                // int64_t arg1
         ecx += ecx
         ecx = cx
         sym.phy_reg_mod ()       // sym.phy_reg_mod(0x0, 0x19e, 0x2)

    loc_0x080b1874: // orphan
         // CODE XREFS from sym.wlc_phy_cals_acphy @ 0x80b16a2(x), 0x80b1712(x)
         rdi = rbx                // int64_t arg1
         sym.wlc_phy_cal_perical_mphase_reset () // sym.wlc_phy_cal_perical_mphase_reset(0x0)
         
         goto loc_0x080b187e;
    loc_0x080b1888: // orphan
         // CODE XREFS from sym.wlc_phy_cals_acphy @ 0x80b15f5(x), 0x80b17d4(x), 0x80b187c(x)
         esi = r15b
         rdi = rbx                // int64_t arg1
         sym.wlc_phy_txpwrctrl_enable_acphy () // sym.wlc_phy_txpwrctrl_enable_acphy(0x0)
         rdi = rbx                // int64_t arg1
         sym.wlc_phyreg_exit ()   // sym.wlc_phyreg_exit(0x0)
         rax = qword [rbx + 0x20]
         rdi = qword [rax + 0x20] // int64_t arg1
         sym.wlapi_enable_mac ()  // sym.wlapi_enable_mac(-1)
         rax = qword [rbx + 0x20]
         rdi = rbx                // int64_t arg1
         byte [rax + 0xa7] = r12b
         rax = qword [rbx + 0x20]
         byte [rax + 0xa6] = r13b
         rax = qword [rbx + 0x20]
         esi = byte [rax + 0xa7]
         sym.wlc_phy_rxcore_setstate_acphy () // sym.wlc_phy_rxcore_setstate_acphy(0x0)

}

