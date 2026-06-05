// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_doiovar (int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg_10h, int64_t arg_18h, int64_t arg_20h, int64_t arg_28h) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        r14 = rsi     // arg2
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x198
        rsi = qword [arg_28h] // int64_t arg2
        qword [var_160h] = r8 // arg5
        dword [var_168h] = r9d // arg6
        dword [var_170h] = edx // arg3
        r12 = qword [arg_10h]
        dword [var_38h] = 0
        dword [var_3ch] = 0
        0x8046a76 ()  // RELOC 32 wlc_bsscfg_find_by_wlcif @ 0x0806abb7 - 0x8046a76 // 0x8046a76(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_doiovar @ 0x8046a71(x)
        v = word [r14 + 0xa] - 0
        r15 = rax
        r13 = qword [rax + 0x320]
        rcx = qword [rax + 0x328]
        r8 = qword [rax + 0x338]
        r11 = qword [rax + 0x318]
        r9 = qword [rax + 0x570]
        r10 = qword [rax + 0x590]
        jns 0x8046b16 // likely
        goto loc_0x08046aab;
    loc_0x08046b16:
        // CODE XREF from sym.wlc_doiovar @ 0x8046aa9(x)
        v = dword [var_168h] - 3
        if (((unsigned) v) <= 0) goto 0x8046bc3 // likely
        goto loc_0x08046b23;
    loc_0x08046bc3:
        // CODE XREFS from sym.wlc_doiovar @ 0x8046b1d(x), 0x8046b85(x)
        r14d = dword [var_38h]
        eax = dword [var_170h]
        v = r14d & r14d
        dl = v != 0
        eax -= 2
        v = eax - 0x1e9
        if (((unsigned) v) > 0) goto 0x804ab5a // likely
        goto loc_0x08046be1;
    loc_0x0804ab5a:
        // XREFS(27)
        r13d = 0xffffffe9 // 4294967273
        goto loc_0x804aba6
        
    loc_0x0804aba6:
        // XREFS(343)
        rsp += 0x198
        eax = r13d
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
        goto loc_0x08046b87;
        goto loc_0x08046ac2;
        return rax;
    loc_0x08046ac2:
        eax = dword [arg_20h]
        esi = rsi + rsi + 1
        r9 = r12
        rcx = r12
        dword [var_8h] = eax
        eax = dword [arg_18h]
        r8d = eax
        dword [rsp] = eax
        0x8046ae1 ()  // RELOC 32 wlc_bmac_iovars_dispatch @ 0x08067096 - 0x8046ae1 // 0x8046ae1(0x0, 0x1, 0x0, 0x0)
        // CALL XREF from sym.wlc_doiovar @ 0x8046adc(x)
        r13d = eax
        goto loc_0x804aba6
        break;
    loc_0x08046ae9: // orphan
         // CODE XREF from sym.wlc_doiovar @ 0x8046ac0(x)
         eax = dword [arg_20h]
         r8d = dword [var_168h]
         esi += esi
         rcx = qword [var_160h]
         r9 = r12
         dword [var_8h] = eax
         eax = dword [arg_18h]
         dword [rsp] = eax
         0x8046b0e ()             // RELOC 32 wlc_bmac_iovars_dispatch @ 0x08067096 - 0x8046b0e // 0x8046b0e(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_doiovar @ 0x8046b09(x)
         r13d = eax
         
         goto loc_0x08046b16;
    loc_0x08046b23: // orphan
         rsi = qword [var_160h]   // int64_t arg2
         rdi = var_38h            // int64_t arg1
         edx = 4                  // int64_t arg3
         qword [var_188h] = rcx
         qword [var_178h] = r8
         qword [var_180h] = r9
         qword [var_190h] = r10
         qword [var_198h] = r11
         0x8046b5b ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x8046b5b // 0x8046b5b(0x177fc8, 0x0, 0x4, 0x0) // CALL XREF from sym.wlc_doiovar @ 0x8046b56(x)
         v = dword [var_168h] - 7
         rcx = qword [var_188h]
         r8 = qword [var_178h]
         r9 = qword [var_180h]
         r10 = qword [var_190h]
         r11 = qword [var_198h]
         if (((unsigned) v) <= 0) 
         goto loc_0x08046b87;
    loc_0x08046b87: // orphan
         rsi = qword [var_160h]
         rdi = var_3ch            // int64_t arg1
         edx = 4                  // int64_t arg3
         rsi += 4                 // int64_t arg2
         0x8046ba0 ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x8046ba0 // 0x8046ba0(0x177fc4, 0x4, 0x4, 0x0) // CALL XREF from sym.wlc_doiovar @ 0x8046b9b(x)
         r11 = qword [var_198h]
         r10 = qword [var_190h]
         r9 = qword [var_180h]
         r8 = qword [var_178h]
         rcx = qword [var_188h]

    loc_0x08046be1: // orphan
         eax = eax
         
}

