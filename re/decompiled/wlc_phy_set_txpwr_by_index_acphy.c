// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_set_txpwr_by_index_acphy (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r15)
        r15b = sil
        esi = 0x19e   // 414
        r15d = r15b
        push (r14)
        r14d = 0
        push (r13)
        r13 = var_40h
        push (r12)
        r12b = dl
        r12d = r12b
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x48
        0x809cd21 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x809cd21 // 0x809cd21(0x0, 0x19e, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_set_txpwr_by_index_acphy @ 0x809cd1c(x)
        ecx = 2
        edx = 2
        esi = 0x19e   // 414
        rdi = rbx     // int64_t arg1
        word [var_50h] = ax
        0x809cd3c ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x809cd3c // 0x809cd3c(0x0, 0x19e, 0x2, 0x2)
        // CALL XREF from sym.wlc_phy_set_txpwr_by_index_acphy @ 0x809cd37(x)
        rax = r13 + 2
        dword [var_54h] = r12d
        qword [var_60h] = rax
        rax = r13 + 4
        qword [var_68h] = rax
        rax = r13 + 8
        qword [var_70h] = rax
        
    while (((unsigned) v) < 0) {
        // CODE XREF from sym.wlc_phy_set_txpwr_by_index_acphy @ 0x809ce01(x)
        r12d = r14w
        bt r15d r12d
        jae 0x809cdf3 // likely
        edx = dword [var_54h]
        rsi = r13     // int64_t arg2
        rdi = rbx     // int64_t arg1
        fcn.080986cf () // fcn.080986cf(0x0, 0x0)
        ecx = r12 + 0x100
        r9 = r13
        r8d = 0x10    // 16
        edx = 1
        esi = 7
        rdi = rbx     // int64_t arg1
        0x809cd9c ()  // RELOC 32 wlc_phy_table_write_acphy @ 0x08098948 - 0x809cd9c // 0x809cd9c(0x0, 0x7, 0x1, 0x100)
        // CALL XREF from sym.wlc_phy_set_txpwr_by_index_acphy @ 0x809cd97(x)
        r9 = qword [var_60h]
        ecx = r12 + 0x103
        r8d = 0x10    // 16
        edx = 1
        esi = 7
        rdi = rbx     // int64_t arg1
        0x809cdc0 ()  // RELOC 32 wlc_phy_table_write_acphy @ 0x08098948 - 0x809cdc0 // 0x809cdc0(0x0, 0x7, 0x1, 0x103)
        // CALL XREF from sym.wlc_phy_set_txpwr_by_index_acphy @ 0x809cdbb(x)
        r9 = qword [var_68h]
        ecx = r12 + 0x106
        edx = 1
        esi = 7
        rdi = rbx     // int64_t arg1
        r8d = 0x10    // 16
        0x809cde4 ()  // RELOC 32 wlc_phy_table_write_acphy @ 0x08098948 - 0x809cde4 // 0x809cde4(0x0, 0x7, 0x1, 0x106)
        // CALL XREF from sym.wlc_phy_set_txpwr_by_index_acphy @ 0x809cddf(x)
        rsi = qword [var_70h] // int64_t arg2
        edx = r12d    // int64_t arg3
        rdi = rbx     // int64_t arg1
        fcn.0809c524 () // fcn.0809c524(0x0, 0x177fbc, 0x0)
        // CODE XREF from sym.wlc_phy_set_txpwr_by_index_acphy @ 0x809cd65(x)
        r14d++
    }
    loc_0x0809ce07:
        ecx = dword [var_50h]
        rdi = rbx     // int64_t arg1
        edx = 2
        esi = 0x19e   // 414
        ecx >>>= 1
        ecx &= 1
        ecx += ecx
        ecx = cx
        0x809ce26 ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x809ce26 // 0x809ce26(0x0, 0x19e, 0x2, 0x0)
        // CALL XREF from sym.wlc_phy_set_txpwr_by_index_acphy @ 0x809ce21(x)
        eax = dword [var_38h]
        rsp += 0x48
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
}

