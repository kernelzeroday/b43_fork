// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_txstatus (int64_t arg1, int64_t arg2) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        push (r12)
        r12 = rdx     // arg3
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x98
        eax = dword [rdi + 0x84] // arg1
        r13 = qword [rdi] // arg1
        v = eax - 4
        if (v) goto loc_0x80641c5 // likely
        goto loc_0x080641ab;
    loc_0x080641c5:
        // CODE XREF from sym.wlc_bmac_txstatus @ 0x80641a9(x)
        v = eax - 0x27 // '\''
        if (((unsigned) v) > 0) goto 0x8064304 // unlikely
        goto loc_0x080641ce;
    loc_0x08064304:
        // CODE XREF from sym.wlc_bmac_txstatus @ 0x80641c8(x)
        r15d |= 0xffffffff // -1
        v = sil & sil
        if (!v) goto loc_0x8064319 // likely
        goto loc_0x0806430d;
    loc_0x08064319:
        // CODE XREF from sym.wlc_bmac_txstatus @ 0x806430b(x)
        rdx = qword [rbx + 0xd0]
        r14d = 0
        rdi = rdx + 0x180 // int64_t arg1
        qword [var_98h] = rdx
        0x8064336 ()  // RELOC 32 osl_readl @ 0x08181ce0 - 0x8064336 // 0x8064336(0x17f, 0x0, -1, 0x0)
        // CALL XREF from sym.wlc_bmac_txstatus @ 0x8064331(x)
        rdx = qword [var_98h]
        dword [var_8ch] = eax
        rax = rdx + 0x170
        qword [var_70h] = rax
        rax = rdx + 0x174
        qword [var_78h] = rax
        rax = rdx + 0x178
        rdx += 0x17c
        qword [var_88h] = rdx
        qword [var_80h] = rax
        goto loc_0x8064511
        
    loc_0x08064511:
        // CODE XREF from sym.wlc_bmac_txstatus @ 0x8064372(x)
        v = byte [r12] - 0
        if (v) goto loc_0x806452b // likely
        goto loc_0x08064518;
        goto loc_0x080641d7;
        goto loc_0x080641c0;
        return rax;
    loc_0x080641c0:
        goto loc_0x8064558
        
    loc_0x08064558:
        // CODE XREFS from sym.wlc_bmac_txstatus @ 0x80641c0(x), 0x8064228(x), 0x806437a(x), 0x80644b3(x), 0x8064530(x)
        ebx = 0
        return rax;
    loc_0x080641ce: // orphan
         r15d |= 0xffffffff       // -1
         v = sil & sil
         if (!v) 
         goto loc_0x080641d7;
    loc_0x080641d7: // orphan
         rax = qword [r13]
         rax = qword [rax + 0x38]
         r15d = dword [rax + 0x3c]

    loc_0x080641e3: // orphan
         // CODE XREF from sym.wlc_bmac_txstatus @ 0x80641d5(x)
         rdx = qword [rbx + 0xd0]
         r14d = 0
         rdi = rdx + 0x180        // int64_t arg1
         qword [var_98h] = rdx
         0x8064200 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8064200 // 0x8064200(0x17f, 0x0, -1, 0x0) // CALL XREF from sym.wlc_bmac_txstatus @ 0x80641fb(x)
         rdx = qword [var_98h]
         dword [var_64h] = eax
         rax = rdx + 0x170
         rdx += 0x174
         qword [var_78h] = rdx
         qword [var_70h] = rax
         
         goto loc_0x08064225;
    loc_0x08064225: // orphan
         // CODE XREF from sym.wlc_bmac_txstatus @ 0x80642f9(x)
         v = ecx - 0xffffffff
         if (!v) 
         goto loc_0x0806422e;
    loc_0x0806422e: // orphan
         rdi = qword [var_78h]    // int64_t arg1
         dword [var_a0h] = ecx
         0x806423d ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x806423d // 0x806423d(0x173, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_txstatus @ 0x8064238(x)
         ecx = dword [var_a0h]
         edx = eax
         word [var_3ah] = dx
         esi = cx
         word [var_50h] = cx
         eax = esi
         eax >>>= 1
         eax &= 1
         byte [var_57h] = al
         eax = esi
         eax >>>= 6
         eax &= 1
         byte [var_5bh] = al
         eax = esi
         eax >>>= 7
         eax &= 1
         byte [var_5ah] = al
         eax = esi
         eax &= 0x1c
         eax >>= 2
         byte [var_58h] = al
         eax = ecx
         eax &= 0xf00             // 3840
         eax >>>= 8
         word [var_56h] = ax
         eax = ecx
         ecx >>>= 0x10
         eax &= 0xf000
         word [var_5eh] = cx
         eax >>>= 0xc
         word [var_54h] = ax
         eax = edx
         eax &= 0xff0000
         eax >>>= 0x10
         word [var_34h] = ax
         eax = dword [var_64h]
         dword [var_38h] = eax
         v = dword [rbx + 0x84] - 0x27 // '\''
         if (((unsigned) v) > 0) 
         goto loc_0x080642bb;
    loc_0x080642bb: // orphan
         esi &= 0x60
         eax = 0
         v = esi - 0x40           // '@' // 64
         if (!v) 
         goto loc_0x080642c5;
    loc_0x080642c5: // orphan
         // CODE XREF from sym.wlc_bmac_txstatus @ 0x80642b9(x)
         rdi = qword [rbx]        // int64_t arg1
         rsi = var_60h            // int64_t arg2
         0x80642d1 ()             // RELOC 32 wlc_dotxstatus @ 0x0803b834 - 0x80642d1 // 0x80642d1(0xff00001000040800, 0x177fa0, 0x0, 0x0)

    loc_0x080642d1: // orphan
         // CALL XREFS from sym.wlc_bmac_txstatus @ 0x80642c3(x), 0x80642cc(x)
         r14d++
         byte [r12] = al
         v = r14d - r15d
         jae 0x806452b            // likely

         goto loc_0x080642e1;
    loc_0x080642e1: // orphan
         // CODE XREF from sym.wlc_bmac_txstatus @ 0x8064220(x)
         v = byte [r12] - 0
         if (v) 
         goto loc_0x080642ec;
    loc_0x080642ec: // orphan
         rdi = qword [var_70h]    // int64_t arg1
         0x80642f5 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x80642f5 // 0x80642f5(0x16f, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_txstatus @ 0x80642f0(x)
         v = al & 1
         ecx = eax
         if (v) 
         goto loc_0x080642ff;
    loc_0x080642ff: // orphan
         
         goto loc_0x08064304;
    loc_0x0806430d: // orphan
         rax = qword [r13]
         rax = qword [rax + 0x38]
         r15d = dword [rax + 0x3c]

    loc_0x08064377: // orphan
         // CODE XREF from sym.wlc_bmac_txstatus @ 0x8064525(x)
         v = ecx - 0xffffffff
         if (!v) 
         goto loc_0x08064380;
    loc_0x08064380: // orphan
         rdi = qword [var_78h]    // int64_t arg1
         dword [var_a0h] = ecx
         0x806438f ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x806438f // 0x806438f(0x173, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_txstatus @ 0x806438a(x)
         rdi = qword [var_80h]    // int64_t arg1
         dword [var_98h] = eax
         0x806439e ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x806439e // 0x806439e(0x177, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_txstatus @ 0x8064399(x)
         rdi = qword [var_88h]    // int64_t arg1
         dword [var_64h] = eax
         0x80643ad ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x80643ad // 0x80643ad(0x17b, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_txstatus @ 0x80643a8(x)
         ecx = dword [var_a0h]
         edx = dword [var_98h]
         esi = eax                // int64_t arg2
         dword [var_a8h] = esi
         eax = ecx
         edi = ecx
         word [var_50h] = cx
         eax >>>= 0x10
         edi = di
         word [var_3ah] = dx
         word [var_5eh] = ax
         eax = edx
         eax &= 0xff0000
         eax >>>= 0x10
         word [var_34h] = ax
         eax = dword [var_8ch]
         dword [var_38h] = eax
         eax = cx
         ecx = eax
         ecx >>>= 2
         ecx &= 1
         byte [var_5bh] = cl
         ecx = eax
         ecx >>>= 3
         ecx &= 1
         byte [var_5ah] = cl
         ecx = eax
         ecx &= 0x7f00
         ecx >>= 8
         v = cx - 1
         seta cl
         eax &= 0xf0
         edi >>>= 0x1f
         eax >>= 4
         ecx = cl
         byte [var_58h] = al
         eax = byte [var_64h]
         ecx |= edi
         byte [var_57h] = cl
         ecx = sil
         rdi = qword [var_70h]    // int64_t arg1
         ecx += eax
         eax = dword [var_64h]
         eax &= 0xff0000
         eax >>>= 0x10
         ecx += eax
         eax = esi
         eax &= 0xff0000
         eax >>>= 0x10
         eax = rcx + rax
         word [var_54h] = ax
         0x8064460 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8064460 // 0x8064460(0x16f, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_txstatus @ 0x806445b(x)
         rdi = qword [var_78h]    // int64_t arg1
         dword [var_a0h] = eax
         0x806446f ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x806446f // 0x806446f(0x173, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_txstatus @ 0x806446a(x)
         rdi = qword [var_80h]    // int64_t arg1
         dword [var_b0h] = eax
         0x806447e ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x806447e // 0x806447e(0x177, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_txstatus @ 0x8064479(x)
         rdi = qword [var_88h]    // int64_t arg1
         dword [var_b8h] = eax
         0x8064490 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8064490 // 0x8064490(0x17b, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_txstatus @ 0x806448b(x)
         ecx = dword [var_a0h]
         edx = dword [var_98h]
         esi = dword [var_a8h]
         r8d = dword [var_b0h]
         r9d = dword [var_b8h]
         v = cl & 1
         if (!v) 
         goto loc_0x080644b9;
    loc_0x080644b9: // orphan
         eax = dword [var_64h]
         dword [var_46h] = ecx
         dword [var_4ah] = esi
         dword [var_42h] = r8d
         dword [var_3eh] = r9d
         dword [var_4eh] = eax
         eax = ecx
         ecx >>>= 0x18
         eax &= 0xff0000
         word [var_52h] = cx
         eax >>>= 0x10
         word [var_56h] = ax
         v = dword [rbx + 0x84] - 0x27 // '\''
         if (((unsigned) v) > 0) 
         goto loc_0x080644eb;
    loc_0x080644eb: // orphan
         ecx = word [var_50h]
         eax = 0
         ecx &= 0x60
         v = ecx - 0x40           // '@' // 64
         if (!v) 
         goto loc_0x080644f9;
    loc_0x080644f9: // orphan
         // CODE XREF from sym.wlc_bmac_txstatus @ 0x80644e9(x)
         rdi = qword [rbx]        // int64_t arg1
         rsi = var_60h            // int64_t arg2
         0x8064505 ()             // RELOC 32 wlc_dotxstatus @ 0x0803b834 - 0x8064505 // 0x8064505(0xff00001000040800, 0x177fa0, 0x0, 0x0)

    loc_0x08064505: // orphan
         // CALL XREFS from sym.wlc_bmac_txstatus @ 0x80644f7(x), 0x8064500(x)
         r14d++
         byte [r12] = al
         v = r14d - r15d
         jae 0x806452b            // likely

         goto loc_0x08064511;
    loc_0x08064518: // orphan
         rdi = qword [var_70h]    // int64_t arg1
         0x8064521 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8064521 // 0x8064521(0x16f, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_txstatus @ 0x806451c(x)
         v = al & 1
         ecx = eax
         if (v) 
         goto loc_0x0806452b;
    loc_0x0806452b: // orphan
         // CODE XREFS from sym.wlc_bmac_txstatus @ 0x80642db(x), 0x80642e6(x), 0x80642ff(x), 0x806450f(x), 0x8064516(x)
         v = byte [r12] - 0
         if (v) 
         goto loc_0x08064532;
    loc_0x08064532: // orphan
         v = r14d - r15d
         bl = 1
         jae 0x806453b            // likely

         goto loc_0x08064539;
    loc_0x08064539: // orphan
         // CODE XREF from sym.wlc_bmac_txstatus @ 0x80641ba(x)
         ebx = 0

    loc_0x0806453b: // orphan
         // CODE XREF from sym.wlc_bmac_txstatus @ 0x8064537(x)
         rsi = qword [r13 + 0x6a8]
         v = rsi & rsi
         if (!v) 
         goto loc_0x08064547;
    loc_0x08064547: // orphan
         v = word [rsi + 0xe] - 0
         if (!v) 
         goto loc_0x0806454e;
    loc_0x0806454e: // orphan
         rdi = r13                // int64_t arg1
         0x8064556 ()             // RELOC 32 wlc_send_q @ 0x0803e5cc - 0x8064556 // 0x8064556(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_txstatus @ 0x8064551(x)
         
         goto loc_0x08064558;
    loc_0x0806455a: // orphan
         // CODE XREFS from sym.wlc_bmac_txstatus @ 0x8064545(x), 0x806454c(x), 0x8064556(x)
         rsp += 0x98
         al = bl
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         r15 = pop ()
         leave                    // rsp
         return

}

