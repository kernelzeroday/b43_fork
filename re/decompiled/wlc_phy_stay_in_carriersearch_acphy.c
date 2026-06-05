// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_stay_in_carriersearch_acphy (int64_t arg1, int64_t arg2) {
        push (rbp)
        v = sil & sil
        rbp = rsp
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        r12 = qword [rdi + 0x138] // arg1
        if (!v) goto loc_0x8097b0e // likely
        goto loc_0x08097ac3;
    loc_0x08097b0e:
        // CODE XREF from sym.wlc_phy_stay_in_carriersearch_acphy @ 0x8097ac1(x)
        eax = dword [r12 + 0xc]
        eax--
        v = ax & ax
        word [r12 + 0xc] = ax
        if (v) goto loc_0x8097b73 // likely
        goto loc_0x08097b20;
    loc_0x08097b73:
        // CALL XREFS from sym.wlc_phy_stay_in_carriersearch_acphy @ 0x8097b0c(x), 0x8097b1e(x), 0x8097b6e(x)
        rbx = pop ()
        r12 = pop ()
        leave         // rsp
        return
        goto loc_0x08097acc;
        return rax;
    loc_0x08097acc:
        edx = 4
        esi = 7       // int64_t arg2
        0x8097adb ()  // RELOC 32 wlc_phy_classifier_acphy @ 0x08091298 - 0x8097adb // 0x8097adb(0x0, 0x7, 0x4, 0x0)
        // CALL XREF from sym.wlc_phy_stay_in_carriersearch_acphy @ 0x8097ad6(x)
        esi = 0       // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x8097ae5 ()  // RELOC 32 wlc_phy_ofdm_crs_acphy @ 0x0808face - 0x8097ae5 // 0x8097ae5(0x0, 0x0, 0x4, 0x0)
        // CALL XREF from sym.wlc_phy_stay_in_carriersearch_acphy @ 0x8097ae0(x)
        esi = 0
        rdi = rbx     // int64_t arg1
        fcn.080979fc () // fcn.080979fc(0x0)
        edx = 0
        esi = 0x339   // 825 // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x8097afe ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8097afe // 0x8097afe(0x0, 0x339, 0x0, 0x0)
        
    loc_0x08097afe:
        // CALL XREFS from sym.wlc_phy_stay_in_carriersearch_acphy @ 0x8097aca(x), 0x8097af9(x)
        word [r12 + 0xc]++
        rdi = rbx     // int64_t arg1
        0x8097b0c ()  // RELOC 32 wlc_phy_resetcca_acphy @ 0x0809743b - 0x8097b0c // 0x8097b0c(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_stay_in_carriersearch_acphy @ 0x8097b07(x)
        goto loc_0x8097b73
    loc_0x08097b20: // orphan
         ax = word [rdi + 0x17e]  // arg1
         esi = 7                  // int64_t arg2
         ax &= 0xc000
         v = ax - 1               // 1
         edx = edx - edx          // arg3
         edx = !edx               // arg3
         edx += 7                 // arg3
         edx = dl
         0x8097b43 ()             // RELOC 32 wlc_phy_classifier_acphy @ 0x08091298 - 0x8097b43 // 0x8097b43(0x0, 0x7, 0x6, 0x0) // CALL XREF from sym.wlc_phy_stay_in_carriersearch_acphy @ 0x8097b3e(x)
         esi = 1                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8097b50 ()             // RELOC 32 wlc_phy_ofdm_crs_acphy @ 0x0808face - 0x8097b50 // 0x8097b50(0x0, 0x1, 0x6, 0x0) // CALL XREF from sym.wlc_phy_stay_in_carriersearch_acphy @ 0x8097b4b(x)
         esi = 1
         rdi = rbx                // int64_t arg1
         fcn.080979fc ()          // fcn.080979fc(0x0)
         edx = word [r12 + 0x904]
         esi = 0x339              // 825 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8097b73 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8097b73 // 0x8097b73(0x0, 0x339, 0xffff, 0x0)

}

