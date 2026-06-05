// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_btc_mode_set (int64_t arg1, int64_t arg2) {
        push (rbp)
        eax = 0xfffffffe // 4294967294
        rbp = rsp
        push (r13)
        r13d = esi    // arg2
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x18
        v = esi - 8   // arg2
        if (v > 0) goto loc_0x8063e54 // unlikely
        goto loc_0x08063b7c;
    loc_0x08063e54:
        // CODE XREFS from sym.wlc_bmac_btc_mode_set @ 0x8063b76(x), 0x8063c46(x)
        rsp += 0x18
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        leave         // rsp
        return
        goto loc_0x08063b82;
        return rax;
    loc_0x08063b82:
        v = dword [rdi + 0x84] - 0xe // arg1
        if (((unsigned) v) <= 0) goto 0x8063b9e // unlikely
        goto loc_0x08063b8b;
    loc_0x08063b9e:
        // CODE XREFS from sym.wlc_bmac_btc_mode_set @ 0x8063b89(x), 0x8063b96(x)
        v = byte [rbx + 0x8c] & 1
        if (!v) goto loc_0x8063bcb // likely
        goto loc_0x08063ba7;
    loc_0x08063bcb:
        // CODE XREFS from sym.wlc_bmac_btc_mode_set @ 0x8063ba5(x), 0x8063bae(x), 0x8063bc0(x)
        r13d = 0
        v = byte [rbx + 0x90] - 0
        jns 0x8063c4c // likely
        goto loc_0x08063bd7;
    loc_0x08063c4c:
        // CODE XREFS from sym.wlc_bmac_btc_mode_set @ 0x8063bd5(x), 0x8063c22(x), 0x8063c2f(x), 0x8063c38(x)
        rdi = var_30h // int64_t arg1
        esi = 0       // int64_t arg2
        edx = 0xa
        r12d = 0
        0x8063c5f ()  // RELOC 32 osl_memset @ 0x08181c60 - 0x8063c5f // 0x8063c5f(0x177fd0, 0x0, 0xa, 0x0)
        // CALL XREF from sym.wlc_bmac_btc_mode_set @ 0x8063c5a(x)
        rax = qword [rbx + 0xb0]
        word [rax + 8] = 0
        v = byte [rbx + 0x10c] - 0
        if (!v) goto loc_0x8063c8e // unlikely
        goto loc_0x08063c75;
    loc_0x08063c8e:
        // CODE XREF from sym.wlc_bmac_btc_mode_set @ 0x8063c73(x)
        v = r13d & r13d
        if (!v) goto loc_0x8063dbe // likely
        goto loc_0x08063c97;
    loc_0x08063dbe:
        // CODE XREF from sym.wlc_bmac_btc_mode_set @ 0x8063c91(x)
        word [var_30h] &= 0xffef // [0xffef:2]=0xffff
        
    loc_0x08063dc3:
        // CODE XREFS from sym.wlc_bmac_btc_mode_set @ 0x8063cca(x), 0x8063d7d(x), 0x8063d92(x), 0x8063d99(x), 0x8063dbc(x)
        rax = qword [rbx + 0xb0]
        v = r12b & r12b
        dword [rax] = r13d
        if (!v) goto loc_0x8063de3 // likely
        goto loc_0x08063dd2;
        goto loc_0x08063ca9;
        goto loc_0x08063be8;
        goto loc_0x08063bb0;
        goto loc_0x08063b98;
        return rax;
    loc_0x08063b98:
        v = byte [rax + 0x1c] & 1
        if (!v) goto loc_0x8063bc2 // likely
        goto loc_0x08063b9e;
    loc_0x08063bc2:
        // CODE XREFS from sym.wlc_bmac_btc_mode_set @ 0x8063b9c(x), 0x8063bbc(x)
        v = byte [rbx + 0xa7] & 0x20
        if (v) goto loc_0x8063bd7 // unlikely
        goto loc_0x08063bcb;
        return rax;
    loc_0x08063bd7:
        // CODE XREF from sym.wlc_bmac_btc_mode_set @ 0x8063bc9(x)
        rax = qword [rbx + 0xb0]
        v = byte [rax + 0x18] - 2
        if (((unsigned) v) <= 0) goto 0x8063e5f // likely
        return rax;
    loc_0x08063be8:
        rdx = qword [rbx + 0xb8]
        eax = dword [rdx + 0x3c]
        v = eax - 0xa886
        if (v) goto loc_0x8063c0e // likely
        goto loc_0x08063bf9;
    loc_0x08063c0e:
        // CODE XREF from sym.wlc_bmac_btc_mode_set @ 0x8063bf7(x)
        v = eax - 0xa8dc
        r13d = 5
        if (v) goto loc_0x8063c24 // likely
        goto loc_0x08063c1b;
    loc_0x08063c24:
        // CODE XREFS from sym.wlc_bmac_btc_mode_set @ 0x8063c0c(x), 0x8063c19(x), 0x8063e65(x)
        rax = qword [rbx + 0xb0]
        v = dword [rax + 4] - 2
        if (v <= 0) goto loc_0x8063c4c // likely
        goto loc_0x08063c31;
    loc_0x08063c31:
        v = dword [rbx + 0x84] - 0xc
        if (((unsigned) v) <= 0) goto 0x8063c4c // unlikely
        goto loc_0x08063c3a;
    loc_0x08063c3a:
        v = byte [rbx + 0xab] & 0x20
        eax = 0xfffffffd // 4294967293
        if (!v) goto loc_0x8063e54 // likely
        goto loc_0x08063c4c;
    loc_0x08063b8b: // orphan
         rax = qword [rdi + 0xb8] // arg1
         v = byte [rax + 0x1b] & 0x20
         if (!v) 
    loc_0x08063ba7: // orphan
         v = byte [rbx + 0x90] - 0
         js 0x8063bcb             // unlikely

         goto loc_0x08063bb0;
    loc_0x08063bb0: // orphan
         rax = qword [rbx + 0xb8]
         eax = dword [rax + 0x1c]
         v = al & 1
         if (v) 
         goto loc_0x08063bbe;
    loc_0x08063bbe: // orphan
         v = al & 4
         if (!v) 
         goto loc_0x08063bc2;
    loc_0x08063bf9: // orphan
         r13d = 0
         v = dword [rdx + 0x28] - 0xe078
         r13b = v != 0
         r13d = r13 + r13 + 1
         
         goto loc_0x08063c0e;
    loc_0x08063c1b: // orphan
         
         goto loc_0x08063c20;
    loc_0x08063c20: // orphan
         // CODE XREF from sym.wlc_bmac_btc_mode_set @ 0x8063b7c(x)
         v = esi & esi            // arg2
         if (!v) 
         goto loc_0x08063c24;
    loc_0x08063c75: // orphan
         rdi = qword [rbx + 0xd0]
         rdi += 0x120             // 288 // int64_t arg1
         0x8063c88 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8063c88 // 0x8063c88(0x120, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_btc_mode_set @ 0x8063c83(x)
         eax &= 1
         r12b = al

    loc_0x08063c97: // orphan
         rax = qword [rbx + 0xb0]
         word [var_30h] |= 0x10   // [0x10:2]=0
         v = dword [rax + 4] - 2
         if (v) 
         goto loc_0x08063ca9;
    loc_0x08063ca9: // orphan
         v = byte [rbx + 0x8d] & 0x40
         if (!v) 
         goto loc_0x08063cb2;
    loc_0x08063cb2: // orphan
         word [var_2eh] |= 0x100  // [0x100:2]=0
         dword [rax + 0xc] = 0x30 // '0' // [0x30:4]=0
         
         goto loc_0x08063cc4;
    loc_0x08063cc4: // orphan
         // CODE XREF from sym.wlc_bmac_btc_mode_set @ 0x8063cb0(x)
         word [var_2eh] &= 0xfeff // [0xfeff:2]=0xffff
         
         goto loc_0x08063ccf;
    loc_0x08063ccf: // orphan
         // CODE XREF from sym.wlc_bmac_btc_mode_set @ 0x8063ca7(x)
         v = dword [rbx + 0x84] - 0xc
         if (((unsigned) v) <= 0) 
         goto loc_0x08063cdc;
    loc_0x08063cdc: // orphan
         v = r13d - 5
         if (!v) 
         goto loc_0x08063ce2;
    loc_0x08063ce2: // orphan
         v = r13d - 3
         if (v) 
         goto loc_0x08063ce8;
    loc_0x08063ce8: // orphan
         rdx = qword [rbx + 0xb8]
         v = dword [rdx + 0x3c] - 0x4331 // '1C'
         if (v) 
         goto loc_0x08063cf8;
    loc_0x08063cf8: // orphan
         v = byte [rbx + 0x8e] & 0x40
         if (v) 
         goto loc_0x08063d01;
    loc_0x08063d01: // orphan
         // CODE XREF from sym.wlc_bmac_btc_mode_set @ 0x8063cf6(x)
         word [rax + 8] |= 0x80   // [0x80:2]=0

    loc_0x08063d07: // orphan
         // CODE XREF from sym.wlc_bmac_btc_mode_set @ 0x8063d21(x)
         rax = qword [rbx + 0xb0]

    loc_0x08063d0e: // orphan
         // CODE XREF from sym.wlc_bmac_btc_mode_set @ 0x8063ce0(x)
         word [rax + 8] |= 8
         
         goto loc_0x08063d15;
    loc_0x08063d15: // orphan
         // CODE XREF from sym.wlc_bmac_btc_mode_set @ 0x8063ce6(x)
         v = r13d - 4
         if (v) 
         goto loc_0x08063d1b;
    loc_0x08063d1b: // orphan
         // CODE XREF from sym.wlc_bmac_btc_mode_set @ 0x8063cff(x)
         word [rax + 8] |= 0x100  // [0x100:2]=0
         
         goto loc_0x08063d23;
    loc_0x08063d23: // orphan
         // CODE XREF from sym.wlc_bmac_btc_mode_set @ 0x8063d19(x)
         word [rax + 8] |= 0x14   // [0x14:2]=0

    loc_0x08063d28: // orphan
         // CODE XREF from sym.wlc_bmac_btc_mode_set @ 0x8063d13(x)
         v = dword [rbx + 0x84] - 0xe
         if (((unsigned) v) <= 0) 
         goto loc_0x08063d31;
    loc_0x08063d31: // orphan
         rax = qword [rbx + 0xb8]
         v = byte [rax + 0x1b] & 0x20
         if (!v) 
         goto loc_0x08063d3e;
    loc_0x08063d3e: // orphan
         v = byte [rax + 0x1c] & 1
         if (!v) 
         goto loc_0x08063d44;
    loc_0x08063d44: // orphan
         // CODE XREFS from sym.wlc_bmac_btc_mode_set @ 0x8063d2f(x), 0x8063d3c(x)
         v = byte [rbx + 0x8c] & 1
         if (!v) 
         goto loc_0x08063d4d;
    loc_0x08063d4d: // orphan
         v = byte [rbx + 0x90] - 0
         js 0x8063d7f             // unlikely

         goto loc_0x08063d56;
    loc_0x08063d56: // orphan
         rax = qword [rbx + 0xb8]
         eax = dword [rax + 0x1c]
         v = al & 1
         if (v) 
         goto loc_0x08063d64;
    loc_0x08063d64: // orphan
         v = al & 4
         if (!v) 
         goto loc_0x08063d68;
    loc_0x08063d68: // orphan
         // CODE XREFS from sym.wlc_bmac_btc_mode_set @ 0x8063d42(x), 0x8063d62(x)
         v = byte [rbx + 0xa7] & 0x20
         if (!v) 
         goto loc_0x08063d71;
    loc_0x08063d71: // orphan
         rax = qword [rbx + 0xb0]
         word [rax + 8] |= 0x40   // [0x40:2]=0xffff // 64
         
         goto loc_0x08063d7f;
    loc_0x08063d7f: // orphan
         // CODE XREFS from sym.wlc_bmac_btc_mode_set @ 0x8063d4b(x), 0x8063d54(x), 0x8063d66(x), 0x8063d6f(x)
         rax = qword [rbx + 0xb0]
         v = dword [rax + 4] - 4
         if (v) 
         goto loc_0x08063d8c;
    loc_0x08063d8c: // orphan
         word [var_2ch] |= 0x2000 // [0x2000:2]=0xffff
         
         goto loc_0x08063d94;
    loc_0x08063d94: // orphan
         // CODE XREF from sym.wlc_bmac_btc_mode_set @ 0x8063d8a(x)
         word [rax + 8] |= 1
         
         goto loc_0x08063d9b;
    loc_0x08063d9b: // orphan
         // CODE XREF from sym.wlc_bmac_btc_mode_set @ 0x8063cd6(x)
         word [rax + 8] |= 0xc    // [0xc:2]=48
         rax = qword [rbx + 0xb0]
         dword [rax + 0xc] = 0x870 // [0x870:4]=-1 // 2160

    loc_0x08063dae: // orphan
         // CODE XREF from sym.wlc_bmac_btc_mode_set @ 0x8063cbf(x)
         rax = qword [rbx + 0xb0]
         dword [rax + 0x10] = 0x20 // [0x20:4]=0
         
         goto loc_0x08063dbe;
    loc_0x08063dd2: // orphan
         v = byte [rbx + 0x10c] - 0
         if (!v) 
         goto loc_0x08063ddb;
    loc_0x08063ddb: // orphan
         rdi = rbx                // int64_t arg1
         0x8063de3 ()             // RELOC 32 wlc_bmac_suspend_mac_and_wait @ 0x08063a44 - 0x8063de3 // 0x8063de3(0x0, 0x0, 0x0, 0x0)

    loc_0x08063de3: // orphan
         // CALL XREFS from sym.wlc_bmac_btc_mode_set @ 0x8063dd0(x), 0x8063dd9(x), 0x8063dde(x)
         ecx = word [var_30h]
         esi = 0                  // int64_t arg2
         r8d = 2
         edx = 0x10
         rdi = rbx                // int64_t arg1
         0x8063dfc ()             // RELOC 32 wlc_bmac_mhf @ 0x080629d5 - 0x8063dfc // 0x8063dfc(0x0, 0x0, 0x10, 0x10) // CALL XREF from sym.wlc_bmac_btc_mode_set @ 0x8063df7(x)
         ecx = word [var_2eh]
         r8d = 2
         edx = 0x100
         esi = 1                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8063e18 ()             // RELOC 32 wlc_bmac_mhf @ 0x080629d5 - 0x8063e18 // 0x8063e18(0x0, 0x1, 0x100, 0x0) // CALL XREF from sym.wlc_bmac_btc_mode_set @ 0x8063e13(x)
         ecx = word [var_2ch]
         r8d = 2
         edx = 0x2000
         esi = 2                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8063e34 ()             // RELOC 32 wlc_bmac_mhf @ 0x080629d5 - 0x8063e34 // 0x8063e34(0x0, 0x2, 0x2000, 0x2000) // CALL XREF from sym.wlc_bmac_btc_mode_set @ 0x8063e2f(x)
         rdi = rbx                // int64_t arg1
         fcn.08062bb9 ()          // fcn.08062bb9(0x0)
         v = r12b & r12b
         if (!v) 
         goto loc_0x08063e41;
    loc_0x08063e41: // orphan
         v = byte [rbx + 0x10c] - 0
         if (!v) 
         goto loc_0x08063e4a;
    loc_0x08063e4a: // orphan
         rdi = rbx                // int64_t arg1
         0x8063e52 ()             // RELOC 32 wlc_bmac_enable_mac @ 0x08060d7d - 0x8063e52 // 0x8063e52(0x0, 0x0, 0x0, 0x0)

    loc_0x08063e52: // orphan
         // CALL XREFS from sym.wlc_bmac_btc_mode_set @ 0x8063e3f(x), 0x8063e48(x), 0x8063e4d(x)
         eax = 0

    loc_0x08063e5f: // orphan
         // CODE XREFS from sym.wlc_bmac_btc_mode_set @ 0x8063be2(x), 0x8063c1b(x)
         r13d = 1
         
}

