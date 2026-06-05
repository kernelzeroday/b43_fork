// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_chanspec_set (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r12)
        r12 = rdi     // arg1
        push (rbx)
        ebx = si
        esi = ebx
        0x80b5d9c ()  // RELOC 32 wlc_phy_chanspec_shm_set @ 0x080b5d34 - 0x80b5d9c // 0x80b5d9c(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_chanspec_set @ 0x80b5d97(x)
        v = dword [r12 + 0x160] - 0xb
        rax = qword [r12 + 0x38]
        if (v) goto loc_0x80b5dec // likely
        goto loc_0x080b5dac;
    loc_0x080b5dec:
        // CODE XREF from sym.wlc_phy_chanspec_set @ 0x80b5daa(x)
        v = rax & rax
        if (!v) goto loc_0x80b5df8 // likely
        goto loc_0x080b5df1;
    loc_0x080b5df8:
        // CODE XREF from sym.wlc_phy_chanspec_set @ 0x80b5def(x)
        edx = dword [r12 + 0x19c]
        rax = qword [r12 + 0x20]
        esi = ebx
        ecx = edx
        rdi = qword [rax + 0x20] // int64_t arg1
        edx >>>= 1
        ecx >>>= 2
        edx &= 1
        ecx &= 1
        0x80b5e1d ()  // RELOC 32 wlapi_update_bt_chanspec @ 0x08152996 - 0x80b5e1d // 0x80b5e1d(-1, 0x0, 0x1, 0x1)
        // CALL XREF from sym.wlc_phy_chanspec_set @ 0x80b5e18(x)
        rbx = pop ()
        r12 = pop ()  // rsp
        leave         // rsp
        return
        goto loc_0x080b5dba;
        return rax;
    loc_0x080b5dba:
        v = bx & 0xc000
        if (v) goto loc_0x80b5dc9 // unlikely
        goto loc_0x080b5dc1;
    loc_0x080b5dc9:
        // CODE XREF from sym.wlc_phy_chanspec_set @ 0x80b5dbf(x)
        ecx = dword [rdx + 0x90]
        goto loc_0x80b5de6
        
    loc_0x080b5de6:
        // CODE XREFS from sym.wlc_phy_chanspec_set @ 0x80b5dc7(x), 0x80b5dcf(x), 0x80b5dde(x)
        dword [rdx + 0x80] = ecx
    loc_0x080b5dc1: // orphan
         ecx = dword [rdx + 0x8c]
         
         goto loc_0x080b5dc9;
    loc_0x080b5dd1: // orphan
         // CODE XREF from sym.wlc_phy_chanspec_set @ 0x80b5db8(x)
         v = bx & 0xc000
         if (v) 
         goto loc_0x080b5dd8;
    loc_0x080b5dd8: // orphan
         ecx = dword [rdx + 0x84]
         
         goto loc_0x080b5de0;
    loc_0x080b5de0: // orphan
         // CODE XREF from sym.wlc_phy_chanspec_set @ 0x80b5dd6(x)
         ecx = dword [rdx + 0x88]

    loc_0x080b5df1: // orphan
         esi = ebx
         rdi = r12
         rax ()                   // 0x80b5df8(0x0, 0x0, 0x0, 0x0)

}

