// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_switch_radio_acphy (uint32_t arg1) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 8
        v = sil & sil
        r12 = qword [rdi + 0x138] // arg1
        if (!v) goto loc_0x80ab453 // likely
        goto loc_0x080aa7e6;
    loc_0x080ab453:
        // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa7e0(x)
        byte [rdi + 0xf88] = 0 // [0xf88:1]=255 // arg1
        eax = dword [0x080ab460] // [0x80ab460:4]=0x43523d // "=RC"// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab460
        // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab45a(r)
        v = eax - 0x4352 // 'RC'
        if (!v) goto loc_0x80ab488 // unlikely
        goto loc_0x080ab467;
    loc_0x080ab488:
        // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab465(x), 0x80ab46c(x), 0x80ab473(x), 0x80ab47a(x)
        esi = 0x173e  // '>\x17'
        
    loc_0x080ab48d:
        // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab486(x)
        edx = 0x1c00
        rdi = rbx     // int64_t arg1
        0x80ab49a ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80ab49a // 0x80ab49a(0x0, 0x0, 0x1c00, 0x0)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab495(x)
        eax = dword [0x080ab4a0] // [0x80ab4a0:4]=0x43523d // "=RC"// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab4a0
        // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab49a(r)
        v = eax - 0x4352 // 'RC'
        if (!v) goto loc_0x80ab4c8 // unlikely
        goto loc_0x080ab4a7;
        goto loc_0x080ab46e;
        goto loc_0x080aa7f3;
        return rax;
    loc_0x080aa7f3:
        rax = qword [rdi + 0x20] // arg1
        rdi = qword [rax + 0x20] // int64_t arg1
        0x80aa800 ()  // RELOC 32 wlapi_suspend_mac_and_wait @ 0x08152af0 - 0x80aa800 // 0x80aa800(-1, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa7fb(x)
        al = byte [rbx + 0x16e]
        v = al - 1    // 1
        if (v) goto loc_0x80aab82 // likely
        goto loc_0x080aa80e;
    loc_0x080aab82:
        // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa808(x)
        v = al - 2    // 2
        if (v) goto loc_0x80aac30 // likely
        goto loc_0x080aab8a;
    loc_0x080aac30:
        // CALL XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aab7d(x), 0x80aab84(x), 0x80aac2b(x)
        rdi = rbx     // int64_t arg1
        fcn.0809fbb2 () // fcn.0809fbb2(0x0)
        ecx = 0
        edx = 0x400   // 1024
        esi = 0x16b   // 363
        rdi = rbx     // int64_t arg1
        0x80aac4c ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80aac4c // 0x80aac4c(0x0, 0x16b, 0x400, 0x0)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aac47(x)
        edi = 3       // int64_t arg1
        0x80aac56 ()  // RELOC 32 osl_delay @ 0x08181930 - 0x80aac56 // 0x80aac56(0x3, 0x16b, 0x400, 0x0)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aac51(x)
        edx = 0
        esi = 0x175   // 373
        rdi = rbx     // int64_t arg1
        0x80aac65 ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80aac65 // 0x80aac65(0x0, 0x175, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aac60(x)
        edi = 3       // int64_t arg1
        0x80aac6f ()  // RELOC 32 osl_delay @ 0x08181930 - 0x80aac6f // 0x80aac6f(0x3, 0x175, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aac6a(x)
        rax = qword [rbx + 0x138]
        v = byte [rax + 0x34e] - 1
        if (v) goto loc_0x80aac90 // likely
        goto loc_0x080aac7f;
    loc_0x080aac90:
        // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aac7d(x)
        v = byte [rax + 0x345] - 1
        if (v) goto loc_0x80aacc0 // likely
        goto loc_0x080aac99;
    loc_0x080aacc0:
        // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aac97(x)
        eax = dword [0x080aacc6] // [0x80aacc6:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aacc6
        // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aacc0(r)
        v = eax - 0x4352 // 'RC'
        if (!v) goto loc_0x80aace7 // unlikely
        goto loc_0x080aaccd;
    loc_0x080aace7:
        // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aaccb(x), 0x80aacd2(x), 0x80aacd9(x)
        esi = 0x8ea   // 2282
        
    loc_0x080aacec:
        // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aace5(x)
        ecx = 0x40    // '@' // 64
        edx = 0x40    // '@' // 64
        rdi = rbx     // int64_t arg1
        0x80aacfe ()  // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aacfe // 0x80aacfe(0x0, 0x0, 0x40, 0x40)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aacf9(x)
        eax = dword [0x080aad04] // [0x80aad04:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aad04
        // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aacfe(r)
        v = eax - 0x4352 // 'RC'
        if (!v) goto loc_0x80aad25 // unlikely
        goto loc_0x080aad0b;
        goto loc_0x080aacd4;
        goto loc_0x080aacad;
        goto loc_0x080aa823;
        return rax;
    loc_0x080aa823:
        v = eax - 0x4360 // '`C'
        if (!v) goto loc_0x80aa83d // unlikely
        goto loc_0x080aa82a;
    loc_0x080aa83d:
        // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aa821(x), 0x80aa828(x), 0x80aa82f(x)
        esi = 0x80b   // 2059
        
    loc_0x080aa842:
        // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa83b(x)
        ecx = 0x80    // 128
        edx = 0x80    // 128
        rdi = rbx     // int64_t arg1
        0x80aa854 ()  // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aa854 // 0x80aa854(0x0, 0x0, 0x80, 0x80)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa84f(x)
        eax = dword [0x080aa85a] // [0x80aa85a:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aa85a
        // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa854(r)
        v = eax - 0x4352 // 'RC'
        if (!v) goto loc_0x80aa87b // unlikely
        goto loc_0x080aa861;
        goto loc_0x080aa831;
        return rax;
    loc_0x080aa831:
        v = eax - 0xaa06
        esi = 0x80c   // 2060
        if (v) goto loc_0x80aa842 // likely
        goto loc_0x080aa83d;
        return rax;
        return rax;
    loc_0x080aa861:
        v = eax - 0x4360 // '`C'
        if (!v) goto loc_0x80aa87b // unlikely
        goto loc_0x080aa868;
    loc_0x080aa87b:
        // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aa85f(x), 0x80aa866(x), 0x80aa86d(x)
        esi = 0x80b   // 2059
        
    loc_0x080aa880:
        // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa879(x)
        ecx = 0x10    // 16
        edx = 0x10    // 16
        rdi = rbx     // int64_t arg1
        0x80aa892 ()  // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aa892 // 0x80aa892(0x0, 0x0, 0x10, 0x10)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa88d(x)
        eax = dword [0x080aa898] // [0x80aa898:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aa898
        // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa892(r)
        v = eax - 0x4352 // 'RC'
        if (!v) goto loc_0x80aa8b9 // unlikely
        goto loc_0x080aa89f;
        goto loc_0x080aa86f;
        return rax;
    loc_0x080aa86f:
        v = eax - 0xaa06
        esi = 0x80c   // 2060
        if (v) goto loc_0x80aa880 // likely
        goto loc_0x080aa87b;
        return rax;
        return rax;
    loc_0x080aa89f:
        v = eax - 0x4360 // '`C'
        if (!v) goto loc_0x80aa8b9 // unlikely
        goto loc_0x080aa8a6;
    loc_0x080aa8b9:
        // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aa89d(x), 0x80aa8a4(x), 0x80aa8ab(x)
        esi = 0x80b   // 2059
        
    loc_0x080aa8be:
        // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa8b7(x)
        ecx = 8
        edx = 8
        rdi = rbx     // int64_t arg1
        0x80aa8d0 ()  // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aa8d0 // 0x80aa8d0(0x0, 0x0, 0x8, 0x8)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa8cb(x)
        eax = dword [0x080aa8d6] // [0x80aa8d6:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aa8d6
        // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa8d0(r)
        v = eax - 0x4352 // 'RC'
        if (!v) goto loc_0x80aa8f7 // unlikely
        goto loc_0x080aa8dd;
        goto loc_0x080aa8ad;
        return rax;
    loc_0x080aa8ad:
        v = eax - 0xaa06
        esi = 0x80c   // 2060
        if (v) goto loc_0x80aa8be // likely
        goto loc_0x080aa8b9;
        return rax;
        return rax;
    loc_0x080aa8dd:
        v = eax - 0x4360 // '`C'
        if (!v) goto loc_0x80aa8f7 // unlikely
        goto loc_0x080aa8e4;
    loc_0x080aa8f7:
        // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aa8db(x), 0x80aa8e2(x), 0x80aa8e9(x)
        esi = 0x80b   // 2059
        
    loc_0x080aa8fc:
        // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa8f5(x)
        ecx = 4
        edx = 4
        rdi = rbx     // int64_t arg1
        0x80aa90e ()  // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aa90e // 0x80aa90e(0x0, 0x0, 0x4, 0x4)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa909(x)
        eax = dword [0x080aa914] // [0x80aa914:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aa914
        // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa90e(r)
        v = eax - 0x4352 // 'RC'
        if (!v) goto loc_0x80aa935 // unlikely
        goto loc_0x080aa91b;
        goto loc_0x080aa8eb;
        return rax;
    loc_0x080aa8eb:
        v = eax - 0xaa06
        esi = 0x80c   // 2060
        if (v) goto loc_0x80aa8fc // likely
        goto loc_0x080aa8f7;
        return rax;
        return rax;
    loc_0x080aa91b:
        v = eax - 0x4360 // '`C'
        if (!v) goto loc_0x80aa935 // unlikely
        goto loc_0x080aa922;
    loc_0x080aa935:
        // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aa919(x), 0x80aa920(x), 0x80aa927(x)
        esi = 0x80b   // 2059
        
    loc_0x080aa93a:
        // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa933(x)
        ecx = 2
        edx = 2
        rdi = rbx     // int64_t arg1
        0x80aa94c ()  // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aa94c // 0x80aa94c(0x0, 0x0, 0x2, 0x2)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa947(x)
        edi = 0x64    // 'd' // 100 // int64_t arg1
        0x80aa956 ()  // RELOC 32 osl_delay @ 0x08181930 - 0x80aa956 // 0x80aa956(0x64, 0x0, 0x2, 0x2)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa951(x)
        ecx = 0
        edx = 0x10    // 16
        esi = 0x97f   // 2431
        rdi = rbx     // int64_t arg1
        0x80aa96a ()  // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aa96a // 0x80aa96a(0x0, 0x97f, 0x10, 0x0)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa965(x)
        eax = dword [0x080aa970] // [0x80aa970:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aa970
        // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa96a(r)
        v = eax - 0x4352 // 'RC'
        if (!v) goto loc_0x80aa991 // unlikely
        goto loc_0x080aa977;
        goto loc_0x080aa929;
        return rax;
    loc_0x080aa929:
        v = eax - 0xaa06
        esi = 0x80c   // 2060
        if (v) goto loc_0x80aa93a // likely
        goto loc_0x080aa935;
        return rax;
        return rax;
    loc_0x080aa977:
        v = eax - 0x4360 // '`C'
        if (!v) goto loc_0x80aa991 // unlikely
        goto loc_0x080aa97e;
    loc_0x080aa991:
        // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aa975(x), 0x80aa97c(x), 0x80aa983(x)
        esi = 0x8ea   // 2282
        
    loc_0x080aa996:
        // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa98f(x)
        ecx = 1
        edx = 1
        rdi = rbx     // int64_t arg1
        0x80aa9a8 ()  // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aa9a8 // 0x80aa9a8(0x0, 0x0, 0x1, 0x1)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa9a3(x)
        eax = dword [0x080aa9ae] // [0x80aa9ae:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aa9ae
        // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa9a8(r)
        v = eax - 0x4352 // 'RC'
        if (!v) goto loc_0x80aa9cf // unlikely
        goto loc_0x080aa9b5;
        goto loc_0x080aa985;
        return rax;
    loc_0x080aa985:
        v = eax - 0xaa06
        esi = 0x8f2   // 2290
        if (v) goto loc_0x80aa996 // likely
        goto loc_0x080aa991;
        return rax;
        return rax;
    loc_0x080aa9b5:
        v = eax - 0x4360 // '`C'
        if (!v) goto loc_0x80aa9cf // unlikely
        goto loc_0x080aa9bc;
    loc_0x080aa9cf:
        // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aa9b3(x), 0x80aa9ba(x), 0x80aa9c1(x)
        esi = 0x8ea   // 2282
        
    loc_0x080aa9d4:
        // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa9cd(x)
        ecx = 0x100   // 256
        edx = 0x100   // 256
        rdi = rbx     // int64_t arg1
        0x80aa9e6 ()  // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aa9e6 // 0x80aa9e6(0x0, 0x0, 0x100, 0x100)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa9e1(x)
        eax = dword [0x080aa9ec] // [0x80aa9ec:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aa9ec
        // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa9e6(r)
        v = eax - 0x4352 // 'RC'
        if (!v) goto loc_0x80aaa0d // unlikely
        goto loc_0x080aa9f3;
        goto loc_0x080aa9c3;
        return rax;
    loc_0x080aa9c3:
        v = eax - 0xaa06
        esi = 0x8f2   // 2290
        if (v) goto loc_0x80aa9d4 // likely
        goto loc_0x080aa9cf;
        return rax;
        return rax;
    loc_0x080aa9f3:
        v = eax - 0x4360 // '`C'
        if (!v) goto loc_0x80aaa0d // unlikely
        goto loc_0x080aa9fa;
    loc_0x080aaa0d:
        // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aa9f1(x), 0x80aa9f8(x), 0x80aa9ff(x)
        esi = 0x8ea   // 2282
        
    loc_0x080aaa12:
        // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaa0b(x)
        ecx = 0x10    // 16
        edx = 0x10    // 16
        rdi = rbx     // int64_t arg1
        0x80aaa24 ()  // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aaa24 // 0x80aaa24(0x0, 0x0, 0x10, 0x10)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaa1f(x)
        eax = dword [0x080aaa2a] // [0x80aaa2a:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aaa2a
        // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaa24(r)
        v = eax - 0x4352 // 'RC'
        if (!v) goto loc_0x80aaa4b // unlikely
        goto loc_0x080aaa31;
        goto loc_0x080aaa01;
        return rax;
    loc_0x080aaa01:
        v = eax - 0xaa06
        esi = 0x8f2   // 2290
        if (v) goto loc_0x80aaa12 // likely
        goto loc_0x080aaa0d;
        return rax;
        return rax;
    loc_0x080aaa31:
        v = eax - 0x4360 // '`C'
        if (!v) goto loc_0x80aaa4b // unlikely
        goto loc_0x080aaa38;
    loc_0x080aaa4b:
        // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aaa2f(x), 0x80aaa36(x), 0x80aaa3d(x)
        esi = 0x80b   // 2059
        
    loc_0x080aaa50:
        // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaa49(x)
        ecx = 0x20    // 32
        edx = 0x20    // 32
        rdi = rbx     // int64_t arg1
        0x80aaa62 ()  // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aaa62 // 0x80aaa62(0x0, 0x0, 0x20, 0x20)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaa5d(x)
        eax = dword [0x080aaa68] // [0x80aaa68:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aaa68
        // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaa62(r)
        v = eax - 0x4352 // 'RC'
        if (!v) goto loc_0x80aaa89 // unlikely
        goto loc_0x080aaa6f;
        goto loc_0x080aaa3f;
        return rax;
    loc_0x080aaa3f:
        v = eax - 0xaa06
        esi = 0x80c   // 2060
        if (v) goto loc_0x80aaa50 // likely
        goto loc_0x080aaa4b;
        return rax;
        return rax;
    loc_0x080aaa6f:
        v = eax - 0x4360 // '`C'
        if (!v) goto loc_0x80aaa89 // unlikely
        goto loc_0x080aaa76;
    loc_0x080aaa89:
        // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aaa6d(x), 0x80aaa74(x), 0x80aaa7b(x)
        esi = 0x80b   // 2059
        
    loc_0x080aaa8e:
        // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaa87(x)
        ecx = 0x2000
        edx = 0x2000
        rdi = rbx     // int64_t arg1
        0x80aaaa0 ()  // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aaaa0 // 0x80aaaa0(0x0, 0x0, 0x2000, 0x2000)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaa9b(x)
        eax = dword [0x080aaaa6] // [0x80aaaa6:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aaaa6
        // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaaa0(r)
        v = eax - 0x4352 // 'RC'
        if (!v) goto loc_0x80aaac7 // unlikely
        goto loc_0x080aaaad;
        goto loc_0x080aaa7d;
        return rax;
    loc_0x080aaa7d:
        v = eax - 0xaa06
        esi = 0x80c   // 2060
        if (v) goto loc_0x80aaa8e // likely
        goto loc_0x080aaa89;
        return rax;
        return rax;
    loc_0x080aaaad:
        v = eax - 0x4360 // '`C'
        if (!v) goto loc_0x80aaac7 // unlikely
        goto loc_0x080aaab4;
    loc_0x080aaac7:
        // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aaaab(x), 0x80aaab2(x), 0x80aaab9(x)
        esi = 0x80b   // 2059
        
    loc_0x080aaacc:
        // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaac5(x)
        ecx = 0x4000
        edx = 0x4000
        rdi = rbx     // int64_t arg1
        0x80aaade ()  // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aaade // 0x80aaade(0x0, 0x0, 0x4000, 0x4000)
        // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaad9(x)
        r13d = 0
        goto loc_0x080aaabb;
        return rax;
    loc_0x080aaabb:
        v = eax - 0xaa06
        esi = 0x80c   // 2060
        if (v) goto loc_0x80aaacc // likely
        goto loc_0x080aaac7;
        return rax;
    loc_0x080aa80e: // orphan
         rdi = rbx                // int64_t arg1
         fcn.0808fb79 ()          // fcn.0808fb79(0x0)
         eax = dword [0x080aa81c] // [0x80aa81c:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aa81c // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aa816(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
    loc_0x080aa82a: // orphan
         v = eax - 0xa9c4
         if (!v) 
    loc_0x080aa868: // orphan
         v = eax - 0xa9c4
         if (!v) 
    loc_0x080aa8a6: // orphan
         v = eax - 0xa9c4
         if (!v) 
    loc_0x080aa8e4: // orphan
         v = eax - 0xa9c4
         if (!v) 
    loc_0x080aa922: // orphan
         v = eax - 0xa9c4
         if (!v) 
    loc_0x080aa97e: // orphan
         v = eax - 0xa9c4
         if (!v) 
    loc_0x080aa9bc: // orphan
         v = eax - 0xa9c4
         if (!v) 
    loc_0x080aa9fa: // orphan
         v = eax - 0xa9c4
         if (!v) 
    loc_0x080aaa38: // orphan
         v = eax - 0xa9c4
         if (!v) 
    loc_0x080aaa76: // orphan
         v = eax - 0xa9c4
         if (!v) 
    loc_0x080aaab4: // orphan
         v = eax - 0xa9c4
         if (!v) 
    loc_0x080aaae3: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aab05(x)
         edi = 0x64               // 'd' // 100 // int64_t arg1
         r13d++
         0x80aaaf0 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x80aaaf0 // 0x80aaaf0(0x64, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaaeb(x)
         v = r13b - 0x65          // 'e' // 101
         if (!v) 
         goto loc_0x080aaaf6;
    loc_0x080aaaf6: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaae1(x)
         esi = 0x80b              // 2059
         rdi = rbx                // int64_t arg1
         0x80aab03 ()             // RELOC 32 read_radio_reg @ 0x080b309c - 0x80aab03 // 0x80aab03(0x0, 0x80b, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaafe(x)
         v = al & 1               // 1
         if (!v) 
         goto loc_0x080aab07;
    loc_0x080aab07: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaaf4(x)
         eax = dword [0x080aab0d] // [0x80aab0d:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aab0d // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aab07(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080aab14;
    loc_0x080aab14: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080aab1b;
    loc_0x080aab1b: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080aab22;
    loc_0x080aab22: // orphan
         v = eax - 0xaa06
         esi = 0x80c              // 2060
         if (v) 
         goto loc_0x080aab2e;
    loc_0x080aab2e: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aab12(x), 0x80aab19(x), 0x80aab20(x)
         esi = 0x80b              // 2059

    loc_0x080aab33: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aab2c(x)
         ecx = 0
         edx = 0x4000
         rdi = rbx                // int64_t arg1
         0x80aab42 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aab42 // 0x80aab42(0x0, 0x0, 0x4000, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aab3d(x)
         eax = dword [0x080aab48] // [0x80aab48:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aab48 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aab42(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080aab4f;
    loc_0x080aab4f: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080aab56;
    loc_0x080aab56: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080aab5d;
    loc_0x080aab5d: // orphan
         v = eax - 0xaa06
         esi = 0x80c              // 2060
         if (v) 
         goto loc_0x080aab69;
    loc_0x080aab69: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aab4d(x), 0x80aab54(x), 0x80aab5b(x)
         esi = 0x80b              // 2059

    loc_0x080aab6e: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aab67(x)
         ecx = 0
         edx = 0x2000
         rdi = rbx                // int64_t arg1
         0x80aab7d ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aab7d // 0x80aab7d(0x0, 0x0, 0x2000, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aab78(x)
         
         goto loc_0x080aab82;
    loc_0x080aab8a: // orphan
         rdi = rbx                // int64_t arg1
         r13d = 0
         fcn.080902bd ()          // fcn.080902bd(0x0)
         edx = 0x9e               // 158
         esi = 0x60c              // 1548
         rdi = rbx                // int64_t arg1
         0x80aaba7 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x80aaba7 // 0x80aaba7(0x0, 0x60c, 0x9e, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaba2(x)
         edi = 0x64               // 'd' // 100 // int64_t arg1
         0x80aabb1 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x80aabb1 // 0x80aabb1(0x64, 0x60c, 0x9e, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aabac(x)
         edx = 0xbe               // 190
         esi = 0x60c              // 1548
         rdi = rbx                // int64_t arg1
         0x80aabc3 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x80aabc3 // 0x80aabc3(0x0, 0x60c, 0xbe, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aabbe(x)
         edx = 0x20be
         esi = 0x60c              // 1548
         rdi = rbx                // int64_t arg1
         0x80aabd5 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x80aabd5 // 0x80aabd5(0x0, 0x60c, 0x20be, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aabd0(x)
         edx = 0x60be
         esi = 0x60c              // 1548
         rdi = rbx                // int64_t arg1
         0x80aabe7 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x80aabe7 // 0x80aabe7(0x0, 0x60c, 0x60be, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aabe2(x)
         
         goto loc_0x080aabe9;
    loc_0x080aabe9: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aac0b(x), 0x80aac1c(x)
         edi = 0x64               // 'd' // 100 // int64_t arg1
         r13d++
         0x80aabf6 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x80aabf6 // 0x80aabf6(0x64, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aabf1(x)
         v = r13b - 0x65          // 'e' // 101
         if (!v) 
         goto loc_0x080aabfc;
    loc_0x080aabfc: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aabe7(x)
         esi = 0xb                // 11
         rdi = rbx                // int64_t arg1
         0x80aac09 ()             // RELOC 32 read_radio_reg @ 0x080b309c - 0x80aac09 // 0x80aac09(0x0, 0xb, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aac04(x)
         v = al & 1               // 1
         if (!v) 
         goto loc_0x080aac0d;
    loc_0x080aac0d: // orphan
         esi = 0x20b              // 523
         rdi = rbx                // int64_t arg1
         0x80aac1a ()             // RELOC 32 read_radio_reg @ 0x080b309c - 0x80aac1a // 0x80aac1a(0x0, 0x20b, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aac15(x)
         v = al & 1               // 1
         if (!v) 
         goto loc_0x080aac1e;
    loc_0x080aac1e: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aabfa(x)
         edx = 0xbe               // 190
         esi = 0x60c              // 1548
         rdi = rbx                // int64_t arg1
         0x80aac30 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x80aac30 // 0x80aac30(0x0, 0x60c, 0xbe, 0x0)

    loc_0x080aac7f: // orphan
         rax = qword [rbx + 0x20]
         r15w = word [rax + 0xf2]
         
         goto loc_0x080aac90;
    loc_0x080aac99: // orphan
         al = byte [rbx + 0x16e]
         r15d = 9
         v = al - 2               // 2
         if (!v) 
         goto loc_0x080aacad;
    loc_0x080aacad: // orphan
         al--
         r15b = 0xa
         eax = 0
         if (!zf) r15d = eax
         
         goto loc_0x080aacc0;
    loc_0x080aaccd: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080aacd4;
    loc_0x080aacd4: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080aacdb;
    loc_0x080aacdb: // orphan
         v = eax - 0xaa06
         esi = 0x8f2              // 2290
         if (v) 
         goto loc_0x080aace7;
    loc_0x080aad0b: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080aad12;
    loc_0x080aad12: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080aad19;
    loc_0x080aad19: // orphan
         v = eax - 0xaa06
         esi = 0x8f2              // 2290
         if (v) 
         goto loc_0x080aad25;
    loc_0x080aad25: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aad09(x), 0x80aad10(x), 0x80aad17(x)
         esi = 0x8ea              // 2282

    loc_0x080aad2a: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aad23(x)
         ecx = 0x80               // 128
         edx = 0x80               // 128
         rdi = rbx                // int64_t arg1
         0x80aad3c ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aad3c // 0x80aad3c(0x0, 0x0, 0x80, 0x80) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aad37(x)
         eax = dword [0x080aad42] // [0x80aad42:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aad42 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aad3c(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080aad49;
    loc_0x080aad49: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080aad50;
    loc_0x080aad50: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080aad57;
    loc_0x080aad57: // orphan
         v = eax - 0xaa06
         esi = 0x8f5              // 2293
         if (v) 
         goto loc_0x080aad63;
    loc_0x080aad63: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aad47(x), 0x80aad4e(x), 0x80aad55(x)
         esi = 0x8ed              // 2285

    loc_0x080aad68: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aad61(x)
         ecx = 0
         edx = 0x600              // 1536
         rdi = rbx                // int64_t arg1
         0x80aad77 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aad77 // 0x80aad77(0x0, 0x0, 0x600, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aad72(x)
         eax = dword [0x080aad7d] // [0x80aad7d:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aad7d // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aad77(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080aad84;
    loc_0x080aad84: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080aad8b;
    loc_0x080aad8b: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080aad92;
    loc_0x080aad92: // orphan
         v = eax - 0xaa06
         esi = 0x8f5              // 2293
         if (v) 
         goto loc_0x080aad9e;
    loc_0x080aad9e: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aad82(x), 0x80aad89(x), 0x80aad90(x)
         esi = 0x8ed              // 2285

    loc_0x080aada3: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aad9c(x)
         ecx = 0
         edx = 0x1800
         rdi = rbx                // int64_t arg1
         0x80aadb2 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aadb2 // 0x80aadb2(0x0, 0x0, 0x1800, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aadad(x)
         r13d = 0
         v = byte [rbx + 0x16e] - 2
         if (v) 
         goto loc_0x080aadc2;
    loc_0x080aadc2: // orphan
         
         goto loc_0x080aadc4;
    loc_0x080aadc4: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aadee(x)
         esi = r13d
         ecx = 1
         edx = 1
         esi <<<= 9
         rdi = rbx                // int64_t arg1
         r13d++
         si |= 0x15b              // 347
         esi = si
         0x80aade7 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aade7 // 0x80aade7(0x0, 0x15b, 0x1, 0x1)

    loc_0x080aade7: // orphan
         // CALL XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aadc2(x), 0x80aade2(x)
         v = r13b - byte [rbx + 0x168]
         if (((unsigned) v) < 0) 
         goto loc_0x080aadf0;
    loc_0x080aadf0: // orphan
         edx = 0
         esi = 0x75c              // 1884
         rdi = rbx                // int64_t arg1
         0x80aadff ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x80aadff // 0x80aadff(0x0, 0x75c, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aadfa(x)
         edx = 0
         esi = 0x75d              // 1885
         rdi = rbx                // int64_t arg1
         0x80aae0e ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x80aae0e // 0x80aae0e(0x0, 0x75d, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aae09(x)
         edx = 0
         esi = 0x75e              // 1886
         rdi = rbx                // int64_t arg1
         0x80aae1d ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x80aae1d // 0x80aae1d(0x0, 0x75e, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aae18(x)
         edx = 0
         esi = 0x75f              // 1887
         rdi = rbx                // int64_t arg1
         0x80aae2c ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x80aae2c // 0x80aae2c(0x0, 0x75f, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aae27(x)
         edx = 0
         esi = 0x960              // 2400
         rdi = rbx                // int64_t arg1
         0x80aae3b ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x80aae3b // 0x80aae3b(0x0, 0x960, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aae36(x)
         edx = 0
         esi = 0x961              // 2401
         rdi = rbx                // int64_t arg1
         0x80aae4a ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x80aae4a // 0x80aae4a(0x0, 0x961, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aae45(x)
         edx = 0
         esi = 0x963              // 2403
         rdi = rbx                // int64_t arg1
         0x80aae59 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x80aae59 // 0x80aae59(0x0, 0x963, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aae54(x)
         edx = 0
         esi = 0x965              // 2405
         
         goto loc_0x080aae65;
    loc_0x080aae65: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aadbc(x)
         eax = dword [0x080aae6b] // [0x80aae6b:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aae6b // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aae65(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080aae72;
    loc_0x080aae72: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080aae79;
    loc_0x080aae79: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080aae80;
    loc_0x080aae80: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080aae87;
    loc_0x080aae87: // orphan
         eax = 0x15b              // 347
         esi = 0x800              // 2048
         
         goto loc_0x080aae93;
    loc_0x080aae93: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aae70(x), 0x80aae77(x), 0x80aae7e(x), 0x80aae85(x)
         eax = 0x148              // 328
         esi = 0x400              // 1024

    loc_0x080aae9d: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aae91(x)
         esi |= eax
         ecx = 1
         edx = 1
         esi = si
         rdi = rbx                // int64_t arg1
         0x80aaeb4 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80aaeb4 // 0x80aaeb4(0x0, 0x0, 0x1, 0x1) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaeaf(x)
         eax = dword [0x080aaeba] // [0x80aaeba:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aaeba // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaeb4(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080aaec1;
    loc_0x080aaec1: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080aaec8;
    loc_0x080aaec8: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080aaecf;
    loc_0x080aaecf: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080aaed6;
    loc_0x080aaed6: // orphan
         eax = 0x15c              // 348
         esi = 0x800              // 2048
         
         goto loc_0x080aaee2;
    loc_0x080aaee2: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aaebf(x), 0x80aaec6(x), 0x80aaecd(x), 0x80aaed4(x)
         eax = 0x149              // 329
         esi = 0x400              // 1024

    loc_0x080aaeec: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaee0(x)
         esi |= eax
         edx = 0
         rdi = rbx                // int64_t arg1
         esi = si
         0x80aaefb ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x80aaefb // 0x80aaefb(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaef6(x)
         eax = dword [0x080aaf01] // [0x80aaf01:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aaf01 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaefb(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080aaf08;
    loc_0x080aaf08: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080aaf0f;
    loc_0x080aaf0f: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080aaf16;
    loc_0x080aaf16: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080aaf1d;
    loc_0x080aaf1d: // orphan
         eax = 0x15d              // 349
         esi = 0x800              // 2048
         
         goto loc_0x080aaf29;
    loc_0x080aaf29: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aaf06(x), 0x80aaf0d(x), 0x80aaf14(x), 0x80aaf1b(x)
         eax = 0x14a              // 330
         esi = 0x400              // 1024

    loc_0x080aaf33: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaf27(x)
         esi |= eax
         edx = 0
         rdi = rbx                // int64_t arg1
         esi = si
         0x80aaf42 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x80aaf42 // 0x80aaf42(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaf3d(x)
         eax = dword [0x080aaf48] // [0x80aaf48:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aaf48 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaf42(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080aaf4f;
    loc_0x080aaf4f: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080aaf56;
    loc_0x080aaf56: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080aaf5d;
    loc_0x080aaf5d: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080aaf64;
    loc_0x080aaf64: // orphan
         eax = 0x15e              // 350
         esi = 0x800              // 2048
         
         goto loc_0x080aaf70;
    loc_0x080aaf70: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aaf4d(x), 0x80aaf54(x), 0x80aaf5b(x), 0x80aaf62(x)
         eax = 0x14b              // 331
         esi = 0x400              // 1024

    loc_0x080aaf7a: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaf6e(x)
         esi |= eax
         edx = 0
         rdi = rbx                // int64_t arg1
         esi = si
         0x80aaf89 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x80aaf89 // 0x80aaf89(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaf84(x)
         eax = dword [0x080aaf8f] // [0x80aaf8f:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aaf8f // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaf89(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080aaf96;
    loc_0x080aaf96: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080aaf9d;
    loc_0x080aaf9d: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080aafa4;
    loc_0x080aafa4: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080aafab;
    loc_0x080aafab: // orphan
         eax = 0x15f              // 351
         esi = 0x800              // 2048
         
         goto loc_0x080aafb7;
    loc_0x080aafb7: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aaf94(x), 0x80aaf9b(x), 0x80aafa2(x), 0x80aafa9(x)
         eax = 0x14c              // 332
         esi = 0x400              // 1024

    loc_0x080aafc1: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aafb5(x)
         esi |= eax
         edx = 0
         esi = si

    loc_0x080aafc8: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aae60(x)
         rdi = rbx                // int64_t arg1
         0x80aafd0 ()             // RELOC 32 write_radio_reg @ 0x080b6141 - 0x80aafd0 // 0x80aafd0(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aafcb(x)
         eax = dword [0x080aafd6] // [0x80aafd6:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80aafd6 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aafd0(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080aafdd;
    loc_0x080aafdd: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080aafe4;
    loc_0x080aafe4: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080aafeb;
    loc_0x080aafeb: // orphan
         v = eax - 0xaa06
         esi = 0x10               // 16
         if (v) 
         goto loc_0x080aaff7;
    loc_0x080aaff7: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aafdb(x), 0x80aafe2(x), 0x80aafe9(x)
         esi = 0xb                // 11

    loc_0x080aaffc: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80aaff5(x)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab003;
    loc_0x080ab003: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab00a;
    loc_0x080ab00a: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab011;
    loc_0x080ab011: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080ab018;
    loc_0x080ab018: // orphan
         v = eax - 0x4350         // 'PC'
         edx = 0x800              // 2048
         eax = 0
         if (!v) edx = eax
         
         goto loc_0x080ab02c;
    loc_0x080ab02c: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab001(x), 0x80ab008(x), 0x80ab00f(x), 0x80ab016(x)
         edx = 0x400              // 1024

    loc_0x080ab031: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab02a(x)
         esi |= edx
         ecx = 0
         edx = 1
         esi = si
         rdi = rbx                // int64_t arg1
         0x80ab045 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab045 // 0x80ab045(0x0, 0x0, 0x1, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab040(x)
         edi = 1                  // int64_t arg1
         0x80ab04f ()             // RELOC 32 osl_delay @ 0x08181930 - 0x80ab04f // 0x80ab04f(0x1, 0x0, 0x1, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab04a(x)
         eax = dword [0x080ab055] // [0x80ab055:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab055 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab04f(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab05c;
    loc_0x080ab05c: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab063;
    loc_0x080ab063: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab06a;
    loc_0x080ab06a: // orphan
         v = eax - 0xaa06
         esi = 0x10               // 16
         if (v) 
         goto loc_0x080ab076;
    loc_0x080ab076: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab05a(x), 0x80ab061(x), 0x80ab068(x)
         esi = 0xb                // 11

    loc_0x080ab07b: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab074(x)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab082;
    loc_0x080ab082: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab089;
    loc_0x080ab089: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab090;
    loc_0x080ab090: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080ab097;
    loc_0x080ab097: // orphan
         v = eax - 0x4350         // 'PC'
         edx = 0x800              // 2048
         eax = 0
         if (!v) edx = eax
         
         goto loc_0x080ab0ab;
    loc_0x080ab0ab: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab080(x), 0x80ab087(x), 0x80ab08e(x), 0x80ab095(x)
         edx = 0x400              // 1024

    loc_0x080ab0b0: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab0a9(x)
         esi |= edx
         ecx = 1
         edx = 1
         esi = si
         rdi = rbx                // int64_t arg1
         r13d = 0
         r15d = 0
         r14d = 0x800             // 2048
         0x80ab0d3 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab0d3 // 0x80ab0d3(0x0, 0x0, 0x1, 0x1)

    loc_0x080ab0d3: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab0ce(x), 0x80ab151(x)
         edi = 0xa                // int64_t arg1
         0x80ab0dd ()             // RELOC 32 osl_delay @ 0x08181930 - 0x80ab0dd // 0x80ab0dd(0xa, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab0d8(x)
         eax = dword [0x080ab0e3] // [0x80ab0e3:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab0e3 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab0dd(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab0ea;
    loc_0x080ab0ea: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab0f1;
    loc_0x080ab0f1: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab0f8;
    loc_0x080ab0f8: // orphan
         v = eax - 0xaa06
         edx = 0x10               // 16
         if (v) 
         goto loc_0x080ab104;
    loc_0x080ab104: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab0e8(x), 0x80ab0ef(x), 0x80ab0f6(x)
         edx = 0xb                // 11

    loc_0x080ab109: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab102(x)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab110;
    loc_0x080ab110: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab117;
    loc_0x080ab117: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab11e;
    loc_0x080ab11e: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080ab125;
    loc_0x080ab125: // orphan
         v = eax - 0x4350         // 'PC'
         esi = r14d
         if (!v) esi = r15d
         
         goto loc_0x080ab133;
    loc_0x080ab133: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab10e(x), 0x80ab115(x), 0x80ab11c(x), 0x80ab123(x)
         esi = 0x400              // 1024

    loc_0x080ab138: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab131(x)
         esi |= edx
         rdi = rbx                // int64_t arg1
         esi = si
         0x80ab145 ()             // RELOC 32 read_radio_reg @ 0x080b309c - 0x80ab145 // 0x80ab145(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab140(x)
         v = al & 8               // 8
         if (v) 
         goto loc_0x080ab149;
    loc_0x080ab149: // orphan
         r13d++
         v = r13w - 0x64          // 'd' // 100
         if (v) 
         goto loc_0x080ab153;
    loc_0x080ab153: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab147(x)
         eax = dword [0x080ab159] // [0x80ab159:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab159 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab153(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab160;
    loc_0x080ab160: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab167;
    loc_0x080ab167: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab16e;
    loc_0x080ab16e: // orphan
         v = eax - 0xaa06
         esi = 0x10               // 16
         if (v) 
         goto loc_0x080ab17a;
    loc_0x080ab17a: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab15e(x), 0x80ab165(x), 0x80ab16c(x)
         esi = 0xb                // 11

    loc_0x080ab17f: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab178(x)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab186;
    loc_0x080ab186: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab18d;
    loc_0x080ab18d: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab194;
    loc_0x080ab194: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080ab19b;
    loc_0x080ab19b: // orphan
         v = eax - 0x4350         // 'PC'
         edx = 0x800              // 2048
         eax = 0
         if (!v) edx = eax
         
         goto loc_0x080ab1af;
    loc_0x080ab1af: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab184(x), 0x80ab18b(x), 0x80ab192(x), 0x80ab199(x)
         edx = 0x400              // 1024

    loc_0x080ab1b4: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab1ad(x)
         esi |= edx
         rdi = rbx                // int64_t arg1
         r13d = 0
         esi = si
         0x80ab1c4 ()             // RELOC 32 read_radio_reg @ 0x080b309c - 0x80ab1c4 // 0x80ab1c4(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab1bf(x)
         v = byte [rbx + 0x16e] - 2
         if (v) 
         goto loc_0x080ab1cd;
    loc_0x080ab1cd: // orphan
         
         goto loc_0x080ab1cf;
    loc_0x080ab1cf: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab1f6(x)
         esi = r13d
         ecx = 0
         edx = 1
         esi <<<= 9
         rdi = rbx                // int64_t arg1
         r13d++
         si |= 0x15b              // 347
         esi = si
         0x80ab1ef ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab1ef // 0x80ab1ef(0x0, 0x15b, 0x1, 0x0)

    loc_0x080ab1ef: // orphan
         // CALL XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab1cd(x), 0x80ab1ea(x)
         v = r13b - byte [rbx + 0x168]
         if (((unsigned) v) < 0) 
         goto loc_0x080ab1f8;
    loc_0x080ab1f8: // orphan
         
         goto loc_0x080ab1fa;
    loc_0x080ab1fa: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab1cb(x)
         eax = dword [0x080ab200] // [0x80ab200:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab200 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab1fa(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab207;
    loc_0x080ab207: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab20e;
    loc_0x080ab20e: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab215;
    loc_0x080ab215: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080ab21c;
    loc_0x080ab21c: // orphan
         eax = 0x15b              // 347
         esi = 0x800              // 2048
         
         goto loc_0x080ab228;
    loc_0x080ab228: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab205(x), 0x80ab20c(x), 0x80ab213(x), 0x80ab21a(x)
         eax = 0x148              // 328
         esi = 0x400              // 1024

    loc_0x080ab232: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab226(x)
         esi |= eax
         ecx = 0
         edx = 1
         esi = si
         rdi = rbx                // int64_t arg1
         0x80ab246 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab246 // 0x80ab246(0x0, 0x0, 0x1, 0x0)

    loc_0x080ab246: // orphan
         // CALL XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab1f8(x), 0x80ab241(x)
         eax = dword [0x080ab24c] // [0x80ab24c:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab24c // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab246(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab253;
    loc_0x080ab253: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab25a;
    loc_0x080ab25a: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab261;
    loc_0x080ab261: // orphan
         v = eax - 0xaa06
         esi = 0x8f2              // 2290
         if (v) 
         goto loc_0x080ab26d;
    loc_0x080ab26d: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab251(x), 0x80ab258(x), 0x80ab25f(x)
         esi = 0x8ea              // 2282

    loc_0x080ab272: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab26b(x)
         ecx = 0
         edx = 0x40               // '@' // 64
         rdi = rbx                // int64_t arg1
         0x80ab281 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab281 // 0x80ab281(0x0, 0x0, 0x40, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab27c(x)
         eax = dword [0x080ab287] // [0x80ab287:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab287 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab281(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab28e;
    loc_0x080ab28e: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab295;
    loc_0x080ab295: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab29c;
    loc_0x080ab29c: // orphan
         v = eax - 0xaa06
         esi = 0x8f2              // 2290
         if (v) 
         goto loc_0x080ab2a8;
    loc_0x080ab2a8: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab28c(x), 0x80ab293(x), 0x80ab29a(x)
         esi = 0x8ea              // 2282

    loc_0x080ab2ad: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab2a6(x)
         ecx = 0
         edx = 0x80               // 128
         rdi = rbx                // int64_t arg1
         0x80ab2bc ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab2bc // 0x80ab2bc(0x0, 0x0, 0x80, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab2b7(x)
         eax = dword [0x080ab2c2] // [0x80ab2c2:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab2c2 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab2bc(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab2c9;
    loc_0x080ab2c9: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab2d0;
    loc_0x080ab2d0: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab2d7;
    loc_0x080ab2d7: // orphan
         v = eax - 0xaa06
         esi = 0x10               // 16
         if (v) 
         goto loc_0x080ab2e3;
    loc_0x080ab2e3: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab2c7(x), 0x80ab2ce(x), 0x80ab2d5(x)
         esi = 0xb                // 11

    loc_0x080ab2e8: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab2e1(x)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab2ef;
    loc_0x080ab2ef: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab2f6;
    loc_0x080ab2f6: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab2fd;
    loc_0x080ab2fd: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080ab304;
    loc_0x080ab304: // orphan
         v = eax - 0x4350         // 'PC'
         edx = 0x800              // 2048
         eax = 0
         if (!v) edx = eax
         
         goto loc_0x080ab318;
    loc_0x080ab318: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab2ed(x), 0x80ab2f4(x), 0x80ab2fb(x), 0x80ab302(x)
         edx = 0x400              // 1024

    loc_0x080ab31d: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab316(x)
         esi |= edx
         ecx = 0
         edx = 1
         esi = si
         rdi = rbx                // int64_t arg1
         r15d = 0
         0x80ab334 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab334 // 0x80ab334(0x0, 0x0, 0x1, 0x0)

    loc_0x080ab334: // orphan
         // CALL XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aac8b(x), 0x80aaca7(x), 0x80aacbb(x), 0x80ab32f(x)
         rax = qword [rbx + 0x138]
         v = byte [rax + 0x345] - 1
         if (!v) 
         goto loc_0x080ab344;
    loc_0x080ab344: // orphan
         v = byte [rax + 0x34e] - 1
         if (v) 
         goto loc_0x080ab351;
    loc_0x080ab351: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab342(x)
         al = byte [rbx + 0x16e]
         v = al - 2               // 2
         if (v) 
         goto loc_0x080ab35b;
    loc_0x080ab35b: // orphan
         r15d <<<= 4
         r13d = 0
         r15d = r15w
         
         goto loc_0x080ab368;
    loc_0x080ab368: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab3c3(x)
         r14d = r13d
         ecx = r15d
         edx = 0xf0               // 240
         r14d <<<= 9
         rdi = rbx                // int64_t arg1
         r13d++
         esi = r14d
         r14w |= 0x171            // 369
         esi |= 7
         r14d = r14w
         esi = si
         0x80ab395 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab395 // 0x80ab395(0x0, 0x7, 0xf0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab390(x)
         ecx = 4
         edx = 4
         esi = r14d
         rdi = rbx                // int64_t arg1
         0x80ab3aa ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab3aa // 0x80ab3aa(0x0, 0x171, 0x4, 0x4) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab3a5(x)
         ecx = 0
         edx = 2
         esi = r14d
         rdi = rbx                // int64_t arg1
         0x80ab3bc ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab3bc // 0x80ab3bc(0x0, 0x171, 0x2, 0x0)

    loc_0x080ab3bc: // orphan
         // CALL XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab366(x), 0x80ab3b7(x)
         v = r13b - byte [rbx + 0x168]
         if (((unsigned) v) < 0) 
         goto loc_0x080ab3c5;
    loc_0x080ab3c5: // orphan
         
         goto loc_0x080ab3c7;
    loc_0x080ab3c7: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab359(x)
         al--
         if (v) 
         goto loc_0x080ab3cb;
    loc_0x080ab3cb: // orphan
         r15d <<<= 4
         edx = 0xf0               // 240
         esi = 0x807              // 2055
         ecx = r15w
         rdi = rbx                // int64_t arg1
         0x80ab3e5 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab3e5 // 0x80ab3e5(0x0, 0x807, 0xf0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab3e0(x)
         ecx = 4
         edx = 4
         esi = 0x971              // 2417
         rdi = rbx                // int64_t arg1
         0x80ab3fc ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab3fc // 0x80ab3fc(0x0, 0x971, 0x4, 0x4) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab3f7(x)
         ecx = 0
         edx = 2
         esi = 0x971              // 2417
         rdi = rbx                // int64_t arg1
         0x80ab410 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab410 // 0x80ab410(0x0, 0x971, 0x2, 0x0)

    loc_0x080ab410: // orphan
         // CALL XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab34b(x), 0x80ab3c5(x), 0x80ab3c9(x), 0x80ab40b(x)
         rdi = rbx                // uint32_t arg1
         fcn.0809595e ()          // fcn.0809595e(0x0)
         v = byte [r12 + 0x32d] - 0
         if (!v) 
         goto loc_0x080ab423;
    loc_0x080ab423: // orphan
         rdi = rbx                // uint32_t arg1
         fcn.080a0502 ()          // fcn.080a0502(0x0)
         esi = word [rbx + 0x17e] // int64_t arg2
         rdi = rbx                // uint32_t arg1
         fcn.080a70c9 ()          // fcn.080a70c9(0x0, 0xffff)

    loc_0x080ab43a: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab421(x)
         rax = qword [rbx + 0x20]
         byte [rbx + 0xf88] = 1   // [0xf88:1]=0 // 1
         rdi = qword [rax + 0x20] // int64_t arg1
         0x80ab44e ()             // RELOC 32 wlapi_enable_mac @ 0x08152ad0 - 0x80ab44e // 0x80ab44e(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab449(x)
         
         goto loc_0x080ab453;
    loc_0x080ab467: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab46e;
    loc_0x080ab46e: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab475;
    loc_0x080ab475: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080ab47c;
    loc_0x080ab47c: // orphan
         v = eax - 0x4350         // 'PC'
         esi = 0x73e              // 1854
         if (v) 
         goto loc_0x080ab488;
    loc_0x080ab4a7: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab4ae;
    loc_0x080ab4ae: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab4b5;
    loc_0x080ab4b5: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080ab4bc;
    loc_0x080ab4bc: // orphan
         v = eax - 0x4350         // 'PC'
         esi = 0x739              // 1849
         if (v) 
         goto loc_0x080ab4c8;
    loc_0x080ab4c8: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab4a5(x), 0x80ab4ac(x), 0x80ab4b3(x), 0x80ab4ba(x)
         esi = 0x1739             // '9\x17'

    loc_0x080ab4cd: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab4c6(x)
         edx = 0
         rdi = rbx                // int64_t arg1
         0x80ab4d7 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80ab4d7 // 0x80ab4d7(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab4d2(x)
         eax = dword [0x080ab4dd] // [0x80ab4dd:4]=0x43523d // "=RC"// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab4dd // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab4d7(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab4e4;
    loc_0x080ab4e4: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab4eb;
    loc_0x080ab4eb: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab4f2;
    loc_0x080ab4f2: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080ab4f9;
    loc_0x080ab4f9: // orphan
         v = eax - 0x4350         // 'PC'
         esi = 0x73a              // 1850
         if (v) 
         goto loc_0x080ab505;
    loc_0x080ab505: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab4e2(x), 0x80ab4e9(x), 0x80ab4f0(x), 0x80ab4f7(x)
         esi = 0x173a             // ':\x17'

    loc_0x080ab50a: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab503(x)
         edx = 0
         rdi = rbx                // int64_t arg1
         0x80ab514 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80ab514 // 0x80ab514(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab50f(x)
         eax = dword [0x080ab51a] // [0x80ab51a:4]=0x43523d // "=RC"// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab51a // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab514(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab521;
    loc_0x080ab521: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab528;
    loc_0x080ab528: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab52f;
    loc_0x080ab52f: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080ab536;
    loc_0x080ab536: // orphan
         v = eax - 0x4350         // 'PC'
         esi = 0x725              // 1829
         if (v) 
         goto loc_0x080ab542;
    loc_0x080ab542: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab51f(x), 0x80ab526(x), 0x80ab52d(x), 0x80ab534(x)
         esi = 0x1725             // '%\x17'

    loc_0x080ab547: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab540(x)
         edx = 0x1fff
         rdi = rbx                // int64_t arg1
         0x80ab554 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80ab554 // 0x80ab554(0x0, 0x0, 0x1fff, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab54f(x)
         eax = dword [0x080ab55a] // [0x80ab55a:4]=0x43523d // "=RC"// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab55a // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab554(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab561;
    loc_0x080ab561: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab568;
    loc_0x080ab568: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab56f;
    loc_0x080ab56f: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080ab576;
    loc_0x080ab576: // orphan
         v = eax - 0x4350         // 'PC'
         esi = 0x729              // 1833
         if (v) 
         goto loc_0x080ab582;
    loc_0x080ab582: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab55f(x), 0x80ab566(x), 0x80ab56d(x), 0x80ab574(x)
         esi = 0x1729             // ')\x17'

    loc_0x080ab587: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab580(x)
         edx = 0
         rdi = rbx                // int64_t arg1
         0x80ab591 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80ab591 // 0x80ab591(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab58c(x)
         eax = dword [0x080ab597] // [0x80ab597:4]=0x43523d // "=RC"// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab597 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab591(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab59e;
    loc_0x080ab59e: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab5a5;
    loc_0x080ab5a5: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab5ac;
    loc_0x080ab5ac: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080ab5b3;
    loc_0x080ab5b3: // orphan
         v = eax - 0x4350         // 'PC'
         esi = 0x721              // 1825
         if (v) 
         goto loc_0x080ab5bf;
    loc_0x080ab5bf: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab59c(x), 0x80ab5a3(x), 0x80ab5aa(x), 0x80ab5b1(x)
         esi = 0x1721             // '!\x17'

    loc_0x080ab5c4: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab5bd(x)
         edx = 0xffff
         rdi = rbx                // int64_t arg1
         0x80ab5d1 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80ab5d1 // 0x80ab5d1(0x0, 0x0, 0xffff, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab5cc(x)
         eax = dword [0x080ab5d7] // [0x80ab5d7:4]=0x43523d // "=RC"// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab5d7 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab5d1(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab5de;
    loc_0x080ab5de: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab5e5;
    loc_0x080ab5e5: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab5ec;
    loc_0x080ab5ec: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080ab5f3;
    loc_0x080ab5f3: // orphan
         v = eax - 0x4350         // 'PC'
         esi = 0x728              // 1832
         if (v) 
         goto loc_0x080ab5ff;
    loc_0x080ab5ff: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab5dc(x), 0x80ab5e3(x), 0x80ab5ea(x), 0x80ab5f1(x)
         esi = 0x1728             // '(\x17'

    loc_0x080ab604: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab5fd(x)
         edx = 0
         rdi = rbx                // int64_t arg1
         0x80ab60e ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80ab60e // 0x80ab60e(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab609(x)
         eax = dword [0x080ab614] // [0x80ab614:4]=0x43523d // "=RC"// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab614 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab60e(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab61b;
    loc_0x080ab61b: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab622;
    loc_0x080ab622: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab629;
    loc_0x080ab629: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x080ab630;
    loc_0x080ab630: // orphan
         v = eax - 0x4350         // 'PC'
         esi = 0x720              // 1824
         if (v) 
         goto loc_0x080ab63c;
    loc_0x080ab63c: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab619(x), 0x80ab620(x), 0x80ab627(x), 0x80ab62e(x)
         esi = 0x1720             // ' \x17'

    loc_0x080ab641: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab63a(x)
         edx = 0x3ff              // 1023
         rdi = rbx                // int64_t arg1
         0x80ab64e ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80ab64e // 0x80ab64e(0x0, 0x0, 0x3ff, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab649(x)
         ecx = 0
         edx = 2
         esi = 0x408              // 1032
         rdi = rbx                // int64_t arg1
         0x80ab662 ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80ab662 // 0x80ab662(0x0, 0x408, 0x2, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab65d(x)
         edx = 0
         esi = 0x417              // 1047
         rdi = rbx                // int64_t arg1
         0x80ab671 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80ab671 // 0x80ab671(0x0, 0x417, 0x0, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab66c(x)
         edx = 1
         esi = 0x416              // 1046
         rdi = rbx                // int64_t arg1
         0x80ab683 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x80ab683 // 0x80ab683(0x0, 0x416, 0x1, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab67e(x)
         rax = qword [rbx + 0x20]
         v = dword [rax + 0x3c] - 0x4335 // '5C'
         if (v) 
         goto loc_0x080ab694;
    loc_0x080ab694: // orphan
         ecx = 0x10               // 16
         edx = 0x10               // 16
         esi = 0x97f              // 2431
         rdi = rbx                // int64_t arg1
         0x80ab6ab ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab6ab // 0x80ab6ab(0x0, 0x97f, 0x10, 0x10) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab6a6(x)
         eax = dword [0x080ab6b1] // [0x80ab6b1:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab6b1 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab6ab(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab6b8;
    loc_0x080ab6b8: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab6bf;
    loc_0x080ab6bf: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab6c6;
    loc_0x080ab6c6: // orphan
         v = eax - 0xaa06
         esi = 0x8f2              // 2290
         if (v) 
         goto loc_0x080ab6d2;
    loc_0x080ab6d2: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab6b6(x), 0x80ab6bd(x), 0x80ab6c4(x)
         esi = 0x8ea              // 2282

    loc_0x080ab6d7: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab6d0(x)
         ecx = 0
         edx = 1
         rdi = rbx                // int64_t arg1
         0x80ab6e6 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab6e6 // 0x80ab6e6(0x0, 0x0, 0x1, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab6e1(x)
         eax = dword [0x080ab6ec] // [0x80ab6ec:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab6ec // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab6e6(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab6f3;
    loc_0x080ab6f3: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab6fa;
    loc_0x080ab6fa: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab701;
    loc_0x080ab701: // orphan
         v = eax - 0xaa06
         esi = 0x8f2              // 2290
         if (v) 
         goto loc_0x080ab70d;
    loc_0x080ab70d: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab6f1(x), 0x80ab6f8(x), 0x80ab6ff(x)
         esi = 0x8ea              // 2282

    loc_0x080ab712: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab70b(x)
         ecx = 0
         edx = 2
         rdi = rbx                // int64_t arg1
         0x80ab721 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab721 // 0x80ab721(0x0, 0x0, 0x2, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab71c(x)
         eax = dword [0x080ab727] // [0x80ab727:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab727 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab721(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab72e;
    loc_0x080ab72e: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab735;
    loc_0x080ab735: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab73c;
    loc_0x080ab73c: // orphan
         v = eax - 0xaa06
         esi = 0x8f2              // 2290
         if (v) 
         goto loc_0x080ab748;
    loc_0x080ab748: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab72c(x), 0x80ab733(x), 0x80ab73a(x)
         esi = 0x8ea              // 2282

    loc_0x080ab74d: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab746(x)
         ecx = 0
         edx = 0x100              // 256
         rdi = rbx                // int64_t arg1
         0x80ab75c ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab75c // 0x80ab75c(0x0, 0x0, 0x100, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab757(x)
         eax = dword [0x080ab762] // [0x80ab762:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab762 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab75c(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab769;
    loc_0x080ab769: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab770;
    loc_0x080ab770: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab777;
    loc_0x080ab777: // orphan
         v = eax - 0xaa06
         esi = 0x8f2              // 2290
         if (v) 
         goto loc_0x080ab783;
    loc_0x080ab783: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab767(x), 0x80ab76e(x), 0x80ab775(x)
         esi = 0x8ea              // 2282

    loc_0x080ab788: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab781(x)
         ecx = 0
         edx = 0x40               // '@' // 64
         rdi = rbx                // int64_t arg1
         0x80ab797 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab797 // 0x80ab797(0x0, 0x0, 0x40, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab792(x)
         eax = dword [0x080ab79d] // [0x80ab79d:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab79d // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab797(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab7a4;
    loc_0x080ab7a4: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab7ab;
    loc_0x080ab7ab: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab7b2;
    loc_0x080ab7b2: // orphan
         v = eax - 0xaa06
         esi = 0x8f2              // 2290
         if (v) 
         goto loc_0x080ab7be;
    loc_0x080ab7be: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab7a2(x), 0x80ab7a9(x), 0x80ab7b0(x)
         esi = 0x8ea              // 2282

    loc_0x080ab7c3: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab7bc(x)
         ecx = 0
         edx = 0x80               // 128
         rdi = rbx                // int64_t arg1
         0x80ab7d2 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab7d2 // 0x80ab7d2(0x0, 0x0, 0x80, 0x0) // CALL XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab7cd(x)
         eax = dword [0x080ab7d8] // [0x80ab7d8:4]=0x43523d// RELOC 32 acphychipid @ 0x085f7d08 - 0x80ab7d8 // DATA XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab7d2(r)
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x080ab7df;
    loc_0x080ab7df: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x080ab7e6;
    loc_0x080ab7e6: // orphan
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080ab7ed;
    loc_0x080ab7ed: // orphan
         v = eax - 0xaa06
         esi = 0x8f2              // 2290
         if (v) 
         goto loc_0x080ab7f9;
    loc_0x080ab7f9: // orphan
         // CODE XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab7dd(x), 0x80ab7e4(x), 0x80ab7eb(x)
         esi = 0x8ea              // 2282

    loc_0x080ab7fe: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab7f7(x)
         ecx = 0
         edx = 0x10               // 16
         rdi = rbx                // int64_t arg1
         0x80ab80d ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab80d // 0x80ab80d(0x0, 0x0, 0x10, 0x0)

    loc_0x080ab80d: // orphan
         // CALL XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80aa7ed(x), 0x80ab44e(x), 0x80ab68e(x), 0x80ab808(x)
         rax = qword [rbx + 0x20]
         edx = dword [rax + 0x3c]
         v = edx - 0x4335         // '5C'
         if (v) 
         goto loc_0x080ab81c;
    loc_0x080ab81c: // orphan
         rax = qword [rax + 0x18]
         v = byte [rax + 0x48] & 4
         if (!v) 
         goto loc_0x080ab826;
    loc_0x080ab826: // orphan
         
         goto loc_0x080ab828;
    loc_0x080ab828: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab81a(x)
         v = edx - 0x4350         // 'PC'
         if (v) 
         goto loc_0x080ab830;
    loc_0x080ab830: // orphan
         rax = qword [rax + 0x18]
         eax = dword [rax + 0x48]
         eax &= 0x700000
         v = eax - 0x100000
         if (!v) 
         goto loc_0x080ab843;
    loc_0x080ab843: // orphan
         // CODE XREF from sym.wlc_phy_switch_radio_acphy @ 0x80ab824(x)
         v = byte [rbx + 0x16e] - 0
         if (!v) 
         goto loc_0x080ab84c;
    loc_0x080ab84c: // orphan
         ecx = 0
         edx = 0x200              // 512
         esi = 0x8f2              // 2290
         rdi = rbx                // int64_t arg1
         0x80ab860 ()             // RELOC 32 mod_radio_reg @ 0x080b635c - 0x80ab860 // 0x80ab860(0x0, 0x8f2, 0x200, 0x0)

    loc_0x080ab860: // orphan
         // CALL XREFS from sym.wlc_phy_switch_radio_acphy @ 0x80ab826(x), 0x80ab82e(x), 0x80ab841(x), 0x80ab84a(x), 0x80ab85b(x)
         rcx = pop ()
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         r15 = pop ()
         leave                    // rsp
         return

}

