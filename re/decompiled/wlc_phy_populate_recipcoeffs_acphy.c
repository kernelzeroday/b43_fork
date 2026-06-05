// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_populate_recipcoeffs_acphy (int64_t arg1) {
        push (rbp)
        rsi = .rodata // RELOC 32 .rodata @ 0x0818d368 + 0x2cc7e0
        ecx = 0x20    // 32
        rbp = rsp
        push (r14)
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rdi = var_120h
        rsp -= 0x100
        word [var_50h] = 0
        word [var_4eh] = 0
        rep movsd dword [rdi] dword [rsi]
        rdi = var_a0h
        rsi = .rodata // RELOC 32 .rodata @ 0x0818d368 + 0x2cc790
        word [var_4ch] = 0
        cl = 0x12     // 18
        rep movsd dword [rdi] dword [rsi]
        rax = qword [rbx + 0x20]
        v = byte [rax + 0xa4] - 1
        if (((unsigned) v) <= 0) goto 0x809bc14 // unlikely
        goto loc_0x0809b980;
    loc_0x0809bc14:
        // CALL XREFS from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809b97a(x), 0x809bc0f(x)
        rsp += 0x100
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        leave         // rsp
        return
        goto loc_0x0809b98e;
        return rax;
    loc_0x0809b98e:
        eax = al
        rdx = qword [rbx + 0x20]
        goto loc_qword [rax*8]// RELOC 32 .rodata @ 0x0818d368 + 0x2cc268
    loc_0x0809b9c6: // orphan
         // CODE XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809b98c(x)
         rax = qword [rbx + 0x20]
         eax = dword [rax + 0xcc] // CODE XREFS from sym.wlc_phy_populate_recipcoeffs_acphy @ +0x81(x), +0x8a(x), +0x92(x), +0x9b(x), +0xa3(x)
         edx = al
         ax >>>= 8
         word [var_2eh] = ax
         eax = dword [rbx + 0x164]
         word [var_30h] = dx
         v = eax - 1              // 1
         if (((unsigned) v) > 0) 
         goto loc_0x0809b9ee;
    loc_0x0809b9ee: // orphan
         r11d = dword [var_40h]
         cx = word [var_3eh]
         r9 = var_30h
         r10d = dword [var_3ch]
         esi = 0
         r12d = 0x3f              // '?' // 63

    loc_0x0809ba06: // orphan
         // CODE XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809bac1(x)
         ax = word [r9]
         r8d = r12d
         edx = eax
         ax >>>= 6
         edx &= 0x3f              // 63
         r8w -= dx
         rdi = dx
         ax &= 3
         rdx = r8w
         di = word [rbp + rdi*2 - 0x120]
         r8w = word [rbp + rdx*2 - 0x120]
         if (v) 
         goto loc_0x0809ba39;
    loc_0x0809ba39: // orphan
         edx = edi
         eax = r8d
         edx ~= edx
         
         goto loc_0x0809ba42;
    loc_0x0809ba42: // orphan
         // CODE XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809ba37(x)
         v = ax - 1               // 1
         if (v) 
         goto loc_0x0809ba48;
    loc_0x0809ba48: // orphan
         eax = edi
         edx = r8d
         eax ~= eax
         edx ~= edx
         
         goto loc_0x0809ba53;
    loc_0x0809ba53: // orphan
         // CODE XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809ba46(x)
         v = ax - 2               // 2
         if (!v) 
         goto loc_0x0809ba59;
    loc_0x0809ba59: // orphan
         edx = r8d
         eax = edi
         
         goto loc_0x0809ba60;
    loc_0x0809ba60: // orphan
         // CODE XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809ba57(x)
         eax = r8d
         edx = edi
         eax ~= eax

    loc_0x0809ba67: // orphan
         // CODE XREFS from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809ba40(x), 0x809ba51(x), 0x809ba5e(x)
         edi = eax
         r8d = edx
         di >>= 0xf
         r8w >>= 0xf
         di &= 0x800              // 2048
         r8w &= 0x800             // 2048
         edx = r8 + rdx
         eax = rdi + rax
         edx = dx
         cwde
         eax |= 0x400000
         edx <<<= 0xb
         eax |= edx
         v = si & si
         if (v) 
         goto loc_0x0809ba9a;
    loc_0x0809ba9a: // orphan
         ecx = eax
         r11d = eax
         ecx >>>= 0x10
         cx &= 0xff               // 255
         
         goto loc_0x0809baa9;
    loc_0x0809baa9: // orphan
         // CODE XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809ba98(x)
         edx = eax
         r10d = eax
         edx <<<= 8
         r10d >>>= 8
         ecx |= edx

    loc_0x0809bab7: // orphan
         // CODE XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809baa7(x)
         esi++
         r9 += 2
         v = si - 2               // 2
         if (v) 
         goto loc_0x0809bac7;
    loc_0x0809bac7: // orphan
         dword [var_34h] = eax
         word [var_40h] = r11w
         word [var_3eh] = cx
         word [var_3ch] = r10w
         
         goto loc_0x0809bada;
    loc_0x0809bada: // orphan
         // CODE XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809b9e8(x)
         v = eax - 3              // 3
         if (v) 
         goto loc_0x0809badf;
    loc_0x0809badf: // orphan
         edx = dx
         eax = edx
         ecx = edx
         eax <<<= 8
         ecx <<<= 0x10
         eax |= ecx
         eax |= edx
         edx <<<= 0x18
         eax |= edx
         dword [var_34h] = eax

    loc_0x0809baf8: // orphan
         // CODE XREFS from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809bad8(x), 0x809badd(x)
         esi = 0x19e              // 414
         rdi = rbx                // int64_t arg1
         0x809bb05 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x809bb05 // 0x809bb05(0x0, 0x19e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809bb00(x)
         ecx = 2
         edx = 2
         esi = 0x19e              // 414
         rdi = rbx                // int64_t arg1
         r14d = eax
         0x809bb1f ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x809bb1f // 0x809bb1f(0x0, 0x19e, 0x2, 0x2) // CALL XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809bb1a(x)
         eax = dword [rbx + 0x164]
         v = eax - 1              // 1
         if (((unsigned) v) > 0) 
         goto loc_0x0809bb2e;
    loc_0x0809bb2e: // orphan
         r13 = var_a0h
         r12d = 0

    loc_0x0809bb38: // orphan
         // CODE XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809bb61(x)
         r9 = r13
         ecx = r12d
         r8d = 0x30               // '0' // 48
         edx = 1
         esi = 0x11               // 17
         rdi = rbx                // int64_t arg1
         r12d++
         r13 += 6
         0x809bb5d ()             // RELOC 32 wlc_phy_table_write_acphy @ 0x08098948 - 0x809bb5d // 0x809bb5d(0x0, 0x11, 0x1, 0x0) // CALL XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809bb58(x)
         v = r12d - 0xc           // 12
         if (v) 
         goto loc_0x0809bb63;
    loc_0x0809bb63: // orphan
         r13 = var_40h

    loc_0x0809bb67: // orphan
         // CODE XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809bb8f(x)
         ecx = r12d
         r9 = r13
         r8d = 0x30               // '0' // 48
         edx = 1
         esi = 0x11               // 17
         rdi = rbx                // int64_t arg1
         r12d++
         0x809bb88 ()             // RELOC 32 wlc_phy_table_write_acphy @ 0x08098948 - 0x809bb88 // 0x809bb88(0x0, 0x11, 0x1, 0x0) // CALL XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809bb83(x)
         v = r12d - 0x1cc         // 460
         if (v) 
         goto loc_0x0809bb91;
    loc_0x0809bb91: // orphan
         r13 = var_50h

    loc_0x0809bb95: // orphan
         // CODE XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809bbbd(x)
         ecx = r12d
         r9 = r13
         r8d = 0x30               // '0' // 48
         edx = 1
         esi = 0x11               // 17
         rdi = rbx                // int64_t arg1
         r12d++
         0x809bbb6 ()             // RELOC 32 wlc_phy_table_write_acphy @ 0x08098948 - 0x809bbb6 // 0x809bbb6(0x0, 0x11, 0x1, 0x0) // CALL XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809bbb1(x)
         v = r12d - 0x1d0         // 464
         if (v) 
         goto loc_0x0809bbbf;
    loc_0x0809bbbf: // orphan
         
         goto loc_0x0809bbc1;
    loc_0x0809bbc1: // orphan
         // CODE XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809bb28(x)
         v = eax - 3              // 3
         if (v) 
         goto loc_0x0809bbc6;
    loc_0x0809bbc6: // orphan
         r13 = var_34h
         r12d = 0

    loc_0x0809bbcd: // orphan
         // CODE XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809bbf2(x)
         ecx = r12d
         r9 = r13
         r8d = 0x20               // 32
         edx = 1
         esi = 0x1e               // 30
         rdi = rbx                // int64_t arg1
         r12d++
         0x809bbee ()             // RELOC 32 wlc_phy_table_write_acphy @ 0x08098948 - 0x809bbee // 0x809bbee(0x0, 0x1e, 0x1, 0x0) // CALL XREF from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809bbe9(x)
         v = r12d - 0x40          // '@' // 64
         if (v) 
         goto loc_0x0809bbf4;
    loc_0x0809bbf4: // orphan
         // CODE XREFS from sym.wlc_phy_populate_recipcoeffs_acphy @ 0x809bbbf(x), 0x809bbc4(x)
         r14d >>>= 1
         edx = 2
         esi = 0x19e              // 414
         ecx = r14d
         rdi = rbx                // int64_t arg1
         ecx &= 1
         ecx += ecx
         ecx = cx
         0x809bc14 ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x809bc14 // 0x809bc14(0x0, 0x19e, 0x2, 0x0)

}

