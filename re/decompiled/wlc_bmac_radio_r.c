// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_set_btswitch (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r13)
        push (r12)
        r12b = sil
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 8
        rax = qword [rdi + 0xb8] // arg1
        edx = dword [rax + 0x3c]
        v = edx - 0xa9a7
        if (!v) goto loc_0x8066fa1 // unlikely
        goto loc_0x08066f95;
    loc_0x08066fa1:
        // CODE XREF from sym.wlc_bmac_set_btswitch @ 0x8066f93(x)
        eax = dword [rax + 0x28]
        v = eax - 0x10e
        if (!v) goto loc_0x8066fcb // unlikely
        goto loc_0x08066fab;
    loc_0x08066fcb:
        // CODE XREFS from sym.wlc_bmac_set_btswitch @ 0x8066fa9(x), 0x8066fb0(x), 0x8066fb7(x), 0x8066fbe(x)
        v = r12b - 0xff
        if (v) goto loc_0x8067009 // likely
        goto loc_0x08066fd1;
    loc_0x08067009:
        // CODE XREF from sym.wlc_bmac_set_btswitch @ 0x8066fcf(x)
        v = r12b - 1
        eax = 0
        r13d = 0x10
        if (!zf) r13d = eax
        rdi = rbx     // int64_t arg1
        esi = 0
        0x8067026 ()  // RELOC 32 wlc_bmac_set_ctrl_bt_shd0 @ 0x080661d8 - 0x8067026 // 0x8067026(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_set_btswitch @ 0x8067021(x)
        rdi = qword [rbx + 0xb8] // int64_t arg1
        ecx = 0
        edx = r13d
        esi = 0x10
        0x806703c ()  // RELOC 32 si_gpioout @ 0x08023bea - 0x806703c // 0x806703c(0x0, 0x10, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_set_btswitch @ 0x8067037(x)
        rdi = qword [rbx + 0xb8]
        ecx = 0
        edx = 0x10
        
    loc_0x0806704a:
        // CODE XREF from sym.wlc_bmac_set_btswitch @ 0x8067007(x)
        esi = 0x10
        0x8067054 ()  // RELOC 32 si_gpioouten @ 0x08023ba5 - 0x8067054 // 0x8067054(0x0, 0x10, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_set_btswitch @ 0x806704f(x)
        goto loc_0x8067084
        goto loc_0x08066fda;
        goto loc_0x08066fb2;
        goto loc_0x08066fa1;
        return rax;
    loc_0x08067056:
        // CODE XREFS from sym.wlc_bmac_set_btswitch @ 0x8066f9b(x), 0x8066fc5(x)
        rdx = qword [rbx + 0xe8]
        eax = 0xffffffe9 // 4294967273
        v = word [rdx + 0x1c] - 0xb
        if (v) goto loc_0x806708d // likely
        goto loc_0x08067069;
    loc_0x0806708d:
        // CODE XREFS from sym.wlc_bmac_set_btswitch @ 0x8067067(x), 0x8067075(x)
        r11 = pop ()
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        leave         // rsp
        return
        goto loc_0x08067077;
        return rax;
    loc_0x08067077:
        rdi = qword [rdx + 0x28] // int64_t arg1
        esi = r12b
        0x8067084 ()  // RELOC 32 wlc_phy_set_femctrl_bt_wlan_ovrd @ 0x080b29db - 0x8067084 // 0x8067084(0x0, 0x0, 0x0, 0x0)
        
    loc_0x08067084:
        // CALL XREFS from sym.wlc_bmac_set_btswitch @ 0x8067054(x), 0x806707f(x)
        byte [rbx + 0x1bc] = r12b
        eax = 0
        return rax;
    loc_0x08066fab: // orphan
         v = eax - 0xe4
         if (!v) 
         goto loc_0x08066fb2;
    loc_0x08066fb2: // orphan
         v = eax - 0x5c6          // 1478
         if (!v) 
         goto loc_0x08066fb9;
    loc_0x08066fb9: // orphan
         v = eax - 0xef
         if (!v) 
         goto loc_0x08066fc0;
    loc_0x08066fc0: // orphan
         v = eax - 0x10f
         if (v) 
         goto loc_0x08066fcb;
    loc_0x08066fd1: // orphan
         v = byte [rbx + 0x10c] - 0
         if (!v) 
         goto loc_0x08066fda;
    loc_0x08066fda: // orphan
         esi = 1
         rdi = rbx                // int64_t arg1
         0x8066fe7 ()             // RELOC 32 wlc_bmac_set_ctrl_bt_shd0 @ 0x080661d8 - 0x8066fe7 // 0x8066fe7(0x0, 0x1, 0x0, 0x0)

    loc_0x08066fe7: // orphan
         // CALL XREFS from sym.wlc_bmac_set_btswitch @ 0x8066fd8(x), 0x8066fe2(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0
         edx = 0
         esi = 0x10
         0x8066ffc ()             // RELOC 32 si_gpioout @ 0x08023bea - 0x8066ffc // 0x8066ffc(0x0, 0x10, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_set_btswitch @ 0x8066ff7(x)
         rdi = qword [rbx + 0xb8]
         ecx = 0
         edx = 0
         
         goto loc_0x08067009;
    loc_0x08067069: // orphan
         v = byte [rbx + 0x10c] - 0
         eax = 0xfffffffc         // 4294967292
         if (!v) 
}

