// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_radio_hw (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r13)
        r13b = sil
        push (r12)
        r12b = dl
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 8
        rdi = qword [rdi + 0xb8] // arg1
        0x8063e8c ()  // RELOC 32 si_iscoreup @ 0x0801f2e7 - 0x8063e8c // 0x8063e8c(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_radio_hw @ 0x8063e87(x)
        dl = al
        eax = 0
        v = dl & dl
        if (!v) goto loc_0x8063f83 // likely
        goto loc_0x08063e98;
    loc_0x08063f83:
        // CODE XREFS from sym.wlc_bmac_radio_hw @ 0x8063e92(x), 0x8063f55(x)
        r10 = pop ()
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        leave         // rsp
        return
        goto loc_0x08063e9d;
        return rax;
    loc_0x08063e9d:
        rax = qword [rbx + 0xb8]
        v = byte [rax + 0x1b] & 0x10
        if (!v) goto loc_0x8063ede // likely
        goto loc_0x08063eaa;
    loc_0x08063ede:
        // CALL XREFS from sym.wlc_bmac_radio_hw @ 0x8063ea8(x), 0x8063ed9(x)
        v = r12b & r12b
        if (v) goto loc_0x8063ef8 // unlikely
        goto loc_0x08063ee3;
    loc_0x08063ef8:
        // CALL XREFS from sym.wlc_bmac_radio_hw @ 0x8063ee1(x), 0x8063ef3(x)
        rax = qword [rbx + 0xe8]
        esi = 1
        rdi = qword [rax + 0x28] // int64_t arg1
        0x8063f0d ()  // RELOC 32 wlc_phy_switch_radio @ 0x080ba342 - 0x8063f0d // 0x8063f0d(0x0, 0x1, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_radio_hw @ 0x8063f08(x)
        rdi = rbx     // int64_t arg1
        0x8063f15 ()  // RELOC 32 wlc_bmac_enable_mac @ 0x08060d7d - 0x8063f15 // 0x8063f15(0x0, 0x1, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_radio_hw @ 0x8063f10(x)
        goto loc_0x8063f81
        
    loc_0x08063f81:
        // CALL XREFS from sym.wlc_bmac_radio_hw @ 0x8063f15(x), 0x8063f7c(x)
        al = 1
        return rax;
    loc_0x08063eaa: // orphan
         r13 = qword [rbx + 0xd0]
         r13 += 0x1e0
         rdi = r13                // int64_t arg1
         0x8063ec0 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8063ec0 // 0x8063ec0(0x1e0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_radio_hw @ 0x8063ebb(x)
         eax &= 0xffffffdf        // 4294967263
         rsi = r13
         edi = eax                // int64_t arg1
         0x8063ecd ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8063ecd // 0x8063ecd(0x0, 0x1e0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_radio_hw @ 0x8063ec8(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         esi = 1
         0x8063ede ()             // RELOC 32 si_pmu_radio_enable @ 0x080130ca - 0x8063ede // 0x8063ede(0x0, 0x1, 0x0, 0x0)

    loc_0x08063ee3: // orphan
         rax = qword [rbx + 0xe8]
         esi = 1
         rdi = qword [rax + 0x28] // int64_t arg1
         0x8063ef8 ()             // RELOC 32 wlc_phy_anacore @ 0x080bab11 - 0x8063ef8 // 0x8063ef8(0x0, 0x1, 0x0, 0x0)

    loc_0x08063f17: // orphan
         // CODE XREF from sym.wlc_bmac_radio_hw @ 0x8063e9b(x)
         rdi = rbx                // int64_t arg1
         0x8063f1f ()             // RELOC 32 wlc_bmac_suspend_mac_and_wait @ 0x08063a44 - 0x8063f1f // 0x8063f1f(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_radio_hw @ 0x8063f1a(x)
         rax = qword [rbx + 0xe8]
         esi = 0
         rdi = qword [rax + 0x28] // int64_t arg1
         0x8063f31 ()             // RELOC 32 wlc_phy_switch_radio @ 0x080ba342 - 0x8063f31 // 0x8063f31(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_radio_hw @ 0x8063f2c(x)
         v = r12b & r12b
         if (v) 
         goto loc_0x08063f36;
    loc_0x08063f36: // orphan
         rax = qword [rbx + 0xe8]
         esi = 0
         rdi = qword [rax + 0x28] // int64_t arg1
         0x8063f48 ()             // RELOC 32 wlc_phy_anacore @ 0x080bab11 - 0x8063f48 // 0x8063f48(0x0, 0x0, 0x0, 0x0)

    loc_0x08063f48: // orphan
         // CALL XREFS from sym.wlc_bmac_radio_hw @ 0x8063f34(x), 0x8063f43(x)
         rdi = qword [rbx + 0xb8]
         al = 1
         v = byte [rdi + 0x1b] & 0x10
         if (!v) 
         goto loc_0x08063f57;
    loc_0x08063f57: // orphan
         esi = 0
         0x8063f5e ()             // RELOC 32 si_pmu_radio_enable @ 0x080130ca - 0x8063f5e // 0x8063f5e(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_radio_hw @ 0x8063f59(x)
         rbx = qword [rbx + 0xd0]
         rbx += 0x1e0
         rdi = rbx                // int64_t arg1
         0x8063f74 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8063f74 // 0x8063f74(0x1e0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_radio_hw @ 0x8063f6f(x)
         eax |= 0x20
         rsi = rbx
         edi = eax                // int64_t arg1
         0x8063f81 ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8063f81 // 0x8063f81(0x20, 0x1e0, 0x0, 0x0)

}

