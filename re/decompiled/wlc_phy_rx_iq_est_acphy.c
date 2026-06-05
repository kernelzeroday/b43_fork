// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_phy_rx_iq_est_acphy (int64_t arg1, int64_t arg2, int64_t arg3) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        r14d = edx    // arg3
        push (r13)
        push (r12)
        r12b = cl
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x88
        qword [var_88h] = rsi // arg2
        v = word [rdi + 0x17e] & 0xc000 // arg1
        rax = qword [rdi + 0x138] // arg1
        if (v) goto loc_0x8093365 // likely
        goto loc_0x0809335c;
    loc_0x08093365:
        // CODE XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x809335a(x)
        r13b = byte [rax + 0x901]
        
    loc_0x0809336c:
        // CODE XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093363(x)
        rdi = rbx     // int64_t arg1
        byte [var_a0h] = r9b
        byte [var_a8h] = r8b
        fcn.0809303a () // fcn.0809303a(0x0)
        edx = r14w    // int64_t arg3
        esi = 0x272   // 626 // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x8093393 ()  // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8093393 // 0x8093393(0x0, 0x272, 0x0, 0x0)
        // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x809338e(x)
        ecx = r12b
        edx = 0xff    // 255 // int64_t arg3
        esi = 0x271   // 625 // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x80933a9 ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80933a9 // 0x80933a9(0x0, 0x271, 0xff, 0x0)
        // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x80933a4(x)
        r8b = byte [var_a8h]
        edx = 2       // int64_t arg3
        esi = 0x270   // 624 // int64_t arg2
        rdi = rbx     // int64_t arg1
        ecx = r8 + r8
        ecx &= 0x1fe  // 510
        0x80933cc ()  // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80933cc // 0x80933cc(0x0, 0x270, 0x2, 0x0)
        // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x80933c7(x)
        r9b = byte [var_a0h]
        v = r13b & r9b
        if (!v) goto loc_0x80933e0 // likely
        goto loc_0x080933d8;
    loc_0x080933d8: // orphan
         r14d = 0
         
         goto loc_0x080933e0;
    loc_0x080933e0: // orphan
         // CODE XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x80933d6(x)
         ecx = 1
         edx = 1                  // int64_t arg3
         esi = 0x270              // 624 // int64_t arg2
         rdi = rbx                // int64_t arg1
         r12d = 0x2719            // '\x19\''
         0x80933fd ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80933fd // 0x80933fd(0x0, 0x270, 0x1, 0x1) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x80933f8(x)
         
         goto loc_0x080933ff;
    loc_0x080933ff: // orphan
         // CODE XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093422(x)
         edi = 0xa                // int64_t arg1
         r12d -= 0xa
         0x809340d ()             // RELOC 32 osl_delay @ 0x08181930 - 0x809340d // 0x809340d(0xa, 0x0, 0x0, 0x0)

    loc_0x0809340d: // orphan
         // CALL XREFS from sym.wlc_phy_rx_iq_est_acphy @ 0x80933fd(x), 0x8093408(x)
         esi = 0x270              // 624 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x809341a ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x809341a // 0x809341a(0x0, 0x270, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093415(x)
         v = al & 1               // 1
         if (!v) 
         goto loc_0x0809341e;
    loc_0x0809341e: // orphan
         v = r12d - 9             // 9
         if (v) 
         goto loc_0x08093424;
    loc_0x08093424: // orphan
         // CODE XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x809341c(x)
         esi = 0x270              // 624 // int64_t arg2
         rdi = rbx                // int64_t arg1
         r13d = 0
         0x8093434 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8093434 // 0x8093434(0x0, 0x270, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x809342f(x)
         v = al & 1               // 1
         if (!v) 
         goto loc_0x0809343c;
    loc_0x0809343c: // orphan
         
         goto loc_0x08093441;
    loc_0x08093441: // orphan
         // CODE XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093504(x)
         r12d = r13d
         r14d = r13b
         rdi = rbx                // int64_t arg1
         r12d <<<= 9
         r13d++
         esi = r12 + 0x6c3
         r14 = r14 * 0xc          // 12
         esi = si                 // int64_t arg2
         r14 += qword [var_88h]
         0x809346d ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x809346d // 0x809346d(0x0, 0x6c3, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093468(x)
         esi = r12 + 0x6c2
         r15d = eax
         rdi = rbx                // int64_t arg1
         r15d <<<= 0x10
         esi = si                 // int64_t arg2
         0x8093487 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8093487 // 0x8093487(0x0, 0x6c2, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093482(x)
         esi = r12 + 0x6c5
         eax = ax
         rdi = rbx                // int64_t arg1
         r15d |= eax
         dword [r14 + 4] = r15d
         esi = si                 // int64_t arg2
         0x80934a4 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80934a4 // 0x80934a4(0x0, 0x6c5, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x809349f(x)
         esi = r12 + 0x6c4
         r15d = eax
         rdi = rbx                // int64_t arg1
         r15d <<<= 0x10
         esi = si                 // int64_t arg2
         0x80934be ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80934be // 0x80934be(0x0, 0x6c4, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x80934b9(x)
         esi = r12 + 0x6c1
         eax = ax
         rdi = rbx                // int64_t arg1
         r15d |= eax
         r12w += 0x6c0            // 1728
         dword [r14 + 8] = r15d
         esi = si                 // int64_t arg2
         0x80934e1 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80934e1 // 0x80934e1(0x0, 0x6c1, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x80934dc(x)
         esi = r12w               // int64_t arg2
         r15d = eax
         rdi = rbx                // int64_t arg1
         0x80934f0 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80934f0 // 0x80934f0(0x0, 0x6c0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x80934eb(x)
         r15d <<<= 0x10
         eax = ax
         r15d |= eax
         dword [r14] = r15d

    loc_0x080934fd: // orphan
         // CODE XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093436(x)
         v = r13b - byte [rbx + 0x168]
         if (((unsigned) v) < 0) 
         goto loc_0x0809350a;
    loc_0x0809350a: // orphan
         
         goto loc_0x0809350f;
    loc_0x0809350f: // orphan
         // CODE XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x80936e4(x)
         rax = qword [rbx + 0x20]
         eax = byte [rax + 0xa7]
         bt eax r12d
         jae 0x80936da            // unlikely

         goto loc_0x08093524;
    loc_0x08093524: // orphan
         v = r14b - r12b
         if (!v) 
         goto loc_0x0809352d;
    loc_0x0809352d: // orphan
         eax = r12d
         rdi = rbx                // int64_t arg1
         eax <<<= 9
         r15d = eax
         word [var_72h] = ax
         r15w += 0x720            // 1824
         esi = r15w               // int64_t arg2
         0x809354c ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x809354c // 0x809354c(0x0, 0x720, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093547(x)
         word [var_98h] = ax
         ax = word [var_72h]
         edx = r13 + 1
         rdi = rbx                // int64_t arg1
         dword [var_90h] = edx
         ax += 0x728              // 1832
         esi = ax                 // int64_t arg2
         word [var_7ch] = ax
         0x8093574 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8093574 // 0x8093574(0x0, 0x728, 0x1, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x809356f(x)
         word [var_96h] = ax
         ax = word [var_72h]
         edx = r13 + 2
         rdi = rbx                // int64_t arg1
         dword [var_8ch] = edx
         ax += 0x721              // 1825
         esi = ax                 // int64_t arg2
         word [var_7ah] = ax
         0x809359c ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x809359c // 0x809359c(0x0, 0x721, 0x2, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093597(x)
         word [var_94h] = ax
         ax = word [var_72h]
         edx = r13 + 3
         rdi = rbx                // int64_t arg1
         dword [var_78h] = edx
         ax += 0x729              // 1833
         esi = ax                 // int64_t arg2
         word [var_72h] = ax
         0x80935c1 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80935c1 // 0x80935c1(0x0, 0x729, 0x3, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x80935bc(x)
         v = r12b & r12b
         word [var_92h] = ax
         esi = 0x720              // 1824
         if (!v) 
         goto loc_0x080935d2;
    loc_0x080935d2: // orphan
         si = 0xb20               // ' \v' // 2848
         v = r12b - 1
         edx = 0x920              // 2336
         if (!v) esi = edx

    loc_0x080935e2: // orphan
         // CODE XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x80935d0(x)
         ecx = 1
         edx = 1                  // int64_t arg3
         rdi = rbx                // int64_t arg1
         0x80935f4 ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80935f4 // 0x80935f4(0x0, 0x0, 0x1, 0x1) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x80935ef(x)
         v = r12b & r12b
         esi = 0x728              // 1832
         if (!v) 
         goto loc_0x080935fe;
    loc_0x080935fe: // orphan
         v = r12b - 1
         si = 0xb28               // '(\v' // 2856
         eax = 0x928              // 2344
         if (!v) esi = eax

    loc_0x0809360e: // orphan
         // CODE XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x80935fc(x)
         ecx = 0
         edx = 1                  // int64_t arg3
         rdi = rbx                // int64_t arg1
         0x809361d ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x809361d // 0x809361d(0x0, 0x0, 0x1, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093618(x)
         v = r12b & r12b
         esi = 0x721              // 1825
         if (!v) 
         goto loc_0x08093627;
    loc_0x08093627: // orphan
         v = r12b - 1
         si = 0xb21               // '!\v' // 2849
         edx = 0x921              // 2337
         if (!v) esi = edx

    loc_0x08093637: // orphan
         // CODE XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093625(x)
         ecx = 4
         edx = 4                  // int64_t arg3
         rdi = rbx                // int64_t arg1
         0x8093649 ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x8093649 // 0x8093649(0x0, 0x0, 0x4, 0x4) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093644(x)
         v = r12b & r12b
         esi = 0x729              // 1833
         if (!v) 
         goto loc_0x08093653;
    loc_0x08093653: // orphan
         v = r12b - 1
         si = 0xb29               // ')\v' // 2857
         eax = 0x929              // 2345
         if (!v) esi = eax

    loc_0x08093663: // orphan
         // CODE XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093651(x)
         edx = dword [var_98h]
         r13d = r13d
         ecx = 0
         word [rbp + r13*4 - 0x6e] = r15w
         rdi = rbx                // int64_t arg1
         word [rbp + r13*4 - 0x70] = dx
         eax = dword [var_90h]
         dx = word [var_96h]
         word [rbp + rax*4 - 0x70] = dx
         edx = dword [var_7ch]
         word [rbp + rax*4 - 0x6e] = dx
         eax = dword [var_8ch]
         edx = dword [var_94h]
         word [rbp + rax*4 - 0x70] = dx
         dx = word [var_7ah]
         word [rbp + rax*4 - 0x6e] = dx
         eax = dword [var_78h]
         dx = word [var_92h]
         word [rbp + rax*4 - 0x70] = dx
         dx = word [var_72h]
         word [rbp + rax*4 - 0x6e] = dx
         r13d = dword [var_78h]
         edx = 2                  // int64_t arg3
         r13d++
         0x80936da ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80936da // 0x80936da(0x0, 0x0, 0x2, 0x0)

    loc_0x080936da: // orphan
         // CALL XREFS from sym.wlc_phy_rx_iq_est_acphy @ 0x809351e(x), 0x8093527(x), 0x80936d5(x)
         r12d++

    loc_0x080936dd: // orphan
         // CODE XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093838(x)
         v = r12b - byte [rbx + 0x168]
         if (((unsigned) v) < 0) 
         goto loc_0x080936ea;
    loc_0x080936ea: // orphan
         edi = 1                  // int64_t arg1
         r12d = 0x2719            // '\x19\''
         0x80936fa ()             // RELOC 32 osl_delay @ 0x08181930 - 0x80936fa // 0x80936fa(0x1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x80936f5(x)
         ecx = 1
         edx = 1                  // int64_t arg3
         esi = 0x270              // 624 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8093711 ()             // RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x8093711 // 0x8093711(0x0, 0x270, 0x1, 0x1) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x809370c(x)
         
         goto loc_0x08093713;
    loc_0x08093713: // orphan
         // CODE XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093736(x)
         edi = 0xa                // int64_t arg1
         r12d -= 0xa
         0x8093721 ()             // RELOC 32 osl_delay @ 0x08181930 - 0x8093721 // 0x8093721(0xa, 0x0, 0x0, 0x0)

    loc_0x08093721: // orphan
         // CALL XREFS from sym.wlc_phy_rx_iq_est_acphy @ 0x8093711(x), 0x809371c(x)
         esi = 0x270              // 624 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x809372e ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x809372e // 0x809372e(0x0, 0x270, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093729(x)
         v = al & 1
         if (!v) 
         goto loc_0x08093732;
    loc_0x08093732: // orphan
         v = r12d - 9             // 9
         if (v) 
         goto loc_0x08093738;
    loc_0x08093738: // orphan
         
         goto loc_0x0809373a;
    loc_0x0809373a: // orphan
         // CODE XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093755(x)
         r13d--
         rdi = rbx                // int64_t arg1
         eax = r13d
         edx = word [rbp + rax*4 - 0x70] // int64_t arg3
         esi = word [rbp + rax*4 - 0x6e] // int64_t arg2
         0x8093752 ()             // RELOC 32 phy_reg_write @ 0x080b6690 - 0x8093752 // 0x8093752(0x0, 0xffff, 0xffff, 0x0)

    loc_0x08093752: // orphan
         // CALL XREFS from sym.wlc_phy_rx_iq_est_acphy @ 0x8093730(x), 0x8093738(x), 0x809374d(x)
         v = r13d & r13d
         if (v) 
         goto loc_0x08093757;
    loc_0x08093757: // orphan
         esi = 0x270              // 624 // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8093764 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8093764 // 0x8093764(0x0, 0x270, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x809375f(x)
         v = al & 1
         if (v) 
         goto loc_0x0809376c;
    loc_0x0809376c: // orphan
         r12d = r14d
         r13d = r14b
         rdi = rbx                // int64_t arg1
         r12d <<<= 9
         esi = r12 + 0x6c3
         r13 = r13 * 0xc          // 12
         esi = si                 // int64_t arg2
         r13 += qword [var_88h]
         0x8093795 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8093795 // 0x8093795(0x0, 0x6c3, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093790(x)
         esi = r12 + 0x6c2
         r15d = eax
         rdi = rbx                // int64_t arg1
         r15d <<<= 0x10
         esi = si                 // int64_t arg2
         0x80937af ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80937af // 0x80937af(0x0, 0x6c2, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x80937aa(x)
         esi = r12 + 0x6c5
         eax = ax
         rdi = rbx                // int64_t arg1
         r15d |= eax
         dword [r13 + 4] = r15d
         esi = si                 // int64_t arg2
         0x80937cc ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80937cc // 0x80937cc(0x0, 0x6c5, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x80937c7(x)
         esi = r12 + 0x6c4
         r15d = eax
         rdi = rbx                // int64_t arg1
         r15d <<<= 0x10
         esi = si                 // int64_t arg2
         0x80937e6 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x80937e6 // 0x80937e6(0x0, 0x6c4, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x80937e1(x)
         esi = r12 + 0x6c1
         eax = ax
         rdi = rbx                // int64_t arg1
         r15d |= eax
         r12w += 0x6c0            // 1728
         dword [r13 + 8] = r15d
         esi = si                 // int64_t arg2
         0x8093809 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8093809 // 0x8093809(0x0, 0x6c1, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093804(x)
         esi = r12w               // int64_t arg2
         r15d = eax
         rdi = rbx                // int64_t arg1
         0x8093818 ()             // RELOC 32 phy_reg_read @ 0x080b2f74 - 0x8093818 // 0x8093818(0x0, 0x6c0, 0x0, 0x0) // CALL XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093813(x)
         r15d <<<= 0x10
         eax = ax
         r15d |= eax
         dword [r13] = r15d

    loc_0x08093826: // orphan
         // CODE XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x8093766(x)
         r14d++

    loc_0x08093829: // orphan
         // CODE XREF from sym.wlc_phy_rx_iq_est_acphy @ 0x80933db(x)
         v = r14b - byte [rbx + 0x168]
         jae 0x809383d            // unlikely

         goto loc_0x08093832;
    loc_0x08093832: // orphan
         r13d = 0
         r12d = 0
         
         return rax;
    loc_0x0809383d: // orphan
         // CODE XREFS from sym.wlc_phy_rx_iq_est_acphy @ 0x809343c(x), 0x809350a(x), 0x8093830(x)
         rsp += 0x88
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         r15 = pop ()
         leave                    // rsp
         return

}

