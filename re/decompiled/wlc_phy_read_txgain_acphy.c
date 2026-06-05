// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_read_txgain_acphy (int64_t arg1) {
        push (rbp)
        esi = 0x19e   // 414
        rbp = rsp
        push (r15)
        r15 = var_50h
        push (r14)
        r14d = 0
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x38
        0x809885d ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x809885d // 0x809885d(0x0, 0x19e, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_read_txgain_acphy @ 0x8098858(x)
        ecx = 2
        edx = 2
        esi = 0x19e   // 414
        rdi = rbx     // int64_t arg1
        word [var_60h] = ax
        0x8098878 ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x8098878 // 0x8098878(0x0, 0x19e, 0x2, 0x2)
        // CALL XREF from sym.wlc_phy_read_txgain_acphy @ 0x8098873(x)
        
    while (((unsigned) v) < 0) {
        // CODE XREF from sym.wlc_phy_read_txgain_acphy @ 0x8098914(x)
        r12d = r14w
        r8d = 0x10    // 16
        edx = 1
        r13 = r12d
        ecx = r12 + 0x100
        esi = 7
        r13 = r13 * 0xa
        rdi = rbx     // int64_t arg1
        r14d++
        r13 = r15 + r13
        r9 = r13
        0x80988b2 ()  // RELOC 32 wlc_phy_table_read_acphy @ 0x08097f0f - 0x80988b2 // 0x80988b2(0x0, 0x7, 0x1, 0x100)
        // CALL XREF from sym.wlc_phy_read_txgain_acphy @ 0x80988ad(x)
        ecx = r12 + 0x103
        r9 = r13 + 2
        r8d = 0x10    // 16
        edx = 1
        esi = 7
        rdi = rbx     // int64_t arg1
        0x80988d6 ()  // RELOC 32 wlc_phy_table_read_acphy @ 0x08097f0f - 0x80988d6 // 0x80988d6(0x0, 0x7, 0x1, 0x103)
        // CALL XREF from sym.wlc_phy_read_txgain_acphy @ 0x80988d1(x)
        ecx = r12 + 0x106
        r9 = r13 + 4
        r8d = 0x10    // 16
        edx = 1
        esi = 7
        rdi = rbx     // int64_t arg1
        0x80988fa ()  // RELOC 32 wlc_phy_table_read_acphy @ 0x08097f0f - 0x80988fa // 0x80988fa(0x0, 0x7, 0x1, 0x106)
        // CALL XREF from sym.wlc_phy_read_txgain_acphy @ 0x80988f5(x)
        rsi = r13 + 8 // int64_t arg2
        edx = r12d    // int64_t arg3
        rdi = rbx     // int64_t arg1
        fcn.08098791 () // fcn.08098791(0x0, 0x8, 0x0)
    }
    loc_0x0809891a:
        ecx = dword [var_60h]
        rdi = rbx     // int64_t arg1
        edx = 2
        esi = 0x19e   // 414
        ecx >>>= 1
        ecx &= 1
        ecx += ecx
        ecx = cx
        0x8098939 ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x8098939 // 0x8098939(0x0, 0x19e, 0x2, 0x0)
        // CALL XREF from sym.wlc_phy_read_txgain_acphy @ 0x8098934(x)
        rsp += 0x38
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
}

