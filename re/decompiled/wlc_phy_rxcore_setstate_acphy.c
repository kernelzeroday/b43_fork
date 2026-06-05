// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_rxcore_setstate_acphy (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r14)
        push (r13)
        r13b = sil
        push (r12)
        push (rbx)
        rax = qword [rdi + 0x20] // arg1
        rbx = rdi     // arg1
        byte [rax + 0xa7] = sil
        rax = qword [rdi + 0x20] // arg1
        v = byte [rax + 0x31] - 0
        if (!v) goto loc_0x8097e62 // unlikely
        goto loc_0x08097d4f;
    loc_0x08097e62:
        // CALL XREFS from sym.wlc_phy_rxcore_setstate_acphy @ 0x8097d49(x), 0x8097e5d(x)
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        leave         // rsp
        return
        return rax;
}

