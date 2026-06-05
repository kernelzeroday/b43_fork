// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_crs_min_pwr_cal_acphy (int64_t arg1) {
        push (rbp)
        ecx = 0xf     // 15
        edx = 4
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        r12b = sil
        rsi = .rodata // RELOC 32 .rodata @ 0x0818d368 + 0x2ccb18
        push (rbx)
        rbx = rdi     // arg1
        rdi = var_70h
        rsp -= 0x78
        rep movsb byte [rdi] byte [rsi]
        rdi = var_80h
        rsi = .rodata // RELOC 32 .rodata @ 0x0818d368 + 0x2ccb08
        cl = 0xf      // 15
        rep movsb byte [rdi] byte [rsi]
        rdi = var_90h
        rsi = .rodata // RELOC 32 .rodata @ 0x0818d368 + 0x2ccaf8
        cl = 0xf      // 15
        rep movsb byte [rdi] byte [rsi]
        rdi = var_40h // int64_t arg1
        esi = 0
        0x8092a5f ()  // RELOC 32 osl_memset @ 0x08181c60 - 0x8092a5f // 0x8092a5f(0x177fb8, 0x0, 0x4, 0x0)
        // CALL XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092a5a(x)
        rdi = var_50h // int64_t arg1
        edx = 4
        esi = 0
        0x8092a6f ()  // RELOC 32 osl_memset @ 0x08181c60 - 0x8092a6f // 0x8092a6f(0x177fa8, 0x0, 0x4, 0x0)
        // CALL XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092a6a(x)
        esi = 0
        rdi = rbx     // int64_t arg1
        byte [var_50h] = 0x36 // '6' // 54
        0x8092a7d ()  // RELOC 32 wlc_phy_get_chan_freq_range_acphy @ 0x0808eded - 0x8092a7d // 0x8092a7d(0x0, 0x0, 0x4, 0x0)
        // CALL XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092a78(x)
        edx = 0
        v = r12b & r12b
        if (!v) goto loc_0x8092ab8 // likely
        goto loc_0x08092a84;
    while (((unsigned) v) < 0) {
        // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092abe(x)
        rcx = qword [rbx + 0x20]
        esi = dl
        ecx = byte [rcx + 0xa7]
        bt ecx esi
        jae 0x8092ab6 // unlikely
        rcx = qword [rbx + 0x138]
        rsi = esi
        rdi = byte [rcx + 0x3c]
        rdi = rcx + rdi*4
        cl = byte [rcx + rsi + 0x14]
        ecx++
        byte [rsi + rdi + 0x2c] = cl
        // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092a97(x)
        edx++
    }
    loc_0x08092ac0:
        rdx = qword [rbx + 0x138]
        byte [rdx + 0x3c]++
        rcx = qword [rbx + 0x138]
        dl = byte [rcx + 0x3c]
        dl &= 0x83    // 131
        jns 0x8092ae0 // likely
        goto loc_0x08092ad9;
    loc_0x08092ae0:
        // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092ad7(x)
        byte [rcx + 0x3c] = dl
        
    loc_0x08092ae3:
        // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092a84(x)
        esi = al
        r8d = 0
        r9d = 0
        ecx = 0
        r14d = 0
        r13d = 0
        r10b = 2
        rsi <<<= 2
    loc_0x08092ad9: // orphan
         edx--
         edx |= 0xfffffffc        // 4294967292
         edx++

    loc_0x08092b00: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092da7(x)
         rax = qword [rbx + 0x20]
         edi = cl
         eax = byte [rax + 0xa7]
         bt eax edi
         jae 0x8092d9f            // unlikely

         goto loc_0x08092b17;
    loc_0x08092b17: // orphan
         v = r12b & r12b
         if (v) 
         goto loc_0x08092b20;
    loc_0x08092b20: // orphan
         r15 = qword [rbx + 0x138]
         rdx = edi
         al = byte [r15 + rdx + 0x2c]
         v = al & al
         if (!v) 
         goto loc_0x08092b37;
    loc_0x08092b37: // orphan
         r11b = byte [r15 + rdx + 0x30]
         cbw
         byte [var_91h] = r11b
         v = byte [var_91h] - 0
         r11b = 1
         if (!v) 
         goto loc_0x08092b51;
    loc_0x08092b51: // orphan
         r11w = byte [var_91h]
         eax += r11d
         r11b = byte [r15 + rdx + 0x34]
         byte [var_91h] = r11b
         v = byte [var_91h] - 0
         r11b = 2
         if (!v) 
         goto loc_0x08092b75;
    loc_0x08092b75: // orphan
         r11w = byte [var_91h]
         dl = byte [r15 + rdx + 0x38]
         eax += r11d
         v = dl & dl
         r11b = 3
         if (!v) 
         goto loc_0x08092b8d;
    loc_0x08092b8d: // orphan
         dx = dl
         r11b = 4
         eax += edx

    loc_0x08092b96: // orphan
         // CODE XREFS from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092b4f(x), 0x8092b73(x), 0x8092b8b(x)
         cwde
         r11d = r11b
         r15 = edi
         cdq
         r11d /=
         v = dword [rbx + 0x164] - 1
         r11b = al
         byte [rbp + r15 - 0x40] = al
         eax = 3
         cmovbe r10d eax
         eax = word [rbx + 0x17e]
         eax &= 0x3800
         v = eax - 0x1000
         if (v) 
         goto loc_0x08092bcd;
    loc_0x08092bcd: // orphan
         rdx = qword [rbx + 0x138]
         rdx += rsi
         dl = byte [r15 + rdx + 0x18]
         
         goto loc_0x08092bde;
    loc_0x08092bde: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092bcb(x)
         v = eax - 0x1800
         rdx = qword [rbx + 0x138]
         if (v) 
         goto loc_0x08092bec;
    loc_0x08092bec: // orphan
         rdx += rsi
         dl = byte [r15 + rdx + 0x18]
         edx += 3
         
         goto loc_0x08092bf9;
    loc_0x08092bf9: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092bea(x)
         rdx += rsi
         dl = byte [r15 + rdx + 0x18]
         edx += 7

    loc_0x08092c04: // orphan
         // CODE XREFS from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092bdc(x), 0x8092bf7(x)
         dl -= r11b
         edx = dl
         r15d = edx
         r15d >>= 0x1f
         edx ^= r15d
         edx -= r15d
         r15d = r10b
         edx = dl
         v = edx - r15d
         if (v >= 0) 
         goto loc_0x08092c23;
    loc_0x08092c23: // orphan
         rdx = qword [rbx + 0x138]
         v = byte [rdx + 0x33d] - 0
         if (!v) 
         goto loc_0x08092c37;
    loc_0x08092c37: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092c21(x)
         r9d++
         v = eax - 0x1000
         if (v) 
         goto loc_0x08092c41;
    loc_0x08092c41: // orphan
         rax = qword [rbx + 0x138]
         rdx = edi
         rax += rsi
         
         goto loc_0x08092c50;
    loc_0x08092c50: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092c3f(x)
         v = eax - 0x1800
         rdx = qword [rbx + 0x138]
         rax = edi
         if (v) 
         goto loc_0x08092c61;
    loc_0x08092c61: // orphan
         rdx += rsi
         r11d -= 3
         
         goto loc_0x08092c6a;
    loc_0x08092c6a: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092c5f(x)
         rdx += rsi
         r11d -= 7

    loc_0x08092c71: // orphan
         // CODE XREFS from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092c4e(x), 0x8092c68(x)
         byte [rdx + rax + 0x18] = r11b
         
         goto loc_0x08092c78;
    loc_0x08092c78: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092b1a(x)
         eax = word [rbx + 0x17e]
         eax &= 0x3800
         v = eax - 0x1000
         if (v) 
         goto loc_0x08092c8b;
    loc_0x08092c8b: // orphan
         rdx = qword [rbx + 0x138]
         rax = edi
         rdx += rsi
         dl = byte [rax + rdx + 0x18]
         
         goto loc_0x08092c9e;
    loc_0x08092c9e: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092c89(x)
         v = eax - 0x1800
         rdx = qword [rbx + 0x138]
         rax = edi
         if (v) 
         goto loc_0x08092caf;
    loc_0x08092caf: // orphan
         rdx += rsi
         dl = byte [rdx + rax + 0x18]
         edx += 3
         
         goto loc_0x08092cbb;
    loc_0x08092cbb: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092cad(x)
         rdx += rsi
         dl = byte [rdx + rax + 0x18]
         edx += 7

    loc_0x08092cc5: // orphan
         // CODE XREFS from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092c9c(x), 0x8092cb9(x)
         byte [rbp + rax - 0x40] = dl

    loc_0x08092cc9: // orphan
         // CODE XREFS from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092c31(x), 0x8092c76(x)
         edx = word [rbx + 0x17e]
         edx &= 0x3800
         v = edx - 0x1000
         if (v) 
         goto loc_0x08092cde;
    loc_0x08092cde: // orphan
         rdi = edi
         eax = r8d
         dil = byte [rbp + rdi - 0x40]
         edi += 0x22
         byte [rbp + rax*2 - 0x60] = dil
         
         goto loc_0x08092cf3;
    loc_0x08092cf3: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092cdc(x)
         v = edx - 0x1800
         rax = edi
         edi = r8d
         if (v) 
         goto loc_0x08092d01;
    loc_0x08092d01: // orphan
         al = byte [rbp + rax - 0x40]
         eax += 0x21
         
         goto loc_0x08092d0a;
    loc_0x08092d0a: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092cff(x)
         al = byte [rbp + rax - 0x40]
         eax += 0x1e

    loc_0x08092d11: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092d08(x)
         byte [rbp + rdi*2 - 0x60] = al

    loc_0x08092d15: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092cf1(x)
         edi = r8d
         al = byte [rbp + rdi*2 - 0x60]
         v = al - 0xe
         if (((unsigned) v) <= 0) 
         goto loc_0x08092d20;
    loc_0x08092d20: // orphan
         al >>= 7
         eax = !eax
         eax &= 0xe
         byte [rbp + rdi*2 - 0x60] = al

    loc_0x08092d2c: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092d1e(x)
         eax = r8d
         v = edx - 0x1000
         byte [rbp + rax*2 - 0x5f] = cl
         if (v) 
         goto loc_0x08092d3b;
    loc_0x08092d3b: // orphan
         rax = byte [rbp + rax*2 - 0x60]
         rdx = cl
         al = byte [var_70h + rax]
         
         goto loc_0x08092d4b;
    loc_0x08092d4b: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092d39(x)
         v = edx - 0x1800
         if (v) 
         goto loc_0x08092d53;
    loc_0x08092d53: // orphan
         rax = byte [rbp + rax*2 - 0x60]
         rdx = cl
         al = byte [rbp + rax - 0x80]
         
         goto loc_0x08092d63;
    loc_0x08092d63: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092d51(x)
         v = edx - 0x2000
         if (v) 
         goto loc_0x08092d6b;
    loc_0x08092d6b: // orphan
         rax = byte [rbp + rax*2 - 0x60]
         rdx = cl
         al = byte [rbp + rax - 0x90]

    loc_0x08092d7c: // orphan
         // CODE XREFS from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092d49(x), 0x8092d61(x)
         byte [rbp + rdx - 0x50] = al

    loc_0x08092d80: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092d69(x)
         v = cl - 1               // 1
         if (v) 
         goto loc_0x08092d85;
    loc_0x08092d85: // orphan
         r13b = byte [var_4fh]
         r13b -= byte [var_50h]
         
         goto loc_0x08092d8f;
    loc_0x08092d8f: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092d83(x)
         v = cl - 2               // 2
         if (v) 
         goto loc_0x08092d94;
    loc_0x08092d94: // orphan
         r14b = byte [var_4eh]
         r14b -= byte [var_50h]

    loc_0x08092d9c: // orphan
         // CODE XREFS from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092d8d(x), 0x8092d92(x)
         r8d++

    loc_0x08092d9f: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092b11(x)
         ecx++

    loc_0x08092da1: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092afb(x)
         v = cl - byte [rbx + 0x168]
         if (((unsigned) v) < 0) 
         goto loc_0x08092dad;
    loc_0x08092dad: // orphan
         v = r9b & r9b
         if (v) 
         goto loc_0x08092db2;
    loc_0x08092db2: // orphan
         v = r12b & r12b
         if (v) 
         goto loc_0x08092db7;
    loc_0x08092db7: // orphan
         
         goto loc_0x08092dbc;
    loc_0x08092dbc: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092db0(x)
         v = r12b & r12b
         if (v) 
         goto loc_0x08092dc1;
    loc_0x08092dc1: // orphan
         rax = qword [rbx + 0x138]
         byte [rax + 0x33d] = 0

    loc_0x08092dcf: // orphan
         // CODE XREFS from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092db5(x), 0x8092dbf(x)
         rax = qword [rbx + 0x138]
         byte [rax + 0x33e] = 1
         al = byte [var_4eh]
         v = byte [var_4fh] - al
         dl = byte [var_4fh]
         rcx = qword [rbx + 0x138]
         cmovb edx eax
         al = byte [var_50h]
         v = dl - al
         cmovae eax edx
         byte [rcx + 0x42] = al
         rax = qword [rbx + 0x138]
         v = byte [rax + 0x670] - 0
         if (!v) 
         goto loc_0x08092e0b;
    loc_0x08092e0b: // orphan
         byte [rax + 0x33e] = 2
         
         goto loc_0x08092e17;
    loc_0x08092e17: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092e09(x)
         byte [rax + 0x43]++
         rax = qword [rbx + 0x138]
         dx = word [rbx + 0x17e]
         byte [rax + 0x44] = dl
         eax = 0
         
         goto loc_0x08092e2f;
    loc_0x08092e2f: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092e5c(x)
         edx = byte [rdx + 0xa7]
         ecx = al
         bt edx ecx
         jae 0x8092e50            // unlikely

         goto loc_0x08092e3e;
    loc_0x08092e3e: // orphan
         rdx = ecx
         rsi = qword [rbx + 0x138]
         cl = byte [rbp + rdx - 0x40]
         byte [rsi + rdx + 0x3d] = cl

    loc_0x08092e50: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092e3c(x)
         eax++

    loc_0x08092e52: // orphan
         // CODE XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092e2d(x)
         v = al - byte [rbx + 0x168]
         rdx = qword [rbx + 0x20]
         if (((unsigned) v) < 0) 
         goto loc_0x08092e5e;
    loc_0x08092e5e: // orphan
         rdi = qword [rdx + 0x20] // int64_t arg1
         0x8092e67 ()             // RELOC 32 wlapi_suspend_mac_and_wait @ 0x08152af0 - 0x8092e67 // 0x8092e67(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092e62(x)
         rdi = rbx                // int64_t arg1
         0x8092e6f ()             // RELOC 32 wlc_phyreg_enter @ 0x080bb011 - 0x8092e6f // 0x8092e6f(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092e6a(x)
         esi = byte [var_50h]     // int64_t arg2
         ecx = r14b               // int64_t arg4
         edx = r13b               // int64_t arg3
         rdi = rbx                // int64_t arg1
         fcn.0808f45b ()          // fcn.0808f45b(0x0, 0x0, 0x0, 0x0)
         rdi = rbx                // int64_t arg1
         0x8092e8b ()             // RELOC 32 wlc_phyreg_exit @ 0x080bafec - 0x8092e8b // 0x8092e8b(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092e86(x)
         rax = qword [rbx + 0x20]
         rdi = qword [rax + 0x20] // int64_t arg1
         0x8092e98 ()             // RELOC 32 wlapi_enable_mac @ 0x08152ad0 - 0x8092e98 // 0x8092e98(-1, 0x0, 0x0, 0x0)

    loc_0x08092e98: // orphan
         // CALL XREFS from sym.wlc_phy_crs_min_pwr_cal_acphy @ 0x8092b31(x), 0x8092db7(x), 0x8092e12(x), 0x8092e93(x)
         rsp += 0x78
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         r15 = pop ()
         leave                    // rsp
         return

}

