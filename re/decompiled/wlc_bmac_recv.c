// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_recv (int64_t arg1, int64_t arg2, int64_t arg3) {
        push (rbp)
        rbp = rsp
        push (r15)
        r15d |= 0xffffffff // -1
        push (r14)
        push (r13)
        push (r12)
        r12d = esi    // arg2
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x38
        v = dl & dl
        qword [var_48h] = rcx // arg4
        if (!v) goto loc_0x8067dbc // likely
        goto loc_0x08067dae;
    loc_0x08067dbc:
        // CODE XREF from sym.wlc_bmac_recv @ 0x8067dac(x)
        eax = r12d
        r14d = 0
        edx = 0
        rax += 4
        r13d = 0
        qword [var_50h] = rax
        
    loc_0x08067dcf:
        // CODE XREF from sym.wlc_bmac_recv @ 0x8067e13(x)
        rax = qword [var_50h]
        rdi = qword [rbx + rax*8]
        rax = qword [rdi]
        qword [var_58h] = rdx
        qword [rax + 0xd0] () // 0xd0(0x0, 0x0, 0x0, 0x0)
        v = rax & rax
        rdx = qword [var_58h]
        if (!v) goto loc_0x8067e15 // unlikely
        goto loc_0x08067ded;
        return rax;
    loc_0x08067ded: // orphan
         v = rdx & rdx
         if (v) 
         goto loc_0x08067df2;
    loc_0x08067df2: // orphan
         r13 = rax
         
         goto loc_0x08067df7;
    loc_0x08067df7: // orphan
         // CODE XREF from sym.wlc_bmac_recv @ 0x8067df0(x)
         rsi = rax                // int64_t arg2
         rdi = rdx                // int64_t arg1
         qword [var_58h] = rax
         0x8067e06 ()             // RELOC 32 osl_pktsetlink @ 0x08182140 - 0x8067e06 // 0x8067e06(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_recv @ 0x8067e01(x)
         rax = qword [var_58h]

    loc_0x08067e0a: // orphan
         // CODE XREF from sym.wlc_bmac_recv @ 0x8067df5(x)
         r14d++
         rdx = rax
         v = r14d - r15d
         if (((unsigned) v) < 0) 
         goto loc_0x08067e15;
    loc_0x08067e15: // orphan
         // CODE XREF from sym.wlc_bmac_recv @ 0x8067deb(x)
         r12d = r12d
         rdi = qword [rbx + r12*8 + 0x20]
         rax = qword [rdi]
         qword [rax + 0xd8] ()    // 0xd8(0x0, 0x0, 0x0, 0x0)
         rsi = var_34h            // int64_t arg2
         edx = 0                  // int64_t arg3
         rdi = rbx                // int64_t arg1
         0x8067e34 ()             // RELOC 32 wlc_bmac_read_tsf @ 0x080604d9 - 0x8067e34 // 0x8067e34(0x0, 0x177fcc, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_recv @ 0x8067e2f(x)
         
         goto loc_0x08067e39;
    loc_0x08067e39: // orphan
         // CODE XREF from sym.wlc_bmac_recv @ 0x8067f1b(x)
         rdi = r13                // int64_t arg1
         0x8067e41 ()             // RELOC 32 osl_pktlink @ 0x08182110 - 0x8067e41 // 0x8067e41(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_recv @ 0x8067e3c(x)
         esi = 0                  // int64_t arg2
         rdi = r13                // int64_t arg1
         r12 = rax
         0x8067e4e ()             // RELOC 32 osl_pktsetlink @ 0x08182140 - 0x8067e4e // 0x8067e4e(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_recv @ 0x8067e49(x)
         rdi = qword [rbx + 0x10] // int64_t arg1
         rsi = r13                // int64_t arg2
         0x8067e5a ()             // RELOC 32 osl_pktdata @ 0x08181f00 - 0x8067e5a // 0x8067e5a(0xff00000000000000, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_recv @ 0x8067e55(x)
         edx = dword [var_34h]
         rsi = rax                // int64_t arg2
         dword [rax + 0x18] = edx
         rdx = qword [rbx + 0xe8] // int64_t arg3
         rdi = qword [rdx + 0x28] // int64_t arg1
         qword [var_58h] = rax
         0x8067e77 ()             // RELOC 32 wlc_phy_rssi_compute @ 0x080b980b - 0x8067e77 // 0x8067e77(0x0, 0x0, 0xffffffffff000aff, 0x0) // CALL XREF from sym.wlc_bmac_recv @ 0x8067e72(x)
         v = dword [rbx + 0x84] - 0x27 // '\''
         rax = qword [var_58h]
         if (((unsigned) v) > 0) 
         goto loc_0x08067e84;
    loc_0x08067e84: // orphan
         esi = word [rax + 0x16]
         edx = esi
         ecx = esi
         edx &= 0x800             // 2048
         v = edx - 1
         edx = edx - edx
         ecx &= 0x1000
         edx = !edx
         dx &= 0xc000
         v = ecx - 1
         ecx = ecx - ecx
         esi &= 0x7f8             // 2040
         cx &= 0xf800
         esi >>= 3
         cx += 0x1800
         edx |= esi
         edx |= ecx
         word [rax + 0x16] = dx

    loc_0x08067ec4: // orphan
         // CODE XREF from sym.wlc_bmac_recv @ 0x8067e82(x)
         rdx = qword [rbx + 0xe8]
         edx = dword [rdx + 0x1c]
         v = dx - 2
         if (!v) 
         goto loc_0x08067ed4;
    loc_0x08067ed4: // orphan
         v = dx & dx
         if (!v) 
         goto loc_0x08067ed9;
    loc_0x08067ed9: // orphan
         v = dx - 5
         if (v) 
         goto loc_0x08067edf;
    loc_0x08067edf: // orphan
         // CODE XREFS from sym.wlc_bmac_recv @ 0x8067ed2(x), 0x8067ed7(x)
         edx = word [rax + 0x16]
         ecx = 1
         edx &= 0xc000
         v = edx - 0xc000
         if (!v) 
         goto loc_0x08067ef6;
    loc_0x08067ef6: // orphan
         ecx = word [rax + 4]
         ecx &= 1

    loc_0x08067efd: // orphan
         // CODE XREF from sym.wlc_bmac_recv @ 0x8067ef4(x)
         dx = word [rax + 4]
         edx &= 0xfffffffc        // 4294967292
         edx |= ecx
         word [rax + 4] = dx

    loc_0x08067f0a: // orphan
         rdi = qword [rbx]        // int64_t arg1
         rsi = r13                // int64_t arg2
         r13 = r12
         0x8067f18 ()             // RELOC 32 wlc_recv @ 0x0804c17e - 0x8067f18 // 0x8067f18(0xff00001000040800, 0x0, 0x0, 0x0)

    loc_0x08067f18: // orphan
         // CALL XREFS from sym.wlc_bmac_recv @ 0x8067e34(x), 0x8067f13(x)
         v = r13 & r13
         if (v) 
         return rax;
    loc_0x08067f21: // orphan
         rax = qword [var_48h]
         dword [rax] += r14d
         v = r14d - r15d
         setae al
         rsp += 0x38
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         r15 = pop ()
         leave                    // rsp
         return

}

