// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_stopplayback_acphy (int64_t arg1) {
        push (rbp)
        esi = 0x464   // 1124
        rbp = rsp
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 8
        r12 = qword [rdi + 0x138] // arg1
        0x809c624 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x809c624 // 0x809c624(0x0, 0x464, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_stopplayback_acphy @ 0x809c61f(x)
        eax = ax
        v = al & 1    // 1
        if (!v) goto loc_0x809c63f // likely
        goto loc_0x0809c62b;
    loc_0x0809c63f:
        // CODE XREF from sym.wlc_phy_stopplayback_acphy @ 0x809c629(x)
        v = al & 2    // 2
        if (!v) goto loc_0x809c655 // likely
        goto loc_0x0809c643;
    loc_0x0809c655:
        // CALL XREFS from sym.wlc_phy_stopplayback_acphy @ 0x809c63d(x), 0x809c641(x), 0x809c650(x)
        edx = 0xfffb
        esi = 0x460   // 1120
        rdi = rbx     // int64_t arg1
        0x809c667 ()  // RELOC 32 phy_reg_and @ 0x080b2efc - 0x809c667 // 0x809c667(0x0, 0x460, 0xfffb, 0x0)
        // CALL XREF from sym.wlc_phy_stopplayback_acphy @ 0x809c662(x)
        r13d = 0
        v = byte [r12 + 0xa] - 0
        if (v) goto loc_0x809c68c // likely
        goto loc_0x0809c672;
    while (((unsigned) v) < 0) {
        // CODE XREF from sym.wlc_phy_stopplayback_acphy @ 0x809c693(x)
        eax = r13b
        edx = r13b    // int64_t arg3
        rdi = rbx     // int64_t arg1
        rsi = r12 + rax*2 + 2 // int64_t arg2
        r13d++
        fcn.0809c524 () // fcn.0809c524(0x0, 0x2, 0x0)
    }
    loc_0x0809c695:
        byte [r12 + 0xa] = 0
        
    loc_0x0809c69b:
        // CODE XREF from sym.wlc_phy_stopplayback_acphy @ 0x809c672(x)
        rdi = rbx     // int64_t arg1
        0x809c6a3 ()  // RELOC 32 wlc_phy_resetcca_acphy @ 0x0809743b - 0x809c6a3 // 0x809c6a3(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_stopplayback_acphy @ 0x809c69e(x)
        r9 = pop ()
        rbx = pop ()  // rsp
        r12 = pop ()
        r13 = pop ()
        leave         // rsp
        return
    loc_0x0809c643: // orphan
         edx = 0x7fff
         esi = 0x382              // 898
         rdi = rbx                // int64_t arg1
         0x809c655 ()             // RELOC 32 phy_reg_and @ 0x080b2efc - 0x809c655 // 0x809c655(0x0, 0x382, 0x7fff, 0x0)

    loc_0x0809c672: // orphan
         
         goto loc_0x0809c674;
}

