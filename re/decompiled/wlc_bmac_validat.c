// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_led_attach (int64_t arg1) {
        push (rbp)
        esi = 0x328
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        r12 = rdi     // arg1
        push (rbx)
        rsp -= 0x28
        rdi = qword [rdi + 0x10] // arg1
        0x8061542 ()  // RELOC 32 osl_malloc @ 0x08181640 - 0x8061542 // 0x8061542(0xd8e0000100000000, 0x328, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_led_attach @ 0x806153d(x)
        v = rax & rax
        rbx = rax
        if (v) goto loc_0x8061569 // unlikely
        goto loc_0x0806154a;
    loc_0x08061569:
        // CODE XREF from sym.wlc_bmac_led_attach @ 0x8061548(x)
        r13 = rbx + 8
        edx = 0x328
        esi = 0
        rdi = rax     // int64_t arg1
        r14d = 0
        0x806157f ()  // RELOC 32 osl_memset @ 0x08181c60 - 0x806157f // 0x806157f(0x0, 0x0, 0x328, 0x0)
        
    do {
        // CODE XREFS from sym.wlc_bmac_led_attach @ 0x806157a(x), 0x80615a1(x)
        dword [r13] = r14d
        byte [r13 + 4] = 1
        r14d++
        0x8061590 ()  // RELOC 32 osl_sysuptime @ 0x081819e0 - 0x8061590 // 0x8061590(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_led_attach @ 0x806158b(x)
        byte [r13 + 0x14] = 1
        dword [r13 + 0x10] = eax
        r13 += 0x18
        v = r14d - 0x20
    } while (r14d - 0x20);
    loc_0x080615a3:
        r15 = var_50h
        r14 = rbx
        r13d = 0
        
    loc_0x080615ad:
        // CODE XREF from sym.wlc_bmac_led_attach @ 0x8061639(x)
        ecx = r13d
        rdx = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x28a2
        esi = 0x20
        rdi = r15     // int64_t arg1
        eax = 0
        0x80615c6 ()  // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x80615c6 // 0x80615c6(0x0, 0x20, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_led_attach @ 0x80615c1(x)
        rdi = qword [r12 + 0xc0] // int64_t arg1
        rsi = r15
        0x80615d6 ()  // RELOC 32 getvar @ 0x0800b847 - 0x80615d6 // 0x80615d6(-1, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_led_attach @ 0x80615d1(x)
        v = rax & rax
        if (v) goto loc_0x8061607 // unlikely
        goto loc_0x080615db;
    loc_0x0806154a:
        rdi = qword [r12 + 0x10] // int64_t arg1
        0x8061554 ()  // RELOC 32 osl_malloced @ 0x081816c0 - 0x8061554 // 0x8061554(0xd8e0000100000000, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_led_attach @ 0x806154f(x)
        rdi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x286c // int64_t arg1
        esi = eax
        eax = 0
        0x8061564 ()  // RELOC 32 osl_printf @ 0x0818abd8 - 0x8061564 // 0x8061564(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_led_attach @ 0x806155f(x)
        goto loc_0x806168e
    loc_0x08061607: // orphan
         // CODE XREF from sym.wlc_bmac_led_attach @ 0x80615d9(x)
         edx = 0
         esi = 0
         rdi = rax                // int64_t arg1
         0x8061613 ()             // RELOC 32 bcm_strtoul @ 0x0800a634 - 0x8061613 // 0x8061613(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_led_attach @ 0x806160e(x)
         edx = eax
         edx &= 0x7f
         v = edx - 0x18
         if (((unsigned) v) > 0) 
         goto loc_0x0806161d;
    loc_0x0806161d: // orphan
         eax >>>= 7
         dword [r14 + 8] = r13d
         eax ^= 1
         eax &= 1
         byte [r14 + 0xc] = al

    loc_0x0806162e: // orphan
         // CODE XREFS from sym.wlc_bmac_led_attach @ 0x8061605(x), 0x806161b(x)
         r13d++
         r14 += 0x18
         v = r13d - 0x20
         if (v) 
         goto loc_0x0806163f;
    loc_0x0806163f: // orphan
         qword [rbx] = r12
         rdx = qword [r12]
         rcx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x28b4
         rsi = .text              // RELOC 32 .text @ 0x08000040 + 0x61660
         rdi = qword [rdx + 0x10] // int64_t arg1
         0x806165d ()             // RELOC 32 wl_init_timer @ 0x08184b40 - 0x806165d // 0x806165d(0xd8e0000100000000, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_led_attach @ 0x8061658(x)
         v = rax & rax
         qword [rbx + 0x318] = rax
         if (v) 
         goto loc_0x08061669;
    loc_0x08061669: // orphan
         esi = dword [r12 + 0x18]
         rdi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x28be // int64_t arg1
         0x806167a ()             // RELOC 32 osl_printf @ 0x0818abd8 - 0x806167a // 0x806167a(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_led_attach @ 0x8061675(x)
         rdi = qword [r12 + 0x10] // int64_t arg1
         rsi = rbx
         edx = 0x328
         ebx = 0
         0x806168e ()             // RELOC 32 osl_mfree @ 0x08181690 - 0x806168e // 0x806168e(0xd8e0000100000000, 0x0, 0x328, 0x0)

    loc_0x0806168e: // orphan
         // CALL XREFS from sym.wlc_bmac_led_attach @ 0x8061564(x), 0x8061667(x), 0x8061689(x)
         rsp += 0x28
         rax = rbx
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         r15 = pop ()
         leave                    // rsp
         return

}

