// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
int sym.osl_dma_alloc_consistent (int rdi, int rsi) {
        0x8181759 ()  // RELOC 32 __fentry__ // 0x8181759(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.osl_dma_alloc_consistent @ 0x8181754(x)
        r10d = edx
        r9 = rcx
        eax = 1
        rdx = r8
        ecx = r10d
        eax <<<= cl
        eax = ax
        ecx = rax - 1
        eax += esi
        ch &= 0x10
        ecx = 0x820
        if (!zf) esi = eax
        r8d = 0
        dword [r9] = esi
        rdi = qword [rdi + 0x38]
        esi = esi
        rdi += 0xc8
        goto loc_0x8181797// RELOC 32 dma_alloc_attrs
        
    loc_0x08181797:
        // CODE XREF from sym.osl_dma_alloc_consistent @ 0x8181792(x)
        return rax;
}

