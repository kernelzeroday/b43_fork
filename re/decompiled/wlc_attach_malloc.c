// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_attach_malloc (int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        r13 = rdx     // arg3
        edx = 0x838   // 2104 // int64_t arg3
        push (r12)
        r12d = esi    // arg2
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x18
        dword [var_34h] = ecx // arg4
        0x804ec22 ()  // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804ec22 // 0x804ec22(0x0, 0x0, 0x838, 0x0)
        // CALL XREF from sym.wlc_attach_malloc @ 0x804ec1d(x)
        v = rax & rax
        r14 = rax
        if (v) goto loc_0x804ec37 // unlikely
        goto loc_0x0804ec2a;
    loc_0x0804ec37:
        // CODE XREF from sym.wlc_attach_malloc @ 0x804ec28(x)
        dword [rax + 0x6bc] = 0x26 // '&' // [0x6bc:4]=40
        edx = 0x20    // int64_t arg3
        esi = r12d    // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x804ec51 ()  // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804ec51 // 0x804ec51(0x0, 0x0, 0x20, 0x0)
        // CALL XREF from sym.wlc_attach_malloc @ 0x804ec4c(x)
        v = rax & rax
        qword [r14 + 0x828] = rax // [0x828:8]=-1 // 2088
        if (v) goto loc_0x804ec6a // unlikely
        goto loc_0x0804ec5d;
    loc_0x0804ec6a:
        // CODE XREF from sym.wlc_attach_malloc @ 0x804ec5b(x)
        edx = 0x148   // int64_t arg3
        esi = r12d    // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x804ec7a ()  // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804ec7a // 0x804ec7a(0x0, 0x0, 0x148, 0x0)
        // CALL XREF from sym.wlc_attach_malloc @ 0x804ec75(x)
        v = rax & rax
        r15 = rax
        if (!v) goto loc_0x804ee0c // likely
        goto loc_0x0804ec86;
    loc_0x0804ee0c:
        // CODE XREFS from sym.wlc_attach_malloc @ 0x804ec80(x), 0x804ec9d(x), 0x804edee(x)
        rsi = r15     // int64_t arg2
        rdi = rbx     // int64_t arg1
        r15d = 0
        fcn.0804e8d5 () // fcn.0804e8d5(0x0, 0x0)
        
    loc_0x0804ee1a:
        // CODE XREF from sym.wlc_attach_malloc @ 0x804ee0a(x)
        v = r15 & r15
        qword [r14] = r15
        if (v) goto loc_0x804ee2f // unlikely
        goto loc_0x0804ee22;
        goto loc_0x0804eca3;
    loc_0x0804ec5d: // orphan
         dword [r13] = 0x3fc      // [0x3fc:4]=-1
         
         goto loc_0x0804ec6a;
    loc_0x0804ec86: // orphan
         edx = 0xac               // int64_t arg3
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804ec96 ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804ec96 // 0x804ec96(0x0, 0x0, 0xac, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804ec91(x)
         v = rax & rax
         qword [r15 + 0x38] = rax
         if (!v) 
         goto loc_0x0804eca3;
    loc_0x0804eca3: // orphan
         dword [rax] = 0x200      // [0x200:4]=0xbaffffff
         dword [rax + 4] = 0x100  // [0x100:4]=0x4d000000
         dword [rax + 0x74] = 0x200 // [0x200:4]=0xbaffffff
         dword [rax + 0x78] = 0x100 // [0x100:4]=0x4d000000
         dword [rax + 8] = 0x800  // [0x800:4]=-1
         dword [rax + 0xc] = 0x40 // '@' // [0x40:4]=100
         dword [rax + 0x10] = 0x20 // [0x20:4]=0
         dword [rax + 0x14] = 0x10 // [0x10:4]=32
         dword [rax + 0x18] = 0x10 // [0x10:4]=32
         dword [rax + 0x1c] = 0x20 // [0x20:4]=0
         dword [rax + 0x20] = 0
         dword [rax + 0x24] = 0x10 // [0x10:4]=32
         dword [rax + 0x28] = 4
         dword [rax + 0x2c] = 0x40 // '@' // [0x40:4]=100
         dword [rax + 0x30] = 0x32 // '2' // [0x32:4]=0x40000
         dword [rax + 0x34] = 0xff // [0xff:4]=0
         dword [rax + 0x38] = 8
         dword [rax + 0x3c] = 8
         dword [rax + 0x40] = 8
         dword [rax + 0x64] = 0
         dword [rax + 0x4c] = 8
         dword [rax + 0x50] = 0x18 // [0x18:4]=16
         dword [rax + 0x54] = 0x10 // [0x10:4]=32
         dword [rax + 0x5c] = 0xb // [0xb:4]=0x4000
         dword [rax + 0x58] = 5
         dword [rax + 0x60] = 5
         dword [rax + 0x68] = 0x200 // [0x200:4]=0xbaffffff
         dword [rax + 0x6c] = 0x400 // [0x400:4]=0
         dword [rax + 0x70] = 0x400 // [0x400:4]=0
         edx = dword [var_34h]
         edx -= 0x43a0
         v = edx - 2
         if (((unsigned) v) <= 0) 
         goto loc_0x0804ed7b;
    loc_0x0804ed7b: // orphan
         edx = dword [var_34h]
         edx -= 0x43b1
         v = edx - 2
         if (((unsigned) v) <= 0) 
         goto loc_0x0804ed89;
    loc_0x0804ed89: // orphan
         v = dword [var_34h] - 0x43a3
         if (!v) 
         goto loc_0x0804ed92;
    loc_0x0804ed92: // orphan
         v = dword [var_34h] - 0x43a5
         if (!v) 
         goto loc_0x0804ed9b;
    loc_0x0804ed9b: // orphan
         v = dword [var_34h] - 0x43a4
         if (v) 
         goto loc_0x0804eda4;
    loc_0x0804eda4: // orphan
         // CODE XREFS from sym.wlc_attach_malloc @ 0x804ed79(x), 0x804ed87(x), 0x804ed90(x), 0x804ed99(x)
         dword [rax] = 0x200      // [0x200:4]=0xbaffffff
         dword [rax + 4] = 0x100  // [0x100:4]=0x4d000000
         dword [rax + 0x38] = 8
         dword [rax + 0xc] = 0x40 // '@' // [0x40:4]=8
         dword [rax + 0x40] = 8
         dword [rax + 0x74] = 0x400 // [0x400:4]=0
         dword [rax + 0x78] = 0x400 // [0x400:4]=0

    loc_0x0804edd4: // orphan
         // CODE XREF from sym.wlc_attach_malloc @ 0x804eda2(x)
         edx = 0x348              // int64_t arg3
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804ede4 ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804ede4 // 0x804ede4(0x0, 0x0, 0x348, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804eddf(x)
         v = rax & rax
         qword [r15 + 0xa0] = rax
         if (!v) 
         goto loc_0x0804edf0;
    loc_0x0804edf0: // orphan
         edx = 0xc4               // int64_t arg3
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804ee00 ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804ee00 // 0x804ee00(0x0, 0x0, 0xc4, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804edfb(x)
         v = rax & rax
         qword [r15 + 0xa8] = rax
         if (v) 
         goto loc_0x0804ee0c;
    loc_0x0804ee22: // orphan
         dword [r13] = 0x3eb      // [0x3eb:4]=0x37ffd7f
         
         goto loc_0x0804ee2f;
    loc_0x0804ee2f: // orphan
         // CODE XREF from sym.wlc_attach_malloc @ 0x804ee20(x)
         qword [r15] = r14
         edx = 0x230              // int64_t arg3
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804ee42 ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804ee42 // 0x804ee42(0x0, 0x0, 0x230, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804ee3d(x)
         v = rax & rax
         qword [r14 + 0x50] = rax
         if (!v) 
         goto loc_0x0804ee4b;
    loc_0x0804ee4b: // orphan
         rax += 0x118
         edx = 0x50               // 'P' // int64_t arg3
         esi = r12d               // int64_t arg2
         qword [r14 + 0x58] = rax
         rdi = rbx                // int64_t arg1
         0x804ee65 ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804ee65 // 0x804ee65(0x0, 0x0, 0x50, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804ee60(x)
         v = rax & rax
         qword [r14 + 0x48] = rax
         if (v) 
         goto loc_0x0804ee6e;
    loc_0x0804ee6e: // orphan
         dword [r13] = 0x3f3      // [0x3f3:4]=0x7ff
         
         goto loc_0x0804ee7b;
    loc_0x0804ee7b: // orphan
         // CODE XREF from sym.wlc_attach_malloc @ 0x804ee6c(x)
         edx = 0x1400             // int64_t arg3
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804ee8b ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804ee8b // 0x804ee8b(0x0, 0x0, 0x1400, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804ee86(x)
         v = rax & rax
         qword [r14 + 0x358] = rax
         if (!v) 
         goto loc_0x0804ee9b;
    loc_0x0804ee9b: // orphan
         edx = 0xb0               // int64_t arg3
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804eeab ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804eeab // 0x804eeab(0x0, 0x0, 0xb0, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804eea6(x)
         v = rax & rax
         qword [r14 + 0x418] = rax // [0x418:8]=0
         if (v) 
         goto loc_0x0804eeb7;
    loc_0x0804eeb7: // orphan
         // CODE XREF from sym.wlc_attach_malloc @ 0x804ee49(x)
         dword [r13] = 0x3f2      // [0x3f2:4]=0x7ff01
         
         goto loc_0x0804eec4;
    loc_0x0804eec4: // orphan
         // CODE XREF from sym.wlc_attach_malloc @ 0x804eeb5(x)
         edx = 0x120              // 288 // int64_t arg3
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804eed4 ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804eed4 // 0x804eed4(0x0, 0x0, 0x120, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804eecf(x)
         v = rax & rax
         qword [r14 + 0x550] = rax // [0x550:8]=-1 // 1360
         if (v) 
         goto loc_0x0804eee0;
    loc_0x0804eee0: // orphan
         dword [r13] = 0x3f9      // [0x3f9:4]=0xffff0000
         
         goto loc_0x0804eeed;
    loc_0x0804eeed: // orphan
         // CODE XREF from sym.wlc_attach_malloc @ 0x804eede(x)
         r15 = qword [r14 + 0x48]
         edx = 0x80               // int64_t arg3
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804ef01 ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804ef01 // 0x804ef01(0x0, 0x0, 0x80, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804eefc(x)
         v = rax & rax
         qword [r15 + 0x48] = rax
         if (v) 
         goto loc_0x0804ef0a;
    loc_0x0804ef0a: // orphan
         dword [r13] = 0x403      // [0x403:4]=0xd00
         
         goto loc_0x0804ef17;
    loc_0x0804ef17: // orphan
         // CODE XREF from sym.wlc_attach_malloc @ 0x804ef08(x)
         edx = 0x208              // int64_t arg3
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804ef27 ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804ef27 // 0x804ef27(0x0, 0x0, 0x208, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804ef22(x)
         v = rax & rax
         qword [r14 + 0x3d8] = rax
         if (v) 
         goto loc_0x0804ef33;
    loc_0x0804ef33: // orphan
         dword [r13] = 0x3ef      // [0x3ef:4]=0x1000000
         
         goto loc_0x0804ef40;
    loc_0x0804ef40: // orphan
         // CODE XREF from sym.wlc_attach_malloc @ 0x804ef31(x)
         edx = 0x208              // int64_t arg3
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804ef50 ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804ef50 // 0x804ef50(0x0, 0x0, 0x208, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804ef4b(x)
         v = rax & rax
         qword [r14 + 0x3e8] = rax
         if (v) 
         goto loc_0x0804ef5c;
    loc_0x0804ef5c: // orphan
         dword [r13] = 0x3f0      // [0x3f0:4]=0xff010000
         
         goto loc_0x0804ef69;
    loc_0x0804ef69: // orphan
         // CODE XREF from sym.wlc_attach_malloc @ 0x804ef5a(x)
         edx = 0x12               // int64_t arg3
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804ef79 ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804ef79 // 0x804ef79(0x0, 0x0, 0x12, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804ef74(x)
         v = rax & rax
         qword [r14 + 0x3b8] = rax
         if (v) 
         goto loc_0x0804ef85;
    loc_0x0804ef85: // orphan
         // CODE XREF from sym.wlc_attach_malloc @ 0x804ee95(x)
         dword [r13] = 0x3f4      // [0x3f4:4]=7
         
         goto loc_0x0804ef92;
    loc_0x0804ef92: // orphan
         // CODE XREF from sym.wlc_attach_malloc @ 0x804ef83(x)
         rax = qword [r14]
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         rax = qword [rax + 0x38]
         edx = dword [rax + 0x1c] // int64_t arg3
         edx++
         edx = edx * 0x18
         0x804efac ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804efac // 0x804efac(0x0, 0x0, 0x30018, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804efa7(x)
         v = rax & rax
         qword [r14 + 0x558] = rax // [0x558:8]=-1 // 1368
         if (v) 
         goto loc_0x0804efb8;
    loc_0x0804efb8: // orphan
         dword [r13] = 0x3f5      // [0x3f5:4]=0
         
         goto loc_0x0804efc5;
    loc_0x0804efc5: // orphan
         // CODE XREF from sym.wlc_attach_malloc @ 0x804efb6(x)
         edx = 0x190              // int64_t arg3
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804efd5 ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804efd5 // 0x804efd5(0x0, 0x0, 0x190, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804efd0(x)
         v = rax & rax
         qword [r14 + 0x370] = rax
         if (v) 
         goto loc_0x0804efe1;
    loc_0x0804efe1: // orphan
         dword [r13] = 0x3f6      // [0x3f6:4]=0
         
         goto loc_0x0804efee;
    loc_0x0804efee: // orphan
         // CODE XREF from sym.wlc_attach_malloc @ 0x804efdf(x)
         edx = 0x2f0              // int64_t arg3
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804effe ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804effe // 0x804effe(0x0, 0x0, 0x2f0, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804eff9(x)
         v = rax & rax
         qword [r14 + 0x320] = rax
         if (v) 
         goto loc_0x0804f00a;
    loc_0x0804f00a: // orphan
         dword [r13] = 0x3f7      // [0x3f7:4]=0
         
         goto loc_0x0804f017;
    loc_0x0804f017: // orphan
         // CODE XREF from sym.wlc_attach_malloc @ 0x804f008(x)
         rdx = rax + 0xbc
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         qword [r14 + 0x328] = rdx
         rdx = rax + 0x178
         rax += 0x234
         qword [r14 + 0x338] = rax
         qword [r14 + 0x330] = rdx
         edx = 0x44               // 'D' // int64_t arg3
         0x804f050 ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804f050 // 0x804f050(0x0, 0x0, 0x44, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804f04b(x)
         v = rax & rax
         qword [r14 + 0x690] = rax // [0x690:8]=-1 // 1680
         if (v) 
         goto loc_0x0804f05c;
    loc_0x0804f05c: // orphan
         dword [r13] = 0x3fa      // [0x3fa:4]=0xffffff00
         
         goto loc_0x0804f066;
    loc_0x0804f066: // orphan
         // CODE XREF from sym.wlc_attach_malloc @ 0x804f05a(x)
         edx = 0x208              // int64_t arg3
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804f076 ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804f076 // 0x804f076(0x0, 0x0, 0x208, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804f071(x)
         v = rax & rax
         qword [r14 + 0x5a0] = rax // [0x5a0:8]=-1 // 1440
         if (v) 
         goto loc_0x0804f082;
    loc_0x0804f082: // orphan
         dword [r13] = 0x3fb      // [0x3fb:4]=-1
         
         goto loc_0x0804f08c;
    loc_0x0804f08c: // orphan
         // CODE XREF from sym.wlc_attach_malloc @ 0x804f080(x)
         edx = 0xec               // int64_t arg3
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x804f09c ()             // RELOC 32 wlc_calloc @ 0x0804ebcd - 0x804f09c // 0x804f09c(0x0, 0x0, 0xec, 0x0) // CALL XREF from sym.wlc_attach_malloc @ 0x804f097(x)
         v = rax & rax
         qword [r14 + 0x5e8] = rax // [0x5e8:8]=-1 // 1512
         if (v) 
         goto loc_0x0804f0a8;
    loc_0x0804f0a8: // orphan
         dword [r13] = 0x3ff      // [0x3ff:4]=255

    loc_0x0804f0b0: // orphan
         // XREFS: CODE 0x0804ec32  CODE 0x0804ec65  CODE 0x0804ee2a   // XREFS: CODE 0x0804ee76  CODE 0x0804eebf  CODE 0x0804eee8   // XREFS: CODE 0x0804ef12  CODE 0x0804ef3b  CODE 0x0804ef64   // XREFS: CODE 0x0804ef8d  CODE 0x0804efc0  CODE 0x0804efe9   // XREFS: CODE 0x0804f012  CODE 0x0804f064  CODE 0x0804f08a  
         rdi = r14                // int64_t arg1
         rsi = rbx                // int64_t arg2
         r14d = 0
         0x804f0be ()             // RELOC 32 wlc_detach_mfree @ 0x0804e95f - 0x804f0be // 0x804f0be(0x0, 0x0, 0x0, 0x0)

    loc_0x0804f0be: // orphan
         // CALL XREFS from sym.wlc_attach_malloc @ 0x804f0a6(x), 0x804f0b9(x)
         rsp += 0x18
         rax = r14
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         r15 = pop ()
         leave                    // rsp
         return

}

