// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wl_cfg80211_attach (int64_t arg_8h, int64_t arg_20h) {
        0x8189e89 ()  // RELOC 32 __fentry__ // 0x8189e89(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wl_cfg80211_attach @ 0x8189e84(x)
        push (r14)
        push (r13)
        push (r12)
        push (rbp)
        push (rbx)
        v = rdi & rdi
        if (!v) goto loc_0x818a309 // likely
        goto loc_0x08189e9a;
    loc_0x0818a309:
        // CODE XREFS from sym.wl_cfg80211_attach @ 0x8189e94(x), 0x818a304(x)
        v = byte [0x0818a310] & 1 // [0x818a310:1]=117// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x818a310
        // DATA XREF from sym.wl_cfg80211_attach @ 0x818a309(r)
        if (v) goto loc_0x818a31c // likely
        goto loc_0x0818a312;
    while (!(eax & eax)) {
        // CODE XREF from sym.wl_cfg80211_attach @ 0x818a323(x)
        ebx = 0xffffffed // 4294967277
        goto loc_0x818a24b
    }
    loc_0x0818a325:
        
    while (!(byte [0x0818a331] & 1)) {
        // CODE XREFS from sym.wl_cfg80211_attach @ 0x818a331(x), 0x818a33a(x)
        ebx = 0xfffffff4 // 4294967284
        goto loc_0x818a24b
        // CODE XREF from sym.wl_cfg80211_attach @ 0x818a2d1(x)
        0x818a2ea ()  // RELOC 32 net_ratelimit // 0x818a2ea(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wl_cfg80211_attach @ 0x818a2e5(x)
        v = eax & eax
        if (v) goto loc_0x818a2f2// RELOC 32 .text.unlikely @ 0x0818abc8 - 0x8188525 // unlikely
        // CODE XREFS from sym.wl_cfg80211_attach @ 0x818a2ec(x), 0x818a352(x)
        v = byte [0x0818a2f9] & 1 // [0x818a2f9:1]=116// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x818a2f9
        // DATA XREF from sym.wl_cfg80211_attach @ 0x818a2f2(r)
        if (!v) goto loc_0x818a2d3 // likely
        0x818a300 ()  // RELOC 32 net_ratelimit // 0x818a300(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wl_cfg80211_attach @ 0x818a2fb(x)
        v = eax & eax
        if (!v) goto loc_0x818a2d3 // likely
        goto loc_0x818a309// RELOC 32 .text.unlikely @ 0x0818abc8 - 0x8188565
    }
    while (!(eax & eax)) {
    }
    loc_0x0818a33c:
        goto loc_0x818a341// RELOC 32 .text.unlikely @ 0x0818abc8 - 0x81885c1
        
    loc_0x0818a341:
        // CODE XREFS from sym.wl_cfg80211_attach @ 0x818a07c(x), 0x818a33c(x)
        v = byte [0x0818a348] & 1 // [0x818a348:1]=117// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x818a348
        // DATA XREF from sym.wl_cfg80211_attach @ 0x818a341(r)
        if (v) goto loc_0x818a3c7 // likely
        goto loc_0x0818a34a;
    loc_0x08189e9a:
        r12 = rdi
        rdi = qword [0x08189ea4] // [0x8189ea4:8]=0xc0bed58941f38948// RELOC 32 kmalloc_caches
        // DATA XREF from sym.wl_cfg80211_attach @ 0x8189e9d(r)
        rbx = rsi
        r13d = edx
        esi = 0xdc0   // 3520
        edx = 0x838   // 2104
        0x8189eb9 ()  // RELOC 32 __kmalloc_cache_noprof // 0x8189eb9(0xc0bed58941f38948, 0xdc0, 0x838, 0x0)
        // CALL XREF from sym.wl_cfg80211_attach @ 0x8189eb4(x)
        rbp = rax
        v = rax & rax
        if (!v) goto loc_0x818a32a // likely
        goto loc_0x08189ec5;
        return rax;
    loc_0x08189ec5:
        edx = 0
        esi = 0x8a0
        rdi = .data   // RELOC 32 .data @ 0x084a0878 + 0x1508a0
        0x8189ed8 ()  // RELOC 32 wiphy_new_nm // 0x8189ed8(0x0, 0x8a0, 0x0, 0x0)
        // CALL XREF from sym.wl_cfg80211_attach @ 0x8189ed3(x)
        qword [rbp] = rax
        v = rax & rax
        if (!v) goto loc_0x818a25a // likely
        goto loc_0x08189ee5;
    loc_0x0818a25a:
        // CODE XREFS from sym.wl_cfg80211_attach @ 0x8189edf(x), 0x818a255(x)
        v = byte [0x0818a261] & 1 // [0x818a261:1]=117// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x818a261
        // DATA XREF from sym.wl_cfg80211_attach @ 0x818a25a(r)
        if (v) goto loc_0x818a2a1 // likely
        goto loc_0x0818a263;
    while (!(eax & eax)) {
        // CODE XREF from sym.wl_cfg80211_attach @ 0x818a2a8(x)
        ebx = 0xfffffff4 // 4294967284
        // CODE XREF from sym.wl_cfg80211_attach @ 0x818a29f(x)
        rdi = rbp     // rsp
        0x818a270 ()  // RELOC 32 kfree // 0x818a270(0x178000, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wl_cfg80211_attach @ 0x818a26b(x)
        eax = ebx
        rbx = pop ()  // rsp
        rbp = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        // CODE XREFS from sym.wl_cfg80211_attach @ 0x818a247(x), 0x818a27a(x)
        0x818a284 ()  // RELOC 32 net_ratelimit // 0x818a284(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wl_cfg80211_attach @ 0x818a27f(x)
        v = eax & eax
        if (!v) goto loc_0x818a249 // likely
        goto loc_0x818a28d// RELOC 32 .text.unlikely @ 0x0818abc8 - 0x8188531
        // CODE XREFS from sym.wl_cfg80211_attach @ 0x8189f76(x), 0x818a288(x)
        v = byte [0x0818a294] & 1 // [0x818a294:1]=117// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x818a294
        // DATA XREF from sym.wl_cfg80211_attach @ 0x818a28d(r)
        if (v) goto loc_0x818a2b1 // likely
        // CODE XREF from sym.wl_cfg80211_attach @ 0x818a2b8(x)
        rdi = qword [rbp]
        0x818a29f ()  // RELOC 32 wiphy_free // 0x818a29f(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wl_cfg80211_attach @ 0x818a29a(x)
        goto loc_0x818a268
    }
    loc_0x0818a2aa:
        goto loc_0x818a2af// RELOC 32 .text.unlikely @ 0x0818abc8 - 0x8188577
        
    loc_0x0818a2af:
        // CODE XREFS from sym.wl_cfg80211_attach @ 0x8189f8a(x), 0x818a2aa(x)
        ud2
        goto loc_0x08189f7c;
        return rax;
    loc_0x08189f7c:
        rbx = qword [rbp]
        dword [arg_8h] = 2
        v = rbx & rbx
        if (!v) goto loc_0x818a2af // likely
        goto loc_0x08189f90;
    loc_0x08189f90:
        qword [r12 + 0x418] = rbp // [0x418:8]=0
        edx = 0x58    // 'X'
        esi = 0xdc0   // 3520
        rax = qword [rbx + 0x1b8]
        qword [arg_20h] = r12
        rdi = qword [0x08189fb4] // [0x8189fb4:8]=0x4900000560b38d4c// RELOC 32 kmalloc_caches
        // DATA XREF from sym.wl_cfg80211_attach @ 0x8189fad(r)
        r14 = rbx + 0x560
        qword [r12 + 0x5f8] = rax // [0x5f8:8]=0xffffffffffff0320
        rax = rbx + 0x958
        qword [rbx + 0x958] = rax // [0x958:8]=-1 // 2392
        qword [rbx + 0x560] = rbp // [0x560:8]=-1 // 1376
        qword [rbx + 0x570] = 0 // [0x570:8]=-1
        byte [rbx + 0xdd8] = 1 // [0xdd8:1]=255 // 1
        dword [rbx + 0x968] = 0 // [0x968:4]=-1
        qword [rbx + 0x960] = rax // [0x960:8]=-1 // 2400
        0x818a000 ()  // RELOC 32 __kmalloc_cache_noprof // 0x818a000(0x4900000560b38d4c, 0xdc0, 0x58, 0x0)
        // CALL XREF from sym.wl_cfg80211_attach @ 0x8189ffb(x)
        qword [rbx + 0x568] = rax // [0x568:8]=-1 // 1384
        v = rax & rax
        if (!v) goto loc_0x818a399 // unlikely
        goto loc_0x0818a010;
    while (!(byte [0x0818a3a0] & 1)) {
        while (!(byte [0x0818a35b] & 1)) {
            // XREFS: CODE 0x0818a35b  CODE 0x0818a364  CODE 0x0818a372
            // XREFS: CODE 0x0818a37b  CODE 0x0818a389  CODE 0x0818a392
            // XREFS: CODE 0x0818a3a0  CODE 0x0818a3a9  CODE 0x0818a3b7
            // XREFS: CODE 0x0818a3c0  CODE 0x0818a3ce
            rdi = r14
            sym.wl_deinit_priv_mem ()
        }
        while (!(eax & eax)) {
        }
        while (!(byte [0x0818a372] & 1)) {
        }
        while (!(eax & eax)) {
        }
        while (!(byte [0x0818a389] & 1)) {
        }
        while (!(eax & eax)) {
        }
    }
    while (!(eax & eax)) {
    }
    loc_0x0818a3ab:
        
    while (!(byte [0x0818a3b7] & 1)) {
    }
    while (!(eax & eax)) {
    }
    loc_0x0818a3c2:
        
    while (!(eax & eax)) {
    }
    loc_0x0818a3d4:
        goto loc_0x818a3d9// RELOC 32 .text.unlikely @ 0x0818abc8 - 0x81886eb
        
    loc_0x0818a3d9:
        // CODE XREFS from sym.wl_cfg80211_attach @ 0x818a1ee(x), 0x818a3d4(x)
        goto loc_0x818a3de// RELOC 32 .text.unlikely @ 0x0818abc8 - 0x8188539
    loc_0x0818a010:
        rdi = qword [0x0818a017] // [0x818a017:8]=0xdc0be00000044ba// RELOC 32 kmalloc_caches
        // DATA XREF from sym.wl_cfg80211_attach @ 0x818a010(r)
        edx = 0x44    // 'D'
        esi = 0xdc0   // 3520
        0x818a026 ()  // RELOC 32 __kmalloc_cache_noprof // 0x818a026(0xdc0be00000044ba, 0xdc0, 0x44, 0x0)
        // CALL XREF from sym.wl_cfg80211_attach @ 0x818a021(x)
        qword [rbx + 0xd98] = rax // [0xd98:8]=-1 // 3480
        v = rax & rax
        if (!v) goto loc_0x818a3b0 // likely
        goto loc_0x0818a036;
        return rax;
    loc_0x0818a036:
        rdi = qword [0x0818a03d] // [0x818a03d:8]=0xdc0be00000024ba// RELOC 32 kmalloc_caches
        // DATA XREF from sym.wl_cfg80211_attach @ 0x818a036(r)
        edx = 0x24    // '$'
        esi = 0xdc0   // 3520
        0x818a04c ()  // RELOC 32 __kmalloc_cache_noprof // 0x818a04c(0xdc0be00000024ba, 0xdc0, 0x24, 0x0)
        // CALL XREF from sym.wl_cfg80211_attach @ 0x818a047(x)
        qword [rbx + 0x970] = rax // [0x970:8]=-1 // 2416
        v = rax & rax
        if (!v) goto loc_0x818a36b // likely
        goto loc_0x0818a05c;
        goto loc_0x0818a374;
        
        goto loc_0x0818a2fb;
        goto loc_0x0818a37d;
        goto loc_0x0818a082;
        return rax;
    loc_0x0818a082:
        rdi = qword [0x0818a089] // [0x818a089:8]=0xdc0be00000800ba// RELOC 32 kmalloc_caches
        // DATA XREF from sym.wl_cfg80211_attach @ 0x818a082(r)
        edx = 0x800
        esi = 0xdc0   // 3520
        0x818a098 ()  // RELOC 32 __kmalloc_cache_noprof // 0x818a098(0xdc0be00000800ba, 0xdc0, 0x800, 0x0)
        // CALL XREF from sym.wl_cfg80211_attach @ 0x818a093(x)
        qword [rbx + 0xde8] = rax // [0xde8:8]=-1 // 3560
        v = rax & rax
        if (!v) goto loc_0x818a382 // likely
        goto loc_0x0818a0a8;
        goto loc_0x0818a38b;
        goto loc_0x0818a394;
        
    loc_0x0818a0a8:
        rdi = qword [0x0818a0af] // [0x818a0af:8]=0xdc0be00000168ba// RELOC 32 kmalloc_caches
        // DATA XREF from sym.wl_cfg80211_attach @ 0x818a0a8(r)
        edx = 0x168   // "\uffad\r"
        esi = 0xdc0   // 3520
        0x818a0be ()  // RELOC 32 __kmalloc_cache_noprof // 0x818a0be(0xdc0be00000168ba, 0xdc0, 0x168, 0x0)
        // CALL XREF from sym.wl_cfg80211_attach @ 0x818a0b9(x)
        qword [rbx + 0xdc0] = rax // [0xdc0:8]=-1 // 3520
        v = rax & rax
        if (!v) goto loc_0x818a354 // likely
        goto loc_0x0818a0ce;
        return rax;
    loc_0x0818a0ce:
        rax = rbx + 0xd88
        rcx = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x553a
        rsi = r14
        qword [rbx + 0xd80] = 0 // [0xd80:8]=-1
        qword [rbx + 0xd88] = rax // [0xd88:8]=-1 // 3464
        edx = 0xffffffff // -1
        rdi = .text   // RELOC 32 .text @ 0x08000040 + 0x187460
        qword [rbx + 0xd90] = rax // [0xd90:8]=-1 // 3472
        0x818a109 ()  // RELOC 32 kthread_create_on_node // 0x818a109(0x0, 0x0, -1, 0x0)
        // CALL XREF from sym.wl_cfg80211_attach @ 0x818a104(x)
        rbp = rax
        v = rax - 0xfffffffffffff000
        if (((unsigned) v) > 0) goto 0x818a2bf // unlikely
        goto loc_0x0818a118;
    loc_0x0818a2bf:
        // CODE XREFS from sym.wl_cfg80211_attach @ 0x818a112(x), 0x818a2ba(x)
        qword [rbx + 0xdc8] = 0 // [0xdc8:8]=-1
        v = byte [0x0818a2d1] & 1 // [0x818a2d1:1]=117// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x818a2d1
        // DATA XREF from sym.wl_cfg80211_attach @ 0x818a2ca(r)
        if (v) goto loc_0x818a2e5 // likely
        goto loc_0x0818a2d3;
        goto loc_0x0818a2f2;
        goto loc_0x0818a1f4;
        return rax;
    loc_0x0818a1f4:
        rdi = qword [rbx + 0xda0]
        0x818a200 ()  // RELOC 32 kfree // 0x818a200(-1, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wl_cfg80211_attach @ 0x818a1fb(x)
        rdi = qword [rbx + 0xdb0]
        qword [rbx + 0xda0] = 0 // [0xda0:8]=-1
        dword [rbx + 0xda8] = 0 // [0xda8:4]=-1
        0x818a221 ()  // RELOC 32 kfree // 0x818a221(-1, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wl_cfg80211_attach @ 0x818a21c(x)
        v = r13d & r13d
        qword [rbx + 0xdb0] = 0 // [0xdb0:8]=-1
        dword [rbx + 0xdb8] = 0 // [0xdb8:4]=-1
        byte [rbx + 0xdd9] = v != 0
        v = byte [0x0818a247] & 2 // [0x818a247:1]=117// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x818a247
        // DATA XREF from sym.wl_cfg80211_attach @ 0x818a240(r)
        if (v) goto loc_0x818a27f // unlikely
        goto loc_0x0818a249;
        goto loc_0x0818a288;
        
        goto loc_0x0818a296;
        return rax;
    loc_0x0818a05c: // orphan
         rdi = qword [0x0818a063] // [0x818a063:8]=0xdc0be00000800ba// RELOC 32 kmalloc_caches // DATA XREF from sym.wl_cfg80211_attach @ 0x818a05c(r)
         edx = 0x800
         esi = 0xdc0
         0x818a072 ()             // RELOC 32 __kmalloc_cache_noprof // 0x818a072(0xdc0be00000800ba, 0xdc0, 0x800, 0x0) // CALL XREF from sym.wl_cfg80211_attach @ 0x818a06d(x)
         qword [rbx + 0xde0] = rax // [0xde0:8]=0
         v = rax & rax
         if (!v) 
    loc_0x0818a118: // orphan
         rdi = rax
         0x818a120 ()             // RELOC 32 wake_up_process // 0x818a120(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wl_cfg80211_attach @ 0x818a11b(x)
         rdi = rbx + 0x580
         eax = ebx
         qword [rbx + 0xdc8] = rbp // [0xdc8:8]=0x178000 rsp
         qword [rbx + 0x950] = 0  // [0x950:8]=0
         rdi &= 0xfffffffffffffff8
         eax -= edi
         ecx = rax + 0x958
         eax = 0
         ecx >>>= 3
         rep stosq qword [rdi] rax // (pstr 0x00000010) " \x10\x10 " // (pstr 0x00000010) " \x10\x10 "
         qword [rbx + .textx648] = 0 // [0x648:8]=0// RELOC 32 .text @ 0x08000040 + 0x188110
         qword [rbx + .textx580] = 0 // [0x580:8]=0// RELOC 32 .text @ 0x08000040 + 0x188c60
         rax = qword [rbx + 0x568]
         qword [rbx + .textx588] = 0 // [0x588:8]=0// RELOC 32 .text @ 0x08000040 + 0x188c60
         qword [rbx + .textx5f8] = 0 // [0x5f8:8]=0// RELOC 32 .text @ 0x08000040 + 0x188c60
         qword [rbx + .textx608] = 0 // [0x608:8]=0// RELOC 32 .text @ 0x08000040 + 0x188c60
         qword [rbx + .textx578] = 0 // [0x578:8]=0// RELOC 32 .text @ 0x08000040 + 0x188c60
         qword [rbx + .textx5d8] = 0 // [0x5d8:8]=0// RELOC 32 .text @ 0x08000040 + 0x188c60
         qword [rbx + .textx5a8] = 0 // [0x5a8:8]=0// RELOC 32 .text @ 0x08000040 + 0x188c60
         qword [rbx + .textx610] = 0 // [0x610:8]=0// RELOC 32 .text @ 0x08000040 + 0x188b70
         qword [rbx + .textx600] = 0 // [0x600:8]=0// RELOC 32 .text @ 0x08000040 + 0x1875d0
         qword [rax] = 0xffffffffffffffff
         qword [rax + 8] = 0xffffffffffffffff
         qword [rax + 0x10] = 0xffffffffffffffff
         rdi = qword [rbx + 0xd98]
         sym.wl_init_prof ()
         v = byte [0x0818a1ee] & 4 // [0x818a1ee:1]=15// RELOC 32 wl_dbg_level @ 0x085f4658 - 0x818a1ee // DATA XREF from sym.wl_cfg80211_attach @ 0x818a1e7(r)
         if (v) 
    loc_0x0818a249: // orphan
         // CODE XREF from sym.wl_cfg80211_attach @ 0x818a286(x)
         ebx = 0

    loc_0x0818a24b: // orphan
         // CODE XREFS from sym.wl_cfg80211_attach @ 0x818a2e0(x), 0x818a317(x)
         eax = ebx
         rbx = pop ()
         rbp = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         
    loc_0x0818a2b1: // orphan
         // CODE XREF from sym.wl_cfg80211_attach @ 0x818a294(x)
         0x818a2b6 ()             // RELOC 32 net_ratelimit // 0x818a2b6(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wl_cfg80211_attach @ 0x818a2b1(x)
         v = eax & eax
         if (!v) 
         goto loc_0x0818a2ba;
    loc_0x0818a2ba: // orphan
         
    loc_0x0818a2d3: // orphan
         // CODE XREFS from sym.wl_cfg80211_attach @ 0x818a2f9(x), 0x818a302(x)
         rdi = r14
         sym.wl_free_wdev ()

    loc_0x0818a3de: // orphan
         // CODE XREF from sym.wl_cfg80211_attach @ 0x818a3d9(x)
         
         
         
         
         
         
         
         
         
         
         
         
         
         
         
         

        return rax;
}

