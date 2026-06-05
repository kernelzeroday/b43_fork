// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wl_cfg80211_connect (int64_t arg_ch, int64_t arg_28h, int64_t arg_40h, int64_t arg_44h) {
        0x8189649 ()  // RELOC 32 __fentry__ // 0x8189649(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wl_cfg80211_connect @ 0x8189644(x)
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        push (rbp)
        push (rbx)
        rsp -= 0x58
        rax = qword gs:[0x28]
        qword [var_50h] = rax
        eax = 0
        v = rdi & rdi
        if (!v) goto loc_0x81898c2 // likely
        goto loc_0x08189670;
    loc_0x081898c2:
        // CODE XREF from sym.wl_cfg80211_connect @ 0x818966a(x)
        ud2
        goto loc_0x081896c0;
        return rax;
    loc_0x081896c0:
        r14 = rsi
        v = al & 4
        if (v) goto loc_0x81896cb// RELOC 32 .text.unlikely @ 0x0818abc8 - 0x8187c98 // unlikely
        goto loc_0x081896cb;
    loc_0x081896cb:
        // CODE XREF from sym.wl_cfg80211_connect @ 0x81896c5(x)
        rax = qword [r14 + 0x418] // rsp
        v = rax & rax
        if (!v) goto loc_0x8189932 // unlikely
        goto loc_0x081896db;
        return rax;
    loc_0x081896db:
        r15 = qword [rax]
        v = r15 & r15
        if (!v) goto loc_0x8189b70 // likely
        goto loc_0x081896e7;
    loc_0x08189b70:
        // CODE XREF from sym.wl_cfg80211_connect @ 0x81896e1(x)
        ud2
        goto loc_0x081896fb;
        return rax;
    loc_0x081896fb:
        if (((unsigned) v) > 0) goto 0x818971e // likely
        goto loc_0x081896fd;
    loc_0x0818971e:
        // CODE XREF from sym.wl_cfg80211_connect @ 0x81896fb(x)
        v = eax - 8
        if (v) goto loc_0x8189875 // likely
        goto loc_0x08189727;
    while (!v) {
        // CODE XREFS from sym.wl_cfg80211_connect @ 0x818972a(x), 0x8189878(x), 0x8189885(x)
        edx = 2
        // CODE XREFS from sym.wl_cfg80211_connect @ 0x818971c(x), 0x81898bd(x)
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x5076
        rdi = r14
        sym.wl_dev_intvar_set ()
        r13d = eax
        v = eax & eax
        if (v) goto loc_0x8189890 // unlikely
        rax = qword [r15 + 0xd98]
        edx = dword [r12 + 0x30]
        dword [rax + 0x30] = edx
        rax = qword [r14 + 0x418] // rsp
        v = rax & rax
        if (!v) goto loc_0x8189bb4 // unlikely
        r15 = qword [rax]
        v = r15 & r15
        if (!v) goto loc_0x8189bb6 // likely
        eax = dword [r12 + 0x50]
        v = al & 1
        if (v) goto loc_0x81898a7 // unlikely
        v = al & 2
        eax = 0xc0
        if (!zf) r13d = eax
        // CODE XREF from sym.wl_cfg80211_connect @ 0x81898ad(x)
        v = byte [0x08189799] & 4 // [0x8189799:1]=15// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x8189799
        // DATA XREF from sym.wl_cfg80211_connect @ 0x8189792(r)
        if (v) goto loc_0x818979f// RELOC 32 .text.unlikely @ 0x0818abc8 - 0x8187d93 // likely
        // CODE XREF from sym.wl_cfg80211_connect @ 0x8189799(x)
        edx = r13d
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x507b
        rdi = r14
        sym.wl_dev_intvar_set ()
        r13d = eax
        v = eax & eax
        if (v) goto loc_0x8189913 // unlikely
        rax = qword [r15 + 0xd98]
        edx = dword [r12 + 0x50]
        dword [rax + 0x2c] = edx
        rax = qword [r14 + 0x418] // rsp
        v = rax & rax
        if (!v) goto loc_0x8189c78 // unlikely
        r15 = qword [rax]
        v = r15 & r15
        if (!v) goto loc_0x8189c7a // likely
        r8d = dword [r12 + 0x58]
        dword [arg_ch] = 0
        v = r8d & r8d
        if (!v) goto loc_0x81898ca // unlikely
        eax = dword [r12 + 0x5c]
        v = eax - 0xfac04
        if (!v) goto loc_0x8189ba7 // unlikely
        if (((unsigned) v) > 0) goto 0x8189b91 // likely
        v = eax - 0xfac01
        if (!v) goto loc_0x81898c4 // unlikely
        r8d = 2
        v = eax - 0xfac02
        if (!v) goto loc_0x81898ca // unlikely
        // CODE XREF from sym.wl_cfg80211_connect @ 0x8189ba1(x)
        v = byte [0x08189836] & 1 // [0x8189836:1]=15// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x8189836
        // DATA XREF from sym.wl_cfg80211_connect @ 0x818982f(r)
        if (v) goto loc_0x8189d1b // likely
        // CODE XREFS from sym.wl_cfg80211_connect @ 0x81898fb(x), 0x8189908(x), 0x8189d22(x), 0x8189dc2(x), 0x8189dcf(x)
        r13d = 0xffffffea // 4294967274
        // XREFS: CODE 0x08189897  CODE 0x081898a0  CODE 0x0818991a
        // XREFS: CODE 0x08189927  CODE 0x08189a0e  CODE 0x08189b6b
        // XREFS: CODE 0x08189b79  CODE 0x08189b86  CODE 0x08189bbb
        // XREFS: CODE 0x08189c60  CODE 0x08189c6d  CODE 0x08189ccd
        // XREFS: CODE 0x08189cda  CODE 0x08189d3b  CODE 0x08189d96
        // XREFS: CODE 0x08189da3
        rax = qword [var_50h]
        rax -= qword gs:[0x28]
        if (v) goto loc_0x8189e67 // likely
        rsp += 0x58
        eax = r13d
        rbx = pop ()
        rbp = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        goto loc_0x818986c// RELOC 32 __x86_return_thunk
        // CODE XREFS from sym.wl_cfg80211_connect @ 0x81896f5(x), 0x8189867(x)
        v = dl & 4
    }
    while (!(eax & eax)) {
    }
    loc_0x0818988b:
        
    while (!(byte [0x08189897] & 1)) {
    }
    while (!(eax & eax)) {
    }
    loc_0x081898a2:
        goto loc_0x81898a7// RELOC 32 .text.unlikely @ 0x0818abc8 - 0x8187d2c
        
    loc_0x081898a7:
        // CODE XREFS from sym.wl_cfg80211_connect @ 0x8189781(x), 0x81898a2(x)
        r13d = 6
        goto loc_0x8189792
    loc_0x08189727:
        edx &= 4
        if (v) goto loc_0x8189730// RELOC 32 .text.unlikely @ 0x0818abc8 - 0x8187c4d // unlikely
        goto loc_0x08189730;
        goto loc_0x08189705;
        return rax;
    loc_0x08189705:
        v = eax - 1
        if (v) goto loc_0x8189875 // likely
        goto loc_0x0818970e;
    loc_0x0818970e:
        edx &= 4
        if (v) goto loc_0x8189717// RELOC 32 .text.unlikely @ 0x0818abc8 - 0x8187c58 // unlikely
        goto loc_0x08189717;
        return rax;
    loc_0x08189717:
        // CODE XREF from sym.wl_cfg80211_connect @ 0x8189711(x)
        edx = 1
        goto loc_0x8189735
        
        goto loc_0x0818974f;
        return rax;
    loc_0x081896e7: // orphan
         eax = dword [r12 + 0x30]
         edx = dword [0x081896f2] // [0x81896f2:4]=0xf03f883// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x81896f2 // DATA XREF from sym.wl_cfg80211_connect @ 0x81896ec(r)
         v = eax - 3
         if (!v) 
    loc_0x081896fd: // orphan
         v = eax & eax
         if (!v) 
    loc_0x081898b2: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x81896ff(x)
         edx &= 4
         if (v) 
    loc_0x081898bb: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x81898b5(x)
         edx = 0
         
         goto loc_0x081898c2;
    loc_0x081898c4: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x8189818(x), 0x8189b96(x)
         r8d = 1

    loc_0x081898ca: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x81897f7(x), 0x8189829(x), 0x8189bad(x)
         eax = dword [r12 + 0x54]
         v = eax & eax
         if (!v) 
         goto loc_0x081898d3;
    loc_0x081898d3: // orphan
         v = eax - 0xfac04
         if (!v) 
         goto loc_0x081898da;
    loc_0x081898da: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x081898dc;
    loc_0x081898dc: // orphan
         v = eax - 0xfac01
         if (!v) 
         goto loc_0x081898e7;
    loc_0x081898e7: // orphan
         r13d = 2
         v = eax - 0xfac02
         if (!v) 
         goto loc_0x081898f4;
    loc_0x081898f4: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189944(x)
         v = byte [0x081898fb] & 1 // [0x81898fb:1]=15// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x81898fb // DATA XREF from sym.wl_cfg80211_connect @ 0x81898f4(r)
         if (!v) 
         goto loc_0x08189901;
    loc_0x08189901: // orphan
         0x8189906 ()             // RELOC 32 net_ratelimit // 0x8189906(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wl_cfg80211_connect @ 0x8189901(x)
         v = eax & eax
         if (!v) 
         goto loc_0x0818990e;
    loc_0x0818990e: // orphan
         
    loc_0x08189913: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x81897b6(x), 0x818990e(x)
         v = byte [0x0818991a] & 1 // [0x818991a:1]=15// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x818991a // DATA XREF from sym.wl_cfg80211_connect @ 0x8189913(r)
         if (!v) 
         goto loc_0x08189920;
    loc_0x08189920: // orphan
         0x8189925 ()             // RELOC 32 net_ratelimit // 0x8189925(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wl_cfg80211_connect @ 0x8189920(x)
         v = eax & eax
         if (!v) 
         goto loc_0x0818992d;
    loc_0x0818992d: // orphan
         
    loc_0x08189932: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x81896d5(x), 0x818992d(x)
         ud2

        return rax;
    loc_0x08189934: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x81898da(x)
         v = eax - 0xfac05
         if (!v) 
         goto loc_0x0818993f;
    loc_0x0818993f: // orphan
         v = eax - 0xfac06
         if (v) 
         goto loc_0x08189946;
    loc_0x08189946: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x81898d8(x)
         r13d = 4

    loc_0x0818994c: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x81898d1(x), 0x81898f2(x), 0x8189bc6(x)
         rdx = arg_ch
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x4f8f
         rdi = r14
         dword [rsp] = r8d
         sym.wl_dev_intvar_get ()
         v = eax & eax
         if (v) 
         goto loc_0x0818996c;
    loc_0x0818996c: // orphan
         edx = dword [arg_ch]
         r8d = dword [rsp]
         edx &= 0xfffffff8        // 4294967288
         edx |= r8d
         edx |= r13d
         dword [arg_ch] = edx
         v = byte [0x08189988] & 4 // [0x8189988:1]=15// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x8189988 // DATA XREF from sym.wl_cfg80211_connect @ 0x8189981(r)
         if (v) 
    loc_0x0818998e: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189988(x)
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x4f8f
         rdi = r14
         sym.wl_dev_intvar_set ()
         r13d = eax
         v = eax & eax
         if (v) 
         goto loc_0x081899a8;
    loc_0x081899a8: // orphan
         rax = qword [r15 + 0xd98]
         edx = dword [r12 + 0x5c]
         dword [rax + 0x34] = edx
         rax = qword [r15 + 0xd98]
         edx = dword [r12 + 0x54]
         dword [rax + 0x38] = edx
         rax = qword [r14 + 0x418] // rsp
         v = rax & rax
         if (!v) 
         goto loc_0x081899d6;
    loc_0x081899d6: // orphan
         rcx = qword [rax]
         v = rcx & rcx
         if (!v) 
         goto loc_0x081899e2;
    loc_0x081899e2: // orphan
         esi = dword [r12 + 0x70]
         v = esi & esi
         if (v) 
         goto loc_0x081899ef;
    loc_0x081899ef: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189c53(x)
         rax = qword [rcx + 0xd98]
         edx = dword [r12 + 0x74] // int64_t arg_70h
         rsi = r12                // int64_t arg_8h
         rdi = r14                // int64_t arg_4h
         dword [rax + 0x3c] = edx
         sym.wl_set_set_sharedkey () // sym.wl_set_set_sharedkey(0x0, 0x0, 0x400, 0x0, 0x0, 0x0, 0x0)
         r13d = eax
         v = eax & eax
         if (v) 
         goto loc_0x08189a14;
    loc_0x08189a14: // orphan
         rdx = var_bh
         ecx = 1
         rdi = r14
         byte [var_bh] = 1
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x5494
         sym.wl_dev_bufvar_set () // sym.wl_dev_bufvar_set(0x0)
         rax = qword [r12 + 0x10]
         rdx = qword [rbx + 0xd98]
         v = rax & rax
         if (!v) 
         goto loc_0x08189a47;
    loc_0x08189a47: // orphan
         ecx = dword [rax]
         dword [rdx + 0x24] = ecx
         eax = word [rax + 4]
         word [rdx + 0x28] = ax

    loc_0x08189a54: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189dbb(x)
         r13 = var_20h
         rsi = arg_28h
         eax = 0
         qword [var_20h] = 0
         rcx = r13
         rdi = rsi
         edx = 0x20
         qword [var_48h] = 0
         rcx -= rsi
         ecx += 0x30
         ecx >>>= 3
         rep stosq qword [rdi] rax
         qword [var_10h] = 0x24   // '$' // [0x24:8]=0x374000000000000
         rax = qword [r12 + 0x28]
         rcx = qword [r12 + 0x20]
         v = rax - rdx
         cmova rax rdx
         dword [var_1ch] = eax
         v = eax - 8
         jae 0x8189c7e            // likely

         goto loc_0x08189ab0;
    loc_0x08189ab0: // orphan
         v = al & 4
         if (v) 
         goto loc_0x08189ab8;
    loc_0x08189ab8: // orphan
         v = eax & eax
         if (!v) 
         goto loc_0x08189abc;
    loc_0x08189abc: // orphan
         edx = byte [rcx]
         byte [var_20h] = dl
         v = al & 2
         if (v) 
         goto loc_0x08189acb;
    loc_0x08189acb: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x8189aba(x), 0x8189caa(x), 0x8189cc6(x), 0x8189e19(x), 0x8189e62(x)
         edx = 0xffffffff         // -1
         dword [arg_40h] = 0xffffffff // [0xffffffff:4]=0xffffff00 // -1
         word [arg_44h] = dx
         rdx = qword [rbx + 0xd98]
         rcx = rdx + 4
         v = eax - 8
         jae 0x8189d40            // unlikely

         goto loc_0x08189af1;
    loc_0x08189af1: // orphan
         v = al & 4
         if (v) 
         goto loc_0x08189af9;
    loc_0x08189af9: // orphan
         v = eax & eax
         if (!v) 
         goto loc_0x08189afd;
    loc_0x08189afd: // orphan
         esi = byte [var_20h]
         byte [rdx + 4] = sil
         v = al & 2
         if (v) 
         goto loc_0x08189b0e;
    loc_0x08189b0e: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x8189d6e(x), 0x8189d8a(x)
         rdx = qword [rbx + 0xd98]

    loc_0x08189b15: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x8189afb(x), 0x8189e37(x), 0x8189e50(x)
         dword [rdx] = eax
         rdi = qword [r12]
         v = rdi & rdi
         if (!v) 
         goto loc_0x08189b20;
    loc_0x08189b20: // orphan
         rdx = var_10h
         rsi = rbp                // rsp
         sym.wl_ch_to_chanspec.part.0 ()

    loc_0x08189b2d: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189b1e(x)
         v = byte [0x08189b34] & 4 // [0x8189b34:1]=15// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x8189b34 // DATA XREF from sym.wl_cfg80211_connect @ 0x8189b2d(r)
         if (v) 
    loc_0x08189b3a: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189b34(x)
         rcx = qword [var_10h]
         v = ecx - 3
         if (((unsigned) v) <= 0) 
         goto loc_0x08189b48;
    loc_0x08189b48: // orphan
         rdx = rbp                // int64_t arg_40h // rsp
         esi = 0x1a               // int64_t arg_28h
         rdi = r14                // int64_t arg_ch
         0x8189b58 ()             // RELOC 32 wlc_ioctl_internal @ 0x081848b0 - 0x8189b58 // 0x8189b58(0x0, 0x1a, 0x178000, 0x0) // CALL XREF from sym.wl_cfg80211_connect @ 0x8189b53(x)
         r13d = eax
         v = eax & eax
         if (v) 
         goto loc_0x08189b63;
    loc_0x08189b63: // orphan
         lock or byte [rbx + 0xdd0] 1 // [0xdd0:1]=255
         
         goto loc_0x08189b70;
    loc_0x08189b72: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x81899a2(x)
         v = byte [0x08189b79] & 1 // [0x8189b79:1]=15// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x8189b79 // DATA XREF from sym.wl_cfg80211_connect @ 0x8189b72(r)
         if (!v) 
         goto loc_0x08189b7f;
    loc_0x08189b7f: // orphan
         0x8189b84 ()             // RELOC 32 net_ratelimit // 0x8189b84(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wl_cfg80211_connect @ 0x8189b7f(x)
         v = eax & eax
         if (!v) 
         goto loc_0x08189b8c;
    loc_0x08189b8c: // orphan
         
    loc_0x08189b91: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x818980d(x), 0x8189b8c(x)
         v = eax - 0xfac05
         if (!v) 
         goto loc_0x08189b9c;
    loc_0x08189b9c: // orphan
         v = eax - 0xfac06
         if (v) 
         goto loc_0x08189ba7;
    loc_0x08189ba7: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189807(x)
         r8d = 4
         
         goto loc_0x08189bb2;
    loc_0x08189bb2: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x81899dc(x)
         ud2

        return rax;
    loc_0x08189bb4: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189768(x)
         ud2

        return rax;
    loc_0x08189bb6: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189774(x)
         ud2

        return rax;
    loc_0x08189bb8: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189966(x)
         r13d = eax
         
         goto loc_0x08189bc0;
    loc_0x08189bc0: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x81898e1(x), 0x8189939(x)
         r13d = 1
         
         goto loc_0x08189bcb;
    loc_0x08189bcb: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x81899e9(x)
         rdx = arg_ch
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x507b
         rdi = r14
         qword [rsp] = rcx
         sym.wl_dev_intvar_get ()
         rcx = qword [rsp]
         r13d = eax
         eax = dword [0x08189bf0] // [0x8189bf0:4]=0xfed8545// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x8189bf0 // DATA XREF from sym.wl_cfg80211_connect @ 0x8189bea(r)
         v = r13d & r13d
         if (v) 
         goto loc_0x08189bf9;
    loc_0x08189bf9: // orphan
         edx = dword [arg_ch]
         v = dl & 6
         if (!v) 
         goto loc_0x08189c06;
    loc_0x08189c06: // orphan
         edx = dword [r12 + 0x74]
         v = edx - 0xfac01
         if (!v) 
         goto loc_0x08189c17;
    loc_0x08189c17: // orphan
         v = edx - 0xfac02
         if (v) 
         goto loc_0x08189c23;
    loc_0x08189c23: // orphan
         dword [arg_ch] = 4

    loc_0x08189c2b: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x8189ceb(x), 0x8189d16(x), 0x8189de2(x), 0x8189e03(x)
         v = al & 4
         if (v) 
    loc_0x08189c33: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189c2d(x)
         edx = dword [arg_ch]
         rsi = .rodata.str1.1     // RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x507b
         rdi = r14
         qword [rsp] = rcx
         sym.wl_dev_intvar_set ()
         rcx = qword [rsp]
         v = eax & eax
         r13d = eax
         if (!v) 
         goto loc_0x08189c59;
    loc_0x08189c59: // orphan
         v = byte [0x08189c60] & 1 // [0x8189c60:1]=15// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x8189c60 // DATA XREF from sym.wl_cfg80211_connect @ 0x8189c59(r)
         if (!v) 
         goto loc_0x08189c66;
    loc_0x08189c66: // orphan
         0x8189c6b ()             // RELOC 32 net_ratelimit // 0x8189c6b(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wl_cfg80211_connect @ 0x8189c66(x)
         v = eax & eax
         if (!v) 
         goto loc_0x08189c73;
    loc_0x08189c73: // orphan
         
    loc_0x08189c78: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x81897d5(x), 0x8189c73(x)
         ud2

        return rax;
    loc_0x08189c7a: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x81897e1(x)
         ud2

        return rax;
    loc_0x08189c7c: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x81899d0(x)
         ud2

        return rax;
    loc_0x08189c7e: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189aaa(x)
         rdx = qword [rcx]
         r8 = rsi
         r8 &= 0xfffffffffffffff8
         qword [var_20h] = rdx
         edx = eax
         rdi = qword [rcx + rdx - 8]
         qword [r13 + rdx - 8] = rdi
         rdx = r13
         rdx -= rsi
         rcx -= rdx
         edx += eax
         edx &= 0xfffffff8        // 4294967288
         v = edx - 8
         if (((unsigned) v) < 0) 
         goto loc_0x08189cb0;
    loc_0x08189cb0: // orphan
         edx &= 0xfffffff8        // 4294967288
         esi = 0

    loc_0x08189cb5: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189cc4(x)
         edi = esi
         esi += 8
         r9 = qword [rcx + rdi]
         qword [r8 + rdi] = r9
         v = esi - edx
         if (((unsigned) v) < 0) 
         goto loc_0x08189cc6;
    loc_0x08189cc6: // orphan
         
         goto loc_0x08189ccb;
    loc_0x08189ccb: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189bf3(x)
         v = al & 1
         if (!v) 
         goto loc_0x08189cd3;
    loc_0x08189cd3: // orphan
         0x8189cd8 ()             // RELOC 32 net_ratelimit // 0x8189cd8(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wl_cfg80211_connect @ 0x8189cd3(x)
         v = eax & eax
         if (!v) 
         goto loc_0x08189ce0;
    loc_0x08189ce0: // orphan
         
    loc_0x08189ce5: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x8189c00(x), 0x8189ce0(x)
         edx &= 0xc0
         if (!v) 
         goto loc_0x08189cf1;
    loc_0x08189cf1: // orphan
         edx = dword [r12 + 0x74]
         v = edx - 0xfac01
         if (!v) 
         goto loc_0x08189d02;
    loc_0x08189d02: // orphan
         v = edx - 0xfac02
         if (v) 
         goto loc_0x08189d0e;
    loc_0x08189d0e: // orphan
         dword [arg_ch] = 0x80    // [0x80:4]=0
         
         goto loc_0x08189d1b;
    loc_0x08189d1b: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189836(x)
         0x8189d20 ()             // RELOC 32 net_ratelimit // 0x8189d20(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wl_cfg80211_connect @ 0x8189d1b(x)
         v = eax & eax
         if (!v) 
         goto loc_0x08189d28;
    loc_0x08189d28: // orphan
         
    loc_0x08189d2d: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x81896ba(x), 0x8189d28(x)
         v = al & 1
         if (v) 
         goto loc_0x08189d35;
    loc_0x08189d35: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189dee(x)
         r13d = 0xffffffa1        // 4294967201
         
         goto loc_0x08189d40;
    loc_0x08189d40: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189aeb(x)
         rsi = qword [var_20h]
         rdx += 0xc
         r8 = r13
         qword [rdx - 8] = rsi
         esi = eax
         rdx &= 0xfffffffffffffff8
         rdi = qword [r13 + rsi - 8]
         qword [rcx + rsi - 8] = rdi
         rcx -= rdx
         r8 -= rcx
         ecx += eax
         ecx &= 0xfffffff8        // 4294967288
         v = ecx - 8
         if (((unsigned) v) < 0) 
         goto loc_0x08189d74;
    loc_0x08189d74: // orphan
         ecx &= 0xfffffff8        // 4294967288
         esi = 0

    loc_0x08189d79: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189d88(x)
         edi = esi
         esi += 8
         r9 = qword [r8 + rdi]
         qword [rdx + rdi] = r9
         v = esi - ecx
         if (((unsigned) v) < 0) 
         goto loc_0x08189d8a;
    loc_0x08189d8a: // orphan
         
         goto loc_0x08189d8f;
    loc_0x08189d8f: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189b5d(x)
         v = byte [0x08189d96] & 1 // [0x8189d96:1]=15// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x8189d96 // DATA XREF from sym.wl_cfg80211_connect @ 0x8189d8f(r)
         if (!v) 
         goto loc_0x08189d9c;
    loc_0x08189d9c: // orphan
         0x8189da1 ()             // RELOC 32 net_ratelimit // 0x8189da1(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wl_cfg80211_connect @ 0x8189d9c(x)
         v = eax & eax
         if (!v) 
         goto loc_0x08189da9;
    loc_0x08189da9: // orphan
         
    loc_0x08189dae: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x8189a41(x), 0x8189da9(x)
         ecx = 0
         dword [rdx + 0x24] = 0
         word [rdx + 0x28] = cx
         
         goto loc_0x08189dc0;
    loc_0x08189dc0: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x8189c1d(x), 0x8189d08(x)
         v = al & 1
         if (!v) 
         goto loc_0x08189dc8;
    loc_0x08189dc8: // orphan
         0x8189dcd ()             // RELOC 32 net_ratelimit // 0x8189dcd(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wl_cfg80211_connect @ 0x8189dc8(x)
         v = eax & eax
         if (!v) 
         goto loc_0x08189dd5;
    loc_0x08189dd5: // orphan
         
    loc_0x08189dda: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x8189c11(x), 0x8189dd5(x)
         dword [arg_ch] = 2
         
         goto loc_0x08189de7;
    loc_0x08189de7: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189d2f(x)
         0x8189dec ()             // RELOC 32 net_ratelimit // 0x8189dec(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wl_cfg80211_connect @ 0x8189de7(x)
         v = eax & eax
         if (!v) 
         goto loc_0x08189df4;
    loc_0x08189df4: // orphan
         
    loc_0x08189df9: // orphan
         // CODE XREFS from sym.wl_cfg80211_connect @ 0x8189b42(x), 0x8189df4(x)
         ud2

        return rax;
    loc_0x08189dfb: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189cfc(x)
         dword [arg_ch] = 0x40    // '@' // [0x40:4]=0
         
         goto loc_0x08189e08;
    loc_0x08189e08: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189ab2(x)
         edx = dword [rcx]
         dword [var_20h] = edx
         edx = eax
         ecx = dword [rcx + rdx - 4]
         dword [r13 + rdx - 4] = ecx
         
         goto loc_0x08189e1e;
    loc_0x08189e1e: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189af3(x)
         esi = dword [var_20h]
         dword [rdx + 4] = esi
         edx = eax
         esi = dword [r13 + rdx - 4]
         dword [rcx + rdx - 4] = esi
         rdx = qword [rbx + 0xd98]
         
         goto loc_0x08189e3c;
    loc_0x08189e3c: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189b08(x)
         edx = eax
         esi = word [r13 + rdx - 2]
         word [rcx + rdx - 2] = si
         rdx = qword [rbx + 0xd98]
         
         goto loc_0x08189e55;
    loc_0x08189e55: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189ac5(x)
         edx = eax
         ecx = word [rcx + rdx - 2]
         word [r13 + rdx - 2] = cx
         
         goto loc_0x08189e67;
    loc_0x08189e67: // orphan
         // CODE XREF from sym.wl_cfg80211_connect @ 0x8189850(x)
         0x8189e6c ()             // RELOC 32 __stack_chk_fail // 0x8189e6c(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wl_cfg80211_connect @ 0x8189e67(x)
         
         
         
         
         
         
         
         
         
         
         
         
         
         
         
         

        return rax;
}

