// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_lpf_hpc_override_acphy (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x28
        v = sil & sil
        r12 = qword [rdi + 0x138] // arg1
        if (!v) goto loc_0x8098348 // likely
        goto loc_0x0809816a;
    loc_0x08098348:
        // CODE XREF from sym.wlc_phy_lpf_hpc_override_acphy @ 0x8098164(x)
        byte [r12 + 0x308] = 0
        r13d = 0
        
    while (((unsigned) v) < 0) {
        // CODE XREF from sym.wlc_phy_lpf_hpc_override_acphy @ 0x80983a2(x)
        r15d = r13b
        r14d = r13d
        rdi = rbx     // int64_t arg1
        r15 += 0x180  // 384
        r14d <<<= 9
        r13d++
        edx = word [r12 + r15*2 + 0xa]
        esi = r14 + 0x723
        r14w += 0x735 // 1845
        esi = si
        0x8098389 ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8098389 // 0x8098389(0x0, 0x723, 0xffff, 0x0)
        // CALL XREF from sym.wlc_phy_lpf_hpc_override_acphy @ 0x8098384(x)
        edx = word [r12 + r15*2 + 0x12]
        esi = r14w
        rdi = rbx     // int64_t arg1
        0x809839b ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x809839b // 0x809839b(0x0, 0x735, 0xffff, 0x0)
    }
    loc_0x080983a4:
        // CODE XREF from sym.wlc_phy_lpf_hpc_override_acphy @ 0x8098346(x)
        rsp += 0x28
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
    loc_0x0809816a:
        esi = 0x19e   // 414
        byte [r12 + 0x308] = 1
        r14d = 0x923  // 2339
        0x8098183 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8098183 // 0x8098183(0x0, 0x19e, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_lpf_hpc_override_acphy @ 0x809817e(x)
        ecx = 2
        edx = 2
        esi = 0x19e   // 414
        rdi = rbx     // int64_t arg1
        r13d = eax
        r15d = 0xb23  // '#\v' // 2851
        0x80981a3 ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80981a3 // 0x80981a3(0x0, 0x19e, 0x2, 0x2)
        // CALL XREF from sym.wlc_phy_lpf_hpc_override_acphy @ 0x809819e(x)
        r9 = var_32h
        r8d = 0x10    // 16
        ecx = 0x122   // 290
        edx = 1
        esi = 7
        rdi = rbx     // int64_t arg1
        0x80981c4 ()  // RELOC 32 wlc_phy_table_read_acphy @ 0x08097f0f - 0x80981c4 // 0x80981c4(0x0, 0x7, 0x1, 0x122)
        // CALL XREF from sym.wlc_phy_lpf_hpc_override_acphy @ 0x80981bf(x)
        r9 = var_34h
        r8d = 0x10    // 16
        ecx = 0x125   // 293
        edx = 1
        esi = 7
        rdi = rbx     // int64_t arg1
        r13d >>>= 1
        0x80981e8 ()  // RELOC 32 wlc_phy_table_read_acphy @ 0x08097f0f - 0x80981e8 // 0x80981e8(0x0, 0x7, 0x1, 0x125)
        // CALL XREF from sym.wlc_phy_lpf_hpc_override_acphy @ 0x80981e3(x)
        ecx = r13d
        edx = 2
        esi = 0x19e   // 414
        ecx &= 1
        rdi = rbx     // int64_t arg1
        r13d = 0
        ecx += ecx
        ecx = cx
        0x8098208 ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x8098208 // 0x8098208(0x0, 0x19e, 0x2, 0x0)
        // CALL XREF from sym.wlc_phy_lpf_hpc_override_acphy @ 0x8098203(x)
    loc_0x08098282: // orphan
         v = r13b - 1             // 1
         esi = r15d
         if (!v) esi = r14d

    loc_0x0809828d: // orphan
         // CODE XREF from sym.wlc_phy_lpf_hpc_override_acphy @ 0x8098280(x)
         ecx = 4
         edx = 4
         rdi = rbx                // int64_t arg1
         0x809829f ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x809829f // 0x809829f(0x0, 0x0, 0x4, 0x4) // CALL XREF from sym.wlc_phy_lpf_hpc_override_acphy @ 0x809829a(x)
         v = r13b & r13b
         esi = 0x735              // 1845
         if (!v) 
         goto loc_0x080982a9;
    loc_0x080982a9: // orphan
         v = r13b - 1             // 1
         si = 0xb35               // '5\v' // 2869
         eax = 0x935              // 2357
         if (!v) esi = eax

    loc_0x080982b9: // orphan
         // CODE XREF from sym.wlc_phy_lpf_hpc_override_acphy @ 0x80982a7(x)
         eax = word [var_48h]
         cl = byte [var_44h]
         edx = 0xe0               // 224
         rdi = rbx                // int64_t arg1
         eax >>= cl
         eax <<<= 5
         eax &= 0x1e0             // 480
         ecx = eax
         0x80982d9 ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80982d9 // 0x80982d9(0x0, 0x0, 0xe0, 0x0) // CALL XREF from sym.wlc_phy_lpf_hpc_override_acphy @ 0x80982d4(x)
         v = r13b & r13b
         esi = 0x723              // 1827
         if (!v) 
         goto loc_0x080982e3;
    loc_0x080982e3: // orphan
         v = r13b - 1             // 1
         esi = r15d
         if (!v) esi = r14d

    loc_0x080982ee: // orphan
         // CODE XREF from sym.wlc_phy_lpf_hpc_override_acphy @ 0x80982e1(x)
         ecx = 2
         edx = 2
         rdi = rbx                // int64_t arg1
         0x8098300 ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x8098300 // 0x8098300(0x0, 0x0, 0x2, 0x2) // CALL XREF from sym.wlc_phy_lpf_hpc_override_acphy @ 0x80982fb(x)
         v = r13b & r13b
         esi = 0x735              // 1845
         if (!v) 
         goto loc_0x0809830a;
    loc_0x0809830a: // orphan
         v = r13b - 1             // 1
         si = 0xb35               // '5\v' // 2869
         eax = 0x935              // 2357
         if (!v) esi = eax

    loc_0x0809831a: // orphan
         // CODE XREF from sym.wlc_phy_lpf_hpc_override_acphy @ 0x8098308(x)
         eax = word [var_46h]
         cl = byte [var_44h]
         edx = 0x1e               // 30
         rdi = rbx                // int64_t arg1
         r13d++
         eax >>= cl
         ecx = rax + rax
         ecx &= 0x1e              // 30
         0x8098339 ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x8098339 // 0x8098339(0x0, 0x0, 0x1e, 0x0)

    loc_0x08098339: // orphan
         // CALL XREFS from sym.wlc_phy_lpf_hpc_override_acphy @ 0x8098208(x), 0x8098334(x)
         v = r13b - byte [rbx + 0x168]
         if (((unsigned) v) < 0) 
         goto loc_0x08098346;
    loc_0x08098346: // orphan
         
         goto loc_0x08098348;
}

