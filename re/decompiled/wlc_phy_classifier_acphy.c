// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_classifier_acphy (int64_t arg1, int64_t arg2, int64_t arg3) {
        push (rbp)
        rbp = rsp
        push (r13)
        r13d = edx    // arg3
        push (r12)
        r12d = esi    // arg2
        esi = 0x140   // 320 // int64_t arg2
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x18
        0x80912b8 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80912b8 // 0x80912b8(0x0, 0x140, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_classifier_acphy @ 0x80912b3(x)
        edx = r12d
        r12d &= r13d
        rdi = rbx     // int64_t arg1
        edx = !edx
        esi = 0x140   // 320 // int64_t arg2
        eax &= edx
        eax |= r12d
        edx = ax      // int64_t arg3
        dword [var_28h] = eax
        0x80912d8 ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80912d8 // 0x80912d8(0x0, 0x140, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_classifier_acphy @ 0x80912d3(x)
        eax = dword [var_28h]
        rsp += 0x18
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        leave         // rsp // rsp
        return
}

