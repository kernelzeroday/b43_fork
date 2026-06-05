// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_revinfo_get (int64_t arg1, int64_t arg2) {
        push (rbp)
        rbp = rsp
        push (r14)
        r14d = 1
        push (r13)
        r13d = 0
        push (r12)
        r12 = rsi     // arg2
        push (rbx)
        edx = word [rdi + 0x80] // arg1
        rbx = rdi     // arg1
        rax = qword [rdi + 0xb8] // arg1
        dword [rsi] = edx // arg2
        edx = word [rdi + 0x82] // arg1
        dword [rsi + 4] = edx // arg2
        edx = word [rdi + 0x8a] // arg1
        dword [rsi + 8] = edx // arg2
        edx = dword [rdi + 0x84] // arg1
        dword [rsi + 0xc] = edx // arg2
        edx = byte [rdi + 0x88] // arg1
        dword [rsi + 0x10] = edx // arg2
        edx = dword [rax + 0x40]
        dword [rsi + 0x14] = edx // arg2
        edx = dword [rax + 0x3c]
        dword [rsi + 0x18] = edx // arg2
        edx = dword [rax + 0x44]
        dword [rsi + 0x1c] = edx // arg2
        edx = dword [rax + 0x28]
        dword [rsi + 0x20] = edx // arg2
        edx = dword [rax + 0x30]
        dword [rsi + 0x24] = edx // arg2
        edx = dword [rax + 4]
        dword [rsi + 0x28] = edx // arg2
        edx = dword [rax + 8]
        dword [rsi + 0x2c] = edx // arg2
        edx = dword [rax + 0xc]
        dword [rsi + 0x30] = edx // arg2
        eax = byte [rax + 0x4c]
        dword [rsi + 0x34] = eax // arg2
        eax = dword [rdi + 0x8c] // arg1
        dword [rsi + 0x3c] = eax // arg2
        eax = dword [rdi + 0x90] // arg1
        dword [rsi + 0x40] = eax // arg2
        eax = dword [rdi + 0x118] // arg1
        dword [rsi + 0x38] = eax // arg2
        
    while (((unsigned) v) < 0) {
        // CODE XREF from sym.wlc_bmac_revinfo_get @ 0x8066ce1(x)
        edi = word [rbx + 0x82] // int64_t arg1
        0x8066c7e ()  // RELOC 32 wlc_is_singleband_5g @ 0x08025ef0 - 0x8066c7e // 0x8066c7e(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_revinfo_get @ 0x8066c79(x)
        v = eax & eax
        if (!zf) r13d = r14d
        edx = r13d
        r13d++
        rax = qword [rbx + rdx*8 + 0xf0]
        rcx = rdx
        rdx <<<= 5
        rcx <<<= 5
        rdx = r12 + rdx
        rcx = rcx + r12 + 0x40
        esi = dword [rax + 4]
        dword [rcx + 4] = esi
        esi = dword [rax]
        dword [rcx + 8] = esi
        esi = word [rax + 0x1c]
        dword [rcx + 0x10] = esi
        esi = word [rax + 0x1e]
        dword [rdx + 0x54] = esi
        esi = word [rax + 0x20]
        dword [rdx + 0x5c] = esi
        esi = word [rax + 0x22]
        dword [rcx + 0xc] = esi
        al = byte [rax + 0x30]
        dword [rdx + 0x58] = 0
        byte [rdx + 0x60] = al
    }
    loc_0x08066ce3:
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        eax = 0
        r14 = pop ()
        leave         // rsp
        return
}

