// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_acphy_txctl2_calc (int64_t arg1) {
        push (rbp)
        edi = esi     // arg2
        rbp = rsp
        push (rbx)
        ebx = esi     // arg2
        rsp -= 8
        0x80291c2 ()  // RELOC 32 wlc_ratespec_nss @ 0x081684ef - 0x80291c2 // 0x80291c2(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_acphy_txctl2_calc @ 0x80291bd(x)
        edx = ebx
        edx &= 0x3000000
        v = edx - 0x1000000
        if (v) goto loc_0x80291d7 // likely
        goto loc_0x080291d2;
    loc_0x080291d7:
        // CODE XREF from sym.wlc_acphy_txctl2_calc @ 0x80291d0(x)
        v = edx - 0x2000000
        if (v) goto loc_0x80291ed // likely
        goto loc_0x080291df;
    loc_0x080291ed:
        // CODE XREF from sym.wlc_acphy_txctl2_calc @ 0x80291dd(x)
        v = edx & edx
        if (v) goto loc_0x802920c // unlikely
        goto loc_0x080291f1;
    loc_0x0802920c:
        // CODE XREF from sym.wlc_acphy_txctl2_calc @ 0x80291ef(x)
        edi = ebx     // int64_t arg1
        0x8029213 ()  // RELOC 32 wlc_rate_rspec2rate @ 0x0816863d - 0x8029213 // 0x8029213(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_acphy_txctl2_calc @ 0x802920e(x)
        cl = al
        
    loc_0x08029215:
        // CODE XREF from sym.wlc_acphy_txctl2_calc @ 0x8029208(x)
        rdx = cck_rates// RELOC 32 cck_rates @ 0x08494d08
        goto loc_0x0802920a;
    loc_0x080291df: // orphan
         edx = ebx
         eax--
         edx &= 0xf
         eax <<<= 4
         eax |= edx
         
         goto loc_0x080291ed;
    loc_0x080291f1: // orphan
         eax = ebx
         cl = bl
         rdx = ofdm_rates         // RELOC 32 ofdm_rates @ 0x08494cd8
         eax &= 0xff
         v = byte [rax] - 0       // RELOC 32 rate_info @ 0x084948a8
         jns 0x8029215            // likely

         goto loc_0x0802920a;
    loc_0x0802920a: // orphan
         
         goto loc_0x0802920c;
    loc_0x0802921c: // orphan
         // CODE XREF from sym.wlc_acphy_txctl2_calc @ 0x802920a(x)
         edi = dword [rdx]
         eax = 0
         esi = cl
         
         goto loc_0x08029225;
    loc_0x08029225: // orphan
         // CODE XREF from sym.wlc_acphy_txctl2_calc @ 0x802923b(x)
         ecx = ax
         ecx = byte [rdx + rcx + 4]
         ecx &= 0x7f              // 127
         v = ecx - esi
         if (!v) 
         goto loc_0x08029234;
    loc_0x08029234: // orphan
         eax++

    loc_0x08029236: // orphan
         // CODE XREF from sym.wlc_acphy_txctl2_calc @ 0x8029223(x)
         ecx = ax
         v = ecx - edi
         if (((unsigned) v) < 0) 
         return rax;
    loc_0x0802923d: // orphan
         // CODE XREFS from sym.wlc_acphy_txctl2_calc @ 0x80291d5(x), 0x80291eb(x), 0x8029232(x)
         edx = eax
         edx |= 0x40
         ebx &= 0x100000
         r8 = pop ()
         if (!zf) eax = edx
         rbx = pop ()
         leave                    // rsp
         return

}

