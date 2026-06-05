// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
int sym.osl_malloc (int rdi, int rsi) {
        0x8181649 ()  // RELOC 32 __fentry__ // 0x8181649(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.osl_malloc @ 0x8181644(x)
        push (rbp)
        push (rbx)
        rbx = rdi
        edi = esi
        esi = 0x820
        rbp = rdi
        0x818165d ()  // RELOC 32 __kmalloc_noprof // 0x818165d(0x0, 0x820, 0x0, 0x0)
        // CALL XREF from sym.osl_malloc @ 0x8181658(x)
        v = rax & rax
        if (!v) goto loc_0x8181672 // likely
        goto loc_0x08181662;
    while (!(rbx & rbx)) {
        // CODE XREFS from sym.osl_malloc @ 0x8181665(x), 0x8181675(x), 0x818167b(x)
        rbx = pop ()
        rbp = pop ()
    }
    loc_0x08181677:
        dword [rbx + 0x48] += 1
        goto loc_0x818166b
        
        goto loc_0x08181667;
        return rax;
    loc_0x08181667:
        lock add dword [rbx + 0x40] ebp
        break;
}

