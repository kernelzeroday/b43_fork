// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
int sym.osl_mfree (int rdi, int rsi) {
        0x8181699 ()  // RELOC 32 __fentry__ // 0x8181699(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.osl_mfree @ 0x8181694(x)
        rax = rdi
        rdi = rsi
        v = rax & rax
        if (!v) goto loc_0x81816a8 // likely
        goto loc_0x081816a4;
    loc_0x081816a8:
        // CODE XREF from sym.osl_mfree @ 0x81816a2(x)
        goto loc_0x81816ad// RELOC 32 kfree
        
    loc_0x081816ad:
        // CODE XREF from sym.osl_mfree @ 0x81816a8(x)
        return rax;
}

