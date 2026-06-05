// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_acphy_txctl0_calc (int64_t arg1, int64_t arg2, int64_t arg3) {
        // CALL XREF from fcn.08031362 @ 0x8032396(x)
        // CALL XREF from sym.wlc_beacon_phytxctl @ 0x8034e76(x)
        // CALL XREF from sym.wlc_ol_armtx @ 0x807fa8b(x)
        push (rbp)    // RELOC 32 wlc_acphy_txctl0_calc @ 0x0802969b - 0x803239b
        eax = esi     // arg2
        eax &= 0x3000000
        rbp = rsp
        push (r12)
        v = eax - 0x2000000
        r12d = 3
        push (rbx)
        ebx = esi     // arg2
        if (!v) goto loc_0x80296ef // unlikely
        goto loc_0x080296b8;
    loc_0x080296ef:
        // CODE XREFS from sym.wlc_acphy_txctl0_calc @ 0x80296b6(x), 0x80296c0(x), 0x80296ca(x), 0x80296ea(x)
        edx--         // arg3
        v = dl - 1    // 1
        if (((unsigned) v) > 0) goto 0x8029707 // likely
        goto loc_0x080296f6;
    loc_0x08029707:
        // CODE XREF from sym.wlc_acphy_txctl0_calc @ 0x80296f4(x)
        v = ebx & 0x200000
        if (v) goto loc_0x802971b // unlikely
        goto loc_0x0802970f;
    loc_0x0802971b:
        // CODE XREF from sym.wlc_acphy_txctl0_calc @ 0x802970d(x)
        rax = qword [rdi + 0x550] // arg1
        eax = byte [rax + 1]
        eax <<<= 6
        eax |= r12d
        eax |= 8
        
    loc_0x0802972f:
        // CODE XREF from sym.wlc_acphy_txctl0_calc @ 0x8029719(x)
        ebx &= 0x70000
        edx = 0xffff8000
        v = ebx - 0x30000
        if (!v) goto loc_0x802975f // unlikely
        goto loc_0x08029742;
        goto loc_0x080296c2;
        return rax;
    loc_0x080296c2:
        v = eax & eax
        r12d = 1
        if (v) goto loc_0x80296ef // unlikely
        goto loc_0x080296cc;
    loc_0x080296cc:
        eax = esi     // arg2
        eax &= 0x7f   // 127
        v = eax - 4   // 4
        if (!v) goto loc_0x80296ec // unlikely
        goto loc_0x080296d6;
    loc_0x080296ec:
        // CODE XREFS from sym.wlc_acphy_txctl0_calc @ 0x80296d4(x), 0x80296d9(x), 0x80296de(x)
        r12d = 0goto loc_0x080296d6;
    loc_0x080296d6:
        v = eax - 2
        if (!v) goto loc_0x80296ec // unlikely
        goto loc_0x080296db;
        return rax;
    loc_0x080296db:
        v = eax - 0xb // 11
        if (!v) goto loc_0x80296ec // unlikely
        goto loc_0x080296e0;
    loc_0x080296e0:
        r12d = 0
        v = eax - 0x16 // 22
        r12b = v != 0
        goto loc_0x80296ef
        break;
    loc_0x080296f6: // orphan
         rax = qword [rdi]        // arg1
         r12d |= 0x10
         rax = qword [rax + 0xa0]
         dword [rax + 0x18]++

    loc_0x0802970f: // orphan
         esi = ebx
         sym.wlc_stf_d11hdrs_phyctl_txant () // sym.wlc_stf_d11hdrs_phyctl_txant(0x0, 0x0)
         eax |= r12d
         
         goto loc_0x0802971b;
    loc_0x08029742: // orphan
         v = ebx - 0x40000
         edx = 0xffffc000
         if (!v) 
         goto loc_0x0802974f;
    loc_0x0802974f: // orphan
         edx = 0
         ecx = 0x4000
         v = ebx - 0x20000
         if (!v) edx = ecx

    loc_0x0802975f: // orphan
         // CODE XREFS from sym.wlc_acphy_txctl0_calc @ 0x8029740(x), 0x802974d(x)
         rbx = pop ()
         eax |= 4
         eax |= edx
         r12 = pop ()
         leave                    // rsp
         return

}

