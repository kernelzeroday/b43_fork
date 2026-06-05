// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wl_cfg80211_scan (int64_t arg_20h) {
        0x8186849 ()  // RELOC 32 __fentry__ // 0x8186849(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wl_cfg80211_scan @ 0x8186844(x)
        push (r14)
        push (r13)
        push (r12)
        push (rbp)
        push (rbx)
        rsp -= 0x10
        rax = qword gs:[0x28]
        qword [var_8h] = rax
        rax = qword [rsi + 0x40]
        r13 = qword [rax + 0x20]
        rax = qword [r13 + 0x418] // rsp
        v = rax & rax
        if (!v) goto loc_0x8186a7f // unlikely
        goto loc_0x0818687b;
    loc_0x08186a7f:
        // CODE XREFS from sym.wl_cfg80211_scan @ 0x8186875(x), 0x8186a7a(x)
        ud2
        goto loc_0x08186887;
        return rax;
    loc_0x08186887:
        dword [var_4h] = 0
        rbx = qword [r12 + 0x970]
        v = rsi & rsi
        if (!v) goto loc_0x8186935 // likely
        goto loc_0x081868a0;
    loc_0x08186935:
        // CODE XREFS from sym.wl_cfg80211_scan @ 0x818689a(x), 0x8186930(x)
        qword [r12 + 0x570] = 0 // [0x570:8]=0
        qword [rbx] = 0
        qword [rbx + 8] = 0
        qword [rbx + 0x10] = 0
        qword [rbx + 0x18] = 0
        dword [rbx + 0x20] = 0
        
    loc_0x08186967:
        // CODE XREFS from sym.wl_cfg80211_scan @ 0x81868d4(x), 0x81868fd(x)
        v = byte [0x0818696e] & 4 // [0x818696e:1]=15// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x818696e
        // DATA XREF from sym.wl_cfg80211_scan @ 0x8186967(r)
        if (v) goto loc_0x8186974// RELOC 32 .text.unlikely @ 0x0818abc8 - 0x818615f // likely
        goto loc_0x08186974;
        goto loc_0x081868da;
        return rax;
    loc_0x081868da:
        v = byte [0x081868e1] & 4 // [0x81868e1:1]=15// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x81868e1
        // DATA XREF from sym.wl_cfg80211_scan @ 0x81868da(r)
        if (v) goto loc_0x81868e7// RELOC 32 .text.unlikely @ 0x0818abc8 - 0x818617a // likely
        goto loc_0x081868e7;
    loc_0x081868e7:
        // CODE XREF from sym.wl_cfg80211_scan @ 0x81868e1(x)
        edx = byte [arg_20h]
        eax = 0x20
        v = dl - al
        cmovbe rax rdx
        ecx = al
        dword [rbx] = ecx
        v = dl & dl
        if (!v) goto loc_0x8186967 // likely
        goto loc_0x081868ff;
        return rax;
    loc_0x081868ff:
        r14 = rbx + 4
        v = eax - 8
        jae 0x8186a20 // unlikely
        goto loc_0x0818690c;
    while (/* 0x08186a20 */) {
        // CODE XREFS from sym.wl_cfg80211_scan @ 0x8186916(x), 0x8186a4b(x), 0x8186a68(x), 0x8186a92(x), 0x8186aa2(x)
        v = byte [0x0818692e] & 4 // [0x818692e:1]=116// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x818692e
        // DATA XREF from sym.wl_cfg80211_scan @ 0x8186927(r)
        if (!v) goto loc_0x8186974 // unlikely
        goto loc_0x8186935// RELOC 32 .text.unlikely @ 0x0818abc8 - 0x818619d
        // CODE XREFS from sym.wl_cfg80211_scan @ 0x818692e(x), 0x818696e(x)
        rdx = var_4h
        ecx = 4
        esi = 0x31    // '1'
        rdi = r13
        eax = byte [r12 + 0xdd8]
        eax ^= 1
        eax = al
        dword [var_4h] = eax
        0x818699e ()  // RELOC 32 wlc_ioctl_internal @ 0x081848b0 - 0x818699e // 0x818699e(0x0, 0x31, 0x178004, 0x4)
        // CALL XREF from sym.wl_cfg80211_scan @ 0x8186999(x)
        ebp = eax
        v = eax & eax
        if (!v) goto loc_0x81869e4 // likely
        v = byte [0x081869ab] & 1 // [0x81869ab:1]=15// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x81869ab
        // DATA XREF from sym.wl_cfg80211_scan @ 0x81869a4(r)
        if (v) goto loc_0x8186a6d // likely
        while (!(eax & eax)) {
            // CODE XREF from sym.wl_cfg80211_scan @ 0x81869fd(x)
            rax = qword [var_8h]
            rax -= qword gs:[0x28]
            if (v) goto loc_0x8186ac1 // likely
            rsp += 0x10
            eax = ebp     // rsp
            rbx = pop ()
            rbp = pop ()
            r12 = pop ()
            r13 = pop ()
            r14 = pop ()
        }
        while (!(al & 1)) {
            // CODE XREFS from sym.wl_cfg80211_scan @ 0x8186a10(x), 0x8186a19(x), 0x8186a74(x), 0x8186aa9(x), 0x8186ab6(x)
            qword [r12 + 0x570] = 0 // [0x570:8]=0
            eax = dword [0x08186a05] // [0x8186a05:4]=0xff0fd83// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x8186a05
            // DATA XREF from sym.wl_cfg80211_scan @ 0x81869ff(r)
            v = ebp - 0xfffffff0
            if (!v) goto loc_0x8186aa7 // unlikely
        }
        while (!(eax & eax)) {
        }
    }
    loc_0x08186a51:
        eax &= 0xfffffff8 // 4294967288
        ecx = 0
        
    do {
        // CODE XREF from sym.wl_cfg80211_scan @ 0x8186a66(x)
        esi = ecx
        ecx += 8
        rdi = qword [rbp + rsi]
        qword [rdx + rsi] = rdi
        v = ecx - eax
    } while (((unsigned) v) < 0);
    loc_0x08186a68:
        goto loc_0x8186927
        
        goto loc_0x08186930;
    loc_0x0818690c:
        v = al & 4
        if (v) goto loc_0x8186a83 // unlikely
        goto loc_0x08186914;
        return rax;
    loc_0x08186914:
        v = eax & eax
        if (!v) goto loc_0x8186927 // likely
        goto loc_0x08186918;
    loc_0x08186918:
        edx = byte [rbp]
        byte [rbx + 4] = dl
        v = al & 2
        if (v) goto loc_0x8186a97 // unlikely
        goto loc_0x08186927;
    loc_0x08186a97:
        // CODE XREF from sym.wl_cfg80211_scan @ 0x8186921(x)
        edx = word [rbp + rax - 2]
        word [r14 + rax - 2] = dx
        goto loc_0x8186927goto loc_0x08186927;
        return rax;
    loc_0x081868a0: // orphan
         rbp = qword [rsi]
         qword [r12 + 0x570] = rsi // [0x570:8]=0
         qword [rbx] = 0
         qword [rbx + 8] = 0
         qword [rbx + 0x10] = 0
         qword [rbx + 0x18] = 0
         dword [rbx + 0x20] = 0
         v = rbp & rbp
         if (!v) 
    loc_0x08186a6d: // orphan
         // CODE XREF from sym.wl_cfg80211_scan @ 0x81869ab(x)
         0x8186a72 ()             // RELOC 32 net_ratelimit // 0x8186a72(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wl_cfg80211_scan @ 0x8186a6d(x)
         v = eax & eax
         if (!v) 
         goto loc_0x08186a7a;
    loc_0x08186a7a: // orphan
         
    loc_0x08186a81: // orphan
         // CODE XREF from sym.wl_cfg80211_scan @ 0x8186881(x)
         ud2

        return rax;
    loc_0x08186a83: // orphan
         // CODE XREF from sym.wl_cfg80211_scan @ 0x818690e(x)
         edx = dword [rbp]
         dword [rbx + 4] = edx
         edx = dword [rbp + rax - 4]
         dword [r14 + rax - 4] = edx
         
         goto loc_0x08186a97;
    loc_0x08186aa7: // orphan
         // CODE XREF from sym.wl_cfg80211_scan @ 0x8186a08(x)
         v = al & 2
         if (!v) 
         goto loc_0x08186aaf;
    loc_0x08186aaf: // orphan
         0x8186ab4 ()             // RELOC 32 net_ratelimit // 0x8186ab4(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wl_cfg80211_scan @ 0x8186aaf(x)
         v = eax & eax
         if (!v) 
         goto loc_0x08186abc;
    loc_0x08186abc: // orphan
         
    loc_0x08186ac1: // orphan
         // CODE XREFS from sym.wl_cfg80211_scan @ 0x81869cb(x), 0x8186abc(x)
         0x8186ac6 ()             // RELOC 32 __stack_chk_fail // 0x8186ac6(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wl_cfg80211_scan @ 0x8186ac1(x)
         
         
         
         
         
         
         
         
         
         
         
         
         
         
         
         

        return rax;
}

