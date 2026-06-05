INFO: Analyze all flags starting with sym. and entry0 (aa)
INFO: Analyze imports (af@@@i)
INFO: Analyze symbols (af@@@s)
INFO: Running plugin pre-analysis hooks
INFO: Analyze all functions arguments/locals (afva@@F)
INFO: Analyze function calls (aac)
INFO: Analyze len bytes of instructions for references (aar)
ERROR: invalid memory at 0x08725570
ERROR: invalid memory at 0x08725540
ERROR: invalid memory at 0x08721dd0
ERROR: invalid memory at 0x08640128
INFO: Finding and parsing C++ vtables (avrr)
INFO: Analyzing methods (af @@ method.*)
INFO: Recovering local variables (afva@@@F)
INFO: Type matching analysis for all functions (aaft)
INFO: Propagate noreturn information (aanr)
INFO: Use -AA or aaaa to perform additional experimental analysis
// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_attach_acphy (int64_t arg1) {
        // CALL XREF from sym.wlc_phy_attach @ 0x80bec79(x)
        push (rbp)    // RELOC 32 wlc_phy_attach_acphy @ 0x080a198f - 0x80bec7e
        esi = 0x920   // 2336
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x48
        dword [obj.phyhal_msg_level] |= 1 // [0x857a9d8:4]=1
        byte [var_40h] = 2
        byte [var_3fh] = 6
        byte [var_3eh] = 7
        byte [var_3dh] = 0xa
        byte [var_3ch] = 8
        byte [var_3bh] = 8
        rax = qword [rdi + 0x20] // arg1
        rdi = qword [rax + 0x10]
        sym.osl_malloc ()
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
        rsi = 0x849aa7c // "subband5gver"
        rdi = rbx
        sym.phy_getintvar ()
        eax = al
        dword [r13 + 0x4c] = eax
        goto loc_0x80a1d63
        
    loc_0x080a1d63:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1d59(x)
        rsi = 0x849aa89 // "extpagain2g" // int64_t arg1
        rdi = rbx     // int64_t arg2
        sym.phy_getvar_fabid () // sym.phy_getvar_fabid(0x0, 0x849aa89)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a1d96 // likely
        goto loc_0x080a1d7b;
        return rax;
    loc_0x080a1d7b:
        rsi = 0x849aa89 // "extpagain2g"
        rdi = rbx
        sym.phy_getintvar ()
        eax = al
        dword [r13 + 0xb0] = eax
        goto loc_0x80a1da1
        
    loc_0x080a1da1:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1d94(x)
        rsi = 0x849aa95 // "extpagain5g" // int64_t arg1
        rdi = rbx     // int64_t arg2
        sym.phy_getvar_fabid () // sym.phy_getvar_fabid(0x0, 0x849aa95)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a1dd4 // likely
        goto loc_0x080a1db9;
        return rax;
    loc_0x080a1db9:
        rsi = 0x849aa95 // "extpagain5g"
        rdi = rbx
        sym.phy_getintvar ()
        eax = al
        dword [r13 + 0xac] = eax
        goto loc_0x80a1ddf
        
    loc_0x080a1ddf:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1dd2(x)
        rsi = 0x849aaa1 // "femctrl" // int64_t arg1
        rdi = rbx     // int64_t arg2
        sym.phy_getvar_fabid () // sym.phy_getvar_fabid(0x0, 0x849aaa1)
        v = rax & rax
        if (!v) goto loc_0x80a1e0c // likely
        goto loc_0x080a1df3;
        return rax;
    loc_0x080a1df3:
        rsi = 0x849aaa1 // "femctrl"
        rdi = rbx
        sym.phy_getintvar ()
        byte [r12 + 0x342] = al
        goto loc_0x80a1e15
        
    loc_0x080a1e15:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1e0a(x)
        rsi = 0x849aaa9 // "boardflags3" // int64_t arg1
        rdi = rbx     // int64_t arg2
        sym.phy_getvar_fabid () // sym.phy_getvar_fabid(0x0, 0x849aaa9)
        v = rax & rax
        if (!v) goto loc_0x80a1f07 // likely
        goto loc_0x080a1e2d;
        return rax;
    loc_0x080a1e2d:
        rsi = 0x849aaa9 // "boardflags3"
        rdi = rbx
        sym.phy_getintvar ()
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
        edx &= 0x70   // 112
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
        rsi = 0x849aab5 // "rpcal2g" // int64_t arg1
        rdi = rbx     // int64_t arg2
        sym.phy_getvar_fabid () // sym.phy_getvar_fabid(0x0, 0x849aab5)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a1fa4 // likely
        goto loc_0x080a1f8b;
        return rax;
    loc_0x080a1f8b:
        rsi = 0x849aab5 // "rpcal2g"
        rdi = rbx
        sym.phy_getintvar ()
        word [r13 + 0xcc] = ax
        goto loc_0x80a1fae
        
    loc_0x080a1fae:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1fa2(x)
        rsi = 0x849aabd // "rpcal5gb0" // int64_t arg1
        rdi = rbx     // int64_t arg2
        sym.phy_getvar_fabid () // sym.phy_getvar_fabid(0x0, 0x849aabd)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a1fdf // likely
        goto loc_0x080a1fc6;
        return rax;
    loc_0x080a1fc6:
        rsi = 0x849aabd // "rpcal5gb0"
        rdi = rbx
        sym.phy_getintvar ()
        word [r13 + 0xce] = ax
        goto loc_0x80a1fe9
        
    loc_0x080a1fe9:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a1fdd(x)
        rsi = 0x849aac7 // "rpcal5gb1" // int64_t arg1
        rdi = rbx     // int64_t arg2
        sym.phy_getvar_fabid () // sym.phy_getvar_fabid(0x0, 0x849aac7)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a201a // likely
        goto loc_0x080a2001;
        return rax;
    loc_0x080a2001:
        rsi = 0x849aac7 // "rpcal5gb1"
        rdi = rbx
        sym.phy_getintvar ()
        word [r13 + 0xd0] = ax
        goto loc_0x80a2024
        
    loc_0x080a2024:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2018(x)
        rsi = 0x849aad1 // "rpcal5gb2" // int64_t arg1
        rdi = rbx     // int64_t arg2
        sym.phy_getvar_fabid () // sym.phy_getvar_fabid(0x0, 0x849aad1)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a2055 // likely
        goto loc_0x080a203c;
        return rax;
    loc_0x080a203c:
        rsi = 0x849aad1 // "rpcal5gb2"
        rdi = rbx
        sym.phy_getintvar ()
        word [r13 + 0xd2] = ax
        goto loc_0x80a205f
        
    loc_0x080a205f:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2053(x)
        rsi = 0x849aadb // "rpcal5gb3" // int64_t arg1
        rdi = rbx     // int64_t arg2
        sym.phy_getvar_fabid () // sym.phy_getvar_fabid(0x0, 0x849aadb)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a2090 // likely
        goto loc_0x080a2077;
        return rax;
    loc_0x080a2077:
        rsi = 0x849aadb // "rpcal5gb3"
        rdi = rbx
        sym.phy_getintvar ()
        word [r13 + 0xd4] = ax
        goto loc_0x80a209a
        
    loc_0x080a209a:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a208e(x)
        rsi = 0x849aae5 // "txidxcap2g" // int64_t arg1
        rdi = rbx     // int64_t arg2
        sym.phy_getvar_fabid () // sym.phy_getvar_fabid(0x0, 0x849aae5)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a20ca // likely
        goto loc_0x080a20b2;
        return rax;
    loc_0x080a20b2:
        rsi = 0x849aae5 // "txidxcap2g"
        rdi = rbx
        sym.phy_getintvar ()
        byte [r13 + 0xd6] = al
        goto loc_0x80a20d2
        
    loc_0x080a20d2:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a20c8(x)
        rsi = 0x849aaf0 // "txidxcap5g" // int64_t arg1
        rdi = rbx     // int64_t arg2
        sym.phy_getvar_fabid () // sym.phy_getvar_fabid(0x0, 0x849aaf0)
        v = rax & rax
        r13 = qword [rbx + 0x20]
        if (!v) goto loc_0x80a2102 // likely
        goto loc_0x080a20ea;
        return rax;
    loc_0x080a20ea:
        rsi = 0x849aaf0 // "txidxcap5g"
        rdi = rbx
        sym.phy_getintvar ()
        byte [r13 + 0xd7] = al
        goto loc_0x80a210a
        
    loc_0x080a210a:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2100(x)
        rax = qword [rbx + 0x20]
        rsi = 0x849aafb // "pdgain2g" // int64_t arg1
        rdi = rbx     // int64_t arg2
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
        sym.phy_getvar_fabid () // sym.phy_getvar_fabid(0x0, 0x849aafb)
        v = rax & rax
        if (!v) goto loc_0x80a2172 // unlikely
        goto loc_0x080a2159;
        return rax;
    loc_0x080a2159:
        rsi = 0x849aafb // "pdgain2g"
        rdi = rbx
        sym.phy_getintvar ()
        byte [r12 + 0x410] = al // [0x410:1]=255 // 1040
        goto loc_0x80a217b
        
    loc_0x080a217b:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2170(x)
        rsi = 0x849ab04 // "pdgain5g" // int64_t arg1
        rdi = rbx     // int64_t arg2
        sym.phy_getvar_fabid () // sym.phy_getvar_fabid(0x0, 0x849ab04)
        v = rax & rax
        if (!v) goto loc_0x80a21a8 // likely
        goto loc_0x080a218f;
        return rax;
    loc_0x080a218f:
        rsi = 0x849ab04 // "pdgain5g"
        rdi = rbx
        sym.phy_getintvar ()
        byte [r12 + 0x411] = al // [0x411:1]=255 // 1041
        goto loc_0x80a21b1
        
    loc_0x080a21b1:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a21a6(x)
        rsi = 0x849ab0d // "cckdigfilttype" // int64_t arg1
        rdi = rbx     // int64_t arg2
        sym.phy_getvar_fabid () // sym.phy_getvar_fabid(0x0, 0x849ab0d)
        v = rax & rax
        if (!v) goto loc_0x80a21de // likely
        goto loc_0x080a21c5;
        return rax;
    loc_0x080a21c5:
        rsi = 0x849ab0d // "cckdigfilttype"
        rdi = rbx
        sym.phy_getintvar ()
        byte [r12 + 0x8fe] = al // [0x8fe:1]=1
        goto loc_0x80a21e7
        
    loc_0x080a21e7:
        // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a21dc(x)
        esi = 0xb     // 11 // int64_t arg2
        rdi = rbx     // int64_t arg1
        sym.phy_reg_read () // sym.phy_reg_read(0x0, 0xb)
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
        edx = 0x10    // 16
        byte [rbx + 0xc40] = 1 // [0xc40:1]=255 // 1
        byte [rbx + 0xfa0] = 1 // [0xfa0:1]=255 // 1
        byte [rbx + 0x224] = 1
        rdi += 0x2c   // 44
        sym.osl_memset ()
        rdi = qword [rbx + 0x138]
        esi = 0
        edx = 4
        rdi += 0x3d
        sym.osl_memset ()
        rax = qword [rbx + 0x138]
        byte [rax + 0x43] = 0
        rax = qword [rbx + 0x138]
        byte [rax + 0x44] = 0
        rax = qword [rbx + 0x138]
        byte [rax + 0x3c] = 0
        eax = dword [rbx + 0x164]
        v = eax - 5   // 5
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
         byte [r12 + 0x8fe] = 1   // [0x8fe:1]=1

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
         v = eax - 2              // 2
         if (!v) 
         goto loc_0x080a229e;
    loc_0x080a229e: // orphan
         v = eax - 6              // 6
         if (!v) 
         goto loc_0x080a22a3;
    loc_0x080a22a3: // orphan
         v = eax - 3              // 3
         if (v) 
         goto loc_0x080a22a8;
    loc_0x080a22a8: // orphan
         
         goto loc_0x080a22aa;
    loc_0x080a22aa: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a22ed(x)
         v = cl - 1               // 1
         al = 0xe4                // 228
         if (((unsigned) v) <= 0) 
         goto loc_0x080a22b1;
    loc_0x080a22b1: // orphan
         v = dl - 3               // 3
         al = v != 0
         eax -= 0x1a              // 26

    loc_0x080a22ba: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a22af(x)
         ecx++
         
         goto loc_0x080a22be;
    loc_0x080a22be: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a2297(x), 0x80a229c(x), 0x80a22a1(x), 0x80a22a8(x)
         ecx = 0
         edx = 0
         al = 0xe2                // 226

    loc_0x080a22c4: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a22bc(x)
         rdi = qword [rbx + 0x138]
         rsi = ecx
         edx++
         v = dl - 5               // 5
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
         v = eax - 5              // 5
         byte [rcx + rdx*4 + 0x18] = 0xe2 // [0xe2:1]=255 // 226
         rcx = qword [rbx + 0x138]
         byte [rcx + rdx*4 + 0x19] = 0xe2 // [0xe2:1]=255 // 226
         rcx = qword [rbx + 0x138]
         byte [rcx + rdx*4 + 0x1a] = 0xe2 // [0xe2:1]=255 // 226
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
         rdx = 0x849ab1c          // "rxgains2gelnagaina%d"
         esi = 0x1e               // 30
         rdi = r13                // int64_t arg_10h
         eax = 0
         qword [var_70h] = r8
         sym.osl_snprintf ()      // sym.osl_snprintf(0x0)
         rsi = r13                // int64_t arg1
         rdi = rbx                // int64_t arg2
         sym.phy_getvar_fabid ()  // sym.phy_getvar_fabid(0x0, 0x0)
         v = rax & rax
         if (!v) 
         goto loc_0x080a23f6;
    loc_0x080a23f6: // orphan
         rsi = r13
         rdi = rbx
         sym.phy_getintvar ()
         r8 = qword [var_70h]
         eax = rax + rax + 6
         byte [r8 + 0x3e0] = al

    loc_0x080a2410: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a23f4(x)
         ecx = r15d
         rdx = 0x849ab31          // "rxgains2gtrelnabypa%d"
         esi = 0x1e               // 30
         rdi = r13                // int64_t arg_10h
         eax = 0
         sym.osl_snprintf ()      // sym.osl_snprintf(0x0)
         rsi = r13                // int64_t arg1
         rdi = rbx                // int64_t arg2
         sym.phy_getvar_fabid ()  // sym.phy_getvar_fabid(0x0, 0x0)
         v = rax & rax
         if (!v) 
         goto loc_0x080a2439;
    loc_0x080a2439: // orphan
         rsi = r13
         rdi = rbx
         sym.phy_getintvar ()
         rdx = r15d
         rdx = rdx + rdx*2
         byte [r14 + rdx + 0x3e2] = al

    loc_0x080a2453: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a23c3(x), 0x80a2437(x)
         ecx = r15d
         rdx = 0x849ab47          // "rxgains2gtrisoa%d"
         esi = 0x1e               // 30
         rdi = r13                // int64_t arg_10h
         eax = 0
         sym.osl_snprintf ()      // sym.osl_snprintf(0x0)
         rsi = r13                // int64_t arg1
         rdi = rbx                // int64_t arg2
         sym.phy_getvar_fabid ()  // sym.phy_getvar_fabid(0x0, 0x0)
         v = rax & rax
         if (!v) 
         goto loc_0x080a247c;
    loc_0x080a247c: // orphan
         rsi = r13
         rdi = rbx
         sym.phy_getintvar ()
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
         rdx = 0x849ab59          // "rxgains5gelnagaina%d"
         esi = 0x1e               // 30
         rdi = r13                // int64_t arg_10h
         eax = 0
         sym.osl_snprintf ()      // sym.osl_snprintf(0x0)
         rsi = r13                // int64_t arg1
         rdi = rbx                // int64_t arg2
         sym.phy_getvar_fabid ()  // sym.phy_getvar_fabid(0x0, 0x0)
         v = rax & rax
         if (!v) 
         goto loc_0x080a24d1;
    loc_0x080a24d1: // orphan
         rsi = r13
         rdi = rbx
         sym.phy_getintvar ()
         rdx = r15d
         eax = rax + rax + 6
         rdx = rdx + rdx*2
         byte [r14 + rdx + 0x3ec] = al // [0x3ec:1]=0

    loc_0x080a24ef: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a24cf(x)
         ecx = r15d
         rdx = 0x849ab6e          // "rxgains5gtrelnabypa%d"
         esi = 0x1e               // 30
         rdi = r13                // int64_t arg_10h
         eax = 0
         sym.osl_snprintf ()      // sym.osl_snprintf(0x0)
         rsi = r13                // int64_t arg1
         rdi = rbx                // int64_t arg2
         sym.phy_getvar_fabid ()  // sym.phy_getvar_fabid(0x0, 0x0)
         v = rax & rax
         if (!v) 
         goto loc_0x080a2518;
    loc_0x080a2518: // orphan
         rsi = r13
         rdi = rbx
         sym.phy_getintvar ()
         rdx = r15d
         rdx = rdx + rdx*2
         byte [r14 + rdx + 0x3ee] = al // [0x3ee:1]=0

    loc_0x080a2532: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a24a2(x), 0x80a2516(x)
         ecx = r15d
         rdx = 0x849ab84          // "rxgains5gtrisoa%d"
         esi = 0x1e               // 30
         rdi = r13                // int64_t arg_10h
         eax = 0
         sym.osl_snprintf ()      // sym.osl_snprintf(0x0)
         rsi = r13                // int64_t arg1
         rdi = rbx                // int64_t arg2
         sym.phy_getvar_fabid ()  // sym.phy_getvar_fabid(0x0, 0x0)
         v = rax & rax
         if (!v) 
         goto loc_0x080a255b;
    loc_0x080a255b: // orphan
         rsi = r13
         rdi = rbx
         sym.phy_getintvar ()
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
         rdx = 0x849ab96          // "rxgains5gmelnagaina%d"
         esi = 0x1e               // 30
         rdi = r13                // int64_t arg_10h
         eax = 0
         sym.osl_snprintf ()      // sym.osl_snprintf(0x0)
         rsi = r13                // int64_t arg1
         rdi = rbx                // int64_t arg2
         sym.phy_getvar_fabid ()  // sym.phy_getvar_fabid(0x0, 0x0)
         v = rax & rax
         byte [var_61h] = 0
         if (!v) 
         goto loc_0x080a25b9;
    loc_0x080a25b9: // orphan
         rsi = r13
         rdi = rbx
         sym.phy_getintvar ()
         byte [var_61h] = al

    loc_0x080a25c7: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a25b7(x)
         ecx = r15d
         rdx = 0x849abac          // "rxgains5gmtrelnabypa%d"
         esi = 0x1e               // 30
         rdi = r13                // int64_t arg_10h
         eax = 0
         sym.osl_snprintf ()      // sym.osl_snprintf(0x0)
         rsi = r13                // int64_t arg1
         rdi = rbx                // int64_t arg2
         sym.phy_getvar_fabid ()  // sym.phy_getvar_fabid(0x0, 0x0)
         r8d = 0
         v = rax & rax
         if (!v) 
         goto loc_0x080a25f3;
    loc_0x080a25f3: // orphan
         rsi = r13
         rdi = rbx
         sym.phy_getintvar ()
         r8b = al

    loc_0x080a2601: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a258a(x), 0x80a25f1(x)
         rdx = 0x849abc3          // "rxgains5gmtrisoa%d"
         ecx = r15d
         esi = 0x1e               // 30
         rdi = r13                // int64_t arg_10h
         eax = 0
         byte [var_70h] = r8b
         sym.osl_snprintf ()      // sym.osl_snprintf(0x0)
         rsi = r13                // int64_t arg1
         rdi = rbx                // int64_t arg2
         sym.phy_getvar_fabid ()  // sym.phy_getvar_fabid(0x0, 0x0)
         edx = 0
         v = rax & rax
         r8b = byte [var_70h]
         if (!v) 
         goto loc_0x080a2634;
    loc_0x080a2634: // orphan
         rsi = r13
         rdi = rbx
         sym.phy_getintvar ()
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
         v = dl - 0xf             // 15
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
         rdx = 0x849abd6          // "rxgains5ghelnagaina%d"
         esi = 0x1e               // 30
         rdi = r13                // int64_t arg_10h
         eax = 0
         sym.osl_snprintf ()      // sym.osl_snprintf(0x0)
         rsi = r13                // int64_t arg1
         rdi = rbx                // int64_t arg2
         sym.phy_getvar_fabid ()  // sym.phy_getvar_fabid(0x0, 0x0)
         v = rax & rax
         byte [var_61h] = 0
         if (!v) 
         goto loc_0x080a26f4;
    loc_0x080a26f4: // orphan
         rsi = r13
         rdi = rbx
         sym.phy_getintvar ()
         byte [var_61h] = al

    loc_0x080a2702: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a26f2(x)
         ecx = r15d
         rdx = 0x849abec          // "rxgains5ghtrelnabypa%d"
         esi = 0x1e               // 30
         rdi = r13                // int64_t arg_10h
         eax = 0
         sym.osl_snprintf ()      // sym.osl_snprintf(0x0)
         rsi = r13                // int64_t arg1
         rdi = rbx                // int64_t arg2
         sym.phy_getvar_fabid ()  // sym.phy_getvar_fabid(0x0, 0x0)
         r8d = 0
         v = rax & rax
         if (!v) 
         goto loc_0x080a272e;
    loc_0x080a272e: // orphan
         rsi = r13
         rdi = rbx
         sym.phy_getintvar ()
         r8b = al

    loc_0x080a273c: // orphan
         // CODE XREFS from sym.wlc_phy_attach_acphy @ 0x80a26c5(x), 0x80a272c(x)
         rdx = 0x849ac03          // "rxgains5ghtrisoa%d"
         ecx = r15d
         esi = 0x1e               // 30
         rdi = r13                // int64_t arg_10h
         eax = 0
         byte [var_70h] = r8b
         sym.osl_snprintf ()      // sym.osl_snprintf(0x0)
         rsi = r13                // int64_t arg1
         rdi = rbx                // int64_t arg2
         sym.phy_getvar_fabid ()  // sym.phy_getvar_fabid(0x0, 0x0)
         edx = 0
         v = rax & rax
         r8b = byte [var_70h]
         if (!v) 
         goto loc_0x080a276f;
    loc_0x080a276f: // orphan
         rsi = r13
         rdi = rbx
         sym.phy_getintvar ()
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
         v = dl - 0xf             // 15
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
         rdi = rbx                // uint32_t arg1
         sym.wlc_phy_txpwr_srom11_read () // sym.wlc_phy_txpwr_srom11_read(0x0)
         v = al & al
         if (!v) 
         goto loc_0x080a2814;
    loc_0x080a2814: // orphan
         rsi = 0x849ac16          // "rawtempsense"
         rdi = rbx
         sym.phy_getintvar ()
         r13d = eax
         rdx = qword [rbx + 0x138]
         eax = 0xff               // 255
         r13d <<<= 7
         rsi = 0x849ac23          // "rxgainerr2ga0"
         rdi = rbx
         r13w >>= 7
         v = r13w - 0xffff
         if (!zf) eax = r13d
         word [rbx + 0x210] = ax
         word [rdx + 0x8dc] = ax  // [0x8dc:2]=511
         sym.phy_getintvar ()
         rsi = 0x849ac31          // "rxgainerr2ga1"
         r14d = rax*4
         rdi = rbx
         sym.phy_getintvar ()
         rsi = 0x849ac3f          // "rxgainerr2ga2"
         r15d = rax*8
         rdi = rbx
         sym.phy_getintvar ()
         r14b >>= 2
         eax <<<= 3
         r15b >>= 3
         al >>= 3
         v = r14b - 0xff          // 255
         if (v) 
         goto loc_0x080a28a3;
    loc_0x080a28a3: // orphan
         v = r15b - 0xff          // 255
         if (v) 
         goto loc_0x080a28a9;
    loc_0x080a28a9: // orphan
         v = al - 0xff            // 255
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
         rsi = 0x849ac4d          // "rxgainerr5ga0"
         byte [rbx + 0x1e5] = r14b
         sym.getintvararray ()    // sym.getintvararray(-1)
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 0
         rsi = 0x849ac5b          // "rxgainerr5ga1"
         r14d = rax*4
         sym.getintvararray ()    // sym.getintvararray(-1)
         rdi = qword [rbx + 0x158] // int64_t arg1
         r15d = rax*8
         edx = 0
         rsi = 0x849ac69          // "rxgainerr5ga2"
         r14b >>= 2
         r15b >>= 3
         sym.getintvararray ()    // sym.getintvararray(-1)
         eax <<<= 3
         al >>= 3
         v = r14b - 0xff          // 255
         if (v) 
         goto loc_0x080a294b;
    loc_0x080a294b: // orphan
         v = r15b - 0xff          // 255
         if (v) 
         goto loc_0x080a2951;
    loc_0x080a2951: // orphan
         v = al - 0xff            // 255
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
         rsi = 0x849ac4d          // "rxgainerr5ga0"
         byte [rbx + 0x1ea] = r14b
         sym.getintvararray ()    // sym.getintvararray(-1)
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 1
         rsi = 0x849ac5b          // "rxgainerr5ga1"
         r14d = rax*4
         sym.getintvararray ()    // sym.getintvararray(-1)
         rdi = qword [rbx + 0x158] // int64_t arg1
         r15d = rax*8
         edx = 1
         rsi = 0x849ac69          // "rxgainerr5ga2"
         r14b >>= 2
         r15b >>= 3
         sym.getintvararray ()    // sym.getintvararray(-1)
         eax <<<= 3
         al >>= 3
         v = r14b - 0xff          // 255
         if (v) 
         goto loc_0x080a29fc;
    loc_0x080a29fc: // orphan
         v = r15b - 0xff          // 255
         if (v) 
         goto loc_0x080a2a02;
    loc_0x080a2a02: // orphan
         v = al - 0xff            // 255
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
         rsi = 0x849ac4d          // "rxgainerr5ga0"
         byte [rbx + 0x1ef] = r14b
         sym.getintvararray ()    // sym.getintvararray(-1)
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 2
         rsi = 0x849ac5b          // "rxgainerr5ga1"
         r14d = rax*4
         sym.getintvararray ()    // sym.getintvararray(-1)
         rdi = qword [rbx + 0x158] // int64_t arg1
         r15d = rax*8
         edx = 2
         rsi = 0x849ac69          // "rxgainerr5ga2"
         r14b >>= 2
         r15b >>= 3
         sym.getintvararray ()    // sym.getintvararray(-1)
         eax <<<= 3
         al >>= 3
         v = r14b - 0xff          // 255
         if (v) 
         goto loc_0x080a2aad;
    loc_0x080a2aad: // orphan
         v = r15b - 0xff          // 255
         if (v) 
         goto loc_0x080a2ab3;
    loc_0x080a2ab3: // orphan
         v = al - 0xff            // 255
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
         rsi = 0x849ac4d          // "rxgainerr5ga0"
         byte [rbx + 0x1f4] = r14b
         sym.getintvararray ()    // sym.getintvararray(-1)
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 3
         rsi = 0x849ac5b          // "rxgainerr5ga1"
         r14d = rax*4
         sym.getintvararray ()    // sym.getintvararray(-1)
         rdi = qword [rbx + 0x158] // int64_t arg1
         r15d = rax*8
         edx = 3
         rsi = 0x849ac69          // "rxgainerr5ga2"
         r14b >>= 2
         r15b >>= 3
         sym.getintvararray ()    // sym.getintvararray(-1)
         eax <<<= 3
         al >>= 3
         v = r14b - 0xff          // 255
         if (v) 
         goto loc_0x080a2b5e;
    loc_0x080a2b5e: // orphan
         v = r15b - 0xff          // 255
         if (v) 
         goto loc_0x080a2b64;
    loc_0x080a2b64: // orphan
         v = al - 0xff            // 255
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
         rsi = 0x849ac77          // "noiselvl2ga0"
         rdi = rbx
         sym.phy_getintvar ()
         rsi = 0x849ac84          // "noiselvl2ga1"
         rdi = rbx
         r14b -= al
         byte [rbx + 0x1fc] = r14b
         r14b = byte [rbx + 0x1fd]
         sym.phy_getintvar ()
         rsi = 0x849ac91          // "noiselvl2ga2"
         rdi = rbx
         r14b -= al
         byte [rbx + 0x1fd] = r14b
         r14b = byte [rbx + 0x1fe]
         sym.phy_getintvar ()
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
         rsi = 0x849ac9e          // "noiselvl5ga0"
         sym.getintvararray ()    // sym.getintvararray(-1)
         r14b -= al
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 0
         byte [rbx + 0x200] = r14b
         r14b = byte [rbx + 0x201]
         rsi = 0x849acab          // "noiselvl5ga1"
         sym.getintvararray ()    // sym.getintvararray(-1)
         r14b -= al
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 0
         byte [rbx + 0x201] = r14b
         r14b = byte [rbx + 0x202]
         rsi = 0x849acb8          // "noiselvl5ga2"
         sym.getintvararray ()    // sym.getintvararray(-1)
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
         rsi = 0x849ac9e          // "noiselvl5ga0"
         sym.getintvararray ()    // sym.getintvararray(-1)
         r14b -= al
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 1
         byte [rbx + 0x204] = r14b
         r14b = byte [rbx + 0x205]
         rsi = 0x849acab          // "noiselvl5ga1"
         sym.getintvararray ()    // sym.getintvararray(-1)
         r14b -= al
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 1
         byte [rbx + 0x205] = r14b
         r14b = byte [rbx + 0x206]
         rsi = 0x849acb8          // "noiselvl5ga2"
         sym.getintvararray ()    // sym.getintvararray(-1)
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
         rsi = 0x849ac9e          // "noiselvl5ga0"
         sym.getintvararray ()    // sym.getintvararray(-1)
         r14b -= al
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 2
         byte [rbx + 0x208] = r14b
         r14b = byte [rbx + 0x209]
         rsi = 0x849acab          // "noiselvl5ga1"
         sym.getintvararray ()    // sym.getintvararray(-1)
         r14b -= al
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 2
         byte [rbx + 0x209] = r14b
         r14b = byte [rbx + 0x20a]
         rsi = 0x849acb8          // "noiselvl5ga2"
         sym.getintvararray ()    // sym.getintvararray(-1)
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
         rsi = 0x849ac9e          // "noiselvl5ga0"
         sym.getintvararray ()    // sym.getintvararray(-1)
         r13b -= al
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 3
         byte [rbx + 0x20c] = r13b
         r13b = byte [rbx + 0x20d]
         rsi = 0x849acab          // "noiselvl5ga1"
         sym.getintvararray ()    // sym.getintvararray(-1)
         r13b -= al
         rdi = qword [rbx + 0x158] // int64_t arg1
         edx = 3
         byte [rbx + 0x20d] = r13b
         r13b = byte [rbx + 0x20e]
         rsi = 0x849acb8          // "noiselvl5ga2"
         sym.getintvararray ()    // sym.getintvararray(-1)
         r13b -= al
         byte [rbx + 0x20e] = r13b
         r13 = qword [rbx + 0x138]
         v = byte [r13 + 0x34c] - 0
         if (!v) 
         goto loc_0x080a2e8c;
    loc_0x080a2e8c: // orphan
         rsi = 0x845ac28          // "swctrlmap_2g" // int64_t arg1
         rdi = rbx                // int64_t arg2
         sym.phy_getvar_fabid ()  // sym.phy_getvar_fabid(0x0, 0x845ac28)
         v = rax & rax
         if (!v) 
         goto loc_0x080a2ea0;
    loc_0x080a2ea0: // orphan
         r15 = r13
         r14d = 0

    loc_0x080a2ea6: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2eca(x)
         edx = r14d
         rsi = 0x845ac28          // "swctrlmap_2g"
         rdi = rbx
         r14d++
         sym.phy_getintvararray ()
         dword [r15 + 0x358] = eax
         r15 += 4
         v = r14d - 5
         if (v) 
         goto loc_0x080a2ecc;
    loc_0x080a2ecc: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2e9e(x)
         rsi = 0x849acc5          // "swctrlmapext_2g" // int64_t arg1
         rdi = rbx                // int64_t arg2
         sym.phy_getvar_fabid ()  // sym.phy_getvar_fabid(0x0, 0x849acc5)
         v = rax & rax
         if (!v) 
         goto loc_0x080a2ee0;
    loc_0x080a2ee0: // orphan
         r15 = r13
         r14d = 0

    loc_0x080a2ee6: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2f0a(x)
         edx = r14d
         rsi = 0x849acc5          // "swctrlmapext_2g"
         rdi = rbx
         r14d++
         sym.phy_getintvararray ()
         dword [r15 + 0x36c] = eax
         r15 += 4
         v = r14d - 5
         if (v) 
         goto loc_0x080a2f0c;
    loc_0x080a2f0c: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2ede(x)
         rsi = 0x845ac38          // "swctrlmap_5g" // int64_t arg1
         rdi = rbx                // int64_t arg2
         sym.phy_getvar_fabid ()  // sym.phy_getvar_fabid(0x0, 0x845ac38)
         v = rax & rax
         if (!v) 
         goto loc_0x080a2f20;
    loc_0x080a2f20: // orphan
         r15 = r13
         r14d = 0

    loc_0x080a2f26: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2f4a(x)
         edx = r14d
         rsi = 0x845ac38          // "swctrlmap_5g"
         rdi = rbx
         r14d++
         sym.phy_getintvararray ()
         dword [r15 + 0x380] = eax
         r15 += 4
         v = r14d - 5
         if (v) 
         goto loc_0x080a2f4c;
    loc_0x080a2f4c: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2f1e(x)
         rsi = 0x849acd5          // "swctrlmapext_5g" // int64_t arg1
         rdi = rbx                // int64_t arg2
         sym.phy_getvar_fabid ()  // sym.phy_getvar_fabid(0x0, 0x849acd5)
         v = rax & rax
         if (!v) 
         goto loc_0x080a2f60;
    loc_0x080a2f60: // orphan
         r14d = 0

    loc_0x080a2f63: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2f87(x)
         edx = r14d
         rsi = 0x849acd5          // "swctrlmapext_5g"
         rdi = rbx
         r14d++
         sym.phy_getintvararray ()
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
         sym.si_get_sromctl ()    // sym.si_get_sromctl(0xffffffffffe2e2e2)
         r14d = eax
         r13d = eax
         r14d >>>= 4
         r14b &= 1
         if (v) 
         goto loc_0x080a2fb4;
    loc_0x080a2fb4: // orphan
         esi = eax                // int64_t arg2
         rax = qword [rbx + 0x20]
         esi |= 0x10
         rdi = qword [rax + 0x18] // int64_t arg1
         sym.si_set_sromctl ()    // sym.si_set_sromctl(0xffffffffffe2e2e2, 0x10)

    loc_0x080a2fc6: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2fb2(x)
         rax = qword [rbx + 0x20]
         rdx = var_32h            // int64_t arg3
         esi = 0x10               // int64_t arg2
         rdi = qword [rax + 0x18] // int64_t arg1
         sym.otp_read_word ()     // sym.otp_read_word(0xffffffffffe2e2e2, 0x10, 0x177fce)
         v = r14b & r14b
         if (v) 
         goto loc_0x080a2fe1;
    loc_0x080a2fe1: // orphan
         rax = qword [rbx + 0x20]
         esi = r13d               // int64_t arg2
         rdi = qword [rax + 0x18] // int64_t arg1
         sym.si_set_sromctl ()    // sym.si_set_sromctl(0xffffffffffe2e2e2, 0x0)

    loc_0x080a2ff1: // orphan
         // CODE XREF from sym.wlc_phy_attach_acphy @ 0x80a2fdf(x)
         eax = byte [var_31h]
         rdx = qword [rbx + 0x138]
         eax &= 0x1f              // 31
         word [var_32h] = ax
         word [rdx + 0x8e2] = ax  // [0x8e2:2]=511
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
         rdi = r12 + 0x656
         esi = 0
         qword [rbx + 0x28] = 0x80b01cf // [0x80b01cf:8]=0x54415541e5894855
         qword [rbx + 0x30] = wlc_phy_get_spurmode // [0x808e7ba:8]=0x8055c3c9e5894855
         edx = 9
         qword [rbx + 0x38] = fcn.080a70c9 // [0x80a70c9:8]=0x56415741e5894855
         qword [rbx + 0x40] = fcn.080994df // [0x80994df:8]=0x54415541e5894855
         qword [rbx + 0x100] = 0x80973bd // [0x80973bd:8]=0x4c535441e5894855
         qword [rbx + 0xc0] = 0x8097e6b // [0x8097e6b:8]=0x920ba20478b4855
         qword [rbx + 0xd0] = fcn.08099568 // [0x8099568:8]=0x4853e58948c03155 // "U1\xc0H\x89\xe5SH\x89\xfbH\x83\xec\bH\x8b\x978\x01"
         qword [rbx + 0xc8] = 0x8092ea7 // [0x8092ea7:8]=0x894800000004ba55
         qword [rbx + 0xf8] = sym.wlc_phy_btc_adjust_acphy // [0x8099649:8]=0x88415441e5894855
         dword [rax + 0x80] = 0
         sym.osl_memset ()
         rdi = r12 + 0x65f
         esi = 0
         edx = 9
         sym.osl_memset ()
         rdi = r12 + 0x668
         esi = 0
         edx = 9
         sym.osl_memset ()
         rdi = r12 + 0x8b4
         esi = 0
         edx = 9
         sym.osl_memset ()
         rdi = r12 + 0x6c8
         esi = 0
         edx = 0xf0
         byte [r12 + 0x671] = 1   // [0x671:1]=255 // 1
         sym.osl_memset ()
         rdi = r12 + 0x7b8
         esi = 0
         edx = 0xf0
         sym.osl_memset ()
         qword [r12 + 0x8a8] = 0  // [0x8a8:8]=-1
         dword [r12 + 0x8b0] = 0  // [0x8b0:4]=-1
         rdi = rbx                // int64_t arg1
         sym.wlc_phy_hwaci_init_acphy () // sym.wlc_phy_hwaci_init_acphy(0x0)
         rax = qword [rbx + 0x138]
         byte [rbx + 0x1165] = 0  // [0x1165:1]=255
         v = byte [rax + 0x34e] - 1
         if (v) 
         goto loc_0x080a3150;
    loc_0x080a3150: // orphan
         rax = qword [rbx + 0x20]
         esi = 0x10               // int64_t arg2
         rdi = qword [rax + 0x18] // int64_t arg1
         rdx = rax + 0xf2         // int64_t arg3
         sym.otp_read_word ()     // sym.otp_read_word(0xffffffffffe2e2e2, 0x10, 0xf1)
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

