// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_info_init (int64_t arg1) {
        rax = qword [rdi + 0x550] // arg1
        push (rbp)
        byte [rdi + 0x30] = 1 // arg1
        byte [rdi + 0x604] = 0x64 // 'd' // [0x604:1]=255 // arg1
        word [rdi + 0x518] = 0x1001 // [0x518:2]=0xffff // 4097 // arg1
        byte [rdi + 0x536] = 1 // [0x536:1]=255 // arg1
        rbp = rsp
        byte [rdi + 0x532] = 0 // [0x532:1]=255 // arg1
        byte [rdi + 0x533] = 0xff // [0x533:1]=255 // arg1
        byte [rdi + 0x37b] = 0xff // [0xff:1]=0 // arg1
        byte [rax + 7] = 3
        rax = qword [rdi + 0x550] // arg1
        byte [rax + 8] = 3
        rax = qword [rdi] // arg1
        word [rdi + 0x42a] = 0 // [0x42a:2]=0xffff // arg1
        word [rdi + 0x51a] = 0x92a // [0x51a:2]=0xffff // arg1
        word [rdi + 0x51c] = 0x92a // [0x51c:2]=0xffff // arg1
        word [rdi + 0x51e] = 0x92a // [0x51e:2]=0xffff // arg1
        word [rdi + 0x520] = 0x92a // [0x520:2]=0xffff // arg1
        word [rdi + 0x522] = 0x92a // [0x522:2]=0xffff // arg1
        word [rdi + 0x524] = 0x92a // [0x524:2]=0xffff // arg1
        word [rdi + 0x526] = 0x92a // [0x526:2]=0xffff // arg1
        word [rdi + 0x528] = 0x92b // [0x528:2]=0xffff // arg1
        word [rdi + 0x52e] = 3 // [0x52e:2]=0xffff // arg1
        word [rdi + 0x530] = 2 // [0x530:2]=0xffff // arg1
        word [rdi + 0x52a] = 7 // [0x52a:2]=0xffff // arg1
        word [rdi + 0x52c] = 4 // [0x52c:2]=6 // arg1
        byte [rdi + 0x2ad] = 0 // arg1
        word [rdi + 0x6e4] = 0 // [0x6e4:2]=0xffff // arg1
        word [rdi + 0x6e6] = 0x64 // 'd' // [0x6e6:2]=0xffff // arg1
        byte [rdi + 0x2bc] = 0 // arg1
        byte [rdi + 0x2b0] = 0 // arg1
        byte [rdi + 0x2ae] = 0 // arg1
        byte [rdi + 0x5c2] = 0 // [0x5c2:1]=255 // arg1
        byte [rdi + 0x340] = 0 // arg1
        dword [rax + 0x54] = 0xffffffff // [0xffffffff:4]=-1 // -1
        rax = qword [rdi] // arg1
        byte [rax + 0x5e] = 1
        rax = qword [rdi] // arg1
        byte [rax + 0x5f] = 1
        rax = qword [rdi] // arg1
        byte [rax + 0x60] = 0
        rax = qword [rdi] // arg1
        byte [rdi + 0x292] = 0 // arg1
        byte [rdi + 0x293] = 0 // arg1
        qword [rdi + 0x710] = 0 // [0x710:8]=-1 // arg1
        byte [rax + 0xc2] = 1
        rax = qword [rdi] // arg1
        byte [rax + 0xc1] = 1
        rax = qword [rdi] // arg1
        byte [rdi + 0x2a3] = 0 // arg1
        byte [rdi + 0x2a4] = 1 // arg1
        dword [rdi + 0x2a8] = 0 // arg1
        byte [rdi + 0x2a5] = 0 // arg1
        dword [rax + 0x80] = 0
        rax = qword [rdi + 0x690] // arg1
        byte [rdi + 0x426] = 1 // [0x426:1]=255 // 1 // arg1
        byte [rdi + 0x427] = 1 // [0x427:1]=255 // arg1
        byte [rdi + 0x61a] = 0 // [0x61a:1]=255 // arg1
        word [rdi + 0x618] = 0 // [0x618:2]=0xffff // arg1
        byte [rdi + 0x25a] = 3 // arg1
        byte [rdi + 0x25c] = 3 // arg1
        word [rdi + 0x5f8] = 0x320 // [0x5f8:2]=0xffff // arg1
        byte [rdi + 0x6b8] = 1 // [0x6b8:1]=255 // arg1
        byte [rdi + 0x6db] = 5 // [0x6db:1]=255 // arg1
        byte [rdi + 0x150] = 0 // arg1
        byte [rdi + 0x718] = 1 // [0x718:1]=0 // arg1
        dword [rax + 0x28] = 0
        rax = qword [rdi + 0x690] // arg1
        dword [rax + 0x2c] = 0
        rax = qword [rdi + 0x690] // arg1
        dword [rax + 0x30] = 0x14 // [0x14:4]=16
        rax = qword [rdi + 0x690] // arg1
        dword [rax + 0x34] = 0xa
        rax = qword [rdi + 0x690] // arg1
        dword [rax + 0x38] = 0
        rax = qword [rdi + 0x690] // arg1
        dword [rax + 0x3c] = 0x1e848 // [0x1e848:4]=-1
        rax = qword [rdi + 0x690] // arg1
        byte [rax + 0x40] = 0
        leave         // rsp // rsp
        return
}

