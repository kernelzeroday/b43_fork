// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_dig_lpf_override_acphy (uint32_t arg1) {
        push (rbp)
        v = sil & sil
        rbp = rsp
        push (r12)
        r12b = sil
        push (rbx)
        rbx = rdi     // arg1
        if (!v) goto loc_0x8090d6f // likely
        goto loc_0x08090c7b;
    loc_0x08090d6f:
        // CODE XREFS from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090c75(x), 0x8090d5e(x)
        v = byte [rbx + 0xf82] - 0
        if (!v) goto loc_0x8091006 // unlikely
        goto loc_0x08090d7c;
    loc_0x08091006:
        // CALL XREFS from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090d64(x), 0x8090d76(x), 0x8090e4b(x), 0x8091001(x)
        rbx = pop ()
        r12 = pop ()
        leave         // rsp
        return
        goto loc_0x08090c88;
        return rax;
    loc_0x08090c88:
        esi = 0x18b   // 395
        0x8090c92 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090c92 // 0x8090c92(0x0, 0x18b, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090c8d(x)
        esi = 0x18c   // 396
        rdi = rbx     // int64_t arg1
        word [rbx + 0xf6e] = ax // [0xf6e:2]=0xffff // 3950
        0x8090ca6 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090ca6 // 0x8090ca6(0x0, 0x18c, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090ca1(x)
        esi = 0x18d   // 397
        rdi = rbx     // int64_t arg1
        word [rbx + 0xf70] = ax // [0xf70:2]=0xffff // 3952
        0x8090cba ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090cba // 0x8090cba(0x0, 0x18d, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090cb5(x)
        esi = 0x18e   // 398
        rdi = rbx     // int64_t arg1
        word [rbx + 0xf72] = ax // [0xf72:2]=0xffff // 3954
        0x8090cce ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090cce // 0x8090cce(0x0, 0x18e, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090cc9(x)
        esi = 0x18f   // 399
        rdi = rbx     // int64_t arg1
        word [rbx + 0xf74] = ax // [0xf74:2]=0xffff // 3956
        0x8090ce2 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090ce2 // 0x8090ce2(0x0, 0x18f, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090cdd(x)
        esi = 0x190   // 400
        rdi = rbx     // int64_t arg1
        word [rbx + 0xf76] = ax // [0xf76:2]=0xffff // 3958
        0x8090cf6 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090cf6 // 0x8090cf6(0x0, 0x190, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090cf1(x)
        esi = 0x191   // 401
        rdi = rbx     // int64_t arg1
        word [rbx + 0xf78] = ax // [0xf78:2]=0xffff // 3960
        0x8090d0a ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090d0a // 0x8090d0a(0x0, 0x191, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090d05(x)
        esi = 0x192   // 402
        rdi = rbx     // int64_t arg1
        word [rbx + 0xf7a] = ax // [0xf7a:2]=0xffff // 3962
        0x8090d1e ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090d1e // 0x8090d1e(0x0, 0x192, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090d19(x)
        esi = 0x193   // 403
        rdi = rbx     // int64_t arg1
        word [rbx + 0xf7c] = ax // [0xf7c:2]=0xffff // 3964
        0x8090d32 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090d32 // 0x8090d32(0x0, 0x193, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090d2d(x)
        esi = 0x194   // 404
        word [rbx + 0xf7e] = ax // [0xf7e:2]=0xffff // 3966
        rdi = rbx     // int64_t arg1
        0x8090d46 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090d46 // 0x8090d46(0x0, 0x194, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090d41(x)
        byte [rbx + 0xf82] = 1 // [0xf82:1]=0 // 1
        word [rbx + 0xf80] = ax // [0xf80:2]=0xffff // 3968
        
    loc_0x08090d54:
        // CODE XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090c82(x)
        v = r12b - 1  // 1
        if (!v) goto loc_0x8090e50 // unlikely
        goto loc_0x08090d5e;
        return rax;
    loc_0x08090d5e:
        if (((unsigned) v) < 0) goto 0x8090d6f // unlikely
        goto loc_0x08090d60;
    loc_0x08090d60:
        v = r12b - 2  // 2
        if (v) goto loc_0x8091006 // likely
        goto loc_0x08090d6a;
    loc_0x08090d6a:
        goto loc_0x8090f6a
        
    loc_0x08090f6a:
        // CODE XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090d6a(x)
        edx = 0x2d4   // 724
        esi = 0x18b   // 395
        rdi = rbx     // int64_t arg1
        0x8090f7c ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090f7c // 0x8090f7c(0x0, 0x18b, 0x2d4, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090f77(x)
        edx = 0
        esi = 0x18c   // 396
        rdi = rbx     // int64_t arg1
        0x8090f8b ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090f8b // 0x8090f8b(0x0, 0x18c, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090f86(x)
        edx = 0
        esi = 0x18d   // 397
        rdi = rbx     // int64_t arg1
        0x8090f9a ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090f9a // 0x8090f9a(0x0, 0x18d, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090f95(x)
        edx = 0
        esi = 0x18e   // 398
        rdi = rbx     // int64_t arg1
        0x8090fa9 ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090fa9 // 0x8090fa9(0x0, 0x18e, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090fa4(x)
        edx = 0
        esi = 0x18f   // 399
        rdi = rbx     // int64_t arg1
        0x8090fb8 ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090fb8 // 0x8090fb8(0x0, 0x18f, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090fb3(x)
        edx = 0x2d4   // 724
        esi = 0x190   // 400
        rdi = rbx     // int64_t arg1
        0x8090fca ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090fca // 0x8090fca(0x0, 0x190, 0x2d4, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090fc5(x)
        edx = 0
        esi = 0x191   // 401
        rdi = rbx     // int64_t arg1
        0x8090fd9 ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090fd9 // 0x8090fd9(0x0, 0x191, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090fd4(x)
        edx = 0
        esi = 0x192   // 402
        rdi = rbx     // int64_t arg1
        0x8090fe8 ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090fe8 // 0x8090fe8(0x0, 0x192, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090fe3(x)
        edx = 0
        esi = 0x193   // 403
        rdi = rbx     // int64_t arg1
        0x8090ff7 ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090ff7 // 0x8090ff7(0x0, 0x193, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090ff2(x)
        edx = 0
        return rax;
    loc_0x08090d7c: // orphan
         edx = word [rbx + 0xf6e]
         esi = 0x18b              // 395
         rdi = rbx                // int64_t arg1
         0x8090d90 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090d90 // 0x8090d90(0x0, 0x18b, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090d8b(x)
         edx = word [rbx + 0xf70]
         esi = 0x18c              // 396
         rdi = rbx                // int64_t arg1
         0x8090da4 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090da4 // 0x8090da4(0x0, 0x18c, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090d9f(x)
         edx = word [rbx + 0xf72]
         esi = 0x18d              // 397
         rdi = rbx                // int64_t arg1
         0x8090db8 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090db8 // 0x8090db8(0x0, 0x18d, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090db3(x)
         edx = word [rbx + 0xf74]
         esi = 0x18e              // 398
         rdi = rbx                // int64_t arg1
         0x8090dcc ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090dcc // 0x8090dcc(0x0, 0x18e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090dc7(x)
         edx = word [rbx + 0xf76]
         esi = 0x18f              // 399
         rdi = rbx                // int64_t arg1
         0x8090de0 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090de0 // 0x8090de0(0x0, 0x18f, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090ddb(x)
         edx = word [rbx + 0xf78]
         esi = 0x190              // 400
         rdi = rbx                // int64_t arg1
         0x8090df4 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090df4 // 0x8090df4(0x0, 0x190, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090def(x)
         edx = word [rbx + 0xf7a]
         esi = 0x191              // 401
         rdi = rbx                // int64_t arg1
         0x8090e08 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090e08 // 0x8090e08(0x0, 0x191, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090e03(x)
         edx = word [rbx + 0xf7c]
         esi = 0x192              // 402
         rdi = rbx                // int64_t arg1
         0x8090e1c ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090e1c // 0x8090e1c(0x0, 0x192, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090e17(x)
         edx = word [rbx + 0xf7e]
         esi = 0x193              // 403
         rdi = rbx                // int64_t arg1
         0x8090e30 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090e30 // 0x8090e30(0x0, 0x193, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090e2b(x)
         edx = word [rbx + 0xf80]
         esi = 0x194              // 404
         rdi = rbx                // int64_t arg1
         0x8090e44 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090e44 // 0x8090e44(0x0, 0x194, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090e3f(x)
         byte [rbx + 0xf82] = 0   // [0xf82:1]=1
         
         goto loc_0x08090e50;
    loc_0x08090e50: // orphan
         // CODE XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090d58(x)
         esi = 0x181              // 385
         rdi = rbx                // int64_t arg1
         0x8090e5d ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090e5d // 0x8090e5d(0x0, 0x181, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090e58(x)
         esi = 0x18b              // 395
         edx = ax
         rdi = rbx                // int64_t arg1
         0x8090e6d ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090e6d // 0x8090e6d(0x0, 0x18b, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090e68(x)
         esi = 0x182              // 386
         rdi = rbx                // int64_t arg1
         0x8090e7a ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090e7a // 0x8090e7a(0x0, 0x182, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090e75(x)
         esi = 0x18c              // 396
         edx = ax
         rdi = rbx                // int64_t arg1
         0x8090e8a ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090e8a // 0x8090e8a(0x0, 0x18c, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090e85(x)
         esi = 0x183              // 387
         rdi = rbx                // int64_t arg1
         0x8090e97 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090e97 // 0x8090e97(0x0, 0x183, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090e92(x)
         esi = 0x18d              // 397
         edx = ax
         rdi = rbx                // int64_t arg1
         0x8090ea7 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090ea7 // 0x8090ea7(0x0, 0x18d, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090ea2(x)
         esi = 0x186              // 390
         rdi = rbx                // int64_t arg1
         0x8090eb4 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090eb4 // 0x8090eb4(0x0, 0x186, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090eaf(x)
         esi = 0x190              // 400
         edx = ax
         rdi = rbx                // int64_t arg1
         0x8090ec4 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090ec4 // 0x8090ec4(0x0, 0x190, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090ebf(x)
         esi = 0x187              // 391
         rdi = rbx                // int64_t arg1
         0x8090ed1 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090ed1 // 0x8090ed1(0x0, 0x187, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090ecc(x)
         esi = 0x191              // 401
         edx = ax
         rdi = rbx                // int64_t arg1
         0x8090ee1 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090ee1 // 0x8090ee1(0x0, 0x191, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090edc(x)
         esi = 0x188              // 392
         rdi = rbx                // int64_t arg1
         0x8090eee ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090eee // 0x8090eee(0x0, 0x188, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090ee9(x)
         esi = 0x192              // 402
         edx = ax
         rdi = rbx                // int64_t arg1
         0x8090efe ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090efe // 0x8090efe(0x0, 0x192, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090ef9(x)
         esi = 0x184              // 388
         rdi = rbx                // int64_t arg1
         0x8090f0b ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090f0b // 0x8090f0b(0x0, 0x184, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090f06(x)
         esi = 0x18e              // 398
         edx = ax
         rdi = rbx                // int64_t arg1
         0x8090f1b ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090f1b // 0x8090f1b(0x0, 0x18e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090f16(x)
         esi = 0x185              // 389
         rdi = rbx                // int64_t arg1
         0x8090f28 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090f28 // 0x8090f28(0x0, 0x185, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090f23(x)
         esi = 0x18f              // 399
         edx = ax
         rdi = rbx                // int64_t arg1
         0x8090f38 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090f38 // 0x8090f38(0x0, 0x18f, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090f33(x)
         esi = 0x189              // 393
         rdi = rbx                // int64_t arg1
         0x8090f45 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090f45 // 0x8090f45(0x0, 0x189, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090f40(x)
         esi = 0x193              // 403
         edx = ax
         rdi = rbx                // int64_t arg1
         0x8090f55 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8090f55 // 0x8090f55(0x0, 0x193, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090f50(x)
         esi = 0x18a              // 394
         rdi = rbx                // int64_t arg1
         0x8090f62 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8090f62 // 0x8090f62(0x0, 0x18a, 0x0, 0x0) // CALL XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090f5d(x)
         edx = ax
         
         goto loc_0x08090f6a;
    loc_0x08090ff9: // orphan
         // CODE XREF from sym.wlc_phy_dig_lpf_override_acphy @ 0x8090f65(x)
         esi = 0x194              // 404
         rdi = rbx                // int64_t arg1
         0x8091006 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8091006 // 0x8091006(0x0, 0x194, 0x0, 0x0)

}

