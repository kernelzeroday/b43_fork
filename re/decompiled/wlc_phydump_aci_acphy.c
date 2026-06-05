// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phydump_aci_acphy (int64_t arg1, int64_t arg2) {
        push (rbp)
        rbp = rsp
        push (r14)
        push (r13)
        r13 = rdi     // arg1
        push (r12)
        push (rbx)
        v = dword [rdi + 0x19c] & 0x206 // arg1
        rbx = rsi     // arg2
        r12 = qword [rdi + 0x138] // arg1
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3464
        if (v) goto loc_0x80927f5 // likely
        goto loc_0x080926dd;
    loc_0x080927f5:
        // CODE XREF from sym.wlc_phydump_aci_acphy @ 0x80926d7(x)
        rdi = rbx     // int64_t arg1
        eax = 0
        0x80927ff ()  // RELOC 32 bcm_bprintf @ 0x0800aec5 - 0x80927ff // 0x80927ff(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phydump_aci_acphy @ 0x80927fa(x)
        rbx = pop ()
        r12 = pop ()  // rsp
        r13 = pop ()
        r14 = pop ()
        leave         // rsp
        return
        goto loc_0x080926f3;
        return rax;
    loc_0x080926f3:
        v = eax - 0x1800
        r14b = 0x50   // 'P' // 80
        al = 0x28     // '('
        if (!v) r14d = eax
        
    loc_0x08092701:
        // CODE XREF from sym.wlc_phydump_aci_acphy @ 0x80926f1(x)
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x349e // int64_t arg2
        rdi = rbx     // int64_t arg1
        eax = 0
        0x8092712 ()  // RELOC 32 bcm_bprintf @ 0x0800aec5 - 0x8092712 // 0x8092712(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phydump_aci_acphy @ 0x809270d(x)
        r8d = byte [r12 + 0x670]
        edx = byte [r13 + 0x17e]
        ecx = r14b
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x34a0 // int64_t arg2
        rdi = rbx     // int64_t arg1
        eax = 0
        0x8092738 ()  // RELOC 32 bcm_bprintf @ 0x0800aec5 - 0x8092738 // 0x8092738(0x0, 0x0, 0xff, 0x0)
        // CALL XREF from sym.wlc_phydump_aci_acphy @ 0x8092733(x)
        edx = byte [r12 + 0x668]
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x34d8 // int64_t arg2
        rdi = rbx     // int64_t arg1
        eax = 0
        0x8092752 ()  // RELOC 32 bcm_bprintf @ 0x0800aec5 - 0x8092752 // 0x8092752(0x0, 0x0, 0xff, 0x0)
        // CALL XREF from sym.wlc_phydump_aci_acphy @ 0x809274d(x)
        edx = byte [r12 + 0x669]
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x34f0 // int64_t arg2
        rdi = rbx     // int64_t arg1
        eax = 0
        0x809276c ()  // RELOC 32 bcm_bprintf @ 0x0800aec5 - 0x809276c // 0x809276c(0x0, 0x0, 0xff, 0x0)
        // CALL XREF from sym.wlc_phydump_aci_acphy @ 0x8092767(x)
        edx = byte [r12 + 0x66a]
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3508 // int64_t arg2
        rdi = rbx     // int64_t arg1
        eax = 0
        0x8092786 ()  // RELOC 32 bcm_bprintf @ 0x0800aec5 - 0x8092786 // 0x8092786(0x0, 0x0, 0xff, 0x0)
        // CALL XREF from sym.wlc_phydump_aci_acphy @ 0x8092781(x)
        edx = byte [r12 + 0x66b]
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3527 // int64_t arg2
        rdi = rbx     // int64_t arg1
        eax = 0
        0x80927a0 ()  // RELOC 32 bcm_bprintf @ 0x0800aec5 - 0x80927a0 // 0x80927a0(0x0, 0x0, 0xff, 0x0)
        // CALL XREF from sym.wlc_phydump_aci_acphy @ 0x809279b(x)
        edx = byte [r12 + 0x66c]
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3546 // int64_t arg2
        rdi = rbx     // int64_t arg1
        eax = 0
        0x80927ba ()  // RELOC 32 bcm_bprintf @ 0x0800aec5 - 0x80927ba // 0x80927ba(0x0, 0x0, 0xff, 0x0)
        // CALL XREF from sym.wlc_phydump_aci_acphy @ 0x80927b5(x)
        edx = byte [r12 + 0x66d]
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3567 // int64_t arg2
        rdi = rbx     // int64_t arg1
        eax = 0
        0x80927d4 ()  // RELOC 32 bcm_bprintf @ 0x0800aec5 - 0x80927d4 // 0x80927d4(0x0, 0x0, 0xff, 0x0)
        // CALL XREF from sym.wlc_phydump_aci_acphy @ 0x80927cf(x)
        edx = byte [r12 + 0x66e]
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3588 // int64_t arg2
        rdi = rbx     // int64_t arg1
        eax = 0
        0x80927ee ()  // RELOC 32 bcm_bprintf @ 0x0800aec5 - 0x80927ee // 0x80927ee(0x0, 0x0, 0xff, 0x0)
        // CALL XREF from sym.wlc_phydump_aci_acphy @ 0x80927e9(x)
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x349e
        return rax;
}

