// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.si_attach (int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg_10h) {
        push (rbp)
        rbp = rsp
        push (r15)
        r15d = ecx    // arg4
        push (r14)
        r14 = rsi     // arg2
        esi = 0x7d8   // 2008 // int64_t arg2
        push (r13)
        push (r12)
        r12 = r9      // arg6
        push (rbx)
        rsp -= 0x38
        dword [var_34h] = edi // arg1
        rdi = r14     // int64_t arg1
        qword [var_40h] = rdx // arg3
        qword [var_48h] = r8 // arg5
        r13 = qword [arg_10h]
        0x80238ba ()  // RELOC 32 osl_malloc @ 0x08181640 - 0x80238ba // 0x80238ba(0x0, 0x7d8, 0x0, 0x0)
        // CALL XREF from sym.si_attach @ 0x80238b5(x)
        rbx = rax
        eax = 0
        rdx = qword [var_40h]
        v = rbx & rbx
        r8 = qword [var_48h]
        if (!v) goto loc_0x802392b // likely
        goto loc_0x080238cc;
    loc_0x0802392b:
        // CODE XREFS from sym.si_attach @ 0x80238ca(x), 0x8023903(x)
        rsp += 0x38
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
        goto loc_0x080238f1;
        return rax;
    loc_0x080238f1:
        edx = 0x7d8   // 2008 // int64_t arg3
        rsi = rbx     // int64_t arg2
        rdi = r14     // int64_t arg1
        0x8023901 ()  // RELOC 32 osl_mfree @ 0x08181690 - 0x8023901 // 0x8023901(0x0, 0x0, 0x7d8, 0x0)
        // CALL XREF from sym.si_attach @ 0x80238fc(x)
        eax = 0
        goto loc_0x802392b
        break;
    loc_0x08023905: // orphan
         // CODE XREF from sym.si_attach @ 0x80238ef(x)
         eax = 0
         v = r12 & r12
         if (!v) 
         goto loc_0x0802390c;
    loc_0x0802390c: // orphan
         rax = qword [r12]

    loc_0x08023910: // orphan
         // CODE XREF from sym.si_attach @ 0x802390a(x)
         qword [rbx + 0xa8] = rax
         eax = 0
         v = r13 & r13
         if (!v) 
         goto loc_0x0802391e;
    loc_0x0802391e: // orphan
         eax = dword [r13]

    loc_0x08023922: // orphan
         // CODE XREF from sym.si_attach @ 0x802391c(x)
         dword [rbx + 0xb0] = eax
         rax = rbx

}

