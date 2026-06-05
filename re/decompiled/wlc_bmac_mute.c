// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_mute (int64_t arg1, int64_t arg2) {
        push (rbp)
        rbp = rsp
        push (r13)
        r13d = edx    // arg3
        push (r12)
        r12b = sil
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 8
        v = sil & sil
        if (!v) goto loc_0x8064606 // likely
        goto loc_0x080645bd;
    loc_0x08064606:
        // CODE XREF from sym.wlc_bmac_mute @ 0x80645bb(x)
        rax = qword [rdi] // arg1
        v = byte [rax + 0x64] - 0
        if (v) goto loc_0x8064619 // likely
        goto loc_0x0806460f;
    loc_0x08064619:
        // CALL XREFS from sym.wlc_bmac_mute @ 0x806460d(x), 0x8064614(x)
        esi = 3       // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x8064626 ()  // RELOC 32 wlc_bmac_tx_fifo_resume @ 0x0806065c - 0x8064626 // 0x8064626(0x0, 0x3, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_mute @ 0x8064621(x)
        esi = 0       // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x8064630 ()  // RELOC 32 wlc_bmac_tx_fifo_resume @ 0x0806065c - 0x8064630 // 0x8064630(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_mute @ 0x806462b(x)
        esi = 2       // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x806463d ()  // RELOC 32 wlc_bmac_tx_fifo_resume @ 0x0806065c - 0x806463d // 0x806463d(0x0, 0x2, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_mute @ 0x8064638(x)
        v = dword [rbx + 0x84] - 0x27 // '\''
        rdx = rbx + 0x178
        ecx = 0x8008
        if (((unsigned) v) > 0) goto 0x806465e // likely
        goto loc_0x08064652;
    loc_0x0806465e:
        // CODE XREFS from sym.wlc_bmac_mute @ 0x8064604(x), 0x8064650(x)
        esi = 0x3f    // '?' // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x806466b ()  // RELOC 32 wlc_bmac_write_amt @ 0x080631aa - 0x806466b // 0x806466b(0x0, 0x3f, 0x0, 0x0)
        
    loc_0x0806466b:
        // CALL XREFS from sym.wlc_bmac_mute @ 0x806465c(x), 0x8064666(x)
        rax = qword [rbx + 0xe8]
        esi = r12b    // int64_t arg2
        edx = r13d
        rdi = qword [rax + 0x28] // int64_t arg1
        0x8064682 ()  // RELOC 32 wlc_phy_mute_upd @ 0x080b1c6e - 0x8064682 // 0x8064682(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_mute @ 0x806467d(x)
        v = r12b & r12b
        if (!v) goto loc_0x8064693 // likely
        goto loc_0x08064687;
        goto loc_0x080645fb;
        return rax;
    loc_0x080645fb:
        ecx = 0
        rdx = .rodata // RELOC 32 .rodata @ 0x0818d368 + 0x2846d4
        goto loc_0x806465e
        break;
    loc_0x0806460f: // orphan
         esi = 1                  // int64_t arg2
         0x8064619 ()             // RELOC 32 wlc_bmac_tx_fifo_resume @ 0x0806065c - 0x8064619 // 0x8064619(0x0, 0x1, 0x0, 0x0)

    loc_0x08064652: // orphan
         // CODE XREF from sym.wlc_bmac_mute @ 0x80645f9(x)
         esi = 0                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x806465c ()             // RELOC 32 wlc_bmac_set_addrmatch @ 0x0806101b - 0x806465c // 0x806465c(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_mute @ 0x8064657(x)
         
         goto loc_0x0806465e;
    loc_0x08064687: // orphan
         dword [rbx + 0x174] = 1
         
         goto loc_0x08064693;
    loc_0x08064693: // orphan
         // CODE XREF from sym.wlc_bmac_mute @ 0x8064685(x)
         v = dword [rbx + 0x174] - 0
         if (!v) 
         goto loc_0x0806469c;
    loc_0x0806469c: // orphan
         dword [rbx + 0x174] = 0

    loc_0x080646a6: // orphan
         // CODE XREF from sym.wlc_bmac_mute @ 0x8064691(x)
         eax = dword [rbx + 0x168]
         eax &= 0x60000
         v = eax - 0x20000
         if (!v) 
         goto loc_0x080646b8;
    loc_0x080646b8: // orphan
         rdi = rbx
         fcn.080605ed ()          // fcn.080605ed(0x0)

    loc_0x080646c0: // orphan
         // CODE XREFS from sym.wlc_bmac_mute @ 0x806469a(x), 0x80646b6(x)
         r12 = pop ()
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         leave                    // rsp
         return

}

