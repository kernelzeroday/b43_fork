// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_get_chan_freq_range_acphy (int64_t arg1, int64_t arg2) {
        push (rbp)
        rbp = rsp
        push (r12)
        r12d = esi    // arg2
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x38
        v = esi & esi // arg2
        if (v) goto loc_0x808ee0a // unlikely
        goto loc_0x0808ee02;
    loc_0x0808ee0a:
        // CODE XREF from sym.wlc_phy_get_chan_freq_range_acphy @ 0x808ee00(x)
        v = word [rbx + 0x16a] - 0x2069 // 'i '
        if (v) goto loc_0x808ee3a // likely
        goto loc_0x0808ee15;
    loc_0x0808ee3a:
        // CODE XREF from sym.wlc_phy_get_chan_freq_range_acphy @ 0x808ee13(x)
        eax = 0
        v = byte [rbx + 0x16c] - 1
        rdx = chan_tuning_20691rev_1// RELOC 32 chan_tuning_20691rev_1 @ 0x085f0ac8
        if (v) goto loc_0x808ee66 // likely
        goto loc_0x0808ee4c;
    loc_0x0808ee66:
        // CODE XREFS from sym.wlc_phy_get_chan_freq_range_acphy @ 0x808ee4a(x), 0x808ee57(x)
        dword [var_14h] = 0
        
    loc_0x0808ee6d:
        // CODE XREFS from sym.wlc_phy_get_chan_freq_range_acphy @ 0x808ee38(x), 0x808ef2e(x)
        eax = 0
        v = r12d - 0xe // 14
        if (((unsigned) v) <= 0) goto 0x808ef18 // likely
        goto loc_0x0808ee79;
        return rax;
    loc_0x0808ee15: // orphan
         rax = var_38h
         rcx = var_20h            // int64_t arg4
         rdx = var_14h            // int64_t arg3
         r9 = var_30h             // int64_t arg6
         r8 = var_28h             // int64_t arg5
         esi = r12d               // uint32_t arg2
         rdi = rbx                // uint32_t arg1
         qword [rsp] = rax
         fcn.0808e9f1 ()          // fcn.0808e9f1(0x0, 0x0, 0x177fec, 0x177fe0, 0x177fd8, 0x177fd0, 0x0)
         
         goto loc_0x0808ee3a;
    loc_0x0808ee4c: // orphan
         
         goto loc_0x0808ee4e;
    loc_0x0808ee4e: // orphan
         // CODE XREF from sym.wlc_phy_get_chan_freq_range_acphy @ 0x808ee5f(x)
         eax++
         rdx += 4
         v = eax - 0x4d           // 'M' // 77
         if (!v) 
         goto loc_0x0808ee59;
    loc_0x0808ee59: // orphan
         // CODE XREF from sym.wlc_phy_get_chan_freq_range_acphy @ 0x808ee4c(x)
         ecx = word [rdx]
         v = ecx - r12d
         if (v) 
         goto loc_0x0808ee61;
    loc_0x0808ee61: // orphan
         
         goto loc_0x0808ee66;
    loc_0x0808ee79: // orphan
         rax = qword [rbx + 0x20]
         eax = dword [rax + 0x4c]
         v = eax - 4              // 4
         if (v) 
         goto loc_0x0808ee85;
    loc_0x0808ee85: // orphan
         eax = dword [var_14h]
         edx = rax - 0x1432
         v = edx - 0x4f           // 'O' // 79
         if (((unsigned) v) <= 0) 
         goto loc_0x0808ee93;
    loc_0x0808ee93: // orphan
         edx = rax - 0x1482
         v = edx - 0xf9           // 249
         if (((unsigned) v) <= 0) 
         goto loc_0x0808eea1;
    loc_0x0808eea1: // orphan
         edx = rax - 0x157c
         al = 4
         v = edx - 0xf4           // 244
         if (((unsigned) v) > 0) 
         goto loc_0x0808eeb1;
    loc_0x0808eeb1: // orphan
         
         goto loc_0x0808eeb3;
    loc_0x0808eeb3: // orphan
         // CODE XREF from sym.wlc_phy_get_chan_freq_range_acphy @ 0x808ee83(x)
         v = eax & eax
         if (v) 
         goto loc_0x0808eeb7;
    loc_0x0808eeb7: // orphan
         eax = dword [var_14h]
         edx = rax - 0x1432
         v = edx - 0x149          // 329
         if (((unsigned) v) <= 0) 
         goto loc_0x0808eec8;
    loc_0x0808eec8: // orphan
         eax -= 0x157c
         v = eax - 0xf4           // 244
         
         goto loc_0x0808eed4;
    loc_0x0808eed4: // orphan
         // CODE XREF from sym.wlc_phy_get_chan_freq_range_acphy @ 0x808eeb5(x)
         eax--
         eax = dword [var_14h]
         if (v) 
         goto loc_0x0808eedb;
    loc_0x0808eedb: // orphan
         edx = rax - 0x1432
         v = edx - 0x4f           // 'O' // 79
         if (((unsigned) v) <= 0) 
         goto loc_0x0808eee6;
    loc_0x0808eee6: // orphan
         eax -= 0x1482
         v = eax - 0x1ee          // 494
         
         goto loc_0x0808eef2;
    loc_0x0808eef2: // orphan
         // CODE XREF from sym.wlc_phy_get_chan_freq_range_acphy @ 0x808eed9(x)
         edx = rax - 0x1324
         v = edx - 0xc7           // 199
         if (((unsigned) v) <= 0) 
         goto loc_0x0808ef00;
    loc_0x0808ef00: // orphan
         eax -= 0x13ec
         v = eax - 0x18f          // 399

    loc_0x0808ef0a: // orphan
         // CODE XREFS from sym.wlc_phy_get_chan_freq_range_acphy @ 0x808eed2(x), 0x808eef0(x)
         if (((unsigned) v) > 0) 
         goto loc_0x0808ef0c;
    loc_0x0808ef0c: // orphan
         
         goto loc_0x0808ef0e;
    loc_0x0808ef0e: // orphan
         // CODE XREFS from sym.wlc_phy_get_chan_freq_range_acphy @ 0x808ee91(x), 0x808eec6(x), 0x808eee4(x), 0x808eefe(x)
         al = 1
         
         goto loc_0x0808ef12;
    loc_0x0808ef12: // orphan
         // CODE XREFS from sym.wlc_phy_get_chan_freq_range_acphy @ 0x808ee9f(x), 0x808ef0c(x)
         al = 2
         
         goto loc_0x0808ef16;
    loc_0x0808ef16: // orphan
         // CODE XREFS from sym.wlc_phy_get_chan_freq_range_acphy @ 0x808eeb1(x), 0x808ef0a(x)
         al = 3

    loc_0x0808ef18: // orphan
         // CODE XREFS from sym.wlc_phy_get_chan_freq_range_acphy @ 0x808ee73(x), 0x808eeaf(x), 0x808ef10(x), 0x808ef14(x)
         rsp += 0x38
         rbx = pop ()
         r12 = pop ()
         leave                    // rsp
         return

    loc_0x0808ef21: // orphan
         // CODE XREF from sym.wlc_phy_get_chan_freq_range_acphy @ 0x808ee61(x)
         eax = eax
         eax = word [rax*4]       // RELOC 32 chan_tuning_20691rev_1 @ 0x085f0ac8 + 0x2
         dword [var_14h] = eax
         
}

