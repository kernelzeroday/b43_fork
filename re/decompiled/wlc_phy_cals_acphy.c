// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_cals_acphy (int64_t arg1) {
        push (rbp)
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
        // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b1429(x)
        // CODE XREF from reloc.wlc_phy_noise_sample_request_crsmincal @ +0x230(x)
        // CALL XREFS from sym.wlc_phy_cals_acphy @ 0x80b1886(x), 0x80b18cd(x)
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
        // CALL XREFS from sym.wlc_phy_cals_acphy @ 0x80b147e(x), 0x80b148e(x), 0x80b149a(x)
        rcx = qword [var_48h]
        ax = word [rbx + 0x17e]
        dx = word [rcx + 0xba]
        v = ax - dx
        if (v) goto loc_0x80b14bc // likely
        goto loc_0x080b14b6;
    loc_0x080b14bc:
        // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b14b4(x)
        byte [var_49h] = 0
        
    loc_0x080b14c0:
        // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b14ba(x)
        v = r14b - 1
        if (((unsigned) v) <= 0) goto 0x80b14d3 // likely
        goto loc_0x080b14c6;
        goto loc_0x080b14bc;
        goto loc_0x080b1490;
        return rax;
    loc_0x080b1490:
        byte [rax + 0x33d] = 1
        rdi = rbx     // int64_t arg1
        0x80b149f ()  // RELOC 32 wlc_phy_noise_sample_request_crsmincal @ 0x080bb911 - 0x80b149f // 0x80b149f(0x0, 0x0, 0x0, 0x0)
        break;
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
         0x80b14d3 ()             // RELOC 32 wlc_phy_cal_perical_mphase_restart @ 0x080b24c8 - 0x80b14d3 // 0x80b14d3(0x0, 0x0, 0x0, 0x0)

    loc_0x080b14d3: // orphan
         // CALL XREFS from sym.wlc_phy_cals_acphy @ 0x80b14c4(x), 0x80b14c9(x), 0x80b14ce(x)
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
         fcn.080b1267 ()          // fcn.080b1267(0x0, 0x80a1c64)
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
         esi = 0x19e              // 414
         0x80b1576 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80b1576 // 0x80b1576(0x0, 0x19e, 0x0, 0x1) // CALL XREF from sym.wlc_phy_cals_acphy @ 0x80b1571(x)
         rdi = rbx                // int64_t arg1
         ecx = 2
         edx = 2
         esi = 0x19e              // 414
         r14d = eax
         0x80b1590 ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80b1590 // 0x80b1590(0x0, 0x19e, 0x2, 0x2) // CALL XREF from sym.wlc_phy_cals_acphy @ 0x80b158b(x)
         r9 = var_32h
         r8d = 0x10
         rdi = rbx                // int64_t arg1
         ecx = 0x5f               // '_' // 95
         edx = 1
         esi = 0xc
         r14d >>>= 1
         0x80b15b4 ()             // RELOC 32 wlc_phy_table_write_acphy @ 0x08098948 - 0x80b15b4 // 0x80b15b4(0x0, 0xc, 0x1, 0x5f) // CALL XREF from sym.wlc_phy_cals_acphy @ 0x80b15af(x)
         ecx = r14d
         rdi = rbx                // int64_t arg1
         edx = 2
         ecx &= 1
         esi = 0x19e              // 414
         ecx += ecx
         ecx = cx
         0x80b15d1 ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80b15d1 // 0x80b15d1(0x0, 0x19e, 0x2, 0x0) // CALL XREF from sym.wlc_phy_cals_acphy @ 0x80b15cc(x)
         rax = qword [rbx + 0x138]
         byte [rbx + 0xf84] = 0   // [0xf84:1]=255
         esi = 1
         rdi = rbx                // int64_t arg1
         word [rax + 0x44a] = 0   // [0x44a:2]=0xff00
         0x80b15f5 ()             // RELOC 32 wlc_phy_scanroam_cache_cal_acphy @ 0x0809c2cb - 0x80b15f5 // 0x80b15f5(0x0, 0x1, 0x2, 0x0) // CALL XREF from sym.wlc_phy_cals_acphy @ 0x80b15f0(x)
         
         goto loc_0x080b15fa;
    loc_0x080b15fa: // orphan
         // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b14de(x)
         eax = r14 - 1
         v = al - 0x12
         if (((unsigned) v) > 0) 
         goto loc_0x080b1606;
    loc_0x080b1606: // orphan
         eax = al
         
    loc_0x080b187e: // orphan
         // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b1600(x)
         rdi = rbx                // int64_t arg1
         0x80b1886 ()             // RELOC 32 wlc_phy_cal_perical_mphase_reset @ 0x080b2a01 - 0x80b1886 // 0x80b1886(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_cals_acphy @ 0x80b1881(x)
         
         goto loc_0x080b1888;
    loc_0x080b1888: // orphan
         // CODE XREF from sym.wlc_phy_cals_acphy @ 0x80b15f5(x) // CODE XREF from reloc.wlc_phy_noise_sample_request_crsmincal @ +0x339(x) // CODE XREF from reloc.wlc_phy_table_write_acphy @ +0x29(x)
         esi = r15b
         rdi = rbx                // int64_t arg1
         0x80b1894 ()             // RELOC 32 wlc_phy_txpwrctrl_enable_acphy @ 0x08090726 - 0x80b1894 // 0x80b1894(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_cals_acphy @ 0x80b188f(x)
         rdi = rbx                // int64_t arg1
         0x80b189c ()             // RELOC 32 wlc_phyreg_exit @ 0x080bafec - 0x80b189c // 0x80b189c(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_cals_acphy @ 0x80b1897(x)
         rax = qword [rbx + 0x20]
         rdi = qword [rax + 0x20] // int64_t arg1
         0x80b18a9 ()             // RELOC 32 wlapi_enable_mac @ 0x08152ad0 - 0x80b18a9 // 0x80b18a9(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_cals_acphy @ 0x80b18a4(x)
         rax = qword [rbx + 0x20]
         rdi = rbx                // int64_t arg1
         byte [rax + 0xa7] = r12b
         rax = qword [rbx + 0x20]
         byte [rax + 0xa6] = r13b
         rax = qword [rbx + 0x20]
         esi = byte [rax + 0xa7]
         0x80b18d2 ()             // RELOC 32 wlc_phy_rxcore_setstate_acphy @ 0x08097d25 - 0x80b18d2 // 0x80b18d2(0x0, 0x0, 0x0, 0x0)

}

