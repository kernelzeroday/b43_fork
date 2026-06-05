// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_force_rfseq_acphy (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 8
        v = sil - 5   // 5
        if (((unsigned) v) > 0) goto 0x8097d19 // unlikely
        goto loc_0x08097bfa;
    loc_0x08097d19:
        // CODE XREF from sym.wlc_phy_force_rfseq_acphy @ 0x8097bf4(x)
        // CALL XREF from sym.wlc_phy_force_rfseq_acphy @ +0x138(x)
        rsi = pop ()
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
}

