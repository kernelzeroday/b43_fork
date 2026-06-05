// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_scanroam_cache_cal_acphy (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        r12b = sil
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x38
        rax = qword [rdi + 0x20] // arg1
        rdi = qword [rax + 0x20] // int64_t arg1
        0x809c2ef ()  // RELOC 32 wlapi_suspend_mac_and_wait @ 0x08152af0 - 0x809c2ef // 0x809c2ef(-1, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_scanroam_cache_cal_acphy @ 0x809c2ea(x)
        rdi = rbx     // int64_t arg1
        0x809c2f7 ()  // RELOC 32 wlc_phyreg_enter @ 0x080bb011 - 0x809c2f7 // 0x809c2f7(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_scanroam_cache_cal_acphy @ 0x809c2f2(x)
        esi = 0x19e   // 414
        rdi = rbx     // int64_t arg1
        0x809c304 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x809c304 // 0x809c304(0x0, 0x19e, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_scanroam_cache_cal_acphy @ 0x809c2ff(x)
        ecx = 2
        edx = 2
        esi = 0x19e   // 414
        rdi = rbx     // int64_t arg1
        word [var_50h] = ax
        0x809c31f ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x809c31f // 0x809c31f(0x0, 0x19e, 0x2, 0x2)
        // CALL XREF from sym.wlc_phy_scanroam_cache_cal_acphy @ 0x809c31a(x)
        v = r12b & r12b
        if (!v) goto loc_0x809c4c0 // likely
        goto loc_0x0809c328;
    loc_0x0809c4c0:
        // CODE XREF from sym.wlc_phy_scanroam_cache_cal_acphy @ 0x809c322(x)
        rsi = qword [rbx + 0x138]
        v = word [rsi + 0x44a] - 0xacdc
        if (v) goto loc_0x809c4e1 // likely
        goto loc_0x0809c4d2;
    loc_0x0809c4e1:
        // CODE XREFS from sym.wlc_phy_scanroam_cache_cal_acphy @ 0x809c4be(x), 0x809c4d0(x)
        ecx = dword [var_50h]
        edx = 2
        esi = 0x19e   // 414
        rdi = rbx     // int64_t arg1
        ecx >>>= 1
        ecx &= 1
        ecx += ecx
        ecx = cx
        0x809c500 ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x809c500 // 0x809c500(0x0, 0x19e, 0x2, 0x0)
        // CALL XREF from sym.wlc_phy_scanroam_cache_cal_acphy @ 0x809c4fb(x)
        rdi = rbx     // int64_t arg1
        0x809c508 ()  // RELOC 32 wlc_phyreg_exit @ 0x080bafec - 0x809c508 // 0x809c508(0x0, 0x19e, 0x2, 0x0)
        // CALL XREF from sym.wlc_phy_scanroam_cache_cal_acphy @ 0x809c503(x)
        rax = qword [rbx + 0x20]
        rdi = qword [rax + 0x20] // int64_t arg1
        0x809c515 ()  // RELOC 32 wlapi_enable_mac @ 0x08152ad0 - 0x809c515 // 0x809c515(-1, 0x19e, 0x2, 0x0)
        // CALL XREF from sym.wlc_phy_scanroam_cache_cal_acphy @ 0x809c510(x)
        rsp += 0x38
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
    loc_0x0809c334: // orphan
         // CODE XREF from sym.wlc_phy_scanroam_cache_cal_acphy @ 0x809c4a8(x)
         r14d = r13b
         ecx = 8
         rdx = r15
         r12 = r14d
         r8d = r14d
         esi = 0                  // int64_t arg2
         r12 = r12 * 0xe          // 14
         rdi = rbx                // int64_t arg1
         fcn.0809bfd9 ()          // fcn.0809bfd9(0x0, 0x0)
         rax = qword [rbx + 0x138]
         edx = dword [var_40h]
         r8d = r14d
         ecx = 9
         r14d <<<= 9
         esi = 0                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         rax += r12
         word [rax + 0x412] = dx  // [0x412:2]=0xffff // 1042
         rax = qword [rbx + 0x138]
         dx = word [var_3eh]
         rax += r12
         word [rax + 0x414] = dx  // [0x414:2]=0xffff // 1044
         rax = qword [rbx + 0x138]
         rax += r12
         rdx = rax + 0x416
         fcn.0809bfd9 ()          // fcn.0809bfd9(0x0, 0x0)
         rdx = qword [rbx + 0x138]
         esi = r14d
         rdi = rbx                // int64_t arg1
         esi |= 2
         esi = si
         qword [var_58h] = rdx
         0x809c3c0 ()             // RELOC 32 read_radio_reg @ 0x080b309c - 0x809c3c0 // 0x809c3c0(0x0, 0x2, -1, 0x9) // CALL XREF from sym.wlc_phy_scanroam_cache_cal_acphy @ 0x809c3bb(x)
         rdx = qword [var_58h]
         esi = r14d
         rdi = rbx                // int64_t arg1
         esi |= 3
         esi = si
         byte [rdx + r12 + 0x418] = al // [0x418:1]=255 // 1048
         rdx = qword [rbx + 0x138]
         qword [var_58h] = rdx
         0x809c3e8 ()             // RELOC 32 read_radio_reg @ 0x080b309c - 0x809c3e8 // 0x809c3e8(0x0, 0x3, -1, 0x9) // CALL XREF from sym.wlc_phy_scanroam_cache_cal_acphy @ 0x809c3e3(x)
         rdx = qword [var_58h]
         esi = r14d
         rdi = rbx                // int64_t arg1
         esi |= 4
         r14d |= 5
         esi = si
         byte [rdx + r12 + 0x419] = al // [0x419:1]=255 // 1049
         rdx = qword [rbx + 0x138]
         qword [var_58h] = rdx
         0x809c414 ()             // RELOC 32 read_radio_reg @ 0x080b309c - 0x809c414 // 0x809c414(0x0, 0x4, -1, 0x9) // CALL XREF from sym.wlc_phy_scanroam_cache_cal_acphy @ 0x809c40f(x)
         rdx = qword [var_58h]
         esi = r14w
         rdi = rbx                // int64_t arg1
         r14d = r13d
         r13d++
         r14d <<<= 9
         byte [rdx + r12 + 0x41a] = al // [0x41a:1]=255 // 1050
         rdx = qword [rbx + 0x138]
         qword [var_58h] = rdx
         0x809c441 ()             // RELOC 32 read_radio_reg @ 0x080b309c - 0x809c441 // 0x809c441(0x0, 0x5, -1, 0x9) // CALL XREF from sym.wlc_phy_scanroam_cache_cal_acphy @ 0x809c43c(x)
         rdx = qword [var_58h]
         esi = r14 + 0x6a0
         rdi = rbx                // int64_t arg1
         r14w += 0x6a1            // 1697
         esi = si
         byte [rdx + r12 + 0x41b] = al // [0x41b:1]=255 // 1051
         rdx = qword [rbx + 0x138]
         qword [var_58h] = rdx
         0x809c470 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x809c470 // 0x809c470(0x0, 0x6a0, -1, 0x9) // CALL XREF from sym.wlc_phy_scanroam_cache_cal_acphy @ 0x809c46b(x)
         rdx = qword [var_58h]
         esi = r14w
         rdi = rbx                // int64_t arg1
         word [rdx + r12 + 0x41c] = ax // [0x41c:2]=0xffff // 1052
         rdx = qword [rbx + 0x138]
         qword [var_58h] = rdx
         0x809c494 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x809c494 // 0x809c494(0x0, 0x6a1, -1, 0x9) // CALL XREF from sym.wlc_phy_scanroam_cache_cal_acphy @ 0x809c48f(x)
         rdx = qword [var_58h]
         word [rdx + r12 + 0x41e] = ax // [0x41e:2]=0xffff // 1054

    loc_0x0809c4a1: // orphan
         // CODE XREF from sym.wlc_phy_scanroam_cache_cal_acphy @ 0x809c32f(x)
         v = r13b - byte [rbx + 0x168]
         if (((unsigned) v) < 0) 
         goto loc_0x0809c4ae;
    loc_0x0809c4ae: // orphan
         rax = qword [rbx + 0x138]
         word [rax + 0x44a] = 0xacdc // [0x44a:2]=0xffff // 44252
         
         goto loc_0x0809c4c0;
    loc_0x0809c4d2: // orphan
         rsi += 0x412             // 1042 // int64_t arg2
         rdi = rbx                // int64_t arg1
         fcn.0809c1a1 ()          // fcn.0809c1a1(0x0, 0x412)

}

