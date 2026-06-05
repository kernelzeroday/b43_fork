// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_corereset (int64_t arg1, int64_t arg2) {
        push (rbp)
        v = esi - 0xffffffff // arg2
        rbp = rsp
        push (r14)
        push (r13)
        push (r12)
        r12d = esi    // arg2
        push (rbx)
        rbx = rdi     // arg1
        if (v) goto loc_0x8065e7d // likely
        goto loc_0x08065e68;
    loc_0x08065e7d:
        // CODE XREFS from sym.wlc_bmac_corereset @ 0x8065e66(x), 0x8065e77(x)
        r13b = byte [rbx + 0x185]
        v = r13b & r13b
        if (v) goto loc_0x8065e93 // likely
        goto loc_0x08065e89;
    loc_0x08065e93:
        // CODE XREF from sym.wlc_bmac_corereset @ 0x8065e87(x)
        rdi = qword [rbx + 0xb8] // int64_t arg1
        0x8065e9f ()  // RELOC 32 si_iscoreup @ 0x0801f2e7 - 0x8065e9f // 0x8065e9f(-1, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_corereset @ 0x8065e9a(x)
        v = al & al
        if (!v) goto loc_0x8065eee // likely
        goto loc_0x08065ea3;
    loc_0x08065eee:
        // CODE XREFS from sym.wlc_bmac_corereset @ 0x8065ea1(x), 0x8065ed8(x), 0x8065edf(x)
        v = byte [rbx + 0x184] - 0
        if (!v) goto loc_0x8065f15 // unlikely
        goto loc_0x08065ef7;
    loc_0x08065f15:
        // CODE XREF from sym.wlc_bmac_corereset @ 0x8065ef5(x)
        eax = dword [rbx + 0x84]
        edx = 4
        v = eax - 0xb
        if (((unsigned) v) <= 0) goto 0x8065f30 // unlikely
        goto loc_0x08065f25;
    loc_0x08065f30:
        // CODE XREFS from sym.wlc_bmac_corereset @ 0x8065f23(x), 0x8065f2a(x)
        rdi = qword [rbx + 0xb8] // int64_t arg1
        byte [rbx + 0x186] = 0
        esi = r12d    // int64_t arg2
        0x8065f46 ()  // RELOC 32 si_core_reset @ 0x0801f263 - 0x8065f46 // 0x8065f46(-1, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_corereset @ 0x8065f41(x)
        rax = qword [rbx + 0xe8]
        byte [rbx + 0x186] = 1
        v = rax & rax
        if (!v) goto loc_0x8065f6c // unlikely
        goto loc_0x08065f59;
    loc_0x08065f6c:
        // CALL XREFS from sym.wlc_bmac_corereset @ 0x8065f57(x), 0x8065f60(x), 0x8065f67(x)
        v = dword [rbx + 0x84] - 0x21 // '!'
        if (v) goto loc_0x8065f99 // likely
        goto loc_0x08065f75;
    loc_0x08065f99:
        // CALL XREFS from sym.wlc_bmac_corereset @ 0x8065f73(x), 0x8065f94(x)
        rax = qword [rbx + 0xe8]
        v = rax & rax
        if (!v) goto loc_0x8065feb // unlikely
        goto loc_0x08065fa5;
    loc_0x08065feb:
        // CALL XREFS from sym.wlc_bmac_corereset @ 0x8065fa3(x), 0x8065faa(x), 0x8065fe6(x)
        esi |= 0xffffffff // -1
        dword [rbx + 0x168] = 0
        byte [rbx + 0x164] = 0
        dword [rbx + 0x170] = 0
        dword [rbx + 0x174] = 0
        edx = 0x4000400
        rdi = rbx     // int64_t arg1
        0x8066020 ()  // RELOC 32 wlc_bmac_mctrl @ 0x080606ad - 0x8066020 // 0x8066020(0x0, -1, 0x4000400, 0x0)
        // CALL XREF from sym.wlc_bmac_corereset @ 0x806601b(x)
        rax = qword [rbx + 0xb8]
        v = byte [rax + 0x1b] & 0x10
        if (!v) goto loc_0x8066037 // unlikely
        goto loc_0x0806602d;
    loc_0x08066037:
        // CODE XREF from sym.wlc_bmac_corereset @ 0x806602b(x)
        v = qword [rbx + 0xe8] - 0
        if (!v) goto loc_0x8066049 // unlikely
        goto loc_0x08066041;
    loc_0x08066049:
        // CALL XREFS from sym.wlc_bmac_corereset @ 0x806603f(x), 0x8066044(x)
        esi = 1       // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x8066056 ()  // RELOC 32 wlc_bmac_core_phypll_ctl @ 0x080635b9 - 0x8066056 // 0x8066056(0x0, 0x1, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_corereset @ 0x8066051(x)
        v = r13b & r13b
        dword [rbx + 0x94] = 0
        if (v) goto loc_0x8066072 // unlikely
        goto loc_0x08066065;
    loc_0x08066072:
        // CODE XREFS from sym.wlc_bmac_corereset @ 0x8065f10(x), 0x8066063(x)
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        leave         // rsp
        return
        goto loc_0x08065fac;
        goto loc_0x08065f62;
        goto loc_0x08065f2c;
        goto loc_0x08065e79;
        return rax;
    loc_0x08065e79:
        r12d = dword [rax + 0x18]
        break;
    loc_0x08065e89: // orphan
         esi = 0
         rdi = rbx
         fcn.080648c7 ()          // fcn.080648c7(0x0, 0x0)

    loc_0x08065ea3: // orphan
         r14d = 0

    loc_0x08065ea6: // orphan
         // CODE XREF from sym.wlc_bmac_corereset @ 0x8065ebe(x)
         rdi = qword [rbx + r14 + 0x20]
         v = rdi & rdi
         if (!v) 
         goto loc_0x08065eb0;
    loc_0x08065eb0: // orphan
         rax = qword [rdi]
         qword [rax + 0x10] ()    // 0x10(0x0, 0x0, 0x0, 0x0)

    loc_0x08065eb6: // orphan
         // CODE XREF from sym.wlc_bmac_corereset @ 0x8065eae(x)
         r14 += 8
         v = r14 - 0x30           // '0'
         if (v) 
         goto loc_0x08065ec0;
    loc_0x08065ec0: // orphan
         v = qword [rbx + 0x20] - 0
         if (!v) 
         goto loc_0x08065ec7;
    loc_0x08065ec7: // orphan
         esi = 0                  // uint32_t arg2
         rdi = rbx                // uint32_t arg1
         fcn.080638e5 ()          // fcn.080638e5(0x0, 0x0)

    loc_0x08065ed1: // orphan
         // CODE XREF from sym.wlc_bmac_corereset @ 0x8065ec5(x)
         v = dword [rbx + 0x84] - 4
         if (v) 
         goto loc_0x08065eda;
    loc_0x08065eda: // orphan
         v = qword [rbx + 0x38] - 0
         if (!v) 
         goto loc_0x08065ee1;
    loc_0x08065ee1: // orphan
         esi = 3                  // uint32_t arg2
         rdi = rbx                // uint32_t arg1
         fcn.080638e5 ()          // fcn.080638e5(0x0, 0x3)

    loc_0x08065ef7: // orphan
         dword [rbx + 0x94] = 0
         edx = 0
         esi = 3                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8065f10 ()             // RELOC 32 wlc_bmac_mctrl @ 0x080606ad - 0x8065f10 // 0x8065f10(0x0, 0x3, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_corereset @ 0x8065f0b(x)
         
         goto loc_0x08065f15;
    loc_0x08065f25: // orphan
         dl = 0
         v = eax - 0x11
         if (((unsigned) v) <= 0) 
         goto loc_0x08065f2c;
    loc_0x08065f2c: // orphan
         r12d |= 4

    loc_0x08065f59: // orphan
         rdi = qword [rax + 0x28]
         v = rdi & rdi
         if (!v) 
         goto loc_0x08065f62;
    loc_0x08065f62: // orphan
         esi = 1                  // int64_t arg2
         0x8065f6c ()             // RELOC 32 wlc_phy_hw_clk_state_upd @ 0x080b1a07 - 0x8065f6c // 0x8065f6c(0x0, 0x1, 0x0, 0x0)

    loc_0x08065f75: // orphan
         edx = 0x4002
         esi = 0x49               // 'I' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8065f87 ()             // RELOC 32 wlc_bmac_write_ihr @ 0x080630b4 - 0x8065f87 // 0x8065f87(0x0, 0x49, 0x4002, 0x0) // CALL XREF from sym.wlc_bmac_corereset @ 0x8065f82(x)
         edx = 2
         esi = 0x49               // 'I' // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8065f99 ()             // RELOC 32 wlc_bmac_write_ihr @ 0x080630b4 - 0x8065f99 // 0x8065f99(0x0, 0x49, 0x2, 0x0)

    loc_0x08065fa5: // orphan
         v = word [rax + 0x1c] - 0xb
         if (v) 
         goto loc_0x08065fac;
    loc_0x08065fac: // orphan
         rdi = qword [rbx + 0xb8] // int64_t arg1
         edx = 0x100
         esi = 0x300              // int64_t arg2
         0x8065fc2 ()             // RELOC 32 si_core_cflags @ 0x0801f34e - 0x8065fc2 // 0x8065fc2(-1, 0x300, 0x100, 0x0) // CALL XREF from sym.wlc_bmac_corereset @ 0x8065fbd(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         edx = 0
         esi = 6                  // int64_t arg2
         0x8065fd5 ()             // RELOC 32 si_core_cflags @ 0x0801f34e - 0x8065fd5 // 0x8065fd5(-1, 0x6, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_corereset @ 0x8065fd0(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         edx = 4
         esi = 4                  // int64_t arg2
         0x8065feb ()             // RELOC 32 si_core_cflags @ 0x0801f34e - 0x8065feb // 0x8065feb(-1, 0x4, 0x4, 0x0)

    loc_0x0806602d: // orphan
         esi = 0
         rdi = rbx
         fcn.080648c7 ()          // fcn.080648c7(0x0, 0x0)

    loc_0x08066041: // orphan
         rdi = rbx                // int64_t arg1
         0x8066049 ()             // RELOC 32 wlc_bmac_phy_reset @ 0x080659ee - 0x8066049 // 0x8066049(0x0, 0x0, 0x0, 0x0)

    loc_0x08066065: // orphan
         esi = 2
         rdi = rbx
         fcn.080648c7 ()          // fcn.080648c7(0x0, 0x2)

}

