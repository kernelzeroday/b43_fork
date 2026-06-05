// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_deaf_acphy (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r13)
        r13b = sil
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 8
        rax = qword [rdi + 0x20] // arg1
        r12 = qword [rdi + 0x138] // arg1
        rdi = qword [rax + 0x20] // int64_t arg1
        0x8097b9f ()  // RELOC 32 wlapi_suspend_mac_and_wait @ 0x08152af0 - 0x8097b9f // 0x8097b9f(-1, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_deaf_acphy @ 0x8097b9a(x)
        v = r13b & r13b
        if (!v) goto loc_0x8097bb4 // likely
        goto loc_0x08097ba4;
    loc_0x08097bb4:
        // CODE XREF from sym.wlc_phy_deaf_acphy @ 0x8097ba2(x)
        v = word [r12 + 0xc] - 0
        if (!v) goto loc_0x8097bc7 // unlikely
        goto loc_0x08097bbd;
    loc_0x08097bc7:
        // CALL XREFS from sym.wlc_phy_deaf_acphy @ 0x8097bb0(x), 0x8097bbb(x), 0x8097bc2(x)
        rax = qword [rbx + 0x20]
        rdi = qword [rax + 0x20] // int64_t arg1
        0x8097bd4 ()  // RELOC 32 wlapi_enable_mac @ 0x08152ad0 - 0x8097bd4 // 0x8097bd4(-1, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_deaf_acphy @ 0x8097bcf(x)
        rbx = pop ()
        rbx = pop ()  // rsp
        r12 = pop ()
        r13 = pop ()
        leave         // rsp
        return
        goto loc_0x08097bb2;
        return rax;
    loc_0x08097bb2:
        goto loc_0x8097bbf
        
    loc_0x08097bbf:
        // CODE XREF from sym.wlc_phy_deaf_acphy @ 0x8097bb2(x)
        rdi = rbx     // int64_t arg1
        0x8097bc7 ()  // RELOC 32 wlc_phy_stay_in_carriersearch_acphy @ 0x08097aad - 0x8097bc7 // 0x8097bc7(0x0, 0x0, 0x0, 0x0)
        return rax;
    loc_0x08097bbd: // orphan
         esi = 0

}

