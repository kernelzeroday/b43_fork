// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_module_register (int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg_10h, int64_t arg_18h) {
        push (rbp)
        rbp = rsp
        push (r14)
        r14 = rsi     // arg2
        rsi = rdx     // arg3
        push (r13)
        push (r12)
        r12d = 0
        push (rbx)
        rbx = rcx     // arg4
        rsp -= 0x10
        r13 = qword [rdi] // arg1
        rdi = qword [r13 + 0x358]
        
    loc_0x0802b569:
        // CODE XREF from sym.wlc_module_register @ 0x802b5eb(x)
        v = byte [rdi] - 0
        if (v) goto loc_0x802b5dc // likely
        goto loc_0x0802b56e;
        return rax;
    loc_0x0802b56e:
        edx = 0x1f    // int64_t arg3
        qword [var_28h] = r8 // arg5
        qword [var_30h] = r9 // arg6
        0x802b580 ()  // RELOC 32 osl_strncpy @ 0x08181c00 - 0x802b580 // 0x802b580(0x0, 0x0, 0x1f, 0x0)
        // CALL XREF from sym.wlc_module_register @ 0x802b57b(x)
        rax = qword [r13 + 0x358]
        qword [rax + r12 + 0x20] = r14
        rax = qword [r13 + 0x358]
        qword [rax + r12 + 0x28] = rbx
        rax = qword [r13 + 0x358]
        r8 = qword [var_28h]
        qword [rax + r12 + 0x38] = r8
        rax = qword [r13 + 0x358]
        r9 = qword [var_30h]
        qword [rax + r12 + 0x30] = r9
        rax = qword [r13 + 0x358]
        rdx = qword [arg_10h]
        qword [rax + r12 + 0x40] = rdx
        rax = qword [r13 + 0x358]
        rdx = qword [arg_18h]
        qword [rax + r12 + 0x48] = rdx
        eax = 0
        goto loc_0x802b5f6
        
    loc_0x0802b5f6:
        // CODE XREF from sym.wlc_module_register @ 0x802b5da(x)
        rsi = pop ()
        rdi = pop ()
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        leave         // rsp
        return
    loc_0x0802b5f1: // orphan
         eax = 0xffffffea         // 4294967274

}

