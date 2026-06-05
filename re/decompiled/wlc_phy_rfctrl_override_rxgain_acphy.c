// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_rfctrl_override_rxgain_acphy (int64_t arg1, int64_t arg2, int64_t arg3) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        r13 = rcx     // arg4
        push (r12)
        r12d = 0
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x58
        sil--
        qword [var_78h] = rdx // arg3
        if (v) goto loc_0x8098454 // likely
        goto loc_0x080983d6;
    loc_0x08098454:
        // CODE XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x80983d4(x)
        esi = 0x19e   // 414 // int64_t arg2
        r12d = 0
        0x8098461 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8098461 // 0x8098461(0x0, 0x19e, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x809845c(x)
        ecx = 2
        edx = 2       // int64_t arg3
        esi = 0x19e   // 414 // int64_t arg2
        rdi = rbx     // int64_t arg1
        word [var_70h] = ax
        0x809847c ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x809847c // 0x809847c(0x0, 0x19e, 0x2, 0x2)
        // CALL XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x8098477(x)
        
    while (((unsigned) v) < 0) {
        // CODE XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x809869b(x)
        edx = r12d    // int64_t arg3
        r14d = r12b
        rdi = rbx     // int64_t arg1
        edx <<<= 9
        rax = r13 + r14*8
        esi = edx
        word [var_44h] = dx
        si += 0x722   // 1826
        qword [var_50h] = rax
        esi = si      // int64_t arg2
        0x80984aa ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80984aa // 0x80984aa(0x0, 0x722, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x80984a5(x)
        rdx = qword [var_50h] // int64_t arg3
        rdi = rbx     // int64_t arg1
        word [rdx] = ax
        r15d = dword [var_44h]
        r15w += 0x730 // 1840
        r15d = r15w
        esi = r15d    // int64_t arg2
        0x80984ca ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80984ca // 0x80984ca(0x0, 0x730, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x80984c5(x)
        rdx = qword [var_50h] // int64_t arg3
        rdi = rbx     // int64_t arg1
        word [rdx + 2] = ax
        eax = dword [var_44h]
        ax += 0x731   // 1841
        eax = ax
        esi = eax     // int64_t arg2
        dword [var_54h] = eax
        0x80984e9 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80984e9 // 0x80984e9(0x0, 0x731, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x80984e4(x)
        rdx = qword [var_50h] // int64_t arg3
        rdi = rbx     // int64_t arg1
        word [rdx + 4] = ax
        eax = dword [var_44h]
        ax += 0x734   // 1844
        eax = ax
        esi = eax     // int64_t arg2
        dword [var_44h] = eax
        0x8098508 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8098508 // 0x8098508(0x0, 0x734, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x8098503(x)
        rdx = qword [var_50h]
        word [rdx + 6] = ax
        v = word [rbx + 0x17e] & 0xc000
        if (v) goto loc_0x8098527 // likely
        ecx = r12b
        ecx = ecx * 0x18 // 24
        ecx += 5
        goto loc_0x8098531
        // CODE XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x8098519(x)
        ecx = r12b
        ecx = ecx * 0x18 // 24
        ecx += 0xd    // 13
        // CODE XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x8098525(x)
        r9 = var_31h
        r8d = 8
        edx = 1       // int64_t arg3
        esi = 0x15    // 21 // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x809854d ()  // RELOC 32 wlc_phy_table_read_acphy @ 0x08097f0f - 0x809854d // 0x809854d(0x0, 0x15, 0x1, 0x0)
        // CALL XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x8098548(x)
        ecx = r12b
        r9 = var_32h
        r8d = 8
        ecx = ecx * 0x18 // 24
        edx = 1       // int64_t arg3
        esi = 0x15    // 21 // int64_t arg2
        rdi = rbx     // int64_t arg1
        ecx += 0x16   // 22
        r14 = r14 * 6
        0x8098577 ()  // RELOC 32 wlc_phy_table_read_acphy @ 0x08097f0f - 0x8098577 // 0x8098577(0x0, 0x15, 0x1, 0x16)
        // CALL XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x8098572(x)
        r14 += qword [var_78h]
        esi = r15d    // int64_t arg2
        rdi = rbx     // int64_t arg1
        edx = byte [r14 + 5]
        eax = byte [r14 + 2]
        edx <<<= 0xa
        eax <<<= 6
        edx |= eax
        eax = byte [r14]
        edx |= eax
        eax = byte [r14 + 1]
        eax <<<= 3
        edx |= eax
        edx = dx      // int64_t arg3
        0x80985ab ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80985ab // 0x80985ab(0x0, 0x0, 0x1c00, 0x16)
        // CALL XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x80985a6(x)
        dl = byte [var_32h]
        al = byte [var_31h]
        rdi = rbx     // int64_t arg1
        esi = dword [var_54h] // int64_t arg2
        dl >>>= 3
        al >>>= 3
        edx <<<= 4
        eax &= 0xf    // 15
        dx &= 0xf0    // 240
        edx |= eax
        edx = dx      // int64_t arg3
        0x80985d2 ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80985d2 // 0x80985d2(0x0, 0x731, 0x0, 0x16)
        // CALL XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x80985cd(x)
        eax = byte [r14 + 4]
        edx = byte [r14 + 3] // int64_t arg3
        rdi = rbx     // int64_t arg1
        esi = dword [var_44h] // int64_t arg2
        eax <<<= 3
        edx |= eax
        0x80985ec ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80985ec // 0x80985ec(0x0, 0x734, 0x188, 0x16)
        // CALL XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x80985e7(x)
        v = r12b & r12b
        esi = 0x722   // 1826
        if (!v) goto loc_0x8098606 // likely
        v = r12b - 1  // 1
        si = 0xb22    // '\"\v' // 2850
        eax = 0x922   // 2338
        if (!v) esi = eax
        // CODE XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x80985f4(x)
        ecx = 2
        edx = 2       // int64_t arg3
        rdi = rbx     // int64_t arg1
        0x8098618 ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x8098618 // 0x8098618(0x0, 0x0, 0x2, 0x2)
        // CALL XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x8098613(x)
        v = r12b & r12b
        esi = 0x722   // 1826
        if (!v) goto loc_0x8098632 // likely
        v = r12b - 1  // 1
        si = 0xb22    // '\"\v' // 2850
        edx = 0x922   // 2338
        if (!v) esi = edx
        // CODE XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x8098620(x)
        ecx = 4
        edx = 4       // int64_t arg3
        rdi = rbx     // int64_t arg1
        0x8098644 ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x8098644 // 0x8098644(0x0, 0x0, 0x4, 0x4)
        // CALL XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x809863f(x)
        v = r12b & r12b
        esi = 0x722   // 1826
        if (!v) goto loc_0x809865e // likely
        v = r12b - 1  // 1
        si = 0xb22    // '\"\v' // 2850
        eax = 0x922   // 2338
        if (!v) esi = eax
        // CODE XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x809864c(x)
        ecx = 8
        edx = 8       // int64_t arg3
        rdi = rbx     // int64_t arg1
        0x8098670 ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x8098670 // 0x8098670(0x0, 0x0, 0x8, 0x8)
        // CALL XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x809866b(x)
        esi = r15d    // int64_t arg2
        rdi = rbx     // int64_t arg1
        r12d++
        0x809867e ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x809867e // 0x809867e(0x0, 0x0, 0x8, 0x8)
        // CALL XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x8098679(x)
        esi = dword [var_54h] // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x8098689 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8098689 // 0x8098689(0x0, 0x731, 0x8, 0x8)
        // CALL XREF from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x8098684(x)
        esi = dword [var_44h] // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x8098694 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8098694 // 0x8098694(0x0, 0x734, 0x8, 0x8)
    }
    loc_0x080986a1:
        ecx = dword [var_70h]
        edx = 2       // int64_t arg3
        esi = 0x19e   // 414 // int64_t arg2
        rdi = rbx     // int64_t arg1
        ecx >>>= 1
        ecx &= 1
        ecx += ecx
        ecx = cx
        0x80986c0 ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80986c0 // 0x80986c0(0x0, 0x19e, 0x2, 0x0)
        
    loc_0x080986c0:
        // CALL XREFS from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x809844f(x), 0x80986bb(x)
        rsp += 0x58
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
    loc_0x080983d6:
    loc_0x08098446: // orphan
         // CALL XREFS from sym.wlc_phy_rfctrl_override_rxgain_acphy @ 0x80983d6(x), 0x8098441(x)
         v = r12b - byte [rbx + 0x168]
         if (((unsigned) v) < 0) 
         goto loc_0x0809844f;
    loc_0x0809844f: // orphan
         
         goto loc_0x08098454;
}

