// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
int sym.srom_var_deinit (int rdi, int rsi) {
        push (rbp)
        byte [.bssx08004558] = 0 // [0x8004557:1]=0// RELOC 32 .bss @ 0x085f4c88 - 0x80044e7
        rbp = rsp
        leave         // rsp // rsp
        return
}

