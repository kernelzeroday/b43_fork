// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
int sym.wl_cfg80211_disconnect (int rdi, int rsi) {
        0x81863d9 ()  // RELOC 32 __fentry__ // 0x81863d9(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wl_cfg80211_disconnect @ 0x81863d4(x)
        push (rbp)
        push (rbx)
        rsp -= 0x20
        rax = qword gs:[0x28]
        qword [var_18h] = rax
        eax = 0
        v = rdi & rdi
        if (!v) goto loc_0x8186497 // likely
        goto loc_0x081863f8;
    loc_0x08186497:
        // CODE XREFS from sym.wl_cfg80211_disconnect @ 0x81863f2(x), 0x8186492(x)
        ud2
        goto loc_0x0818641c;
        return rax;
    loc_0x0818641c:
        // CODE XREF from sym.wl_cfg80211_disconnect @ 0x8186416(x)
        rax = qword [rbx + 0xd98]
        v = byte [rax + 0x40] - 0
        if (!v) goto loc_0x8186499 // likely
        goto loc_0x08186429;
    loc_0x08186499:
        // CODE XREF from sym.wl_cfg80211_disconnect @ 0x8186427(x)
        ebx = 0xfffffffb // 4294967291
        goto loc_0x8186463
        
    loc_0x08186463:
        // CODE XREFS from sym.wl_cfg80211_disconnect @ 0x8186487(x), 0x8186490(x), 0x818649e(x)
        rax = qword [var_18h]
        rax -= qword gs:[0x28]
        if (v) goto loc_0x81864a0 // likely
        goto loc_0x08186473;
        goto loc_0x08186463;
        return rax;
        return rax;
    loc_0x08186473:
        rsp += 0x20
        eax = ebx
        rbx = pop ()
        rbp = pop ()
        
    while (!(byte [0x08186487] & 1)) {
    }
    while (!(eax & eax)) {
    }
    loc_0x08186492:
        goto loc_0x8186497// RELOC 32 .text.unlikely @ 0x0818abc8 - 0x8185f4cgoto loc_0x08186480;
    loc_0x08186429: // orphan
         edx = dx
         ecx = 0xc
         esi = 0x34               // '4'
         rdi = rbp                // rsp
         eax = dword [rbx + 0xd7a]
         dword [var_ch] = edx
         rdx = var_ch
         dword [var_10h] = eax
         eax = word [rbx + 0xd7e]
         word [var_14h] = ax
         0x818645d ()             // RELOC 32 wlc_ioctl_internal @ 0x081848b0 - 0x818645d // 0x818645d(0x178000, 0x34, 0x17800c, 0xc) // CALL XREF from sym.wl_cfg80211_disconnect @ 0x8186458(x)
         ebx = eax
         v = eax & eax
         if (v) 
    loc_0x081864a0: // orphan
         // CODE XREF from sym.wl_cfg80211_disconnect @ 0x8186471(x)
         0x81864a5 ()             // RELOC 32 __stack_chk_fail // 0x81864a5(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wl_cfg80211_disconnect @ 0x81864a0(x)
         
         
         
         
         
         
         
         
         
         
         
         
         
         
         
         

        return rax;
}

