// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_acphy_txctl1_calc (int64_t arg1, int64_t arg2) {
        // CALL XREF from fcn.08031362 @ 0x80323a9(x)
        // CALL XREF from sym.wlc_beacon_phytxctl @ 0x8034e94(x)
        // CALL XREF from sym.wlc_ol_armtx @ 0x807fa9b(x)
        push (rbp)    // RELOC 32 wlc_acphy_txctl1_calc @ 0x0803106a - 0x80323ae
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        r13d = esi    // arg2
        push (r12)
        r12d = r13d
        r12d &= 0x70000
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x18
        r14d = dword [rdi + 0x518] // arg1
        sym.wlc_stf_spatial_expansion_get () // sym.wlc_stf_spatial_expansion_get(0x0, 0x0)
        esi = r13d    // int64_t arg2
        edx = ax      // int64_t arg3
        rdi = rbx     // int64_t arg1
        sym.wlc_stf_get_pwrperrate () // sym.wlc_stf_get_pwrperrate(0x0, 0x0, 0x0)
        r13b = al
        rax = qword [rbx]
        rax = qword [rax + 0x100]
        v = dword [rax + 0x3c] - 0x4360 // '`C'
        if (v) goto loc_0x8031168 // likely
        goto loc_0x080310bf;
    loc_0x08031168:
        // CODE XREFS from sym.wlc_acphy_txctl1_calc @ 0x80310b9(x), 0x8031144(x)
        r12d >>>= 0x10
        rsp += 0x18
        r13d &= 0x3f  // 63
        ecx = r12 - 1
        r14d &= 0x700 // 1792
        eax = r13*8
        rbx = pop ()
        r12 = pop ()
        r14d >>>= 8
        r14d >>= cl
        r13 = pop ()
        eax |= r14d
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
        goto loc_0x080310ef;
        return rax;
    loc_0x080310ef:
        v = r12d - 0x20000
        if (!v) goto loc_0x8031119 // unlikely
        goto loc_0x080310f8;
    loc_0x08031119:
        // CODE XREF from sym.wlc_acphy_txctl1_calc @ 0x80310f6(x)
        rax = qword [rbx + 0x40]
        esi = 0x1800
        rdi = qword [rax + 0x10]
        
    loc_0x08031126:
        // CODE XREFS from sym.wlc_acphy_txctl1_calc @ 0x8031117(x), 0x803113a(x)
        sym.wlc_phy_get_olpc_pwroffset () // sym.wlc_phy_get_olpc_pwroffset(0x0, 0x0)
        goto loc_0x803113e
        goto loc_0x08031101;
        return rax;
    loc_0x08031101:
        v = r12d - 0x10000
        if (v) goto loc_0x803113c // likely
        goto loc_0x0803110a;
    loc_0x0803113c:
        // CODE XREFS from sym.wlc_acphy_txctl1_calc @ 0x80310ed(x), 0x8031108(x)
        eax = 0
        
    loc_0x0803113e:
        // CODE XREF from sym.wlc_acphy_txctl1_calc @ 0x803112b(x)
        eax <<<= 2
        al >>= 2
        if (!v) goto loc_0x8031168 // likely
        goto loc_0x08031146;
    loc_0x080310f8: // orphan
         v = r12d - 0x30000
         if (!v) 
    loc_0x0803110a: // orphan
         rax = qword [rbx + 0x40]
         esi = 0x1000
         rdi = qword [rax + 0x10]
         
         goto loc_0x08031119;
    loc_0x0803112d: // orphan
         // CODE XREF from sym.wlc_acphy_txctl1_calc @ 0x80310ff(x)
         rax = qword [rbx + 0x40]
         esi = 0x2000
         rdi = qword [rax + 0x10]
         
         goto loc_0x0803113c;
    loc_0x08031146: // orphan
         r15d <<<= 2
         r13b = 0x1f              // 31
         r15b >>= 2
         r15d = rax + r15
         al = 0xe0                // 224
         v = r15b - al
         cmovge eax r15d
         v = al - 0x1f            // 31
         cmovle r13d eax
         r13d &= 0x3f             // 63

}

