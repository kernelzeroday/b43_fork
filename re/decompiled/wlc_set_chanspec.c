// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_set_chanspec (int64_t arg1, int64_t arg2) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        r14d = esi    // arg2
        push (r13)
        push (r12)
        r12d = si
        esi = r12d    // int64_t arg2
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 8
        r13d = dword [rdi + 0x518] // arg1
        rdi = qword [rdi + 0x1a0] // arg1
        0x803a52f ()  // RELOC 32 wlc_valid_chanspec_db @ 0x0806fde7 - 0x803a52f // 0x803a52f(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_set_chanspec @ 0x803a52a(x)
        v = al & al
        if (v) goto loc_0x803a544 // unlikely
        goto loc_0x0803a533;
    loc_0x0803a544:
        // CODE XREF from sym.wlc_set_chanspec @ 0x803a531(x)
        rax = qword [rbx + 0x2f0]
        v = rax & rax
        if (!v) goto loc_0x803a56c // unlikely
        goto loc_0x0803a550;
    loc_0x0803a56c:
        // CODE XREFS from sym.wlc_set_chanspec @ 0x803a54e(x), 0x803a554(x), 0x803a55a(x)
        esi = 1       // int64_t arg2
        rdi = rbx     // int64_t arg1
        r15d = 0
        0x803a57c ()  // RELOC 32 cca_stats_upd @ 0x0806df6e - 0x803a57c // 0x803a57c(0x0, 0x1, 0x0, 0x0)
        
    loc_0x0803a57c:
        // CALL XREFS from sym.wlc_set_chanspec @ 0x803a56a(x), 0x803a577(x)
        v = r13w - r14w
        if (!v) goto loc_0x803a76d // likely
        goto loc_0x0803a586;
        goto loc_0x0803a556;
        goto loc_0x0803a544;
        return rax;
    loc_0x0803a755:
        // CALL XREFS from sym.wlc_set_chanspec @ 0x803a53e(x), 0x803a5bb(x), 0x803a750(x)
        rax = qword [rbx]
        v = byte [rax + 0x140] - 0
        if (!v) goto loc_0x803a76d // unlikely
        goto loc_0x0803a761;
    loc_0x0803a76d:
        // CALL XREFS from sym.wlc_set_chanspec @ 0x803a580(x), 0x803a75f(x), 0x803a768(x)
        rcx = pop ()
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
        return rax;
    loc_0x0803a550: // orphan
         v = byte [rax + 0xc] - 0
         if (!v) 
         goto loc_0x0803a556;
    loc_0x0803a556: // orphan
         v = byte [rax + 0x22] - 0
         if (!v) 
         goto loc_0x0803a55c;
    loc_0x0803a55c: // orphan
         rax = qword [rax + 0x320]
         r15b = 1
         v = dword [rax + 8] - 2
         if (!v) 
         goto loc_0x0803a56c;
    loc_0x0803a586: // orphan
         rax = qword [rbx]
         v = dword [rax + 0x44] - 1
         if (((unsigned) v) <= 0) 
         goto loc_0x0803a58f;
    loc_0x0803a58f: // orphan
         eax = r12d
         rdx = qword [rbx + 0x40]
         eax &= 0xc000
         v = eax - 0xc000
         al = v == 0
         eax = al
         v = dword [rdx + 4] - eax
         if (v) 
         goto loc_0x0803a5ab;
    loc_0x0803a5ab: // orphan
         v = byte [rbx + 0x24f] - 0
         if (!v) 
         goto loc_0x0803a5b4;
    loc_0x0803a5b4: // orphan
         // CODE XREF from sym.wlc_set_chanspec @ 0x803a5a9(x)
         v = byte [rbx + 0x24e] - 0
         if (v) 
         goto loc_0x0803a5c1;
    loc_0x0803a5c1: // orphan
         eax = eax
         r14b = 1
         rax += 0xa
         rax = qword [rbx + rax*8]
         qword [rbx + 0x40] = rax
         rax = qword [rbx]
         v = byte [rax + 0x34] - 0
         if (!v) 
         goto loc_0x0803a5db;
    loc_0x0803a5db: // orphan
         rdi = qword [rbx + 0x2f0]
         v = rdi & rdi
         if (!v) 
         goto loc_0x0803a5e7;
    loc_0x0803a5e7: // orphan
         v = byte [rdi + 0xc] - 0
         if (!v) 
         goto loc_0x0803a5ed;
    loc_0x0803a5ed: // orphan
         esi = 1                  // int64_t arg2
         0x803a5f7 ()             // RELOC 32 wlc_set_pmawakebcn @ 0x0803a462 - 0x803a5f7 // 0x803a5f7(0x0, 0x1, 0x0, 0x0)

    loc_0x0803a5f7: // orphan
         // CALL XREFS from sym.wlc_set_chanspec @ 0x803a5e5(x), 0x803a5eb(x), 0x803a5f2(x)
         rdi = rbx                // int64_t arg1
         r14b = 1
         fcn.08039e14 ()          // fcn.08039e14(0x0)
         
         goto loc_0x0803a604;
    loc_0x0803a604: // orphan
         // CODE XREFS from sym.wlc_set_chanspec @ 0x803a58d(x), 0x803a5b2(x)
         r14d = 0

    loc_0x0803a607: // orphan
         // CODE XREFS from sym.wlc_set_chanspec @ 0x803a5d9(x), 0x803a602(x)
         esi = r12d               // int64_t arg2
         rdi = rbx                // int64_t arg1
         r13d &= 0x3800
         fcn.080364da ()          // fcn.080364da(0x0, 0x0)
         v = r13d - 0x2800
         edx = 0xa0
         if (!v) 
         goto loc_0x0803a627;
    loc_0x0803a627: // orphan
         v = r13d - 0x2000
         dl = 0x50                // 'P'
         if (!v) 
         goto loc_0x0803a632;
    loc_0x0803a632: // orphan
         v = r13d - 0x1800
         dl = 0x28                // '('
         if (!v) 
         goto loc_0x0803a63d;
    loc_0x0803a63d: // orphan
         dl = 0xa
         v = r13d - 0x1000
         eax = 0x14               // (pstr 0x00000010) " \x10\x10 "
         if (!v) edx = eax

    loc_0x0803a64e: // orphan
         // CODE XREFS from sym.wlc_set_chanspec @ 0x803a625(x), 0x803a630(x), 0x803a63b(x)
         r12d &= 0x3800
         eax = 0xa0
         v = r12d - 0x2800
         if (!v) 
         goto loc_0x0803a663;
    loc_0x0803a663: // orphan
         v = r12d - 0x2000
         al = 0x50                // 'P'
         if (!v) 
         goto loc_0x0803a66e;
    loc_0x0803a66e: // orphan
         v = r12d - 0x1800
         al = 0x28                // '('
         if (!v) 
         goto loc_0x0803a679;
    loc_0x0803a679: // orphan
         al = 0xa
         v = r12d - 0x1000
         ecx = 0x14               // (pstr 0x00000010) " \x10\x10 "
         if (!v) eax = ecx

    loc_0x0803a68a: // orphan
         // CODE XREFS from sym.wlc_set_chanspec @ 0x803a661(x), 0x803a66c(x), 0x803a677(x)
         v = edx - eax
         if (!v) 
         goto loc_0x0803a68e;
    loc_0x0803a68e: // orphan
         rdi = qword [rbx + 0x198] // int64_t arg1
         0x803a69a ()             // RELOC 32 wlc_antsel_init @ 0x080596e7 - 0x803a69a // 0x803a69a(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_set_chanspec @ 0x803a695(x)
         v = r12d - 0x2800
         esi = 0xa0
         if (!v) 
         goto loc_0x0803a6a8;
    loc_0x0803a6a8: // orphan
         v = r12d - 0x2000
         sil = 0x50               // 'P'
         if (!v) 
         goto loc_0x0803a6b4;
    loc_0x0803a6b4: // orphan
         v = r12d - 0x1800
         sil = 0x28               // '('
         if (!v) 
         goto loc_0x0803a6c0;
    loc_0x0803a6c0: // orphan
         sil = 0xa
         v = r12d - 0x1000
         eax = 0x14               // (pstr 0x00000010) " \x10\x10 "
         if (!v) esi = eax

    loc_0x0803a6d2: // orphan
         // CODE XREFS from sym.wlc_set_chanspec @ 0x803a6a6(x), 0x803a6b2(x), 0x803a6be(x)
         rdi = qword [rbx + 0x40]
         rdi += 0x5c              // int64_t arg1
         0x803a6df ()             // RELOC 32 wlc_rateset_bw_mcs_filter @ 0x08168b30 - 0x803a6df // 0x803a6df(0x5c, 0x0, 0x0, 0x0)

    loc_0x0803a6df: // orphan
         // CALL XREFS from sym.wlc_set_chanspec @ 0x803a68c(x), 0x803a6da(x)
         rdi = rbx                // int64_t arg1
         fcn.080295d7 ()          // fcn.080295d7(0x0)
         rax = qword [rbx]
         v = dword [rax + 0x44] - 1
         if (((unsigned) v) <= 0) 
         goto loc_0x0803a6f0;
    loc_0x0803a6f0: // orphan
         v = r14b & r14b
         if (!v) 
         goto loc_0x0803a6f5;
    loc_0x0803a6f5: // orphan
         v = byte [rax + 0x34] - 0
         if (!v) 
         goto loc_0x0803a6fb;
    loc_0x0803a6fb: // orphan
         v = byte [rbx + 0x5b8] - 0
         if (v) 
         goto loc_0x0803a704;
    loc_0x0803a704: // orphan
         v = byte [rbx + 0x5c1] - 1
         if (v) 
         goto loc_0x0803a70d;
    loc_0x0803a70d: // orphan
         // CODE XREF from sym.wlc_set_chanspec @ 0x803a702(x)
         rax = qword [rbx + 0x40]
         v = word [rax + 8] - 2
         if (v) 
         goto loc_0x0803a718;
    loc_0x0803a718: // orphan
         rdi = qword [rax + 0x10] // int64_t arg1
         0x803a721 ()             // RELOC 32 wlc_phy_freqtrack_start @ 0x080bc880 - 0x803a721 // 0x803a721(0x1000000020, 0x0, 0x0, 0x0)

    loc_0x0803a721: // orphan
         // XREFS: CODE 0x0803a6ee  CODE 0x0803a6f3  CODE 0x0803a6f9   // XREFS: CODE 0x0803a70b  CODE 0x0803a716  CALL 0x0803a71c  
         v = r15b & r15b
         if (v) 
         goto loc_0x0803a726;
    loc_0x0803a726: // orphan
         rdi = rbx                // int64_t arg1
         0x803a72e ()             // RELOC 32 cca_stats_tsf_upd @ 0x0806e2e3 - 0x803a72e // 0x803a72e(0x0, 0x0, 0x0, 0x0)

    loc_0x0803a72e: // orphan
         // CALL XREFS from sym.wlc_set_chanspec @ 0x803a724(x), 0x803a729(x)
         rax = qword [rbx]
         v = byte [rax + 0x68] & 3
         if (!v) 
         goto loc_0x0803a737;
    loc_0x0803a737: // orphan
         dword [rbx + 0x2a8]++

    loc_0x0803a73d: // orphan
         // CODE XREF from sym.wlc_set_chanspec @ 0x803a735(x)
         rax = qword [rbx + 0x40]
         esi = 0                  // int64_t arg2
         rdi = qword [rbx + 0x20] // int64_t arg1
         v = word [rax + 8] - 7
         sil = v == 0
         0x803a755 ()             // RELOC 32 wlc_bmac_ifsctl_edcrs_set @ 0x08062380 - 0x803a755 // 0x803a755(0x0, 0x0, 0x0, 0x0)

    loc_0x0803a761: // orphan
         rdi = qword [rbx + 0x820] // int64_t arg1
         0x803a76d ()             // RELOC 32 wlc_olpc_eng_hdl_chan_update @ 0x08084350 - 0x803a76d // 0x803a76d(0x0, 0x0, 0x0, 0x0)

}

