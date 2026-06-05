// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_detach (int64_t arg1) {
        push (rbp)
        eax = 0
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        r12 = rdi     // arg1
        push (rbx)
        rsp -= 0x18
        rbx = qword [rdi + 0x20] // arg1
        v = rbx & rbx
        if (!v) goto loc_0x8066e23 // likely
        goto loc_0x08066d11;
    loc_0x08066e23:
        // CODE XREF from sym.wlc_bmac_detach @ 0x8066d0b(x)
        rsp += 0x18
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
        goto loc_0x08066d1d;
        return rax;
    loc_0x08066d1d:
        0x8066d22 ()  // RELOC 32 si_deregister_intr_callback @ 0x0801df47 - 0x8066d22 // 0x8066d22(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_detach @ 0x8066d1d(x)
        rdi = qword [rbx + 0xb8]
        v = dword [rdi + 4] - 1
        if (v) goto loc_0x8066d34 // likely
        goto loc_0x08066d2f;
    loc_0x08066d34:
        // CALL XREFS from sym.wlc_bmac_detach @ 0x8066d1b(x), 0x8066d2d(x), 0x8066d2f(x)
        r14 = rbx
        r13d = 0
        
    loc_0x08066d3a:
        // CODE XREF from sym.wlc_bmac_detach @ 0x8066d60(x)
        rdi = qword [r14 + 0x20]
        v = rdi & rdi
        if (!v) goto loc_0x8066d55 // likely
        goto loc_0x08066d43;
        return rax;
    loc_0x08066d2f: // orphan
         0x8066d34 ()             // RELOC 32 si_pci_sleep @ 0x0801ed36 - 0x8066d34 // 0x8066d34(0x0, 0x0, 0x0, 0x0)

    loc_0x08066d43: // orphan
         rax = qword [rdi]
         qword [rax] ()           // 0x8066d48(0x0, 0x0, 0x0, 0x0)
         edx = 0
         esi = r13d
         rdi = rbx                // int64_t arg1
         0x8066d55 ()             // RELOC 32 wlc_hw_set_di @ 0x080796e7 - 0x8066d55 // 0x8066d55(0x0, 0x0, 0x0, 0x0)

    loc_0x08066d55: // orphan
         // CALL XREFS from sym.wlc_bmac_detach @ 0x8066d41(x), 0x8066d50(x)
         r13d++
         r14 += 8
         v = r13d - 6
         if (v) 
         goto loc_0x08066d62;
    loc_0x08066d62: // orphan
         r14 = qword [rbx + 0xe8]
         r13b = 0
         r15d = 1
         
         goto loc_0x08066d74;
    loc_0x08066d74: // orphan
         // CODE XREF from sym.wlc_bmac_detach @ 0x8066dbd(x)
         edi = word [rbx + 0x82]  // int64_t arg1
         0x8066d80 ()             // RELOC 32 wlc_is_singleband_5g @ 0x08025ef0 - 0x8066d80 // 0x8066d80(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_detach @ 0x8066d7b(x)
         rdi = qword [r14 + 0x28]
         v = eax & eax
         if (!zf) r13d = r15d
         v = rdi & rdi
         if (!v) 
         goto loc_0x08066d8f;
    loc_0x08066d8f: // orphan
         0x8066d94 ()             // RELOC 32 wlc_phy_detach @ 0x080baf17 - 0x8066d94 // 0x8066d94(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_detach @ 0x8066d8f(x)
         qword [r14 + 0x28] = 0

    loc_0x08066d9c: // orphan
         // CODE XREF from sym.wlc_bmac_detach @ 0x8066d8d(x)
         rax = qword [r12 + 0x40]
         v = dword [rax + 4] - 1
         al = v != 0
         r13d++
         eax = al
         r14 = qword [rbx + rax*8 + 0xf0]

    loc_0x08066db6: // orphan
         // CODE XREF from sym.wlc_bmac_detach @ 0x8066d72(x)
         v = r13d - dword [rbx + 0x118]
         if (((unsigned) v) < 0) 
         goto loc_0x08066dbf;
    loc_0x08066dbf: // orphan
         rdi = qword [rbx + 0xe0] // int64_t arg1
         0x8066dcb ()             // RELOC 32 wlc_phy_shared_detach @ 0x080b2cf4 - 0x8066dcb // 0x8066dcb(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_detach @ 0x8066dc6(x)
         rdi = qword [rbx + 0xd8] // int64_t arg1
         0x8066dd7 ()             // RELOC 32 wlc_phy_shim_detach @ 0x08152bac - 0x8066dd7 // 0x8066dd7(0xff00001000000886, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_detach @ 0x8066dd2(x)
         eax = 0
         v = qword [rbx + 0x198] - 0
         qword [rbx + 0xc0] = 0
         qword [rbx + 0xb8] = 0
         if (!v) 
         goto loc_0x08066df9;
    loc_0x08066df9: // orphan
         rdi = rbx                // int64_t arg1
         0x8066e01 ()             // RELOC 32 wlc_bmac_led_detach @ 0x080614a3 - 0x8066e01 // 0x8066e01(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_detach @ 0x8066dfc(x)
         qword [rbx + 0x198] = 0

    loc_0x08066e0c: // orphan
         // CODE XREF from sym.wlc_bmac_detach @ 0x8066df7(x)
         rdi = rbx                // int64_t arg1
         dword [var_38h] = eax
         0x8066e17 ()             // RELOC 32 wlc_hw_detach @ 0x080798c4 - 0x8066e17 // 0x8066e17(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_detach @ 0x8066e12(x)
         eax = dword [var_38h]
         qword [r12 + 0x20] = 0

}

