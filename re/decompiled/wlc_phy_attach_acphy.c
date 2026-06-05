// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_attach_acphy (int64_t arg1) {
        push (rbp)
        esi = 0x920   // 2336
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x48
        dword [0x080a19af] |= 1 // [0x80a19ae:4]=0xc045c701// RELOC 32 phyhal_msg_level @ 0x0857a9d8 - 0x80a19af
        dword [var_40h] = 0xc145c602
        invalid
        byte [var_3eh] = 7
        byte [var_3dh] = 0xa
        byte [var_3ch] = 8
        byte [var_3bh] = 8
        rax = qword [rdi + 0x20] // arg1
        rdi = qword [rax + 0x10] // int64_t arg1
        0x80a19d4 ()  // RELOC 32 osl_malloc @ 0x08181640 - 0x80a19d4 // 0x80a19d4(-1, 0x920, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a19cf(x)
        v = rax & rax
        qword [rbx + 0x138] = rax
        if (!v) goto loc_0x80a31a7 // unlikely
        goto loc_0x080a19e4;
    loc_0x080a31a7:
        // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a19de(x), 0x80a280e(x)
        eax = 0
        goto loc_0x80a31ad
        
    loc_0x080a31ad:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a31a9(x)
        rsp += 0x48
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
        goto loc_0x080a1d43;
        return rax;
    loc_0x080a1d43:
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3600
        rdi = rbx     // int64_t arg1
        0x80a1d52 ()  // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a1d52 // 0x80a1d52(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a1d4d(x)
        eax = al
        dword [r13 + 0x4c] = eax
        goto loc_0x80a1d63
        
    loc_0x080a1d63:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1d59(x)
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x360d
        rdi = rbx     // int64_t arg1
        0x80a1d72 ()  // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a1d72 // 0x80a1d72(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a1d6d(x)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a1d96 // likely
        goto loc_0x080a1d7b;
        return rax;
    loc_0x080a1d7b:
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x360d
        rdi = rbx     // int64_t arg1
        0x80a1d8a ()  // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a1d8a // 0x80a1d8a(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a1d85(x)
        eax = al
        dword [r13 + 0xb0] = eax
        goto loc_0x80a1da1
        
    loc_0x080a1da1:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1d94(x)
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3619
        rdi = rbx     // int64_t arg1
        0x80a1db0 ()  // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a1db0 // 0x80a1db0(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a1dab(x)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a1dd4 // likely
        goto loc_0x080a1db9;
        return rax;
    loc_0x080a1db9:
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3619
        rdi = rbx     // int64_t arg1
        0x80a1dc8 ()  // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a1dc8 // 0x80a1dc8(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a1dc3(x)
        eax = al
        dword [r13 + 0xac] = eax
        goto loc_0x80a1ddf
        
    loc_0x080a1ddf:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1dd2(x)
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3625
        rdi = rbx     // int64_t arg1
        0x80a1dee ()  // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a1dee // 0x80a1dee(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a1de9(x)
        v = rax & rax
        if (!v) goto loc_0x80a1e0c // likely
        goto loc_0x080a1df3;
        return rax;
    loc_0x080a1df3:
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3625
        rdi = rbx     // int64_t arg1
        0x80a1e02 ()  // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a1e02 // 0x80a1e02(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a1dfd(x)
        byte [r12 + 0x342] = al
        goto loc_0x80a1e15
        
    loc_0x080a1e15:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1e0a(x)
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x362d
        rdi = rbx     // int64_t arg1
        0x80a1e24 ()  // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a1e24 // 0x80a1e24(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a1e1f(x)
        v = rax & rax
        if (!v) goto loc_0x80a1f07 // likely
        goto loc_0x080a1e2d;
        return rax;
    loc_0x080a1e2d:
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x362d
        rdi = rbx     // int64_t arg1
        0x80a1e3c ()  // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a1e3c // 0x80a1e3c(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a1e37(x)
        dl = al
        edx &= 7
        byte [r12 + 0x343] = dl
        edx = eax
        edx >>>= 9
        edx &= 1
        byte [r12 + 0x346] = dl
        edx = eax
        edx >>>= 0xa
        edx &= 1
        byte [r12 + 0x347] = dl
        edx = eax
        edx &= 0x100  // 256
        edx >>>= 8
        byte [r12 + 0x34c] = dl
        edx = eax
        edx &= 0x70
        edx >>>= 4
        byte [r12 + 0x349] = dl
        edx = eax
        edx &= 0x80   // 128
        edx >>>= 7
        byte [r12 + 0x348] = dl
        edx = eax
        edx >>>= 3
        edx &= 1
        byte [r12 + 0x345] = dl
        edx = eax
        edx >>>= 0xd
        edx &= 1
        byte [r12 + 0x34e] = dl
        edx = eax
        edx &= 0x800  // 2048
        edx >>>= 0xb
        byte [r12 + 0x34d] = dl
        edx = eax
        edx >>>= 0xc
        edx &= 1
        byte [r12 + 0x34f] = dl
        edx = eax
        eax &= 0x8000
        edx &= 0x4000
        eax >>>= 0xf
        edx >>>= 0xe
        byte [r12 + 0x355] = al
        byte [r12 + 0x354] = dl
        goto loc_0x80a1f73
        
    loc_0x080a1f73:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1f05(x)
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3639
        rdi = rbx     // int64_t arg1
        0x80a1f82 ()  // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a1f82 // 0x80a1f82(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a1f7d(x)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a1fa4 // likely
        goto loc_0x080a1f8b;
        return rax;
    loc_0x080a1f8b:
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3639
        rdi = rbx     // int64_t arg1
        0x80a1f9a ()  // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a1f9a // 0x80a1f9a(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a1f95(x)
        word [r13 + 0xcc] = ax
        goto loc_0x80a1fae
        
    loc_0x080a1fae:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1fa2(x)
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3641
        rdi = rbx     // int64_t arg1
        0x80a1fbd ()  // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a1fbd // 0x80a1fbd(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a1fb8(x)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a1fdf // likely
        goto loc_0x080a1fc6;
        return rax;
    loc_0x080a1fc6:
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3641
        rdi = rbx     // int64_t arg1
        0x80a1fd5 ()  // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a1fd5 // 0x80a1fd5(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a1fd0(x)
        word [r13 + 0xce] = ax
        goto loc_0x80a1fe9
        
    loc_0x080a1fe9:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1fdd(x)
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x364b
        rdi = rbx     // int64_t arg1
        0x80a1ff8 ()  // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a1ff8 // 0x80a1ff8(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a1ff3(x)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a201a // likely
        goto loc_0x080a2001;
        return rax;
    loc_0x080a2001:
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x364b
        rdi = rbx     // int64_t arg1
        0x80a2010 ()  // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a2010 // 0x80a2010(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a200b(x)
        word [r13 + 0xd0] = ax
        goto loc_0x80a2024
        
    loc_0x080a2024:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2018(x)
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3655
        rdi = rbx     // int64_t arg1
        0x80a2033 ()  // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a2033 // 0x80a2033(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a202e(x)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a2055 // likely
        goto loc_0x080a203c;
        return rax;
    loc_0x080a203c:
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3655
        rdi = rbx     // int64_t arg1
        0x80a204b ()  // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a204b // 0x80a204b(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2046(x)
        word [r13 + 0xd2] = ax
        goto loc_0x80a205f
        
    loc_0x080a205f:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2053(x)
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x365f
        rdi = rbx     // int64_t arg1
        0x80a206e ()  // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a206e // 0x80a206e(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2069(x)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a2090 // likely
        goto loc_0x080a2077;
        return rax;
    loc_0x080a2077:
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x365f
        rdi = rbx     // int64_t arg1
        0x80a2086 ()  // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a2086 // 0x80a2086(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2081(x)
        word [r13 + 0xd4] = ax
        goto loc_0x80a209a
        
    loc_0x080a209a:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a208e(x)
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3669
        rdi = rbx     // int64_t arg1
        0x80a20a9 ()  // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a20a9 // 0x80a20a9(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a20a4(x)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a20ca // likely
        goto loc_0x080a20b2;
        return rax;
    loc_0x080a20b2:
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3669
        rdi = rbx     // int64_t arg1
        0x80a20c1 ()  // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a20c1 // 0x80a20c1(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a20bc(x)
        byte [r13 + 0xd6] = al
        goto loc_0x80a20d2
        
    loc_0x080a20d2:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a20c8(x)
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3674
        rdi = rbx     // int64_t arg1
        0x80a20e1 ()  // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a20e1 // 0x80a20e1(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a20dc(x)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a2102 // likely
        goto loc_0x080a20ea;
        return rax;
    loc_0x080a20ea:
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3674
        rdi = rbx     // int64_t arg1
        0x80a20f9 ()  // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a20f9 // 0x80a20f9(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a20f4(x)
        byte [r13 + 0xd7] = al
        goto loc_0x80a210a
        
    loc_0x080a210a:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2100(x)
        rax = qword [rbx + 0x20]
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x367f
        rdi = rbx     // int64_t arg1
        eax = dword [rax + 0x68]
        eax >>>= 1
        eax &= 1
        byte [r12 + 0x344] = al
        rax = qword [rbx + 0x20]
        eax = dword [rax + 0x64]
        eax &= 1
        byte [r12 + 0x34b] = al
        rax = qword [rbx + 0x20]
        eax = dword [rax + 0x64]
        eax >>>= 0x1d
        eax &= 1
        byte [r12 + 0x34a] = al
        0x80a2154 ()  // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a2154 // 0x80a2154(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a214f(x)
        v = rax & rax
        if (!v) goto loc_0x80a2172 // unlikely
        goto loc_0x080a2159;
        return rax;
    loc_0x080a2159:
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x367f
        rdi = rbx     // int64_t arg1
        0x80a2168 ()  // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a2168 // 0x80a2168(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2163(x)
        byte [r12 + 0x410] = al // [0x410:1]=0 // 1040
        goto loc_0x80a217b
        
    loc_0x080a217b:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2170(x)
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3688
        rdi = rbx     // int64_t arg1
        0x80a218a ()  // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a218a // 0x80a218a(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2185(x)
        v = rax & rax
        if (!v) goto loc_0x80a21a8 // likely
        goto loc_0x080a218f;
        return rax;
    loc_0x080a218f:
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3688
        rdi = rbx     // int64_t arg1
        0x80a219e ()  // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a219e // 0x80a219e(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2199(x)
        byte [r12 + 0x411] = al // [0x411:1]=0 // 1041
        goto loc_0x80a21b1
        
    loc_0x080a21b1:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a21a6(x)
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3691
        rdi = rbx     // int64_t arg1
        0x80a21c0 ()  // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a21c0 // 0x80a21c0(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a21bb(x)
        v = rax & rax
        if (!v) goto loc_0x80a21de // likely
        goto loc_0x080a21c5;
        return rax;
    loc_0x080a21c5:
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3691
        rdi = rbx     // int64_t arg1
        0x80a21d4 ()  // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a21d4 // 0x80a21d4(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a21cf(x)
        byte [r12 + 0x8fe] = al // [0x8fe:1]=1
        goto loc_0x80a21e7
        
    loc_0x080a21e7:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a21dc(x)
        esi = 0xb
        rdi = rbx     // int64_t arg1
        0x80a21f4 ()  // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80a21f4 // 0x80a21f4(0x0, 0xb, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a21ef(x)
        rdx = qword [rbx + 0x20]
        eax &= 7
        byte [rbx + 0x168] = al
        eax = dword [rdx + 0x3c]
        v = eax - 0x4360 // '`C'
        if (v) goto loc_0x80a221c // likely
        goto loc_0x080a220b;
        return rax;
    loc_0x080a220b:
        eax = dword [rdx + 0x58]
        v = eax - 0x137 // 311
        if (!v) goto loc_0x80a2223 // unlikely
        goto loc_0x080a2215;
    loc_0x080a2223:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2213(x)
        byte [rbx + 0x168] = 2
        
    loc_0x080a222a:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2221(x)
        rdi = qword [rbx + 0x138]
        esi = 0
        edx = 0x10
        byte [rbx + 0xc40] = 1 // [0xc40:1]=1 // 1
        byte [rbx + 0xfa0] = 1 // [0xfa0:1]=1 // 1
        byte [rbx + 0x224] = 1
        rdi += 0x2c   // int64_t arg1
        0x80a2256 ()  // RELOC 32 osl_memset @ 0x08181c60 - 0x80a2256 // 0x80a2256(0x2b, 0x0, 0x10, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2251(x)
        rdi = qword [rbx + 0x138]
        esi = 0
        edx = 4
        rdi += 0x3d   // int64_t arg1
        0x80a226d ()  // RELOC 32 osl_memset @ 0x08181c60 - 0x80a226d // 0x80a226d(0x3c, 0x0, 0x4, 0x0)
        // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2268(x)
        rax = qword [rbx + 0x138]
        byte [rax + 0x43] = 0
        rax = qword [rbx + 0x138]
        byte [rax + 0x44] = 0
        rax = qword [rbx + 0x138]
        byte [rax + 0x3c] = 0
        eax = dword [rbx + 0x164]
        v = eax - 5
        if (!v) goto loc_0x80a22be // unlikely
        goto loc_0x080a2299;
    loc_0x080a1d5b: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1d41(x)
         dword [r13 + 0x4c] = 4

    loc_0x080a1d96: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1d79(x)
         dword [r13 + 0xb0] = 0

    loc_0x080a1dd4: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1db7(x)
         dword [r13 + 0xac] = 0

    loc_0x080a1e0c: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1df1(x)
         byte [r12 + 0x342] = 0

    loc_0x080a1f07: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1e27(x)
         byte [r12 + 0x343] = 0
         byte [r12 + 0x346] = 0
         byte [r12 + 0x347] = 0
         byte [r12 + 0x34c] = 0
         byte [r12 + 0x349] = 0
         byte [r12 + 0x348] = 0
         byte [r12 + 0x345] = 0
         byte [r12 + 0x34d] = 0
         byte [r12 + 0x34e] = 0
         byte [r12 + 0x34f] = 0
         byte [r12 + 0x354] = 0
         byte [r12 + 0x355] = 0

    loc_0x080a1fa4: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1f89(x)
         word [r13 + 0xcc] = 0

    loc_0x080a1fdf: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1fc4(x)
         word [r13 + 0xce] = 0

    loc_0x080a201a: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1fff(x)
         word [r13 + 0xd0] = 0

    loc_0x080a2055: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a203a(x)
         word [r13 + 0xd2] = 0

    loc_0x080a2090: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2075(x)
         word [r13 + 0xd4] = 0

    loc_0x080a20ca: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a20b0(x)
         byte [r13 + 0xd6] = 0

    loc_0x080a2102: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a20e8(x)
         byte [r13 + 0xd7] = 0

    loc_0x080a2172: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2157(x)
         byte [r12 + 0x410] = 0   // [0x410:1]=0

    loc_0x080a21a8: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a218d(x)
         byte [r12 + 0x411] = 0   // [0x411:1]=0

    loc_0x080a21de: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a21c3(x)
         byte [r12 + 0x8fe] = 1   // [0x8fe:1]=0

    loc_0x080a2215: // orphan
         v = eax - 0x117          // 279
         
         goto loc_0x080a221c;
    loc_0x080a221c: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2209(x)
         v = eax - 0x4352         // 'RC'

    loc_0x080a2221: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a221a(x)
         if (v) 
         goto loc_0x080a2223;
    loc_0x080a2299: // orphan
         v = eax - 2
         if (!v) 
         goto loc_0x080a229e;
    loc_0x080a229e: // orphan
         v = eax - 6
         if (!v) 
         goto loc_0x080a22a3;
    loc_0x080a22a3: // orphan
         v = eax - 3
         if (v) 
         goto loc_0x080a22a8;
    loc_0x080a22a8: // orphan
         
         goto loc_0x080a22aa;
    loc_0x080a22aa: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a22ed(x)
         v = cl - 1
         al = 0xe4
         if (((unsigned) v) <= 0) 
         goto loc_0x080a22b1;
    loc_0x080a22b1: // orphan
         v = dl - 3
         al = v != 0
         eax -= 0x1a

    loc_0x080a22ba: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a22af(x)
         ecx++
         
         goto loc_0x080a22be;
    loc_0x080a22be: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a2297(x), 0x80a229c(x), 0x80a22a1(x), 0x80a22a8(x)
         ecx = 0
         edx = 0
         al = 0xe2

    loc_0x080a22c4: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a22bc(x)
         rdi = qword [rbx + 0x138]
         rsi = ecx
         edx++
         v = dl - 5
         byte [rdi + rsi*4 + 0x18] = al
         rdi = qword [rbx + 0x138]
         byte [rdi + rsi*4 + 0x19] = al
         rdi = qword [rbx + 0x138]
         byte [rdi + rsi*4 + 0x1a] = al
         if (v) 
         goto loc_0x080a22ef;
    loc_0x080a22ef: // orphan
         
         goto loc_0x080a22f1;
    loc_0x080a22f1: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a22a6(x)
         v = eax - 1
         if (((unsigned) v) > 0) 
         goto loc_0x080a22f6;
    loc_0x080a22f6: // orphan
         eax = 0

    loc_0x080a22f8: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2324(x)
         rcx = qword [rbx + 0x138]
         rdx = eax
         eax++
         v = eax - 5
         byte [rcx + rdx*4 + 0x18] = 0xe2 // [0xe2:1]=255
         rcx = qword [rbx + 0x138]
         byte [rcx + rdx*4 + 0x19] = 0xe2 // [0xe2:1]=255
         rcx = qword [rbx + 0x138]
         byte [rcx + rdx*4 + 0x1a] = 0xe2 // [0xe2:1]=255
         if (v) 
         goto loc_0x080a2326;
    loc_0x080a2326: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a22ef(x), 0x80a22f4(x)
         rax = qword [rbx + 0x20]
         r14 = qword [rbx + 0x138]
         r13 = var_60h
         eax = dword [rax + 0x64]
         eax >>>= 0xc
         eax &= 1
         byte [r14 + 0x340] = al
         rax = qword [rbx + 0x20]
         eax = dword [rax + 0x64]
         eax >>>= 0x1c
         eax &= 1
         byte [r14 + 0x341] = al
         byte [var_62h] = 0
         
         goto loc_0x080a2362;
    loc_0x080a2362: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a27fe(x)
         r15d = byte [var_62h]
         r8 = r15d
         r8 = r8 + r8*2
         r8 = r14 + r8
         rax = r8 + 0x3e0
         byte [r8 + 0x3e0] = 0
         byte [rax + 1] = 0
         byte [rax + 2] = 0
         byte [rax + 0xc] = 0
         byte [rax + 0xd] = 0
         byte [rax + 0xe] = 0
         rax = r8 + 0x3f0
         byte [rax + 8] = 0
         byte [rax + 9] = 0
         byte [rax + 0xa] = 0
         rax = r8 + 0x400
         byte [rax + 4] = 0
         byte [rax + 5] = 0
         byte [rax + 6] = 0
         v = byte [r14 + 0x340] - 0
         if (!v) 
         goto loc_0x080a23c9;
    loc_0x080a23c9: // orphan
         ecx = r15d
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x36a0
         esi = 0x1e
         rdi = r13                // int64_t arg1
         eax = 0
         qword [var_70h] = r8
         0x80a23e6 ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x80a23e6 // 0x80a23e6(0x0, 0x1e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a23e1(x)
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a23f1 ()             // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a23f1 // 0x80a23f1(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a23ec(x)
         v = rax & rax
         if (!v) 
         goto loc_0x080a23f6;
    loc_0x080a23f6: // orphan
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a2401 ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a2401 // 0x80a2401(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a23fc(x)
         r8 = qword [var_70h]
         eax = rax + rax + 6
         byte [r8 + 0x3e0] = al

    loc_0x080a2410: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a23f4(x)
         ecx = r15d
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x36b5
         esi = 0x1e
         rdi = r13                // int64_t arg1
         eax = 0
         0x80a2429 ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x80a2429 // 0x80a2429(0x0, 0x1e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2424(x)
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a2434 ()             // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a2434 // 0x80a2434(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a242f(x)
         v = rax & rax
         if (!v) 
         goto loc_0x080a2439;
    loc_0x080a2439: // orphan
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a2444 ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a2444 // 0x80a2444(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a243f(x)
         rdx = r15d
         rdx = rdx + rdx*2
         byte [r14 + rdx + 0x3e2] = al

    loc_0x080a2453: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a23c3(x), 0x80a2437(x)
         ecx = r15d
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x36cb
         esi = 0x1e
         rdi = r13                // int64_t arg1
         eax = 0
         0x80a246c ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x80a246c // 0x80a246c(0x0, 0x1e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2467(x)
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a2477 ()             // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a2477 // 0x80a2477(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2472(x)
         v = rax & rax
         if (!v) 
         goto loc_0x080a247c;
    loc_0x080a247c: // orphan
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a2487 ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a2487 // 0x80a2487(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2482(x)
         rdx = r15d
         eax = rax + rax + 8
         rdx = rdx + rdx*2
         byte [r14 + rdx + 0x3e1] = al

    loc_0x080a249a: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a247a(x)
         v = byte [r14 + 0x341] - 0
         if (!v) 
         goto loc_0x080a24a8;
    loc_0x080a24a8: // orphan
         ecx = r15d
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x36dd
         esi = 0x1e
         rdi = r13                // int64_t arg1
         eax = 0
         0x80a24c1 ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x80a24c1 // 0x80a24c1(0x0, 0x1e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a24bc(x)
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a24cc ()             // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a24cc // 0x80a24cc(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a24c7(x)
         v = rax & rax
         if (!v) 
         goto loc_0x080a24d1;
    loc_0x080a24d1: // orphan
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a24dc ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a24dc // 0x80a24dc(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a24d7(x)
         rdx = r15d
         eax = rax + rax + 6
         rdx = rdx + rdx*2
         byte [r14 + rdx + 0x3ec] = al // [0x3ec:1]=0

    loc_0x080a24ef: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a24cf(x)
         ecx = r15d
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x36f2
         esi = 0x1e
         rdi = r13                // int64_t arg1
         eax = 0
         0x80a2508 ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x80a2508 // 0x80a2508(0x0, 0x1e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2503(x)
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a2513 ()             // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a2513 // 0x80a2513(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a250e(x)
         v = rax & rax
         if (!v) 
         goto loc_0x080a2518;
    loc_0x080a2518: // orphan
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a2523 ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a2523 // 0x80a2523(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a251e(x)
         rdx = r15d
         rdx = rdx + rdx*2
         byte [r14 + rdx + 0x3ee] = al // [0x3ee:1]=0

    loc_0x080a2532: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a24a2(x), 0x80a2516(x)
         ecx = r15d
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3708
         esi = 0x1e
         rdi = r13                // int64_t arg1
         eax = 0
         0x80a254b ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x80a254b // 0x80a254b(0x0, 0x1e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2546(x)
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a2556 ()             // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a2556 // 0x80a2556(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2551(x)
         v = rax & rax
         if (!v) 
         goto loc_0x080a255b;
    loc_0x080a255b: // orphan
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a2566 ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a2566 // 0x80a2566(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2561(x)
         rdx = r15d
         eax = rax + rax + 8
         rdx = rdx + rdx*2
         byte [r14 + rdx + 0x3ed] = al // [0x3ed:1]=0

    loc_0x080a2579: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2559(x)
         v = byte [r14 + 0x341] - 0
         if (v) 
         goto loc_0x080a2583;
    loc_0x080a2583: // orphan
         r8d = 0
         byte [var_61h] = 0
         
         goto loc_0x080a258c;
    loc_0x080a258c: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2581(x)
         ecx = r15d
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x371a
         esi = 0x1e
         rdi = r13                // int64_t arg1
         eax = 0
         0x80a25a5 ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x80a25a5 // 0x80a25a5(0x0, 0x1e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a25a0(x)
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a25b0 ()             // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a25b0 // 0x80a25b0(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a25ab(x)
         v = rax & rax
         byte [var_61h] = 0
         if (!v) 
         goto loc_0x080a25b9;
    loc_0x080a25b9: // orphan
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a25c4 ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a25c4 // 0x80a25c4(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a25bf(x)
         byte [var_61h] = al

    loc_0x080a25c7: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a25b7(x)
         ecx = r15d
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3730
         esi = 0x1e
         rdi = r13                // int64_t arg1
         eax = 0
         0x80a25e0 ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x80a25e0 // 0x80a25e0(0x0, 0x1e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a25db(x)
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a25eb ()             // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a25eb // 0x80a25eb(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a25e6(x)
         r8d = 0
         v = rax & rax
         if (!v) 
         goto loc_0x080a25f3;
    loc_0x080a25f3: // orphan
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a25fe ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a25fe // 0x80a25fe(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a25f9(x)
         r8b = al

    loc_0x080a2601: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a258a(x), 0x80a25f1(x)
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3747
         ecx = r15d
         esi = 0x1e
         rdi = r13                // int64_t arg1
         eax = 0
         byte [var_70h] = r8b
         0x80a261e ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x80a261e // 0x80a261e(0x0, 0x1e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2619(x)
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a2629 ()             // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a2629 // 0x80a2629(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2624(x)
         edx = 0
         v = rax & rax
         r8b = byte [var_70h]
         if (!v) 
         goto loc_0x080a2634;
    loc_0x080a2634: // orphan
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a263f ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a263f // 0x80a263f(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a263a(x)
         r8b = byte [var_70h]
         dl = al

    loc_0x080a2645: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2632(x)
         v = r8b & r8b
         if (v) 
         goto loc_0x080a264a;
    loc_0x080a264a: // orphan
         v = byte [var_61h] - 0
         if (v) 
         goto loc_0x080a2650;
    loc_0x080a2650: // orphan
         v = dl & dl
         if (!v) 
         goto loc_0x080a2654;
    loc_0x080a2654: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a2648(x), 0x80a264e(x)
         v = dl - 0xf
         if (v) 
         goto loc_0x080a2659;
    loc_0x080a2659: // orphan
         v = byte [var_61h] - 7
         if (v) 
         goto loc_0x080a265f;
    loc_0x080a265f: // orphan
         v = r8b - 1
         if (v) 
         goto loc_0x080a2665;
    loc_0x080a2665: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2652(x)
         rdx = r15d
         rdx = rdx + rdx*2
         rdx = r14 + rdx
         rax = rdx + 0x3f0
         rdx += 0x3e0
         cl = byte [rdx + 0xc]
         byte [rax + 8] = cl
         cl = byte [rdx + 0xe]
         byte [rax + 0xa] = cl
         dl = byte [rdx + 0xd]
         
         goto loc_0x080a268f;
    loc_0x080a268f: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a2657(x), 0x80a265d(x), 0x80a2663(x)
         cl = byte [var_61h]
         rax = r15d
         edx = rdx + rdx + 8
         rax = rax + rax*2
         esi = rcx + rcx + 6
         rax = r14 + rax + 0x3f0
         byte [rax + 8] = sil
         byte [rax + 0xa] = r8b

    loc_0x080a26b1: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a268d(x)
         byte [rax + 9] = dl
         v = byte [r14 + 0x341] - 0
         if (v) 
         goto loc_0x080a26be;
    loc_0x080a26be: // orphan
         r8d = 0
         byte [var_61h] = 0
         
         goto loc_0x080a26c7;
    loc_0x080a26c7: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a26bc(x)
         ecx = r15d
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x375a
         esi = 0x1e
         rdi = r13                // int64_t arg1
         eax = 0
         0x80a26e0 ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x80a26e0 // 0x80a26e0(0x0, 0x1e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a26db(x)
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a26eb ()             // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a26eb // 0x80a26eb(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a26e6(x)
         v = rax & rax
         byte [var_61h] = 0
         if (!v) 
         goto loc_0x080a26f4;
    loc_0x080a26f4: // orphan
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a26ff ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a26ff // 0x80a26ff(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a26fa(x)
         byte [var_61h] = al

    loc_0x080a2702: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a26f2(x)
         ecx = r15d
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3770
         esi = 0x1e
         rdi = r13                // int64_t arg1
         eax = 0
         0x80a271b ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x80a271b // 0x80a271b(0x0, 0x1e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2716(x)
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a2726 ()             // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a2726 // 0x80a2726(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2721(x)
         r8d = 0
         v = rax & rax
         if (!v) 
         goto loc_0x080a272e;
    loc_0x080a272e: // orphan
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a2739 ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a2739 // 0x80a2739(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2734(x)
         r8b = al

    loc_0x080a273c: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a26c5(x), 0x80a272c(x)
         rdx = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3787
         ecx = r15d
         esi = 0x1e
         rdi = r13                // int64_t arg1
         eax = 0
         byte [var_70h] = r8b
         0x80a2759 ()             // RELOC 32 osl_snprintf @ 0x08181aa0 - 0x80a2759 // 0x80a2759(0x0, 0x1e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2754(x)
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a2764 ()             // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a2764 // 0x80a2764(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a275f(x)
         edx = 0
         v = rax & rax
         r8b = byte [var_70h]
         if (!v) 
         goto loc_0x080a276f;
    loc_0x080a276f: // orphan
         rsi = r13
         rdi = rbx                // int64_t arg1
         0x80a277a ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a277a // 0x80a277a(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2775(x)
         r8b = byte [var_70h]
         dl = al

    loc_0x080a2780: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a276d(x)
         v = r8b & r8b
         if (v) 
         goto loc_0x080a2785;
    loc_0x080a2785: // orphan
         v = byte [var_61h] - 0
         if (v) 
         goto loc_0x080a278b;
    loc_0x080a278b: // orphan
         v = dl & dl
         if (!v) 
         goto loc_0x080a278f;
    loc_0x080a278f: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a2783(x), 0x80a2789(x)
         v = dl - 0xf
         if (v) 
         goto loc_0x080a2794;
    loc_0x080a2794: // orphan
         v = byte [var_61h] - 7
         if (v) 
         goto loc_0x080a279a;
    loc_0x080a279a: // orphan
         v = r8b - 1
         if (v) 
         goto loc_0x080a27a0;
    loc_0x080a27a0: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a278d(x)
         r15 = r15d
         r15 = r15 + r15*2
         r15 = r14 + r15
         rax = r15 + 0x400
         r15 += 0x3f0
         dl = byte [r15 + 8]
         byte [rax + 4] = dl
         dl = byte [r15 + 0xa]
         byte [rax + 6] = dl
         dl = byte [r15 + 9]
         
         goto loc_0x080a27cd;
    loc_0x080a27cd: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a2792(x), 0x80a2798(x), 0x80a279e(x)
         cl = byte [var_61h]
         r15 = r15d
         edx = rdx + rdx + 8
         r15 = r15 + r15*2
         esi = rcx + rcx + 6
         rax = r14 + r15 + 0x400
         byte [rax + 4] = sil
         byte [rax + 6] = r8b

    loc_0x080a27ef: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a27cb(x)
         byte [rax + 5] = dl
         byte [var_62h]++

    loc_0x080a27f5: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a235d(x)
         al = byte [var_62h]
         v = al - byte [rbx + 0x168]
         if (((unsigned) v) < 0) 
         goto loc_0x080a2804;
    loc_0x080a2804: // orphan
         rdi = rbx                // int64_t arg1
         0x80a280c ()             // RELOC 32 wlc_phy_txpwr_srom11_read @ 0x080bf428 - 0x80a280c // 0x80a280c(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2807(x)
         v = al & al
         if (!v) 
         goto loc_0x080a2814;
    loc_0x080a2814: // orphan
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x379a
         rdi = rbx                // int64_t arg1
         0x80a2823 ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a2823 // 0x80a2823(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a281e(x)
         r13d = eax
         rdx = qword [rbx + 0x138]
         eax = 0xff
         r13d <<<= 7
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x37a7
         rdi = rbx                // int64_t arg1
         r13w >>= 7
         v = r13w - 0xffff
         if (!zf) eax = r13d
         word [rbx + 0x210] = ax
         word [rdx + 0x8dc] = ax  // [0x8dc:2]=256
         0x80a2861 ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a2861 // 0x80a2861(0x0, 0x0, -1, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a285c(x)
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x37b5
         r14d = rax*4
         rdi = rbx                // int64_t arg1
         0x80a2878 ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a2878 // 0x80a2878(0x0, 0x0, -1, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2873(x)
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x37c3
         r15d = rax*8
         rdi = rbx                // int64_t arg1
         0x80a288f ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a288f // 0x80a288f(0x0, 0x0, -1, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a288a(x)
         r14b >>= 2
         eax <<<= 3
         r15b >>= 3
         al >>= 3
         v = r14b - 0xff
         if (v) 
         goto loc_0x080a28a3;
    loc_0x080a28a3: // orphan
         v = r15b - 0xff
         if (v) 
         goto loc_0x080a28a9;
    loc_0x080a28a9: // orphan
         v = al - 0xff
         if (v) 
         goto loc_0x080a28ad;
    loc_0x080a28ad: // orphan
         v = r13w - 0xffff
         if (v) 
         goto loc_0x080a28b4;
    loc_0x080a28b4: // orphan
         byte [rbx + 0x1e7] = 1
         r14d = 0
         r15d = 0
         eax = 0
         
         goto loc_0x080a28c5;
    loc_0x080a28c5: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a28a1(x), 0x80a28a7(x), 0x80a28ab(x), 0x80a28b2(x)
         byte [rbx + 0x1e7] = 0

    loc_0x080a28cc: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a28c3(x)
         r15d += r14d
         byte [rbx + 0x1e3] = r14b
         rdi = qword [rbx + 0x158] // int64_t arg1
         r14d = rax + r14
         edx = 0
         byte [rbx + 0x1e4] = r15b
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x37d1
         byte [rbx + 0x1e5] = r14b
         0x80a28fd ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a28fd // 0x80a28fd(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a28f8(x)
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 0
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x37df
         r14d = rax*4
         0x80a291a ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a291a // 0x80a291a(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2915(x)
         rdi = qword [rbx + 0x158] // int64_t arg1
         r15d = rax*8
         edx = 0
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x37ed
         r14b >>= 2
         r15b >>= 3
         0x80a293f ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a293f // 0x80a293f(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a293a(x)
         eax <<<= 3
         al >>= 3
         v = r14b - 0xff
         if (v) 
         goto loc_0x080a294b;
    loc_0x080a294b: // orphan
         v = r15b - 0xff
         if (v) 
         goto loc_0x080a2951;
    loc_0x080a2951: // orphan
         v = al - 0xff
         if (v) 
         goto loc_0x080a2955;
    loc_0x080a2955: // orphan
         v = r13w - 0xffff
         if (v) 
         goto loc_0x080a295c;
    loc_0x080a295c: // orphan
         byte [rbx + 0x1ec] = 1
         r14d = 0
         r15d = 0
         eax = 0
         
         goto loc_0x080a296d;
    loc_0x080a296d: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a2949(x), 0x80a294f(x), 0x80a2953(x), 0x80a295a(x)
         byte [rbx + 0x1ec] = 0

    loc_0x080a2974: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a296b(x)
         r15d += r14d
         byte [rbx + 0x1e8] = r14b
         rdi = qword [rbx + 0x158] // int64_t arg1
         r14d = rax + r14
         byte [rbx + 0x1e9] = r15b
         edx = 1
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x37d1
         byte [rbx + 0x1ea] = r14b
         0x80a29a8 ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a29a8 // 0x80a29a8(-1, 0x0, 0x1, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a29a3(x)
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 1
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x37df
         r14d = rax*4
         0x80a29c8 ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a29c8 // 0x80a29c8(-1, 0x0, 0x1, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a29c3(x)
         rdi = qword [rbx + 0x158] // int64_t arg1
         r15d = rax*8
         edx = 1
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x37ed
         r14b >>= 2
         r15b >>= 3
         0x80a29f0 ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a29f0 // 0x80a29f0(-1, 0x0, 0x1, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a29eb(x)
         eax <<<= 3
         al >>= 3
         v = r14b - 0xff
         if (v) 
         goto loc_0x080a29fc;
    loc_0x080a29fc: // orphan
         v = r15b - 0xff
         if (v) 
         goto loc_0x080a2a02;
    loc_0x080a2a02: // orphan
         v = al - 0xff
         if (v) 
         goto loc_0x080a2a06;
    loc_0x080a2a06: // orphan
         v = r13w - 0xffff
         if (v) 
         goto loc_0x080a2a0d;
    loc_0x080a2a0d: // orphan
         byte [rbx + 0x1f1] = 1
         r14d = 0
         r15d = 0
         eax = 0
         
         goto loc_0x080a2a1e;
    loc_0x080a2a1e: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a29fa(x), 0x80a2a00(x), 0x80a2a04(x), 0x80a2a0b(x)
         byte [rbx + 0x1f1] = 0

    loc_0x080a2a25: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2a1c(x)
         r15d += r14d
         byte [rbx + 0x1ed] = r14b
         rdi = qword [rbx + 0x158] // int64_t arg1
         r14d = rax + r14
         byte [rbx + 0x1ee] = r15b
         edx = 2
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x37d1
         byte [rbx + 0x1ef] = r14b
         0x80a2a59 ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2a59 // 0x80a2a59(-1, 0x0, 0x2, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2a54(x)
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 2
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x37df
         r14d = rax*4
         0x80a2a79 ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2a79 // 0x80a2a79(-1, 0x0, 0x2, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2a74(x)
         rdi = qword [rbx + 0x158] // int64_t arg1
         r15d = rax*8
         edx = 2
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x37ed
         r14b >>= 2
         r15b >>= 3
         0x80a2aa1 ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2aa1 // 0x80a2aa1(-1, 0x0, 0x2, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2a9c(x)
         eax <<<= 3
         al >>= 3
         v = r14b - 0xff
         if (v) 
         goto loc_0x080a2aad;
    loc_0x080a2aad: // orphan
         v = r15b - 0xff
         if (v) 
         goto loc_0x080a2ab3;
    loc_0x080a2ab3: // orphan
         v = al - 0xff
         if (v) 
         goto loc_0x080a2ab7;
    loc_0x080a2ab7: // orphan
         v = r13w - 0xffff
         if (v) 
         goto loc_0x080a2abe;
    loc_0x080a2abe: // orphan
         byte [rbx + 0x1f6] = 1
         r14d = 0
         r15d = 0
         eax = 0
         
         goto loc_0x080a2acf;
    loc_0x080a2acf: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a2aab(x), 0x80a2ab1(x), 0x80a2ab5(x), 0x80a2abc(x)
         byte [rbx + 0x1f6] = 0

    loc_0x080a2ad6: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2acd(x)
         r15d += r14d
         byte [rbx + 0x1f2] = r14b
         rdi = qword [rbx + 0x158] // int64_t arg1
         r14d = rax + r14
         byte [rbx + 0x1f3] = r15b
         edx = 3
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x37d1
         byte [rbx + 0x1f4] = r14b
         0x80a2b0a ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2b0a // 0x80a2b0a(-1, 0x0, 0x3, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2b05(x)
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 3
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x37df
         r14d = rax*4
         0x80a2b2a ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2b2a // 0x80a2b2a(-1, 0x0, 0x3, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2b25(x)
         rdi = qword [rbx + 0x158] // int64_t arg1
         r15d = rax*8
         edx = 3
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x37ed
         r14b >>= 2
         r15b >>= 3
         0x80a2b52 ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2b52 // 0x80a2b52(-1, 0x0, 0x3, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2b4d(x)
         eax <<<= 3
         al >>= 3
         v = r14b - 0xff
         if (v) 
         goto loc_0x080a2b5e;
    loc_0x080a2b5e: // orphan
         v = r15b - 0xff
         if (v) 
         goto loc_0x080a2b64;
    loc_0x080a2b64: // orphan
         v = al - 0xff
         if (v) 
         goto loc_0x080a2b68;
    loc_0x080a2b68: // orphan
         r13w++
         if (v) 
         goto loc_0x080a2b6e;
    loc_0x080a2b6e: // orphan
         byte [rbx + 0x1fb] = 1
         r14d = 0
         r15d = 0
         eax = 0
         
         goto loc_0x080a2b7f;
    loc_0x080a2b7f: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a2b5c(x), 0x80a2b62(x), 0x80a2b66(x), 0x80a2b6c(x)
         byte [rbx + 0x1fb] = 0

    loc_0x080a2b86: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2b7d(x)
         r15d += r14d
         byte [rbx + 0x1f7] = r14b
         r14d = rax + r14
         byte [rbx + 0x1f8] = r15b
         cl = byte [rbx + 0x168]
         r13 = rbx
         byte [rbx + 0x1f9] = r14b
         rdx = rbx
         eax = 0
         
         goto loc_0x080a2bb2;
    loc_0x080a2bb2: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2bc0(x)
         byte [rdx + 0x1fb] = 0xba // [0xba:1]=255
         eax++

    loc_0x080a2bbb: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2bb0(x)
         rdx++
         v = al - cl
         if (v) 
         goto loc_0x080a2bc2;
    loc_0x080a2bc2: // orphan
         r14b = byte [rbx + 0x1fc]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x37fb
         rdi = rbx                // int64_t arg1
         0x80a2bd8 ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a2bd8 // 0x80a2bd8(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2bd3(x)
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3808
         rdi = rbx                // int64_t arg1
         r14b -= al
         byte [rbx + 0x1fc] = r14b
         r14b = byte [rbx + 0x1fd]
         0x80a2bf8 ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a2bf8 // 0x80a2bf8(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2bf3(x)
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3815
         rdi = rbx                // int64_t arg1
         r14b -= al
         byte [rbx + 0x1fd] = r14b
         r14b = byte [rbx + 0x1fe]
         0x80a2c18 ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80a2c18 // 0x80a2c18(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2c13(x)
         cl = byte [rbx + 0x168]
         rdx = rbx
         r14b -= al
         eax = 0
         byte [rbx + 0x1fe] = r14b
         
         goto loc_0x080a2c2f;
    loc_0x080a2c2f: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2c3d(x)
         byte [rdx + 0x1ff] = 0xba // [0xba:1]=255
         eax++

    loc_0x080a2c38: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2c2d(x)
         rdx++
         v = al - cl
         if (v) 
         goto loc_0x080a2c3f;
    loc_0x080a2c3f: // orphan
         r14b = byte [rbx + 0x200]
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 0
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3822
         0x80a2c5b ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2c5b // 0x80a2c5b(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2c56(x)
         r14b -= al
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 0
         byte [rbx + 0x200] = r14b
         r14b = byte [rbx + 0x201]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x382f
         0x80a2c81 ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2c81 // 0x80a2c81(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2c7c(x)
         r14b -= al
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 0
         byte [rbx + 0x201] = r14b
         r14b = byte [rbx + 0x202]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x383c
         0x80a2ca7 ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2ca7 // 0x80a2ca7(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2ca2(x)
         r14b -= al
         cl = byte [rbx + 0x168]
         rdx = rbx
         byte [rbx + 0x202] = r14b
         eax = 0
         
         goto loc_0x080a2cbe;
    loc_0x080a2cbe: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2ccc(x)
         byte [rdx + 0x203] = 0xba // [0xba:1]=255
         eax++

    loc_0x080a2cc7: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2cbc(x)
         rdx++
         v = al - cl
         if (v) 
         goto loc_0x080a2cce;
    loc_0x080a2cce: // orphan
         r14b = byte [rbx + 0x204]
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 1
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3822
         0x80a2ced ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2ced // 0x80a2ced(-1, 0x0, 0x1, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2ce8(x)
         r14b -= al
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 1
         byte [rbx + 0x204] = r14b
         r14b = byte [rbx + 0x205]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x382f
         0x80a2d16 ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2d16 // 0x80a2d16(-1, 0x0, 0x1, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2d11(x)
         r14b -= al
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 1
         byte [rbx + 0x205] = r14b
         r14b = byte [rbx + 0x206]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x383c
         0x80a2d3f ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2d3f // 0x80a2d3f(-1, 0x0, 0x1, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2d3a(x)
         r14b -= al
         cl = byte [rbx + 0x168]
         rdx = rbx
         byte [rbx + 0x206] = r14b
         eax = 0
         
         goto loc_0x080a2d56;
    loc_0x080a2d56: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2d64(x)
         byte [rdx + 0x207] = 0xba // [0xba:1]=255
         eax++

    loc_0x080a2d5f: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2d54(x)
         rdx++
         v = al - cl
         if (v) 
         goto loc_0x080a2d66;
    loc_0x080a2d66: // orphan
         r14b = byte [rbx + 0x208]
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 2
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3822
         0x80a2d85 ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2d85 // 0x80a2d85(-1, 0x0, 0x2, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2d80(x)
         r14b -= al
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 2
         byte [rbx + 0x208] = r14b
         r14b = byte [rbx + 0x209]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x382f
         0x80a2dae ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2dae // 0x80a2dae(-1, 0x0, 0x2, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2da9(x)
         r14b -= al
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 2
         byte [rbx + 0x209] = r14b
         r14b = byte [rbx + 0x20a]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x383c
         0x80a2dd7 ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2dd7 // 0x80a2dd7(-1, 0x0, 0x2, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2dd2(x)
         r14b -= al
         dl = byte [rbx + 0x168]
         eax = 0
         byte [rbx + 0x20a] = r14b
         
         goto loc_0x080a2deb;
    loc_0x080a2deb: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2dfa(x)
         byte [r13 + 0x20b] = 0xba // [0xba:1]=255
         eax++

    loc_0x080a2df5: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2de9(x)
         r13++
         v = al - dl
         if (v) 
         goto loc_0x080a2dfc;
    loc_0x080a2dfc: // orphan
         r13b = byte [rbx + 0x20c]
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 3
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3822
         0x80a2e1b ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2e1b // 0x80a2e1b(-1, 0x0, 0x3, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2e16(x)
         r13b -= al
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 3
         byte [rbx + 0x20c] = r13b
         r13b = byte [rbx + 0x20d]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x382f
         0x80a2e44 ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2e44 // 0x80a2e44(-1, 0x0, 0x3, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2e3f(x)
         r13b -= al
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 3
         byte [rbx + 0x20d] = r13b
         r13b = byte [rbx + 0x20e]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x383c
         0x80a2e6d ()             // RELOC 32 getintvararray @ 0x0800ba03 - 0x80a2e6d // 0x80a2e6d(-1, 0x0, 0x3, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2e68(x)
         r13b -= al
         byte [rbx + 0x20e] = r13b
         r13 = qword [rbx + 0x138]
         v = byte [r13 + 0x34c] - 0
         if (!v) 
         goto loc_0x080a2e8c;
    loc_0x080a2e8c: // orphan
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cd8c0
         rdi = rbx                // int64_t arg1
         0x80a2e9b ()             // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a2e9b // 0x80a2e9b(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2e96(x)
         v = rax & rax
         if (!v) 
         goto loc_0x080a2ea0;
    loc_0x080a2ea0: // orphan
         r15 = r13
         r14d = 0

    loc_0x080a2ea6: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2eca(x)
         edx = r14d
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cd8c0
         rdi = rbx                // int64_t arg1
         r14d++
         0x80a2ebb ()             // RELOC 32 phy_getintvararray @ 0x080bd03b - 0x80a2ebb // 0x80a2ebb(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2eb6(x)
         dword [r15 + 0x358] = eax
         r15 += 4
         v = r14d - 5
         if (v) 
         goto loc_0x080a2ecc;
    loc_0x080a2ecc: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2e9e(x)
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3849
         rdi = rbx                // int64_t arg1
         0x80a2edb ()             // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a2edb // 0x80a2edb(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2ed6(x)
         v = rax & rax
         if (!v) 
         goto loc_0x080a2ee0;
    loc_0x080a2ee0: // orphan
         r15 = r13
         r14d = 0

    loc_0x080a2ee6: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2f0a(x)
         edx = r14d
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3849
         rdi = rbx                // int64_t arg1
         r14d++
         0x80a2efb ()             // RELOC 32 phy_getintvararray @ 0x080bd03b - 0x80a2efb // 0x80a2efb(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2ef6(x)
         dword [r15 + 0x36c] = eax
         r15 += 4
         v = r14d - 5
         if (v) 
         goto loc_0x080a2f0c;
    loc_0x080a2f0c: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2ede(x)
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cd8d0
         rdi = rbx                // int64_t arg1
         0x80a2f1b ()             // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a2f1b // 0x80a2f1b(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2f16(x)
         v = rax & rax
         if (!v) 
         goto loc_0x080a2f20;
    loc_0x080a2f20: // orphan
         r15 = r13
         r14d = 0

    loc_0x080a2f26: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2f4a(x)
         edx = r14d
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cd8d0
         rdi = rbx                // int64_t arg1
         r14d++
         0x80a2f3b ()             // RELOC 32 phy_getintvararray @ 0x080bd03b - 0x80a2f3b // 0x80a2f3b(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2f36(x)
         dword [r15 + 0x380] = eax
         r15 += 4
         v = r14d - 5
         if (v) 
         goto loc_0x080a2f4c;
    loc_0x080a2f4c: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2f1e(x)
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3859
         rdi = rbx                // int64_t arg1
         0x80a2f5b ()             // RELOC 32 phy_getvar_fabid @ 0x080bceef - 0x80a2f5b // 0x80a2f5b(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2f56(x)
         v = rax & rax
         if (!v) 
         goto loc_0x080a2f60;
    loc_0x080a2f60: // orphan
         r14d = 0

    loc_0x080a2f63: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2f87(x)
         edx = r14d
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x3859
         rdi = rbx                // int64_t arg1
         r14d++
         0x80a2f78 ()             // RELOC 32 phy_getintvararray @ 0x080bd03b - 0x80a2f78 // 0x80a2f78(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2f73(x)
         dword [r13 + 0x394] = eax
         r13 += 4
         v = r14d - 5
         if (v) 
         goto loc_0x080a2f89;
    loc_0x080a2f89: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a2e86(x), 0x80a2f5e(x)
         rdi = rbx                // int64_t arg1
         fcn.080a1644 ()          // fcn.080a1644(0x0)
         rax = qword [rbx + 0x20]
         word [var_32h] = 0
         rdi = qword [rax + 0x18] // int64_t arg1
         0x80a2fa4 ()             // RELOC 32 si_get_sromctl @ 0x0801f505 - 0x80a2fa4 // 0x80a2fa4(0xffffffffffe2e2e2, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2f9f(x)
         r14d = eax
         r13d = eax
         r14d >>>= 4
         r14b &= 1
         if (v) 
         goto loc_0x080a2fb4;
    loc_0x080a2fb4: // orphan
         esi = eax
         rax = qword [rbx + 0x20]
         esi |= 0x10
         rdi = qword [rax + 0x18] // int64_t arg1
         0x80a2fc6 ()             // RELOC 32 si_set_sromctl @ 0x080208a9 - 0x80a2fc6 // 0x80a2fc6(0xffffffffffe2e2e2, 0x10, 0x0, 0x0)

    loc_0x080a2fc6: // orphan
         // CALL XREFS from sym.wlc_phy_attach_acphy @ 0x80a2fb2(x), 0x80a2fc1(x)
         rax = qword [rbx + 0x20]
         rdx = var_32h
         esi = 0x10
         rdi = qword [rax + 0x18] // int64_t arg1
         0x80a2fdc ()             // RELOC 32 otp_read_word @ 0x080033a2 - 0x80a2fdc // 0x80a2fdc(0xffffffffffe2e2e2, 0x10, 0x177fce, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a2fd7(x)
         v = r14b & r14b
         if (v) 
         goto loc_0x080a2fe1;
    loc_0x080a2fe1: // orphan
         rax = qword [rbx + 0x20]
         esi = r13d
         rdi = qword [rax + 0x18] // int64_t arg1
         0x80a2ff1 ()             // RELOC 32 si_set_sromctl @ 0x080208a9 - 0x80a2ff1 // 0x80a2ff1(0xffffffffffe2e2e2, 0x0, 0x0, 0x0)

    loc_0x080a2ff1: // orphan
         // CALL XREFS from sym.wlc_phy_attach_acphy @ 0x80a2fdf(x), 0x80a2fec(x)
         eax = byte [var_31h]
         rdx = qword [rbx + 0x138]
         eax &= 0x1f
         word [var_32h] = ax
         word [rdx + 0x8e2] = ax  // [0x8e2:2]=256
         eax = dword [rbx + 0x164]
         v = eax - 5
         if (!v) 
         goto loc_0x080a3015;
    loc_0x080a3015: // orphan
         v = eax - 2
         if (!v) 
         goto loc_0x080a301a;
    loc_0x080a301a: // orphan
         v = eax - 6
         if (v) 
         goto loc_0x080a301f;
    loc_0x080a301f: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a3013(x), 0x80a3018(x)
         byte [r12 + 0x8e5] = 1   // [0x8e5:1]=1
         
         goto loc_0x080a302a;
    loc_0x080a302a: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a301d(x)
         byte [r12 + 0x8e5] = 0   // [0x8e5:1]=1

    loc_0x080a3033: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a3028(x)
         rax = qword [rbx + 0x20]
         rdi = r12 + 0x656        // int64_t arg1
         esi = 0
         qword [rbx + .textx28] = 0// RELOC 32 .text @ 0x08000040 + 0xb018f
         qword [rbx + .textx30] = 0// RELOC 32 .text @ 0x08000040 + 0x8e77a
         edx = 9
         qword [rbx + .textx38] = 0// RELOC 32 .text @ 0x08000040 + 0xa7089
         qword [rbx + .textx40] = 0// RELOC 32 .text @ 0x08000040 + 0x9949f
         qword [rbx + .textx100] = 0// RELOC 32 .text @ 0x08000040 + 0x9737d
         qword [rbx + .textxc0] = 0// RELOC 32 .text @ 0x08000040 + 0x97e2b
         qword [rbx + .textxd0] = 0// RELOC 32 .text @ 0x08000040 + 0x99528
         qword [rbx + .textxc8] = 0// RELOC 32 .text @ 0x08000040 + 0x92e67
         qword [rbx + wlc_phy_btc_adjust_acphyxf8] = 0// RELOC 32 wlc_phy_btc_adjust_acphy @ 0x08099649
         dword [rax + 0x80] = 0
         0x80a30ac ()             // RELOC 32 osl_memset @ 0x08181c60 - 0x80a30ac // 0x80a30ac(0x656, 0x0, 0x9, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a30a7(x)
         rdi = r12 + 0x65f        // int64_t arg1
         esi = 0
         edx = 9
         0x80a30c0 ()             // RELOC 32 osl_memset @ 0x08181c60 - 0x80a30c0 // 0x80a30c0(0x65f, 0x0, 0x9, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a30bb(x)
         rdi = r12 + 0x668        // int64_t arg1
         esi = 0
         edx = 9
         0x80a30d4 ()             // RELOC 32 osl_memset @ 0x08181c60 - 0x80a30d4 // 0x80a30d4(0x668, 0x0, 0x9, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a30cf(x)
         rdi = r12 + 0x8b4        // int64_t arg1
         esi = 0
         edx = 9
         0x80a30e8 ()             // RELOC 32 osl_memset @ 0x08181c60 - 0x80a30e8 // 0x80a30e8(0x8b4, 0x0, 0x9, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a30e3(x)
         rdi = r12 + 0x6c8        // int64_t arg1
         esi = 0
         edx = 0xf0
         byte [r12 + 0x671] = 1   // [0x671:1]=1 // 1
         0x80a3105 ()             // RELOC 32 osl_memset @ 0x08181c60 - 0x80a3105 // 0x80a3105(0x6c8, 0x0, 0xf0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a3100(x)
         rdi = r12 + 0x7b8        // int64_t arg1
         esi = 0
         edx = 0xf0
         0x80a3119 ()             // RELOC 32 osl_memset @ 0x08181c60 - 0x80a3119 // 0x80a3119(0x7b8, 0x0, 0xf0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a3114(x)
         qword [r12 + 0x8a8] = 0  // [0x8a8:8]=0
         dword [r12 + 0x8b0] = 0  // [0x8b0:4]=0
         rdi = rbx                // int64_t arg1
         0x80a3139 ()             // RELOC 32 wlc_phy_hwaci_init_acphy @ 0x08092808 - 0x80a3139 // 0x80a3139(0x0, 0x0, 0xf0, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a3134(x)
         rax = qword [rbx + 0x138]
         byte [rbx + 0x1165] = 0  // [0x1165:1]=0
         v = byte [rax + 0x34e] - 1
         if (v) 
         goto loc_0x080a3150;
    loc_0x080a3150: // orphan
         rax = qword [rbx + 0x20]
         esi = 0x10
         rdi = qword [rax + 0x18] // int64_t arg1
         rdx = rax + 0xf2         // "\n"
         0x80a3169 ()             // RELOC 32 otp_read_word @ 0x080033a2 - 0x80a3169 // 0x80a3169(0xffffffffffe2e2e2, 0x10, 0xf1, 0x0) // CALL XREF from sym.wlc_phy_attach_acphy @ 0x80a3164(x)
         v = eax & eax
         if (v) 
         goto loc_0x080a316d;
    loc_0x080a316d: // orphan
         rax = qword [rbx + 0x20]
         word [rax + 0xf2] &= 0xf // [0xf:2]=0xffff
         
         goto loc_0x080a317b;
    loc_0x080a317b: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a316b(x)
         al = byte [rbx + 0x16e]
         v = al - 2
         if (v) 
         goto loc_0x080a3185;
    loc_0x080a3185: // orphan
         rax = qword [rbx + 0x20]
         word [rax + 0xf2] = 9
         
         goto loc_0x080a3194;
    loc_0x080a3194: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a3183(x)
         al--
         if (v) 
         goto loc_0x080a3198;
    loc_0x080a3198: // orphan
         rax = qword [rbx + 0x20]
         word [rax + 0xf2] = 0xa
         
         goto loc_0x080a31a7;
    loc_0x080a31ab: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a314e(x), 0x80a3179(x), 0x80a3192(x), 0x80a3196(x), 0x80a31a5(x)
         al = 1

}

