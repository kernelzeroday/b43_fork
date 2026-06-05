// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_txpwrctrl_enable_acphy (int64_t arg1) {
        push (rbp)
        v = sil - 1   // 1
        al = sil
        rbp = rsp
        push (r14)
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        r12 = qword [rdi + 0x138] // arg1
        if (((unsigned) v) > 0) goto 0x809074b // unlikely
        goto loc_0x08090744;
    loc_0x0809074b:
        // CODE XREF from sym.wlc_phy_txpwrctrl_enable_acphy @ 0x8090742(x)
        v = al & al
        if (v) goto loc_0x80907a7 // unlikely
        goto loc_0x0809074f;
    loc_0x080907a7:
        // CODE XREF from sym.wlc_phy_txpwrctrl_enable_acphy @ 0x809074d(x)
        ecx = 0xe000
        edx = 0xe000
        esi = 0x70    // 'p' // 112
        rdi = rbx     // int64_t arg1
        r13d = 0
        0x80907c1 ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80907c1 // 0x80907c1(0x0, 0x70, 0xe000, 0xe000)
        // CALL XREF from sym.wlc_phy_txpwrctrl_enable_acphy @ 0x80907bc(x)
        
    while (((unsigned) v) < 0) {
        // CODE XREF from sym.wlc_phy_txpwrctrl_enable_acphy @ 0x80907ee(x)
        edx = r13b
        rax = edx
        sil = byte [r12 + rax + 0x45a]
        v = sil - 0x80 // 128
        if (!v) goto loc_0x80907e4 // unlikely
        esi = sil
        rdi = rbx
        fcn.0808f414 ()
        // CODE XREF from sym.wlc_phy_txpwrctrl_enable_acphy @ 0x80907d6(x)
        r13d++
    }
    loc_0x080907f0:
        // CODE XREF from sym.wlc_phy_txpwrctrl_enable_acphy @ 0x80907a5(x)
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        leave         // rsp
        return
    loc_0x0809074f:
        esi = 0x70    // 'p' // 112
        rdi = rbx     // int64_t arg1
        r13d = 0
        0x809075f ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x809075f // 0x809075f(0x0, 0x70, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_txpwrctrl_enable_acphy @ 0x809075a(x)
        ax &= 0xe000
        v = ax - 0xe000
        if (v) goto loc_0x8090791 // likely
        goto loc_0x08090769;
        return rax;
    loc_0x08090769: // orphan
         
         goto loc_0x0809076b;
    loc_0x0809076b: // orphan
         // CODE XREF from sym.wlc_phy_txpwrctrl_enable_acphy @ 0x809078f(x)
         r14d = r13b
         rdi = rbx
         r13d++
         esi = r14d
         r14 = r14d
         fcn.080906ee ()
         byte [r12 + r14 + 0x45a] = al // [0x45a:1]=255 // 1114

    loc_0x08090788: // orphan
         // CODE XREF from sym.wlc_phy_txpwrctrl_enable_acphy @ 0x8090769(x)
         v = r13b - byte [rbx + 0x168]
         if (((unsigned) v) < 0) 
         goto loc_0x08090791;
    loc_0x08090791: // orphan
         // CODE XREF from sym.wlc_phy_txpwrctrl_enable_acphy @ 0x8090767(x)
         ecx = 0
         edx = 0xe000
         esi = 0x70               // 'p' // 112
         rdi = rbx                // int64_t arg1
         0x80907a5 ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80907a5 // 0x80907a5(0x0, 0x70, 0xe000, 0x0) // CALL XREF from sym.wlc_phy_txpwrctrl_enable_acphy @ 0x80907a0(x)
         
         goto loc_0x080907a7;
}

