// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_attach (int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4) {
        push (rbp)
        rbp = rsp
        push (r15)
        r15d = 3
        push (r14)
        r14 = rsi     // arg2
        push (r13)
        r13d = edx    // arg3
        push (r12)
        r12 = rdi     // arg1
        push (rbx)
        rsp -= 0x18
        qword [var_40h] = rcx // arg4
        rax = qword [rdi + 0x10] // arg1
        qword [var_38h] = rax
        v = dword [rdi + 0x28] - 4 // arg1
        if (!v) goto loc_0x80be4a8 // unlikely
        goto loc_0x080be498;
    loc_0x080be4a8:
        // CODE XREF from sym.wlc_phy_attach @ 0x80be496(x)
        v = r13d - 1
        if (v) goto loc_0x80be4b8 // likely
        goto loc_0x080be4ae;
    loc_0x080be4b8:
        // CODE XREF from sym.wlc_phy_attach @ 0x80be4ac(x)
        v = r15b & 8
        if (!v) goto loc_0x80be517 // likely
        goto loc_0x080be4be;
    loc_0x080be517:
        // CODE XREFS from sym.wlc_phy_attach @ 0x80be4bc(x), 0x80be4c5(x)
        rdi = qword [var_38h] // int64_t arg1
        esi = 0x1170  // 'p\x11' // int64_t arg2
        0x80be525 ()  // RELOC 32 osl_malloc @ 0x08181640 - 0x80be525 // 0x80be525(0x80a3139, 0x1170, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_attach @ 0x80be520(x)
        v = rax & rax
        rbx = rax
        if (!v) goto loc_0x80bf414 // likely
        goto loc_0x080be531;
    loc_0x080bf414:
        // CALL XREFS from sym.wlc_phy_attach @ 0x80be4b2(x), 0x80be52b(x), 0x80bec0b(x), 0x80bf40f(x)
        ebx = 0
        
    loc_0x080bf416:
        // CODE XREFS from sym.wlc_phy_attach @ 0x80be512(x), 0x80bf3e7(x)
        rsp += 0x18
        rax = rbx
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
        goto loc_0x080be575;
        goto loc_0x080be4c7;
        goto loc_0x080be4b8;
        return rax;
    loc_0x080be4ae: // orphan
         v = r15b & 0xa
         if (!v) 
         goto loc_0x080be4b8;
    loc_0x080be4be: // orphan
         rbx = qword [r12]
         v = rbx & rbx
         if (!v) 
         goto loc_0x080be4c7;
    loc_0x080be4c7: // orphan
         v = dword [rbx + 0x160] - 8
         if (v) 
         goto loc_0x080be4d0;
    loc_0x080be4d0: // orphan
         rax = qword [rbx + 0x20]
         v = dword [rax + 0x58] - 0x551
         if (v) 
         goto loc_0x080be4dd;
    loc_0x080be4dd: // orphan
         v = dword [rax + 0x3c] - 0x4330 // '0C'
         if (!v) 
         goto loc_0x080be4e6;
    loc_0x080be4e6: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be4db(x)
         esi = r13d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80be4f1 ()             // RELOC 32 wlc_phy_txpwr_srom_read_lcnphy @ 0x080e454d - 0x80be4f1 // 0x80be4f1(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80be4ec(x)
         v = al & al
         if (!v) 
         goto loc_0x080be4f9;
    loc_0x080be4f9: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80be4ce(x), 0x80be4e4(x)
         rax = qword [rbx + 0x20]
         esi = dword [rbx + 0x170] // int64_t arg2
         rdi = qword [rax + 0x20] // int64_t arg1
         0x80be50c ()             // RELOC 32 wlapi_bmac_corereset @ 0x08152afe - 0x80be50c // 0x80be50c(0x0, -1, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80be507(x)
         dword [rbx + 0x188]++
         
         goto loc_0x080be517;
    loc_0x080be531: // orphan
         esi = 0                  // int64_t arg2
         edx = 0x1170             // 'p\x11' // int64_t arg3
         rdi = rax                // int64_t arg1
         0x80be540 ()             // RELOC 32 osl_memset @ 0x08181c60 - 0x80be540 // 0x80be540(0x0, 0x0, 0x1170, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80be53b(x)
         rax = rbx + 0xfb8
         dword [rbx + 0x1080] = 0 // [0x1080:4]=0
         qword [rbx + 0x148] = r14
         qword [rbx + 0x20] = r12
         byte [rbx + 0x185] = 1
         qword [rbx + 0xf58] = rax // [0xf58:8]=0xfb8 // 3928
         v = dword [r12 + 0x60] - 0x106b // 'k\x10'
         if (v) 
         goto loc_0x080be575;
    loc_0x080be575: // orphan
         v = dword [r12 + 0x58] - 0x93
         if (v) 
         goto loc_0x080be580;
    loc_0x080be580: // orphan
         word [rbx + 0x228] = 1
         
         goto loc_0x080be58b;
    loc_0x080be58b: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80be573(x), 0x80be57e(x)
         word [rbx + 0x228] = 0x18 // [0x18:2]=0xe2e2

    loc_0x080be594: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be589(x)
         rax = qword [var_40h]
         rdi = rbx                // int64_t arg1
         byte [rbx + 0x184] = 0x64 // 'd' // [0x64:1]=255 // 100
         byte [rbx + 0xf9d] = 4   // [0xf9d:1]=255 // 4
         byte [rbx + 0xf9f] = 4   // [0xf9f:1]=255 // 4
         byte [rbx + 0xf9e] = 0   // [0xf9e:1]=255
         qword [rbx + 0x158] = rax
         fcn.080be3bf ()          // fcn.080be3bf(0x0)
         v = r13d - 2
         if (v) 
         goto loc_0x080be5c9;
    loc_0x080be5c9: // orphan
         r15b &= 1
         if (!v) 
         goto loc_0x080be5cf;
    loc_0x080be5cf: // orphan
         dword [rbx + 0x170] = 0x2000 // [0x2000:4]=-1

    loc_0x080be5d9: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80be5c7(x), 0x80be5cd(x)
         rax = qword [rbx + 0x20]
         esi = dword [rbx + 0x170] // int64_t arg2
         rdi = qword [rax + 0x20] // int64_t arg1
         0x80be5ec ()             // RELOC 32 wlapi_bmac_corereset @ 0x08152afe - 0x80be5ec // 0x80be5ec(0x0, 0x2000, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80be5e7(x)
         rdi = qword [rbx + 0x148]
         rdi += 0x3e0             // int64_t arg1
         0x80be5ff ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x80be5ff // 0x80be5ff(0x3e0, 0x2000, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80be5fa(x)
         r14d = ax
         rax = qword [rbx + 0x20]
         rdi = qword [rax + 0x18] // int64_t arg1
         0x80be610 ()             // RELOC 32 si_fabid @ 0x08024355 - 0x80be610 // 0x80be610(0xffffffffffffe2e2, 0x2000, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80be60b(x)
         word [rbx + 0x10fc] = ax // [0x10fc:2]=0xffff
         eax = r14d
         rdx = qword [rbx + 0x20]
         eax &= 0xf00             // 3840
         eax >>>= 8
         dword [rbx + 0x160] = eax
         eax = r14d
         eax &= 0xf
         dword [rbx + 0x164] = eax
         eax = dword [rdx + 0x3c]
         ecx = rax - 0xa8e3
         v = ecx - 1
         if (((unsigned) v) <= 0) 
         goto loc_0x080be646;
    loc_0x080be646: // orphan
         v = eax - 0xa8e6
         if (!v) 
         goto loc_0x080be64d;
    loc_0x080be64d: // orphan
         v = eax - 0xa8e2
         if (v) 
         goto loc_0x080be654;
    loc_0x080be654: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80be644(x), 0x80be64b(x)
         eax = dword [rdx + 0x40]
         eax -= 2
         v = eax - 1
         if (((unsigned) v) > 0) 
         goto loc_0x080be65f;
    loc_0x080be65f: // orphan
         dword [rbx + 0x164] = 9

    loc_0x080be669: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80be652(x), 0x80be65d(x)
         v = dword [rbx + 0x160] - 9
         if (v) 
         goto loc_0x080be672;
    loc_0x080be672: // orphan
         dword [rbx + 0x164] += 0x10 // [0x10:4]=-1
         dword [rbx + 0x160] = 4

    loc_0x080be683: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be670(x)
         edx = dword [rbx + 0x160]
         al = 3
         v = edx - 7
         if (!v) 
         goto loc_0x080be690;
    loc_0x080be690: // orphan
         v = edx - 4
         al = v == 0
         eax++

    loc_0x080be698: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be68e(x)
         byte [rbx + 0x168] = al
         eax = dword [rbx + 0x160]
         r14d >>>= 0xc
         dword [rbx + 0x174] = r14d
         v = eax - 4
         dl = v != 0
         if (!v) 
         goto loc_0x080be6b7;
    loc_0x080be6b7: // orphan
         v = eax - 2
         if (((unsigned) v) <= 0) 
         goto loc_0x080be6bc;
    loc_0x080be6bc: // orphan
         v = eax - 5
         if (!v) 
         goto loc_0x080be6c1;
    loc_0x080be6c1: // orphan
         v = eax - 6
         if (!v) 
         goto loc_0x080be6c6;
    loc_0x080be6c6: // orphan
         v = eax - 8
         if (!v) 
         goto loc_0x080be6cb;
    loc_0x080be6cb: // orphan
         v = eax - 0xa
         if (!v) 
         goto loc_0x080be6d0;
    loc_0x080be6d0: // orphan
         v = eax - 0xb
         if (!v) 
         goto loc_0x080be6d5;
    loc_0x080be6d5: // orphan
         v = eax - 7
         if (v) 
         goto loc_0x080be6de;
    loc_0x080be6de: // orphan
         // XREFS: CODE 0x080be6b5  CODE 0x080be6ba  CODE 0x080be6bf   // XREFS: CODE 0x080be6c4  CODE 0x080be6c9  CODE 0x080be6ce   // XREFS: CODE 0x080be6d3  
         v = r13d - 1
         if (v) 
         goto loc_0x080be6e4;
    loc_0x080be6e4: // orphan
         v = eax & eax
         if (!v) 
         goto loc_0x080be6e8;
    loc_0x080be6e8: // orphan
         v = dl & dl
         if (!v) 
         goto loc_0x080be6ec;
    loc_0x080be6ec: // orphan
         v = eax - 5
         if (!v) 
         goto loc_0x080be6f1;
    loc_0x080be6f1: // orphan
         v = eax - 6
         if (!v) 
         goto loc_0x080be6f6;
    loc_0x080be6f6: // orphan
         v = eax - 0xa
         if (!v) 
         goto loc_0x080be6fb;
    loc_0x080be6fb: // orphan
         v = eax - 7
         if (!v) 
         goto loc_0x080be700;
    loc_0x080be700: // orphan
         v = eax - 8
         if (v) 
         goto loc_0x080be705;
    loc_0x080be705: // orphan
         
         goto loc_0x080be707;
    loc_0x080be707: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be6e2(x)
         v = eax - 2
         if (!v) 
         goto loc_0x080be70c;
    loc_0x080be70c: // orphan
         v = dl & dl
         if (!v) 
         goto loc_0x080be710;
    loc_0x080be710: // orphan
         v = eax - 5
         if (!v) 
         goto loc_0x080be715;
    loc_0x080be715: // orphan
         v = eax - 6
         if (!v) 
         goto loc_0x080be71a;
    loc_0x080be71a: // orphan
         v = eax - 0xa
         if (!v) 
         goto loc_0x080be71f;
    loc_0x080be71f: // orphan
         v = eax - 8
         if (!v) 
         goto loc_0x080be724;
    loc_0x080be724: // orphan
         v = eax - 7
         if (!v) 
         goto loc_0x080be729;
    loc_0x080be729: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be703(x)
         v = eax - 0xb
         if (v) 
         goto loc_0x080be732;
    loc_0x080be732: // orphan
         // XREFS: CODE 0x080be6e6  CODE 0x080be6ea  CODE 0x080be6ef   // XREFS: CODE 0x080be6f4  CODE 0x080be6f9  CODE 0x080be705   // XREFS: CODE 0x080be70a  CODE 0x080be70e  CODE 0x080be713   // XREFS: CODE 0x080be718  CODE 0x080be71d  CODE 0x080be722  
         v = eax - 7
         if (!v) 
         goto loc_0x080be737;
    loc_0x080be737: // orphan
         v = eax - 4
         edx = 0x3c               // '<'
         if (v) 
         goto loc_0x080be741;
    loc_0x080be741: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80be6fe(x), 0x80be727(x), 0x80be735(x)
         edx = 0xf

    loc_0x080be746: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be73f(x)
         v = r13d - 2
         dword [rbx + 0xc04] = edx // [0xc04:4]=-1 // 3076
         eax = 0xffffd024
         edx = 0x1001
         dword [rbx + 0xc08] = 0x10 // [0xc08:4]=-1 // 16
         dword [rbx + 0xc0c] = 0  // [0xc0c:4]=-1
         if (!v) eax = edx
         word [rbx + 0x182] = 0x1000 // [0x1000:2]=0xffff
         word [rbx + 0x17e] = ax
         byte [rbx + 0x240] = al
         eax = dword [rbx + 0x160]
         v = eax - 0xb
         if (v) 
         goto loc_0x080be796;
    loc_0x080be796: // orphan
         rax = qword [rbx + 0x20]
         byte [rax + 0x94] = 0
         rax = qword [rbx + 0x20]
         dword [rax + 0x84] = 0
         rax = qword [rbx + 0x20]
         dword [rax + 0x88] = 0
         eax = dword [rbx + 0x164]
         v = eax - 1
         if (((unsigned) v) <= 0) 
         goto loc_0x080be7c8;
    loc_0x080be7c8: // orphan
         v = eax - 5
         if (!v) 
         goto loc_0x080be7cd;
    loc_0x080be7cd: // orphan
         v = eax - 2
         if (!v) 
         goto loc_0x080be7d2;
    loc_0x080be7d2: // orphan
         v = eax - 6
         if (!v) 
         goto loc_0x080be7d7;
    loc_0x080be7d7: // orphan
         v = eax - 3
         if (v) 
         goto loc_0x080be7dc;
    loc_0x080be7dc: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80be7c6(x), 0x80be7cb(x), 0x80be7d0(x), 0x80be7d5(x)
         rax = qword [rbx + 0x20]
         dword [rax + 0x84] = 1
         rax = qword [rbx + 0x20]
         dword [rax + 0x88] = 1

    loc_0x080be7f8: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be7da(x)
         v = dword [rbx + 0x164] - 1
         if (v) 
         goto loc_0x080be805;
    loc_0x080be805: // orphan
         rax = qword [rbx + 0x20]
         dword [rax + 0x84] |= 6
         rax = qword [rbx + 0x20]
         dword [rax + 0x88] |= 6
         
         goto loc_0x080be820;
    loc_0x080be820: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be790(x)
         v = eax - 7
         if (!v) 
         goto loc_0x080be825;
    loc_0x080be825: // orphan
         v = eax - 4
         if (v) 
         goto loc_0x080be82e;
    loc_0x080be82e: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be823(x)
         rax = qword [rbx + 0x20]
         byte [rax + 0x94] = 0
         ecx = dword [rbx + 0x164]
         v = ecx - 2
         if (((unsigned) v) > 0) 
         goto loc_0x080be844;
    loc_0x080be844: // orphan
         v = dword [rbx + 0x160] - 7
         if (v) 
         goto loc_0x080be851;
    loc_0x080be851: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be842(x)
         esi = dword [rbx + 0x160]
         v = esi - 7
         if (v) 
         goto loc_0x080be85c;
    loc_0x080be85c: // orphan
         rdx = qword [rbx + 0x20]
         eax = dword [rdx + 0x58]
         v = eax - 0xec
         if (!v) 
         goto loc_0x080be86a;
    loc_0x080be86a: // orphan
         v = eax - 0x59b          // 1435
         if (!v) 
         goto loc_0x080be871;
    loc_0x080be871: // orphan
         v = eax - 0xed
         if (v) 
         goto loc_0x080be878;
    loc_0x080be878: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80be868(x), 0x80be86f(x)
         dword [rdx + 0x84] = 0
         
         goto loc_0x080be887;
    loc_0x080be887: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be876(x)
         edi = dword [rdx + 0x3c]
         v = edi - 0xa9a7
         if (!v) 
         goto loc_0x080be892;
    loc_0x080be892: // orphan
         v = edi - 0x4331         // '1C'
         if (v) 
         goto loc_0x080be89a;
    loc_0x080be89a: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be890(x)
         v = eax - 0xef
         if (!v) 
         goto loc_0x080be8a1;
    loc_0x080be8a1: // orphan
         v = eax - 0x5c6          // 1478
         if (v) 
         goto loc_0x080be8a8;
    loc_0x080be8a8: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be89f(x)
         dword [rdx + 0x84] = 1
         
         goto loc_0x080be8b7;
    loc_0x080be8b7: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80be85a(x), 0x80be898(x), 0x80be8a6(x)
         v = ecx - 0x10
         if (v) 
         goto loc_0x080be8bc;
    loc_0x080be8bc: // orphan
         rax = qword [rbx + 0x20]
         dword [rax + 0x84] = 3
         rax = qword [rbx + 0x20]
         dword [rax + 0x88] = 4
         
         goto loc_0x080be8dd;
    loc_0x080be8dd: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be8ba(x)
         v = ecx - 0x12
         if (v) 
         goto loc_0x080be8e2;
    loc_0x080be8e2: // orphan
         rax = qword [rbx + 0x20]
         
         goto loc_0x080be8e8;
    loc_0x080be8e8: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be8e0(x)
         rax = qword [rbx + 0x20]
         if (((unsigned) v) <= 0) 
         goto loc_0x080be8ee;
    loc_0x080be8ee: // orphan
         v = dword [rax + 0x3c] - 0x4324 // '$C'
         if (v) 
         goto loc_0x080be8f7;
    loc_0x080be8f7: // orphan
         edx = dword [rax + 0x40]
         v = edx - 5
         if (!v) 
         goto loc_0x080be8ff;
    loc_0x080be8ff: // orphan
         v = edx - 2
         if (!v) 
         goto loc_0x080be904;
    loc_0x080be904: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be8f5(x)
         dword [rax + 0x84] = 0

    loc_0x080be90e: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be882(x)
         rax = qword [rbx + 0x20]
         dword [rax + 0x88] = 0
         
         goto loc_0x080be91e;
    loc_0x080be91e: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be8ec(x)
         edx = dword [rax + 0x3c]
         v = edx - 0x4748         // 'HG'
         if (!v) 
         goto loc_0x080be929;
    loc_0x080be929: // orphan
         v = edx - 0x4716         // '\x16G'
         if (v) 
         goto loc_0x080be931;
    loc_0x080be931: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be927(x)
         v = dword [rax + 0x44] - 0xa
         if (!v) 
         goto loc_0x080be937;
    loc_0x080be937: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be92f(x)
         ecx = rdx - 0xa8e2
         v = ecx - 2
         if (((unsigned) v) <= 0) 
         goto loc_0x080be942;
    loc_0x080be942: // orphan
         v = edx - 0xa8e6
         if (!v) 
         goto loc_0x080be94a;
    loc_0x080be94a: // orphan
         v = edx - 0xa8e5
         if (v) 
         goto loc_0x080be952;
    loc_0x080be952: // orphan
         // XREFS: CODE 0x080be8e6  CODE 0x080be8fd  CODE 0x080be902   // XREFS: CODE 0x080be935  CODE 0x080be940  CODE 0x080be948  
         dword [rax + 0x84] = 4
         
         goto loc_0x080be95e;
    loc_0x080be95e: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be950(x)
         v = esi - 7
         if (v) 
         goto loc_0x080be963;
    loc_0x080be963: // orphan
         edx = dword [rax + 0x64]
         edx &= 0x1000
         v = edx - 1
         edx = edx - edx
         edx &= 3
         edx++
         dword [rax + 0x84] = edx
         
         goto loc_0x080be97e;
    loc_0x080be97e: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be961(x)
         dword [rax + 0x84] = 3

    loc_0x080be988: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80be8b2(x), 0x80be95c(x), 0x80be97c(x)
         rax = qword [rbx + 0x20]
         dword [rax + 0x88] = 1

    loc_0x080be996: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80be8d8(x), 0x80be91c(x)
         v = r13d - 2
         rax = qword [rbx + 0x20]
         if (v) 
         goto loc_0x080be9a0;
    loc_0x080be9a0: // orphan
         edx = dword [rax + 0x84]
         
         goto loc_0x080be9a8;
    loc_0x080be9a8: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be99e(x)
         edx = dword [rax + 0x88]

    loc_0x080be9ae: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be9a6(x)
         dword [rax + 0x80] = edx
         dword [rbx + 0x2cc] = 0
         byte [rbx + 0x2d1] = 0
         byte [rbx + 0x10dc] = 0  // [0x10dc:1]=255
         byte [rbx + 0x10db] = 0  // [0x10db:1]=255
         byte [rbx + 0x2d0] = 0
         
         goto loc_0x080be9df;
    loc_0x080be9df: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be828(x)
         v = eax - 8
         if (v) 
         goto loc_0x080be9e4;
    loc_0x080be9e4: // orphan
         rax = qword [rbx + 0x20]
         v = dword [rax + 0x3c] - 0x4313 // '\x13C'
         if (v) 
         goto loc_0x080be9f1;
    loc_0x080be9f1: // orphan
         dword [rax + 0x84] = 3

    loc_0x080be9fb: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be84b(x)
         rax = qword [rbx + 0x20]
         dword [rax + 0x80] = 3
         
         goto loc_0x080bea0e;
    loc_0x080bea0e: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80be9e2(x)
         v = eax - 0xa
         if (v) 
         goto loc_0x080bea13;
    loc_0x080bea13: // orphan
         rax = qword [rbx + 0x20]
         v = dword [rax + 0x3c] - 0xa886
         if (v) 
         goto loc_0x080bea20;
    loc_0x080bea20: // orphan
         dword [rax + 0x84] = 4
         dword [rax + 0x80] = 4
         
         goto loc_0x080bea36;
    loc_0x080bea36: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80be9ef(x), 0x80bea11(x), 0x80bea1e(x)
         rax = 0x300000006        // 12884901894
         v = qword [rbx + 0x160] - rax
         if (v) 
         goto loc_0x080bea49;
    loc_0x080bea49: // orphan
         rax = qword [rbx + 0x20]
         v = r13d - 2
         dword [rax + 0x84] = 3
         rax = qword [rbx + 0x20]
         dword [rax + 0x88] = 3
         rax = qword [rbx + 0x20]
         dword [rax + 0x80] = 3
         rax = qword [rbx + 0x20]
         if (v) 
         goto loc_0x080bea7d;
    loc_0x080bea7d: // orphan
         edx = dword [rax + 0x84]
         
         goto loc_0x080bea85;
    loc_0x080bea85: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bea7b(x)
         edx = dword [rax + 0x88]

    loc_0x080bea8b: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bea83(x)
         dword [rax + 0x80] = edx

    loc_0x080bea91: // orphan
         // XREFS: CODE 0x080be7ff  CODE 0x080be81b  CODE 0x080be9da   // XREFS: CODE 0x080bea09  CODE 0x080bea34  CODE 0x080bea47  
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2ceda8
         rdi = rbx
         fcn.080bce2d ()          // fcn.080bce2d(0x0, 0x0)
         v = rax & rax
         if (!v) 
         goto loc_0x080beaa5;
    loc_0x080beaa5: // orphan
         r14 = qword [rbx + 0x20]
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2ceda8 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80beab8 ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80beab8 // 0x80beab8(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80beab3(x)
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2ceda8 // int64_t arg2
         rdi = rbx                // int64_t arg1
         dword [r14 + 0x84] = eax
         r14 = qword [rbx + 0x20]
         0x80bead2 ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80bead2 // 0x80bead2(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80beacd(x)
         v = r13d - 2
         dword [r14 + 0x88] = eax
         rax = qword [rbx + 0x20]
         if (v) 
         goto loc_0x080beae3;
    loc_0x080beae3: // orphan
         edx = dword [rax + 0x84]
         
         goto loc_0x080beaeb;
    loc_0x080beaeb: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80beae1(x)
         edx = dword [rax + 0x88]

    loc_0x080beaf1: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80beae9(x)
         dword [rax + 0x80] = edx

    loc_0x080beaf7: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80beaa3(x)
         eax = dword [rbx + 0x160]
         byte [rbx + 0xf68] = 0xa // [0xf68:1]=255 // 10
         byte [rbx + 0xf69] = 3   // [0xf69:1]=255 // 3
         byte [rbx + 0x1e7] = 0
         byte [rbx + 0x1ec] = 0
         byte [rbx + 0x1f1] = 0
         v = eax - 7
         byte [rbx + 0x1f6] = 0
         byte [rbx + 0x1fb] = 0
         byte [rbx + 0x18c] = 1
         byte [rbx + 0xf82] = 0   // [0xf82:1]=255
         if (!v) 
         goto loc_0x080beb41;
    loc_0x080beb41: // orphan
         v = eax - 4
         if (v) 
         goto loc_0x080beb46;
    loc_0x080beb46: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80beb3f(x)
         byte [rbx + 0xc37] = 8   // [0xc37:1]=255 // 8
         
         goto loc_0x080beb4f;
    loc_0x080beb4f: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80beb44(x)
         v = eax - 0xa
         if (!v) 
         goto loc_0x080beb54;
    loc_0x080beb54: // orphan
         v = eax - 0xb
         if (v) 
         goto loc_0x080beb59;
    loc_0x080beb59: // orphan
         v = dword [rbx + 0x164] - 3
         al = v == 0
         eax = rax*4 + 1
         byte [rbx + 0xc37] = al  // [0xc37:1]=8
         
         goto loc_0x080beb72;
    loc_0x080beb72: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80beb52(x), 0x80beb57(x)
         byte [rbx + 0xc37] = 9   // [0xc37:1]=1

    loc_0x080beb79: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80beb4d(x), 0x80beb70(x)
         rax = qword [rbx + 0x20]
         byte [rax + 0xa7] = 3
         eax = dword [rbx + 0x160]
         word [rbx + 0x1084] = 0xffce // [0x1084:2]=0xffff
         dword [rbx + 0x1080] = 0 // [0x1080:4]=0
         byte [rbx + 0x198] = 1
         edx = rax - 4
         v = edx - 1
         if (((unsigned) v) <= 0) 
         goto loc_0x080bebac;
    loc_0x080bebac: // orphan
         v = eax - 0xa
         if (!v) 
         goto loc_0x080bebb1;
    loc_0x080bebb1: // orphan
         v = eax - 8
         if (!v) 
         goto loc_0x080bebb6;
    loc_0x080bebb6: // orphan
         v = eax - 7
         if (!v) 
         goto loc_0x080bebbb;
    loc_0x080bebbb: // orphan
         v = eax - 0xb
         if (v) 
         goto loc_0x080bebc0;
    loc_0x080bebc0: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80bebaa(x), 0x80bebaf(x), 0x80bebb4(x), 0x80bebb9(x)
         byte [rbx + 0x198] = 0

    loc_0x080bebc7: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bebbe(x)
         eax = dword [rbx + 0x160]
         qword [rbx + 0x1c8] = 0
         byte [rbx + 0x1d6] = 0x7f // '\x7f' // [0x7f:1]=0
         word [rbx + 0x236] = 0xffff // [0xffff:2]=0xffff
         byte [rbx + 0x140] = 0
         v = eax - 2
         if (!v) 
         goto loc_0x080bebf4;
    loc_0x080bebf4: // orphan
         v = eax & eax
         if (v) 
         goto loc_0x080bebf8;
    loc_0x080bebf8: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bebf2(x)
         esi = r13d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80bec03 ()             // RELOC 32 wlc_phy_attach_abgphy @ 0x08089977 - 0x80bec03 // 0x80bec03(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bebfe(x)
         v = al & al
         if (v) 
         goto loc_0x080bec0b;
    loc_0x080bec0b: // orphan
         
         goto loc_0x080bec10;
    loc_0x080bec10: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bebf6(x)
         v = eax - 7
         if (!v) 
         goto loc_0x080bec15;
    loc_0x080bec15: // orphan
         v = eax - 4
         if (!v) 
         goto loc_0x080bec1a;
    loc_0x080bec1a: // orphan
         v = eax - 0xb
         if (v) 
         goto loc_0x080bec1f;
    loc_0x080bec1f: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80bec13(x), 0x80bec18(x)
         rax = qword [rbx + 0x20]
         rcx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cedb5 // int64_t arg4
         rdx = rbx                // int64_t arg3
         rsi = .text              // RELOC 32 .text @ 0x08000040 + 0xb56ce // int64_t arg2
         rdi = qword [rax + 0x20] // int64_t arg1
         0x80bec3d ()             // RELOC 32 wlapi_init_timer @ 0x08152b9d - 0x80bec3d // 0x80bec3d(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bec38(x)
         v = rax & rax
         qword [rbx + 0x1088] = rax // [0x1088:8]=-1
         if (!v) 
         goto loc_0x080bec4d;
    loc_0x080bec4d: // orphan
         eax = dword [rbx + 0x160]
         v = eax - 4
         if (v) 
         goto loc_0x080bec58;
    loc_0x080bec58: // orphan
         rdi = rbx                // int64_t arg1
         0x80bec60 ()             // RELOC 32 wlc_phy_attach_nphy @ 0x08124d6a - 0x80bec60 // 0x80bec60(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bec5b(x)
         
         goto loc_0x080bec62;
    loc_0x080bec62: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bec56(x)
         v = eax - 7
         if (v) 
         goto loc_0x080bec67;
    loc_0x080bec67: // orphan
         rdi = rbx                // int64_t arg1
         0x80bec6f ()             // RELOC 32 wlc_phy_attach_htphy @ 0x080d7976 - 0x80bec6f // 0x80bec6f(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bec6a(x)
         
         goto loc_0x080bec71;
    loc_0x080bec71: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bec65(x)
         v = eax - 0xb
         if (v) 
         goto loc_0x080bec76;
    loc_0x080bec76: // orphan
         rdi = rbx                // int64_t arg1
         0x80bec7e ()             // RELOC 32 wlc_phy_attach_acphy @ 0x080a198f - 0x80bec7e // 0x80bec7e(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bec79(x)
         
         goto loc_0x080bec80;
    loc_0x080bec80: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bec1d(x)
         v = eax - 5
         if (v) 
         goto loc_0x080bec85;
    loc_0x080bec85: // orphan
         rdi = rbx                // int64_t arg1
         0x80bec8d ()             // RELOC 32 wlc_phy_attach_lpphy @ 0x08108e72 - 0x80bec8d // 0x80bec8d(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bec88(x)
         
         goto loc_0x080bec8f;
    loc_0x080bec8f: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bec83(x)
         v = eax - 6
         if (v) 
         goto loc_0x080bec94;
    loc_0x080bec94: // orphan
         rdi = rbx                // int64_t arg1
         0x80bec9c ()             // RELOC 32 wlc_phy_attach_sslpnphy @ 0x0815d6a7 - 0x80bec9c // 0x80bec9c(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bec97(x)
         
         goto loc_0x080bec9e;
    loc_0x080bec9e: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bec92(x)
         v = eax - 8
         if (v) 
         goto loc_0x080beca3;
    loc_0x080beca3: // orphan
         esi = r13d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80becae ()             // RELOC 32 wlc_phy_attach_lcnphy @ 0x080e6354 - 0x80becae // 0x80becae(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80beca9(x)
         
         goto loc_0x080becb0;
    loc_0x080becb0: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80beca1(x)
         v = eax - 0xa
         if (v) 
         goto loc_0x080becb5;
    loc_0x080becb5: // orphan
         rdi = rbx                // int64_t arg1
         0x80becbd ()             // RELOC 32 wlc_phy_attach_lcn40phy @ 0x080fcb85 - 0x80becbd // 0x80becbd(0x0, 0x0, 0x0, 0x0)

    loc_0x080becbd: // orphan
         // XREFS: CODE 0x080bec60  CODE 0x080bec6f  CODE 0x080bec7e   // XREFS: CODE 0x080bec8d  CODE 0x080bec9c  CODE 0x080becae   // XREFS: CALL 0x080becb8  
         v = al & al
         if (!v) 
         goto loc_0x080becc5;
    loc_0x080becc5: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80bec05(x), 0x80bec74(x), 0x80becb3(x)
         ecx = byte [rbx + 0x168] // int64_t arg4
         r13d = 1
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cee50 // int64_t arg2
         rdi = rbx                // int64_t arg1
         r13d <<<= cl
         0x80bece4 ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80bece4 // 0x80bece4(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80becdf(x)
         byte [rbx + 0xc2e] = al  // [0xc2e:1]=255
         eax--
         r13d--
         v = al - 0xfd
         if (((unsigned) v) <= 0) 
         goto loc_0x080becf3;
    loc_0x080becf3: // orphan
         edx = dword [rbx + 0x160]
         v = edx - 7
         if (v) 
         goto loc_0x080becfe;
    loc_0x080becfe: // orphan
         byte [rbx + 0xc2e] = 0x96 // [0xc2e:1]=0
         
         goto loc_0x080bed07;
    loc_0x080bed07: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80becfc(x)
         v = edx - 0xb
         al = 0x96
         dl = 0x73                // 's'
         if (!zf) eax = edx
         byte [rbx + 0xc2e] = al  // [0xc2e:1]=150

    loc_0x080bed17: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80becf1(x), 0x80bed05(x)
         v = dword [rbx + 0x160] - 0xb
         if (v) 
         goto loc_0x080bed20;
    loc_0x080bed20: // orphan
         rax = qword [rbx + 0x20]
         v = dword [rax + 0x3c] - 0x4360 // '`C'
         if (v) 
         goto loc_0x080bed2d;
    loc_0x080bed2d: // orphan
         eax = dword [rax + 0x58]
         v = eax - 0x117          // 279
         if (!v) 
         goto loc_0x080bed37;
    loc_0x080bed37: // orphan
         v = eax - 0x111          // 273
         if (v) 
         goto loc_0x080bed3e;
    loc_0x080bed3e: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bed35(x)
         byte [rbx + 0xc2e] = 0x78 // 'x' // [0xc2e:1]=115

    loc_0x080bed45: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80bed1e(x), 0x80bed2b(x), 0x80bed3c(x)
         al = byte [rbx + 0xc2e]
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cee60 // int64_t arg2
         rdi = rbx                // int64_t arg1
         byte [rbx + 0xc2f] = al  // [0xc2f:1]=255
         0x80bed60 ()             // RELOC 32 phy_getintvar @ 0x080bd072 - 0x80bed60 // 0x80bed60(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bed5b(x)
         v = al - 0xf
         byte [rbx + 0xc30] = al  // [0xc30:1]=255
         if (!v) 
         goto loc_0x080bed6a;
    loc_0x080bed6a: // orphan
         v = al & al
         if (v) 
         goto loc_0x080bed6e;
    loc_0x080bed6e: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bed68(x)
         byte [rbx + 0xc30] = 5   // [0xc30:1]=120

    loc_0x080bed75: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bed6c(x)
         al = byte [rbx + 0xc2e]
         al -= byte [rbx + 0xc30]
         rdi = rbx                // int64_t arg1
         byte [rbx + 0xc32] = 0   // [0xc32:1]=255
         byte [rbx + 0xc34] = 0   // [0xc34:1]=255
         byte [rbx + 0xc35] = 0   // [0xc35:1]=255
         byte [rbx + 0xc31] = al  // [0xc31:1]=255
         al = r13b
         eax <<<= 4
         eax |= r13d
         byte [rbx + 0xc33] = al  // [0xc33:1]=255
         fcn.080b7377 ()          // fcn.080b7377(0x0)
         v = dword [rbx + 0x160] - 0xa
         if (!v) 
         goto loc_0x080bedbc;
    loc_0x080bedbc: // orphan
         esi = 1                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80bedc9 ()             // RELOC 32 wlc_phy_anacore @ 0x080bab11 - 0x80bedc9 // 0x80bedc9(0x0, 0x1, 0x0, 0x0)

    loc_0x080bedc9: // orphan
         // CALL XREFS from sym.wlc_phy_attach @ 0x80bedba(x), 0x80bedc4(x)
         eax = dword [rbx + 0x160]
         v = eax - 4
         if (v) 
         goto loc_0x080bedd4;
    loc_0x080bedd4: // orphan
         v = dword [rbx + 0x164] - 0x12
         if (((unsigned) v) <= 0) 
         goto loc_0x080bede1;
    loc_0x080bede1: // orphan
         rsi = qword [rbx + 0x148]
         edi = 0                  // int64_t arg1
         rsi += 0x3d8             // int64_t arg2
         0x80bedf6 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x80bedf6 // 0x80bedf6(0x0, 0x3d8, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bedf1(x)
         rdi = qword [rbx + 0x148]
         rdi += 0x3da             // int64_t arg1
         0x80bee09 ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x80bee09 // 0x80bee09(0x3da, 0x3d8, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bee04(x)
         rsi = qword [rbx + 0x148]
         edi = 1                  // int64_t arg1
         r13d = ax
         rsi += 0x3d8             // int64_t arg2
         0x80bee25 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x80bee25 // 0x80bee25(0x1, 0x3d8, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bee20(x)
         rdi = qword [rbx + 0x148]
         rdi += 0x3da             // int64_t arg1
         0x80bee38 ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x80bee38 // 0x80bee38(0x3da, 0x3d8, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bee33(x)
         edx = r13d
         eax = ax
         edx <<<= 0x1c
         
         goto loc_0x080bee46;
    loc_0x080bee46: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bedd2(x)
         v = eax - 0xa
         if (v) 
         goto loc_0x080bee4f;
    loc_0x080bee4f: // orphan
         rsi = qword [rbx + 0x148]
         edi = 0                  // int64_t arg1
         rsi += 0x3d8             // int64_t arg2
         0x80bee64 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x80bee64 // 0x80bee64(0x0, 0x3d8, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bee5f(x)
         rdi = qword [rbx + 0x148]
         rdi += 0x3da             // int64_t arg1
         0x80bee77 ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x80bee77 // 0x80bee77(0x3da, 0x3d8, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bee72(x)
         rsi = qword [rbx + 0x148]
         edi = 1                  // int64_t arg1
         r13d = ax
         r14d = r13d
         r13d >>>= 4
         r13d &= 0xf
         r14d &= 0xf
         rsi += 0x3d8             // int64_t arg2
         0x80beea2 ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x80beea2 // 0x80beea2(0x1, 0x3d8, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bee9d(x)
         rdi = qword [rbx + 0x148]
         rdi += 0x3da             // int64_t arg1
         0x80beeb5 ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x80beeb5 // 0x80beeb5(0x3da, 0x3d8, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80beeb0(x)
         v = r13d - 6
         edx = ax
         if (!v) 
         goto loc_0x080beebe;
    loc_0x080beebe: // orphan
         v = r14d - 2
         if (v) 
         goto loc_0x080beec4;
    loc_0x080beec4: // orphan
         v = edx - 0x2065         // 'e '
         if (v) 
         goto loc_0x080beecc;
    loc_0x080beecc: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80beebc(x)
         edx <<<= 0xc
         
         goto loc_0x080beed4;
    loc_0x080beed4: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80beec2(x), 0x80beeca(x)
         edx <<<= 0xc
         edx |= r13d
         
         goto loc_0x080beedf;
    loc_0x080beedf: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80beddb(x), 0x80bee49(x)
         rax = qword [rbx + 0x20]
         eax = dword [rax + 0x28]
         v = eax - 0x1b
         if (!v) 
         goto loc_0x080beeef;
    loc_0x080beeef: // orphan
         v = eax - 0x17
         if (((unsigned) v) <= 0) 
         goto loc_0x080beef8;
    loc_0x080beef8: // orphan
         rsi = qword [rbx + 0x148]
         edi = 0                  // int64_t arg1
         rsi += 0x3d8             // int64_t arg2
         0x80bef0d ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x80bef0d // 0x80bef0d(0x0, 0x3d8, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bef08(x)
         rdi = qword [rbx + 0x148]
         rdi += 0x3da             // int64_t arg1
         0x80bef20 ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x80bef20 // 0x80bef20(0x3da, 0x3d8, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bef1b(x)
         rsi = qword [rbx + 0x148]
         edi = 1                  // int64_t arg1
         r13d = ax
         rsi += 0x3d8             // int64_t arg2
         0x80bef3c ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x80bef3c // 0x80bef3c(0x1, 0x3d8, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bef37(x)
         rdi = qword [rbx + 0x148]
         rdi += 0x3da             // int64_t arg1
         0x80bef4f ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x80bef4f // 0x80bef4f(0x3da, 0x3d8, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bef4a(x)
         v = dword [rbx + 0x160] - 0xb
         r14d = ax
         if (v) 
         goto loc_0x080bef5c;
    loc_0x080bef5c: // orphan
         edx = r13d
         edx <<<= 0x10
         
         goto loc_0x080bef67;
    loc_0x080bef67: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bef5a(x)
         rsi = qword [rbx + 0x148]
         edi = 2                  // int64_t arg1
         rsi += 0x3d8             // int64_t arg2
         0x80bef7f ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x80bef7f // 0x80bef7f(0x2, 0x3d8, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bef7a(x)
         rdi = qword [rbx + 0x148]
         rdi += 0x3da             // int64_t arg1
         0x80bef92 ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x80bef92 // 0x80bef92(0x3da, 0x3d8, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bef8d(x)
         edx = r13d
         eax = ax
         r13d <<<= 0x1c
         edx >>>= 4
         eax <<<= 8
         edx &= 0xf
         eax |= r14d
         edx |= r13d

    loc_0x080befab: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bee41(x)
         eax <<<= 0xc
         edx |= eax
         
         goto loc_0x080befb2;
    loc_0x080befb2: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80beee9(x), 0x80beef2(x)
         rsi = qword [rbx + 0x148]
         edi = 1                  // int64_t arg1
         rsi += 0x3f6             // int64_t arg2
         0x80befca ()             // RELOC 32 osl_writew @ 0x08181d70 - 0x80befca // 0x80befca(0x1, 0x3f6, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80befc5(x)
         rdi = qword [rbx + 0x148]
         rdi += 0x3fa             // int64_t arg1
         0x80befdd ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x80befdd // 0x80befdd(0x3fa, 0x3f6, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80befd8(x)
         rdi = qword [rbx + 0x148]
         r14d = eax
         r14d = r14w
         rdi += 0x3f8             // int64_t arg1
         0x80beff7 ()             // RELOC 32 osl_readw @ 0x08181d00 - 0x80beff7 // 0x80beff7(0x3f8, 0x3f6, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80beff2(x)
         edx = eax
         edx <<<= 0x10

    loc_0x080beffc: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80beecf(x), 0x80bef62(x)
         edx |= r14d

    loc_0x080befff: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80beeda(x), 0x80befb0(x)
         v = dword [rbx + 0x160] - 0xb
         word [rbx + 0x226] = 0
         if (v) 
         goto loc_0x080bf011;
    loc_0x080bf011: // orphan
         eax = edx
         word [rbx + 0x16a] = dx
         byte [rbx + 0x16d] = 0
         eax >>>= 0x10
         byte [rbx + 0x16c] = al
         eax = edx
         edx &= 0xf0000
         eax >>>= 0x14
         edx >>>= 0x10
         byte [rbx + 0x16e] = al
         byte [rbx + 0x16f] = dl
         
         goto loc_0x080bf046;
    loc_0x080bf046: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bf00f(x)
         eax = edx
         eax >>>= 0xc
         word [rbx + 0x16a] = ax
         eax = edx
         eax >>>= 0x1c
         v = dword [rbx + 0x164] - 0x14
         byte [rbx + 0x16c] = al
         if (!v) 
         goto loc_0x080bf066;
    loc_0x080bf066: // orphan
         edx &= 0xf
         byte [rbx + 0x16d] = dl

    loc_0x080bf06f: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80bf044(x), 0x80bf064(x)
         eax = dword [rbx + 0x160]
         v = eax - 2
         if (v) 
         goto loc_0x080bf07a;
    loc_0x080bf07a: // orphan
         v = word [rbx + 0x16a] - 0x2050 // 'P '
         
         goto loc_0x080bf088;
    loc_0x080bf088: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bf078(x)
         v = eax & eax
         if (v) 
         goto loc_0x080bf08c;
    loc_0x080bf08c: // orphan
         v = word [rbx + 0x16a] - 0x2060 // '` '
         
         goto loc_0x080bf09a;
    loc_0x080bf09a: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bf08a(x)
         v = eax - 4
         if (v) 
         goto loc_0x080bf09f;
    loc_0x080bf09f: // orphan
         ax = word [rbx + 0x16a]
         edx = rax - 0x2055
         v = dx - 2
         seta dl
         v = ax - 0x22e           // 558
         
         goto loc_0x080bf0b9;
    loc_0x080bf0b9: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bf09d(x)
         v = eax - 6
         if (v) 
         goto loc_0x080bf0be;
    loc_0x080bf0be: // orphan
         v = word [rbx + 0x16a] - 0x2063 // 'c '
         
         goto loc_0x080bf0c9;
    loc_0x080bf0c9: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bf0bc(x)
         v = eax - 8
         if (v) 
         goto loc_0x080bf0ce;
    loc_0x080bf0ce: // orphan
         ax = word [rbx + 0x16a]
         v = ax - 0x2066          // 'f '
         dl = v != 0
         v = ax - 0x2064          // 'd '
         
         goto loc_0x080bf0e2;
    loc_0x080bf0e2: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bf0cc(x)
         v = eax - 0xa
         if (v) 
         goto loc_0x080bf0e7;
    loc_0x080bf0e7: // orphan
         ax = word [rbx + 0x16a]
         v = ax - 0x2065          // 'e '
         dl = v != 0
         v = ax - 0x2067          // 'g '
         
         goto loc_0x080bf0fb;
    loc_0x080bf0fb: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bf0e5(x)
         v = eax - 7
         if (v) 
         goto loc_0x080bf100;
    loc_0x080bf100: // orphan
         v = word [rbx + 0x16a] - 0x2059 // 'Y '
         
         goto loc_0x080bf10b;
    loc_0x080bf10b: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bf0fe(x)
         v = eax - 0xb
         if (v) 
         goto loc_0x080bf110;
    loc_0x080bf110: // orphan
         ax = word [rbx + 0x16a]
         v = ax - 0x30b           // 779
         dl = v != 0
         v = ax - 0x2069          // 'i '

    loc_0x080bf122: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80bf0b7(x), 0x80bf0e0(x), 0x80bf0f9(x)
         r13b = v != 0
         r13d &= edx
         
         goto loc_0x080bf12b;
    loc_0x080bf12b: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bf10e(x)
         v = dword [rbx + 0x164] - 2
         edx = word [rbx + 0x16a]
         eax = eax - eax
         eax += 0x2063
         v = eax - edx

    loc_0x080bf142: // orphan
         // CODE XREFS from sym.wlc_phy_attach @ 0x80bf083(x), 0x80bf095(x), 0x80bf0c7(x), 0x80bf109(x)
         r13b = v != 0

    loc_0x080bf146: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bf129(x)
         r13d <<<= 0x1f
         esi = 0                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         r13d >>= 0x1f
         0x80bf158 ()             // RELOC 32 wlc_phy_switch_radio @ 0x080ba342 - 0x80bf158 // 0x80bf158(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bf153(x)
         v = r13d & r13d
         if (v) 
         goto loc_0x080bf161;
    loc_0x080bf161: // orphan
         v = dword [rbx + 0x160] - 0xa
         if (v) 
         goto loc_0x080bf16a;
    loc_0x080bf16a: // orphan
         rax = qword [rbx + 0x20]
         edx = 4
         v = dword [rax + 0x3c] - 0xa887
         if (v) 
         goto loc_0x080bf17c;
    loc_0x080bf17c: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bf168(x)
         edx = 6

    loc_0x080bf181: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bf17a(x)
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cedc0 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80bf190 ()             // RELOC 32 phy_getintvar_default @ 0x080bd048 - 0x80bf190 // 0x80bf190(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bf18b(x)
         edx = 1                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cedd0 // int64_t arg2
         rdi = rbx                // int64_t arg1
         byte [rbx + 0x10a0] = al // [0x10a0:1]=255
         0x80bf1aa ()             // RELOC 32 phy_getintvar_default @ 0x080bd048 - 0x80bf1aa // 0x80bf1aa(0x0, 0x0, 0x1, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bf1a5(x)
         edx = 0                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cede0 // int64_t arg2
         rdi = rbx                // int64_t arg1
         byte [rbx + 0x10b8] = al // [0x10b8:1]=255
         0x80bf1c1 ()             // RELOC 32 phy_getintvar_default @ 0x080bd048 - 0x80bf1c1 // 0x80bf1c1(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bf1bc(x)
         edx = 7                  // int64_t arg3
         byte [rbx + 0x10fe] = al // [0x10fe:1]=255
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cedf0 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80bf1db ()             // RELOC 32 phy_getintvar_default @ 0x080bd048 - 0x80bf1db // 0x80bf1db(0x0, 0x0, 0x7, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bf1d6(x)
         v = dword [rbx + 0x160] - 0xa
         byte [rbx + 0x10ff] = al // [0x10ff:1]=255
         if (v) 
         goto loc_0x080bf1ea;
    loc_0x080bf1ea: // orphan
         edx = 0                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cedf0 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80bf1fb ()             // RELOC 32 phy_getintvar_default @ 0x080bd048 - 0x80bf1fb // 0x80bf1fb(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bf1f6(x)
         byte [rbx + 0x10ff] = al // [0x10ff:1]=0

    loc_0x080bf201: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bf1e8(x)
         r15 = rbx
         r14 = rbx
         r13d = 0

    loc_0x080bf20a: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bf24a(x)
         ecx = 0                  // int64_t arg4
         edx = r13d               // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cee00 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80bf21e ()             // RELOC 32 phy_getintvararray_default @ 0x080bcefa - 0x80bf21e // 0x80bf21e(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bf219(x)
         ecx = 0                  // int64_t arg4
         byte [r14 + 0x1100] = al // [0x1100:1]=255
         edx = r13d               // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cee10 // int64_t arg2
         rdi = rbx                // int64_t arg1
         r13d++
         0x80bf23c ()             // RELOC 32 phy_getintvararray_default @ 0x080bcefa - 0x80bf23c // 0x80bf23c(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bf237(x)
         byte [r14 + 0x1103] = al // [0x1103:1]=255
         r14++
         v = r13d - 3
         if (v) 
         goto loc_0x080bf24c;
    loc_0x080bf24c: // orphan
         ecx = 0xffffff6a         // 4294967146 // int64_t arg4
         edx = 0                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cee20 // int64_t arg2
         rdi = rbx                // int64_t arg1
         r14 = rbx
         r13b = 2
         0x80bf268 ()             // RELOC 32 phy_getintvararray_default @ 0x080bcefa - 0x80bf268 // 0x80bf268(0x0, 0x0, 0x0, 0xffffff6a) // CALL XREF from sym.wlc_phy_attach @ 0x80bf263(x)
         ecx = 0xffffff6a         // 4294967146 // int64_t arg4
         edx = 1                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cee20 // int64_t arg2
         rdi = rbx                // int64_t arg1
         byte [rbx + 0x1106] = al // [0x1106:1]=255
         0x80bf287 ()             // RELOC 32 phy_getintvararray_default @ 0x080bcefa - 0x80bf287 // 0x80bf287(0x0, 0x0, 0x1, 0xffffff6a) // CALL XREF from sym.wlc_phy_attach @ 0x80bf282(x)
         ecx = 0xffffff6a         // 4294967146 // int64_t arg4
         edx = 0                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cee30 // int64_t arg2
         rdi = rbx                // int64_t arg1
         byte [rbx + 0x1107] = al // [0x1107:1]=255
         0x80bf2a3 ()             // RELOC 32 phy_getintvararray_default @ 0x080bcefa - 0x80bf2a3 // 0x80bf2a3(0x0, 0x0, 0x0, 0xffffff6a) // CALL XREF from sym.wlc_phy_attach @ 0x80bf29e(x)
         ecx = 0xffffff6a         // 4294967146 // int64_t arg4
         byte [rbx + 0x110b] = al // [0x110b:1]=255
         edx = 1                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cee30 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80bf2c2 ()             // RELOC 32 phy_getintvararray_default @ 0x080bcefa - 0x80bf2c2 // 0x80bf2c2(0x0, 0x0, 0x1, 0xffffff6a) // CALL XREF from sym.wlc_phy_attach @ 0x80bf2bd(x)
         byte [rbx + 0x110c] = al // [0x110c:1]=255

    loc_0x080bf2c8: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bf308(x)
         ecx = 0                  // int64_t arg4
         edx = r13d               // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cee20 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80bf2dc ()             // RELOC 32 phy_getintvararray_default @ 0x080bcefa - 0x80bf2dc // 0x80bf2dc(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bf2d7(x)
         ecx = 0                  // int64_t arg4
         byte [r14 + 0x1108] = al // [0x1108:1]=255
         edx = r13d               // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cee30 // int64_t arg2
         rdi = rbx                // int64_t arg1
         r13d++
         0x80bf2fa ()             // RELOC 32 phy_getintvararray_default @ 0x080bcefa - 0x80bf2fa // 0x80bf2fa(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bf2f5(x)
         byte [r14 + 0x110d] = al // [0x110d:1]=255
         r14++
         v = r13d - 5
         if (v) 
         goto loc_0x080bf30a;
    loc_0x080bf30a: // orphan
         r14 = rbx
         r13b = 0

    loc_0x080bf310: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bf333(x)
         edx = r13d               // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cee40 // int64_t arg2
         rdi = rbx                // int64_t arg1
         r13d++
         0x80bf325 ()             // RELOC 32 phy_getintvararray @ 0x080bd03b - 0x80bf325 // 0x80bf325(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bf320(x)
         byte [r14 + 0x1110] = al // [0x1110:1]=255
         r14++
         v = r13d - 0x18
         if (v) 
         goto loc_0x080bf335;
    loc_0x080bf335: // orphan
         r13b = 0

    loc_0x080bf338: // orphan
         // CODE XREF from sym.wlc_phy_attach @ 0x80bf35b(x)
         edx = r13d               // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x2cee47 // int64_t arg2
         rdi = rbx                // int64_t arg1
         r13d++
         0x80bf34d ()             // RELOC 32 phy_getintvararray @ 0x080bd03b - 0x80bf34d // 0x80bf34d(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bf348(x)
         byte [r15 + 0x1128] = al // [0x1128:1]=255
         r15++
         v = r13d - 0xe
         if (v) 
         goto loc_0x080bf35d;
    loc_0x080bf35d: // orphan
         rax = qword [rbx + 0x20]
         dword [rbx + 0x188]++
         rsi = rbx + 0x160        // int64_t arg2
         dword [rbx + 0x1144] = 0xffffffff // [0x1144:4]=-1
         dword [rbx + 0x1148] = 0xffffffff // [0x1148:4]=-1
         edx = 0x1c               // int64_t arg3
         dword [rbx + 0x114c] = 0xffffffff // [0x114c:4]=-1
         dword [rbx + 0x1150] = 0xffffffff // [0x1150:4]=-1
         rdi = rbx                // int64_t arg1
         dword [rbx + 0x1154] = 0xffffffff // [0x1154:4]=-1
         dword [rbx + 0x1158] = 0xffffffff // [0x1158:4]=-1
         dword [rbx + 0x115c] = 0xffffffff // [0x115c:4]=-1
         dword [rbx + 0x1160] = 0xffffffff // [0x1160:4]=-1
         rax = qword [rax]
         qword [rbx + 0x150] = rax
         rax = rbx + 0x158
         qword [r12] = rbx
         qword [rbx + 0x158] = rax
         0x80bf3e7 ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x80bf3e7 // 0x80bf3e7(0x0, 0x160, 0x1c, 0x0) // CALL XREF from sym.wlc_phy_attach @ 0x80bf3e2(x)
         
         goto loc_0x080bf3e9;
    loc_0x080bf3e9: // orphan
         // XREFS: CODE 0x080be4f3  CODE 0x080be6d8  CODE 0x080be72c   // XREFS: CODE 0x080bec47  CODE 0x080becbf  CODE 0x080bf15b  
         rsi = qword [rbx + 0x1c8]
         v = rsi & rsi
         if (!v) 
         goto loc_0x080bf3f5;
    loc_0x080bf3f5: // orphan
         rax = qword [rbx + 0x20]
         rdi = qword [rax + 0x10] // int64_t arg1
         0x80bf402 ()             // RELOC 32 ppr_delete @ 0x08166092 - 0x80bf402 // 0x80bf402(-1, 0x0, 0x0, 0x0)

    loc_0x080bf402: // orphan
         // CALL XREFS from sym.wlc_phy_attach @ 0x80bf3f3(x), 0x80bf3fd(x)
         rdi = qword [r12 + 0x10] // int64_t arg1
         edx = 0x1170             // 'p\x11' // int64_t arg3
         rsi = rbx                // int64_t arg2
         0x80bf414 ()             // RELOC 32 osl_mfree @ 0x08181690 - 0x80bf414 // 0x80bf414(-1, 0x0, 0x1170, 0x0)

}

