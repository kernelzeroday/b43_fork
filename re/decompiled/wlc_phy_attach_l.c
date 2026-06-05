// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_phyclk_fgc (int64_t arg1) {
        push (rbp)
        rax = qword [rdi + 0xe8] // arg1
        rbp = rsp
        eax = dword [rax + 0x1c]
        v = ax - 7
        if (!v) goto loc_0x806508b // unlikely
        goto loc_0x0806507f;
    loc_0x0806508b:
        // CODE XREFS from sym.wlc_bmac_phyclk_fgc @ 0x806507d(x), 0x8065083(x)
        sil--
        rdi = qword [rdi + 0xb8] // arg1
        if (v) goto loc_0x806509e // likely
        goto loc_0x08065097;
    loc_0x0806509e:
        // CODE XREF from sym.wlc_bmac_phyclk_fgc @ 0x8065095(x)
        edx = 0
        
    loc_0x080650a0:
        // CODE XREF from sym.wlc_bmac_phyclk_fgc @ 0x806509c(x)
        esi = 2
        0x80650aa ()  // RELOC 32 si_core_cflags @ 0x0801f34e - 0x80650aa // 0x80650aa(0x0, 0x2, 0x0, 0x0)
        goto loc_0x08065085;
        return rax;
    loc_0x08065085:
        v = ax - 0xb
        if (v) goto loc_0x80650aa // likely
        goto loc_0x0806508b;
    loc_0x080650aa:
        // CALL XREFS from sym.wlc_bmac_phyclk_fgc @ 0x8065089(x), 0x80650a5(x)
        leave         // rsp
        return
        return rax;
    loc_0x08065097:
        edx = 2
        goto loc_0x80650a0
}

