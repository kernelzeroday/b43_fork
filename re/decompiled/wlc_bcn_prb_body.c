// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bcn_prb_body (int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5) {
        push (rbp)
        rbp = rsp
        push (r15)
        push (r14)
        push (r13)
        r13 = rdx     // arg3
        push (r12)
        r12 = var_a0h
        push (rbx)
        rbx = rdi     // arg1
        rdi = r12     // int64_t arg1
        rsp -= 0x118
        dword [var_f4h] = esi // arg2
        qword [var_e0h] = rcx // arg4
        qword [var_100h] = r8 // arg5
        byte [var_f5h] = r9b
        r15 = qword [rdx + 0x318] // arg3
        v = byte [r15 + 0x34] - 0
        byte [var_e1h] = v != 0
        eax = dword [rdx + 0x90] // arg3
        esi = 0       // int64_t arg2
        dword [var_e8h] = eax
        dx = word [rdx + 0x9a] // arg3
        word [var_d4h] = dx
        edx = 0x28    // '(' // int64_t arg3
        0x802d8d4 ()  // RELOC 32 osl_memset @ 0x08181c60 - 0x802d8d4 // 0x802d8d4(0x177f58, 0x0, 0x28, 0x0)
        // CALL XREF from sym.wlc_bcn_prb_body @ 0x802d8cf(x)
        rdi = var_d0h // int64_t arg1
        esi = 0       // int64_t arg2
        edx = 0x28    // '(' // int64_t arg3
        0x802d8e7 ()  // RELOC 32 osl_memset @ 0x08181c60 - 0x802d8e7 // 0x802d8e7(0x177f28, 0x0, 0x28, 0x0)
        // CALL XREF from sym.wlc_bcn_prb_body @ 0x802d8e2(x)
        rax = qword [var_100h]
        r14 = dword [rax]
        r14 += qword [var_e0h]
        v = dword [rbx + 0x42c] - 0
        if (!v) goto loc_0x802d90d // unlikely
        goto loc_0x0802d901;
    loc_0x0802d90d:
        // CODE XREF from sym.wlc_bcn_prb_body @ 0x802d8ff(x)
        rax = qword [rbx + 0x40]
        al = byte [rax + 0x19]
        v = al - 5
        if (v) goto loc_0x802d929 // likely
        goto loc_0x0802d918;
    loc_0x0802d929:
        // CODE XREF from sym.wlc_bcn_prb_body @ 0x802d916(x)
        v = al - 4
        if (v) goto loc_0x802d938 // likely
        goto loc_0x0802d92d;
    loc_0x0802d938:
        // CALL XREFS from sym.wlc_bcn_prb_body @ 0x802d927(x), 0x802d92b(x), 0x802d933(x)
        rcx = var_a0h // int64_t arg4
        rdx = r15 + 0x38 // int64_t arg3
        r8 = var_d0h  // int64_t arg5
        rsi = r13     // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x802d955 ()  // RELOC 32 wlc_rateset_elts @ 0x08028568 - 0x802d955 // 0x802d955(0x0, 0x0, 0x38, 0x177f60)
        // CALL XREF from sym.wlc_bcn_prb_body @ 0x802d950(x)
        rdi = qword [var_e0h] // int64_t arg1
        edx = 0xc     // int64_t arg3
        esi = 0       // int64_t arg2
        0x802d968 ()  // RELOC 32 osl_memset @ 0x08181c60 - 0x802d968 // 0x802d968(0x4000177fa0, 0x0, 0xc, 0x177f60)
        // CALL XREF from sym.wlc_bcn_prb_body @ 0x802d963(x)
        ax = word [r15 + 0x2e]
        rdx = qword [var_e0h]
        word [rdx + 8] = ax
        v = byte [var_e1h] - 1
        eax = eax - eax
        eax = !eax
        eax += 2
        word [rdx + 0xa] = ax
        v = byte [r13 + 0x90] & 7
        if (!v) goto loc_0x802d9a3 // likely
        goto loc_0x0802d994;
    loc_0x0802d9a3:
        // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802d992(x), 0x802d99c(x)
        rax = qword [rbx + 0x40]
        v = dword [rax] - 2
        if (v) goto loc_0x802d9bf // likely
        goto loc_0x0802d9ac;
    loc_0x0802d9bf:
        // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802d9aa(x), 0x802d9b1(x)
        rax = qword [rbx + 0x40]
        v = byte [rax + 0x19] - 0
        if (!v) goto loc_0x802d9df // unlikely
        goto loc_0x0802d9c9;
    loc_0x0802d9df:
        // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802d9c7(x), 0x802d9d0(x)
        rax = qword [rbx]
        v = byte [rax + 0xc8] - 0
        if (!v) goto loc_0x802da0b // unlikely
        goto loc_0x0802d9eb;
    loc_0x0802da0b:
        // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802d9e9(x), 0x802d9f2(x), 0x802d9fc(x)
        r12 = qword [var_e0h]
        r12 += 0xc
        v = dword [var_f4h] - 0x80
        if (v) goto loc_0x802da5f // likely
        goto loc_0x0802da22;
    loc_0x0802da5f:
        // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802da20(x), 0x802da27(x)
        ecx = byte [r13 + 0x31]
        eax = r14d
        esi = 0
        eax -= r12d
        r8 = r13 + 0x32
        v = r14 - r12
        cmovae esi eax
        
    loc_0x0802da76:
        // CODE XREF from sym.wlc_bcn_prb_body @ 0x802da5d(x)
        edx = 0       // int64_t arg3
        rdi = r12     // int64_t arg1
        0x802da80 ()  // RELOC 32 wlc_write_info_elt_safe @ 0x0802692c - 0x802da80 // 0x802da80(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bcn_prb_body @ 0x802da7b(x)
        esi = r14d    // int64_t arg2
        ecx = dword [var_a0h] // int64_t arg4
        edx = 0       // int64_t arg3
        esi -= eax
        r8 = var_9ch  // int64_t arg5
        v = r14 - rax
        cmovb esi edx
        rdi = rax     // int64_t arg1
        dl = 1
        0x802daa7 ()  // RELOC 32 wlc_write_info_elt_safe @ 0x0802692c - 0x802daa7 // 0x802daa7(0x0, 0x0, 0x1, 0x177fc3)
        // CALL XREF from sym.wlc_bcn_prb_body @ 0x802daa2(x)
        edi = word [r15 + 0x32]
        r12 = rax
        v = di & 0xc000
        if (v) goto loc_0x802dae8 // unlikely
        goto loc_0x0802dab6;
        goto loc_0x0802da29;
        goto loc_0x0802d9f4;
        goto loc_0x0802d9d2;
        goto loc_0x0802d9b3;
        goto loc_0x0802d99e;
    loc_0x0802d918: // orphan
         rsi = r12
         rdi = cck_rates          // RELOC 32 cck_rates @ 0x08494d08

    loc_0x0802d922: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802d90b(x)
         0x802d927 ()             // RELOC 32 wlc_rateset_copy @ 0x08168cb6 - 0x802d927 // 0x802d927(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802d922(x)
         
         goto loc_0x0802d929;
    loc_0x0802d92d: // orphan
         rsi = r12                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x802d938 ()             // RELOC 32 wlc_default_rateset @ 0x0802bd41 - 0x802d938 // 0x802d938(0x0, 0x0, 0x0, 0x0)

    loc_0x0802d994: // orphan
         v = byte [r13 + 0x98] - 0
         if (!v) 
         goto loc_0x0802d99e;
    loc_0x0802d99e: // orphan
         word [rdx + 0xa] |= 0x10 // [0x10:2]=32

    loc_0x0802d9ac: // orphan
         v = byte [r15 + 0x62] & 0x20
         if (!v) 
         goto loc_0x0802d9b3;
    loc_0x0802d9b3: // orphan
         rax = qword [var_e0h]
         word [rax + 0xa] |= 0x20 // [0x20:2]=0

    loc_0x0802d9c9: // orphan
         v = byte [rbx + 0x532] - 0
         if (!v) 
         goto loc_0x0802d9d2;
    loc_0x0802d9d2: // orphan
         rdx = qword [var_e0h]
         word [rdx + 0xa] |= 0x400 // [0x400:2]=0

    loc_0x0802d9eb: // orphan
         v = byte [var_e1h] - 0
         if (!v) 
         goto loc_0x0802d9f4;
    loc_0x0802d9f4: // orphan
         v = byte [r13 + 0x101] & 0x40
         if (v) 
         goto loc_0x0802d9fe;
    loc_0x0802d9fe: // orphan
         rax = qword [var_e0h]
         word [rax + 0xa] |= 0x100 // [0x100:2]=0

    loc_0x0802da22: // orphan
         v = byte [r13 + 0x52] - 0
         if (!v) 
         goto loc_0x0802da29;
    loc_0x0802da29: // orphan
         edx = byte [r13 + 0x31]  // int64_t arg3
         r8 = var_70h             // int64_t arg5
         esi = 0                  // int64_t arg2
         rdi = r8                 // int64_t arg1
         qword [var_118h] = r8
         0x802da43 ()             // RELOC 32 osl_memset @ 0x08181c60 - 0x802da43 // 0x802da43(0x177f90, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802da3e(x)
         eax = r14d
         esi = 0
         ecx = byte [r13 + 0x31]
         eax -= r12d
         v = r14 - r12
         r8 = qword [var_118h]
         cmovae esi eax
         
         goto loc_0x0802da5f;
    loc_0x0802dab6: // orphan
         0x802dabb ()             // RELOC 32 wf_chspec_ctlchan @ 0x0800c98c - 0x802dabb // 0x802dabb(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802dab6(x)
         esi = r14d               // int64_t arg2
         byte [var_31h] = al
         r8 = var_31h             // int64_t arg5
         esi -= r12d
         eax = 0
         v = r14 - r12
         rdi = r12                // int64_t arg1
         cmovb esi eax
         ecx = 1                  // int64_t arg4
         edx = 3                  // int64_t arg3
         0x802dae5 ()             // RELOC 32 wlc_write_info_elt_safe @ 0x0802692c - 0x802dae5 // 0x802dae5(0x0, 0x0, 0x3, 0x1) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802dae0(x)
         r12 = rax

    loc_0x0802dae8: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802dab4(x)
         v = dword [var_f4h] - 0x80
         byte [var_110h] = v == 0
         if (v) 
         goto loc_0x0802dafb;
    loc_0x0802dafb: // orphan
         v = byte [var_e1h] - 0
         if (!v) 
         goto loc_0x0802db04;
    loc_0x0802db04: // orphan
         v = r14 - r12
         if (((unsigned) v) < 0) 
         goto loc_0x0802db09;
    loc_0x0802db09: // orphan
         eax = r14d
         eax -= r12d
         v = eax - 5
         if (v <= 0) 
         goto loc_0x0802db14;
    loc_0x0802db14: // orphan
         byte [r12] = 5
         byte [r12 + 1] = 4
         rax = qword [rbx + 0x418]
         al = byte [rax + 0x60]
         eax--
         byte [r12 + 2] = al
         rax = qword [rbx + 0x418]
         al = byte [rax + 0x60]
         byte [r12 + 4] = 0
         byte [r12 + 5] = 0
         byte [r12 + 3] = al
         eax = 6
         
         goto loc_0x0802db52;
    loc_0x0802db52: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802db07(x), 0x802db12(x)
         eax = 0

    loc_0x0802db54: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802db50(x)
         eax &= 6
         r12 += rax
         
         goto loc_0x0802db5c;
    loc_0x0802db5c: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802daf9(x), 0x802db02(x)
         v = byte [var_e1h] - 0
         if (v) 
         goto loc_0x0802db65;
    loc_0x0802db65: // orphan
         eax = dword [r15 + 0x30]
         esi = 0                  // int64_t arg2
         r8 = var_50h             // int64_t arg5
         rdi = r12                // int64_t arg1
         ecx = 2                  // int64_t arg4
         edx = 6                  // int64_t arg3
         byte [var_50h] = al
         eax = byte [r15 + 0x31]
         byte [var_4fh] = al
         eax = r14d
         eax -= r12d
         v = r14 - r12
         cmovae esi eax
         0x802db98 ()             // RELOC 32 wlc_write_info_elt_safe @ 0x0802692c - 0x802db98 // 0x802db98(0x0, 0x0, 0x6, 0x2) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802db93(x)
         r12 = rax

    loc_0x0802db9b: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802db5a(x), 0x802db63(x)
         rax = qword [rbx]
         v = byte [rax + 0xc8] - 0
         if (!v) 
         goto loc_0x0802dba7;
    loc_0x0802dba7: // orphan
         v = byte [r13 + 0x101] & 0x40
         if (!v) 
         goto loc_0x0802dbb1;
    loc_0x0802dbb1: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802dba5(x)
         v = byte [rax + 0xc9] - 0
         if (!v) 
         goto loc_0x0802dbba;
    loc_0x0802dbba: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802dbaf(x)
         v = byte [var_e1h] - 0
         if (!v) 
         goto loc_0x0802dbc3;
    loc_0x0802dbc3: // orphan
         eax = r14d
         rdi = qword [rbx + 0x1f8] // int64_t arg1
         edx = 0                  // int64_t arg3
         eax -= r12d
         v = r14 - r12
         rsi = r12                // int64_t arg2
         cmovae edx eax
         0x802dbe0 ()             // RELOC 32 wlc_cntry_write_country_ie @ 0x08077428 - 0x802dbe0 // 0x802dbe0(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802dbdb(x)
         r12 = rax

    loc_0x0802dbe3: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802dbb8(x), 0x802dbc1(x)
         rax = qword [rbx]
         v = byte [rax + 0xc8] - 0
         if (!v) 
         goto loc_0x0802dbef;
    loc_0x0802dbef: // orphan
         ecx = dword [r13 + 0x100]
         ecx &= 0x4000
         if (v) 
         goto loc_0x0802dbfe;
    loc_0x0802dbfe: // orphan
         v = byte [var_e1h] - 0
         if (!v) 
         goto loc_0x0802dc07;
    loc_0x0802dc07: // orphan
         eax = r14d
         rdi = qword [rbx + 0x1d0] // int64_t arg1
         rdx = r12                // int64_t arg3
         eax -= r12d
         v = r14 - r12
         rsi = r13                // int64_t arg2
         cmovae ecx eax
         0x802dc25 ()             // RELOC 32 wlc_tpc_write_constraint_ie @ 0x08178b02 - 0x802dc25 // 0x802dc25(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802dc20(x)
         r12 = rax
         
         goto loc_0x0802dc2a;
    loc_0x0802dc2a: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802dbed(x), 0x802dbfc(x), 0x802dc05(x)
         v = byte [var_e1h] - 0
         if (!v) 
         goto loc_0x0802dc33;
    loc_0x0802dc33: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802dc28(x)
         rax = qword [rbx]
         v = byte [rax + 0xc8] - 0
         if (!v) 
         goto loc_0x0802dc3f;
    loc_0x0802dc3f: // orphan
         rdi = qword [rbx + 0x1d8] // int64_t arg1
         rsi = r13                // int64_t arg2
         0x802dc4e ()             // RELOC 32 wlc_csa_get_csa_count @ 0x08077938 - 0x802dc4e // 0x802dc4e(0x1000000, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802dc49(x)
         v = al & al
         if (!v) 
         goto loc_0x0802dc52;
    loc_0x0802dc52: // orphan
         eax = r14d
         rdi = qword [rbx + 0x1d8] // int64_t arg1
         ecx = 0                  // int64_t arg4
         eax -= r12d
         v = r14 - r12
         rdx = r12                // int64_t arg3
         cmovae ecx eax
         rsi = r13                // int64_t arg2
         0x802dc72 ()             // RELOC 32 wlc_csa_write_csa_ie @ 0x08077a33 - 0x802dc72 // 0x802dc72(0x1000000, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802dc6d(x)
         byte [var_edh] = 1
         r12 = rax
         
         goto loc_0x0802dc7e;
    loc_0x0802dc7e: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802dc31(x), 0x802dc3d(x), 0x802dc50(x)
         byte [var_edh] = 0

    loc_0x0802dc85: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802dc7c(x)
         rax = qword [rbx]
         v = byte [rax + 0xc8] - 0
         if (!v) 
         goto loc_0x0802dc91;
    loc_0x0802dc91: // orphan
         ecx = dword [r13 + 0x100]
         ecx &= 0x4000
         if (v) 
         goto loc_0x0802dca0;
    loc_0x0802dca0: // orphan
         v = byte [var_e1h] - 0
         if (!v) 
         goto loc_0x0802dca9;
    loc_0x0802dca9: // orphan
         eax = r14d
         rdi = qword [rbx + 0x1e0] // int64_t arg1
         rdx = r12                // int64_t arg3
         eax -= r12d
         v = r14 - r12
         rsi = r13                // int64_t arg2
         cmovae ecx eax
         0x802dcc7 ()             // RELOC 32 wlc_quiet_write_ie @ 0x08167c24 - 0x802dcc7 // 0x802dcc7(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802dcc2(x)
         r12 = rax

    loc_0x0802dcca: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802dc8f(x), 0x802dc9e(x), 0x802dca7(x)
         rax = qword [rbx]
         v = byte [rax + 0xc8] - 0
         if (!v) 
         goto loc_0x0802dcd6;
    loc_0x0802dcd6: // orphan
         esi = dword [r13 + 0x100]
         esi &= 0x4000
         dword [var_ech] = esi
         if (v) 
         goto loc_0x0802dceb;
    loc_0x0802dceb: // orphan
         v = byte [var_e1h] - 0
         if (!v) 
         goto loc_0x0802dcf4;
    loc_0x0802dcf4: // orphan
         rax = qword [rbx + 0x40]
         rdi = qword [rax + 0x10] // int64_t arg1
         0x802dd01 ()             // RELOC 32 wlc_phy_txpower_get_target_max @ 0x080b1f24 - 0x802dd01 // 0x802dd01(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802dcfc(x)
         rdx = qword [rbx + 0x40]
         eax = al
         esi = r14d               // int64_t arg2
         esi -= r12d
         r8 = var_50h             // int64_t arg5
         rdi = r12                // int64_t arg1
         ecx = byte [rdx + 0x108]
         byte [var_4fh] = 0
         eax += ecx
         ecx = 4                  // int64_t arg4
         cdq
         ecx /=
         v = r14 - r12
         cmovb esi dword [var_ech]
         cl = 2
         edx = 0x23               // '#' // int64_t arg3
         byte [var_50h] = al
         0x802dd43 ()             // RELOC 32 wlc_write_info_elt_safe @ 0x0802692c - 0x802dd43 // 0x802dd43(0x0, 0x0, 0x23, 0x2) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802dd3e(x)
         r12 = rax

    loc_0x0802dd46: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802dcd4(x), 0x802dce9(x), 0x802dcf2(x)
         rax = qword [rbx + 0x40]
         v = byte [rax + 0x19] - 0
         if (!v) 
         goto loc_0x0802dd50;
    loc_0x0802dd50: // orphan
         eax = r14d
         rdi = qword [rbx + 0x540] // int64_t arg1
         ecx = 0                  // int64_t arg4
         eax -= r12d
         v = r14 - r12
         rdx = r12                // int64_t arg3
         cmovae ecx eax
         rsi = r13                // int64_t arg2
         0x802dd70 ()             // RELOC 32 wlc_prot_g_write_erp_ie @ 0x08166500 - 0x802dd70 // 0x802dd70(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802dd6b(x)
         r12 = rax

    loc_0x0802dd73: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802dd4e(x)
         eax = r14d
         r8d = 0
         edx = word [var_d4h]
         eax -= r12d
         v = r14 - r12
         cmovae r8d eax
         eax = word [r13 + 0x9a]
         dword [var_ech] = edx
         v = eax & 0x3c0          // 960
         if (!v) 
         goto loc_0x0802dda3;
    loc_0x0802dda3: // orphan
         v = byte [var_e8h] & 7
         if (!v) 
         goto loc_0x0802ddb0;
    loc_0x0802ddb0: // orphan
         v = r8d - 9
         if (v <= 0) 
         goto loc_0x0802ddba;
    loc_0x0802ddba: // orphan
         rcx = r12 + 4            // int64_t arg4
         eax = r8 - 0xa
         edx = 3                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x281584 // int64_t arg2
         dword [var_d4h] = eax
         rdi = rcx                // int64_t arg1
         byte [r12] = 0x30        // '0' // [0x30:1]=1
         byte [r12 + 2] = 1
         byte [r12 + 3] = 0
         qword [var_120h] = rcx
         dword [var_118h] = r8d
         0x802ddfc ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x802ddfc // 0x802ddfc(0x4, 0x0, 0x3, 0x4) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802ddf7(x)
         rsi = r13                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x802de07 ()             // RELOC 32 wlc_wpa_mcast_cipher @ 0x080256ce - 0x802de07 // 0x802de07(0x0, 0x0, 0x3, 0x4) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802de02(x)
         rcx = qword [var_120h]
         byte [rcx + 3] = al
         v = byte [var_e8h] & 4
         rcx = r12 + 8
         r8d = dword [var_118h]
         if (v) 
         goto loc_0x0802de26;
    loc_0x0802de26: // orphan
         r8d = 0
         r10d = 8
         
         goto loc_0x0802de31;
    loc_0x0802de31: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802de24(x)
         v = dword [var_d4h] - 3
         if (v <= 0) 
         goto loc_0x0802de3e;
    loc_0x0802de3e: // orphan
         rdi = r12 + 0xa          // int64_t arg1
         edx = 3                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x281584 // int64_t arg2
         qword [var_120h] = rcx
         dword [var_118h] = r8d
         0x802de62 ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x802de62 // 0x802de62(0xa, 0x0, 0x3, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802de5d(x)
         rcx = qword [var_120h]
         r10d = 0xc
         byte [rcx + 5] = 4
         r8d = dword [var_118h]
         r8d -= 0xe
         dword [var_d4h] = r8d
         r8d = 1

    loc_0x0802de8b: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802de2f(x)
         v = byte [var_e8h] & 2
         if (!v) 
         goto loc_0x0802de94;
    loc_0x0802de94: // orphan
         v = dword [var_d4h] - 3
         if (v <= 0) 
         goto loc_0x0802dea1;
    loc_0x0802dea1: // orphan
         r9d = r8w
         edx = 3                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x281584 // int64_t arg2
         rdi = rcx + r9*4 + 2     // int64_t arg1
         qword [var_120h] = rcx
         dword [var_118h] = r8d
         qword [var_130h] = r9
         dword [var_128h] = r10d
         0x802ded7 ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x802ded7 // 0x802ded7(0x2, 0x0, 0x3, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802ded2(x)
         rcx = qword [var_120h]
         r9 = qword [var_130h]
         byte [rcx + r9*4 + 5] = 2
         r8d = dword [var_118h]
         r10d = dword [var_128h]
         dword [var_d4h] -= 4
         r8d++
         r10d += 4

    loc_0x0802df07: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802de92(x)
         byte [rcx] = r8b
         byte [rcx + 1] = 0
         v = dword [var_d4h] - 1
         if (v <= 0) 
         goto loc_0x0802df1b;
    loc_0x0802df1b: // orphan
         r11d = dword [var_d4h]
         r8d = r8w
         r9d = r10 + 2
         rcx = rcx + r8*4 + 2
         r11d -= 2
         v = byte [var_ech] & 0x40
         if (!v) 
         goto loc_0x0802df3c;
    loc_0x0802df3c: // orphan
         v = byte [r13 + 0x91] & 4
         if (v) 
         goto loc_0x0802df46;
    loc_0x0802df46: // orphan
         v = r11d - 3
         if (v <= 0) 
         goto loc_0x0802df50;
    loc_0x0802df50: // orphan
         rdi = rcx + 2            // int64_t arg1
         edx = 3                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x281584 // int64_t arg2
         qword [var_120h] = rcx
         dword [var_128h] = r10d
         0x802df73 ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x802df73 // 0x802df73(0x2, 0x0, 0x3, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802df6e(x)
         rcx = qword [var_120h]
         r8d = 1
         byte [rcx + 5] = 1
         r10d = dword [var_128h]
         r11d = dword [var_d4h]
         r9d = r10 + 6
         r11d -= 6
         
         goto loc_0x0802df9c;
    loc_0x0802df9c: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802df3a(x), 0x802df44(x)
         r8d = 0

    loc_0x0802df9f: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802df9a(x)
         v = byte [var_ech] - 0
         jns 0x802e031            // likely

         goto loc_0x0802dfac;
    loc_0x0802dfac: // orphan
         v = byte [r13 + 0x91] & 4
         if (v) 
         goto loc_0x0802dfb6;
    loc_0x0802dfb6: // orphan
         v = r11d - 3
         if (v <= 0) 
         goto loc_0x0802dfc0;
    loc_0x0802dfc0: // orphan
         r10d = r8w
         edx = 3                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x281584 // int64_t arg2
         rdi = rcx + r10*4 + 2    // int64_t arg1
         qword [var_120h] = rcx
         dword [var_118h] = r8d
         dword [var_130h] = r9d
         qword [var_128h] = r10
         dword [var_138h] = r11d
         0x802dffd ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x802dffd // 0x802dffd(0x2, 0x0, 0x3, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802dff8(x)
         rcx = qword [var_120h]
         r10 = qword [var_128h]
         byte [rcx + r10*4 + 5] = 2
         r8d = dword [var_118h]
         r9d = dword [var_130h]
         r11d = dword [var_138h]
         r8d++
         r9d += 4
         r11d -= 4

    loc_0x0802e031: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802dfa6(x), 0x802dfb4(x)
         r11d--
         byte [rcx] = r8b
         byte [rcx + 1] = 0
         if (v <= 0) 
         goto loc_0x0802e03d;
    loc_0x0802e03d: // orphan
         rax = qword [rbx]
         v = dword [rax + 0x54] - 0
         if (!v) 
         goto loc_0x0802e046;
    loc_0x0802e046: // orphan
         v = byte [r13 + 0x100] & 2
         al = 8
         if (!v) 
         goto loc_0x0802e052;
    loc_0x0802e052: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e044(x)
         eax = 0

    loc_0x0802e054: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e050(x)
         r8d = r8w
         rdx = rcx + r8*4 + 2
         byte [rdx] = al
         eax = r9 + 2
         r9d += 4
         byte [rdx + 1] = 0
         byte [r12 + 1] = al
         r12 += r9

    loc_0x0802e073: // orphan
         // XREFS: CODE 0x0802dd9d  CODE 0x0802ddaa  CODE 0x0802ddb4   // XREFS: CODE 0x0802de38  CODE 0x0802de9b  CODE 0x0802df15   // XREFS: CODE 0x0802df4a  CODE 0x0802dfba  CODE 0x0802e03b  
         rax = qword [rbx + 0x40]
         v = byte [rax + 0x19] - 0
         if (v) 
         goto loc_0x0802e07d;
    loc_0x0802e07d: // orphan
         v = byte [rbx + 0x5d8] - 0
         if (!v) 
         goto loc_0x0802e086;
    loc_0x0802e086: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e07b(x)
         ecx = dword [var_d0h]
         v = ecx & ecx
         if (!v) 
         goto loc_0x0802e090;
    loc_0x0802e090: // orphan
         eax = r14d
         esi = 0                  // int64_t arg2
         r8 = var_cch             // int64_t arg5
         eax -= r12d
         v = r14 - r12
         rdi = r12                // int64_t arg1
         cmovae esi eax
         edx = 0x32               // '2' // int64_t arg3
         0x802e0b2 ()             // RELOC 32 wlc_write_info_elt_safe @ 0x0802692c - 0x802e0b2 // 0x802e0b2(0x0, 0x0, 0x32, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e0ad(x)
         r12 = rax

    loc_0x0802e0b5: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802e084(x), 0x802e08e(x)
         rax = qword [rbx]
         v = byte [rax + 0x68] & 3
         if (!v) 
         goto loc_0x0802e0c2;
    loc_0x0802e0c2: // orphan
         v = byte [var_f5h] - 0
         if (v) 
         goto loc_0x0802e0cf;
    loc_0x0802e0cf: // orphan
         v = byte [r13 + 0x101] & 0x10
         if (v) 
         goto loc_0x0802e0dd;
    loc_0x0802e0dd: // orphan
         v = byte [var_edh] - 0
         if (!v) 
         goto loc_0x0802e0e6;
    loc_0x0802e0e6: // orphan
         rdi = qword [rbx + 0x1d8] // int64_t arg1
         rdx = r12                // int64_t arg3
         rsi = r13                // int64_t arg2
         0x802e0f8 ()             // RELOC 32 wlc_csa_write_ext_csa_ie @ 0x08077c45 - 0x802e0f8 // 0x802e0f8(0x1000000, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e0f3(x)
         r12 = rax

    loc_0x0802e0fb: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e0e4(x)
         rax = qword [rbx + 0x550]
         rdx = r15 + 0x4d
         v = byte [rax + 0x50] - 0
         if (!v) 
         goto loc_0x0802e10c;
    loc_0x0802e10c: // orphan
         rdx = qword [rbx + 0x40]
         rdx += 0x71

    loc_0x0802e114: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e10a(x)
         rax = qword [rbx + 0x40]
         ecx = 0                  // int64_t arg4
         r8 = var_70h             // int64_t arg5
         rdi = r13                // int64_t arg1
         rsi = r8                 // int64_t arg2
         v = dword [rax] - 2
         qword [var_118h] = r8
         cl = v == 0
         0x802e136 ()             // RELOC 32 wlc_ht_build_cap_ie @ 0x0802a179 - 0x802e136 // 0x802e136(0x0, 0x177f90, 0x0, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e131(x)
         r8 = qword [var_118h]    // int64_t arg5
         esi = r14d               // int64_t arg2
         edx = 0                  // int64_t arg3
         esi -= r12d
         v = r14 - r12
         ecx = 0x1a               // int64_t arg4
         cmovb esi edx
         rdi = r12                // int64_t arg1
         dl = 0x2d                // '-'
         0x802e15d ()             // RELOC 32 wlc_write_info_elt_safe @ 0x0802692c - 0x802e15d // 0x802e15d(0x0, 0x0, 0x2d, 0x1a) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e158(x)
         r8 = var_50h             // int64_t arg5
         rdi = qword [rbx + 0x548] // int64_t arg1
         rsi = r13                // int64_t arg2
         r12 = rax
         rdx = r8                 // int64_t arg3
         qword [var_118h] = r8
         0x802e17d ()             // RELOC 32 wlc_prot_n_build_add_ie @ 0x081670a5 - 0x802e17d // 0x802e17d(0x0, 0x0, 0x177fb0, 0x1a) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e178(x)
         esi = r14d               // int64_t arg2
         r8 = qword [var_118h]    // int64_t arg5
         eax = 0
         esi -= r12d
         v = r14 - r12
         ecx = 0x16               // int64_t arg4
         cmovb esi eax
         rdi = r12                // int64_t arg1
         edx = 0x3d               // '=' // int64_t arg3
         0x802e1a7 ()             // RELOC 32 wlc_write_info_elt_safe @ 0x0802692c - 0x802e1a7 // 0x802e1a7(0xff0000000008, 0x0, 0x3d, 0x16) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e1a2(x)
         cl = byte [r13 + 0x598]
         r12 = rax
         v = cl & cl
         if (!v) 
         goto loc_0x0802e1b5;
    loc_0x0802e1b5: // orphan
         esi = r14d               // int64_t arg2
         edx = 0                  // int64_t arg3
         r8 = r13 + 0x599         // int64_t arg5
         esi -= eax
         v = r14 - rax
         ecx = cl                 // int64_t arg4
         cmovb esi edx
         rdi = rax                // int64_t arg1
         dl = 0x7f                // '\x7f'
         0x802e1d9 ()             // RELOC 32 wlc_write_info_elt_safe @ 0x0802692c - 0x802e1d9 // 0x802e1d9(0x0, 0x0, 0x7f, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e1d4(x)
         r12 = rax

    loc_0x0802e1dc: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e1b3(x)
         v = byte [var_edh] - 0
         if (!v) 
         goto loc_0x0802e1e5;
    loc_0x0802e1e5: // orphan
         eax = word [r15 + 0x32]
         eax &= 0x3800
         v = eax - 0x1000
         if (!v) 
         goto loc_0x0802e1f6;
    loc_0x0802e1f6: // orphan
         eax = r14d
         rdi = qword [rbx + 0x1d8] // int64_t arg1
         ecx = 0                  // int64_t arg4
         eax -= r12d
         v = r14 - r12
         rdx = r12                // int64_t arg3
         cmovae ecx eax
         rsi = r13                // int64_t arg2
         0x802e216 ()             // RELOC 32 wlc_csa_write_extch_ie @ 0x080778de - 0x802e216 // 0x802e216(0x1000000, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e211(x)
         
         goto loc_0x0802e218;
    loc_0x0802e218: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802e0bc(x), 0x802e0c9(x), 0x802e0d7(x)
         cl = byte [r13 + 0x598]
         v = cl & cl
         if (!v) 
         goto loc_0x0802e223;
    loc_0x0802e223: // orphan
         eax = r14d
         esi = 0                  // int64_t arg2
         r8 = r13 + 0x599         // int64_t arg5
         eax -= r12d
         v = r14 - r12
         ecx = cl                 // int64_t arg4
         cmovae esi eax
         edx = 0x7f               // '\x7f' // int64_t arg3
         rdi = r12                // int64_t arg1
         0x802e248 ()             // RELOC 32 wlc_write_info_elt_safe @ 0x0802692c - 0x802e248 // 0x802e248(0x0, 0x0, 0x7f, 0x0)

    loc_0x0802e248: // orphan
         // CALL XREFS from sym.wlc_bcn_prb_body @ 0x802e216(x), 0x802e243(x)
         r12 = rax

    loc_0x0802e24b: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802e1e3(x), 0x802e1f4(x), 0x802e221(x)
         rax = qword [rbx]
         v = byte [rax + 0x6a] - 0
         if (!v) 
         goto loc_0x0802e258;
    loc_0x0802e258: // orphan
         rdx = qword [rbx + 0x40]
         edx = dword [rdx]
         v = edx - 1
         if (v) 
         goto loc_0x0802e263;
    loc_0x0802e263: // orphan
         ecx = byte [rax + 0xf1]
         
         goto loc_0x0802e26c;
    loc_0x0802e26c: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e261(x)
         ecx = 0
         v = edx - 2
         if (v) 
         goto loc_0x0802e273;
    loc_0x0802e273: // orphan
         ecx = word [rax + 0xf0]
         ecx >>>= 9

    loc_0x0802e27d: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e26a(x)
         ecx &= 1

    loc_0x0802e280: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e271(x)
         v = cl & cl
         if (!v) 
         goto loc_0x0802e288;
    loc_0x0802e288: // orphan
         v = byte [var_f5h] - 0
         ecx = dword [r13 + 0x100]
         if (v) 
         goto loc_0x0802e29c;
    loc_0x0802e29c: // orphan
         v = ecx & 0x4000000
         if (v) 
         goto loc_0x0802e2a8;
    loc_0x0802e2a8: // orphan
         v = byte [rax + 0x68] & 3
         r10d = byte [var_e1h]
         if (!v) 
         goto loc_0x0802e2b6;
    loc_0x0802e2b6: // orphan
         ch &= 0x10
         if (!v) 
         goto loc_0x0802e2bb;
    loc_0x0802e2bb: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e2b4(x)
         v = edx - 1
         if (v) 
         goto loc_0x0802e2c0;
    loc_0x0802e2c0: // orphan
         v = byte [rax + 0xf1] & 1
         
         goto loc_0x0802e2c9;
    loc_0x0802e2c9: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e2be(x)
         v = edx - 2
         if (v) 
         goto loc_0x0802e2ce;
    loc_0x0802e2ce: // orphan
         v = byte [rax + 0xf1] & 2

    loc_0x0802e2d5: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e2c7(x)
         if (!v) 
         goto loc_0x0802e2d7;
    loc_0x0802e2d7: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e2b9(x)
         v = byte [r13 + 0x5a2] - 0
         if (!v) 
         goto loc_0x0802e2e1;
    loc_0x0802e2e1: // orphan
         r8 = var_50h             // int64_t arg5
         rsi = r13                // int64_t arg2
         rdi = rbx                // int64_t arg1
         dword [var_128h] = r10d
         rdx = r8                 // int64_t arg3
         qword [var_118h] = r8
         0x802e301 ()             // RELOC 32 wlc_write_oper_mode_notif_ie @ 0x0817b1b3 - 0x802e301 // 0x802e301(0x0, 0x0, 0x177fb0, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e2fc(x)
         eax = r14d
         r8 = qword [var_118h]    // int64_t arg5
         esi = 0                  // int64_t arg2
         eax -= r12d
         v = r14 - r12
         rdi = r12                // int64_t arg1
         cmovae esi eax
         ecx = 1                  // int64_t arg4
         edx = 0xc7               // int64_t arg3
         0x802e328 ()             // RELOC 32 wlc_write_info_elt_safe @ 0x0802692c - 0x802e328 // 0x802e328(0x0, 0x0, 0xc7, 0x1) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e323(x)
         r10d = dword [var_128h]
         r12 = rax

    loc_0x0802e332: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802e2cc(x), 0x802e2d5(x), 0x802e2df(x)
         eax = r10d
         eax |= 2
         v = byte [var_edh] - 0
         if (!zf) r10d = eax
         r9d = 0
         v = r14 - r12
         if (((unsigned) v) < 0) 
         goto loc_0x0802e34b;
    loc_0x0802e34b: // orphan
         r9d = r14d
         r9w -= r12w
         r9d = r9w

    loc_0x0802e356: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e349(x)
         rax = qword [rbx + 0x40]
         edx = dword [var_f4h]    // int64_t arg3
         r8 = r12                 // int64_t arg5
         ecx = r10d               // int64_t arg4
         rdi = r13                // int64_t arg1
         esi = dword [rax]        // int64_t arg2
         0x802e370 ()             // RELOC 32 wlc_vht_write_vht_ies @ 0x0817b6b2 - 0x802e370 // 0x802e370(0x0, -1, 0x0, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e36b(x)
         r12 = rax

    loc_0x0802e373: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802e252(x), 0x802e282(x), 0x802e296(x), 0x802e2a2(x)
         al = byte [var_110h]
         r8d = r14d               // int64_t arg5
         r10d = 0
         r8d -= r12d
         rcx = r12                // int64_t arg4
         rdi = r13                // int64_t arg1
         dword [var_128h] = r10d
         eax <<<= 0x1f
         r9d = eax
         r9d >>= 0x1f
         v = r14 - r12
         cmovb r8d r10d
         r9d += 2
         edx |= 0xffffffff        // -1
         esi = 0                  // int64_t arg2
         0x802e3ae ()             // RELOC 32 wlc_vndr_ie_write_ext @ 0x0806b274 - 0x802e3ae // 0x802e3ae(0x0, 0x0, -1, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e3a9(x)
         v = byte [rbx + 0x702] - 0
         r12 = rax
         r10d = dword [var_128h]
         if (!v) 
         goto loc_0x0802e3c1;
    loc_0x0802e3c1: // orphan
         rdx = qword [r13 + 0x588]
         v = byte [rdx + 1] - 0
         if (!v) 
         goto loc_0x0802e3ce;
    loc_0x0802e3ce: // orphan
         esi = r14d               // int64_t arg2
         rdi = rax                // int64_t arg1
         esi -= eax
         v = r14 - rax
         cmovb esi r10d
         0x802e3e2 ()             // RELOC 32 wlc_copy_info_elt_safe @ 0x08026827 - 0x802e3e2 // 0x802e3e2(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e3dd(x)
         r12 = rax

    loc_0x0802e3e5: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802e3bf(x), 0x802e3cc(x)
         eax = r14d
         r8d = 0
         eax -= r12d
         v = r14 - r12
         cmovae r8d eax
         v = byte [r13 + 0x9a] & 7
         if (!v) 
         goto loc_0x0802e403;
    loc_0x0802e403: // orphan
         v = byte [var_e8h] & 7
         if (!v) 
         goto loc_0x0802e410;
    loc_0x0802e410: // orphan
         v = byte [r15 + 0x34] - 0
         if (v) 
         goto loc_0x0802e41b;
    loc_0x0802e41b: // orphan
         v = r8d - 0x19
         if (v <= 0) 
         goto loc_0x0802e425;
    loc_0x0802e425: // orphan
         edx = 0x1a               // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x282fa0 // int64_t arg2
         rdi = r12                // int64_t arg1
         0x802e439 ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x802e439 // 0x802e439(0x0, 0x0, 0x1a, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e434(x)
         v = byte [var_e8h] & 4
         if (!v) 
         goto loc_0x0802e442;
    loc_0x0802e442: // orphan
         byte [r12 + 0xb] = 4
         
         goto loc_0x0802e44a;
    loc_0x0802e44a: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e440(x)
         v = byte [var_e8h] & 2
         if (!v) 
         goto loc_0x0802e453;
    loc_0x0802e453: // orphan
         byte [r12 + 0xb] = 2
         
         goto loc_0x0802e45b;
    loc_0x0802e45b: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e451(x)
         eax = dword [r13 + 0xa8]
         v = eax - 0xffffffff
         if (!v) 
         goto loc_0x0802e467;
    loc_0x0802e467: // orphan
         cdqe
         rax = qword [r13 + rax*8 + 0xb0]
         v = rax & rax
         if (!v) 
         goto loc_0x0802e476;
    loc_0x0802e476: // orphan
         al = byte [rax + 8]
         v = al - 1
         if (!v) 
         goto loc_0x0802e47d;
    loc_0x0802e47d: // orphan
         v = al - 3
         al = v == 0
         eax = rax*4 + 1
         byte [r12 + 0xb] = al
         
         goto loc_0x0802e490;
    loc_0x0802e490: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802e465(x), 0x802e474(x), 0x802e47b(x)
         byte [r12 + 0xb] = 1

    loc_0x0802e496: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802e448(x), 0x802e459(x), 0x802e48e(x)
         byte [r12 + 0x11] = 0
         byte [r12 + 0x17] = 0
         rax = r12 + 0x18         // (pstr 0x00000010) " \x10\x10 "
         rdx = qword [rbx]
         v = dword [rdx + 0x54] - 0
         if (!v) 
         goto loc_0x0802e4b0;
    loc_0x0802e4b0: // orphan
         v = byte [r13 + 0x100] & 2
         dl = 8
         if (!v) 
         goto loc_0x0802e4bc;
    loc_0x0802e4bc: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e4ae(x)
         edx = 0

    loc_0x0802e4be: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e4ba(x)
         byte [rax] = dl
         byte [rax + 1] = 0
         r8d = 0x18               // (pstr 0x00000010) " \x10\x10 "
         
         goto loc_0x0802e4cf;
    loc_0x0802e4cf: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e415(x)
         v = r8d - 0xd
         if (v <= 0) 
         goto loc_0x0802e4d9;
    loc_0x0802e4d9: // orphan
         edx = r8 - 0xe
         rdi = r12 + 2            // int64_t arg1
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x281588 // int64_t arg2
         dword [var_d4h] = edx
         byte [r12] = 0xdd        // [0xdd:1]=5
         edx = 3                  // int64_t arg3
         dword [var_118h] = r8d
         0x802e505 ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x802e505 // 0x802e505(0x2, 0x0, 0x3, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e500(x)
         rcx = r12 + 8            // int64_t arg4
         byte [r12 + 5] = 1
         byte [r12 + 6] = 1
         byte [r12 + 7] = 0
         edx = 3                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x281588 // int64_t arg2
         rdi = rcx                // int64_t arg1
         qword [var_120h] = rcx
         0x802e537 ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x802e537 // 0x802e537(0x8, 0x0, 0x3, 0x8) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e532(x)
         rsi = r13                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x802e542 ()             // RELOC 32 wlc_wpa_mcast_cipher @ 0x080256ce - 0x802e542 // 0x802e542(0x0, 0x0, 0x3, 0x8) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e53d(x)
         rcx = qword [var_120h]
         byte [rcx + 3] = al
         v = byte [var_e8h] & 4
         rcx = r12 + 0xc
         r8d = dword [var_118h]
         if (v) 
         goto loc_0x0802e561;
    loc_0x0802e561: // orphan
         r8d = 0
         r10d = 0xc
         
         goto loc_0x0802e56c;
    loc_0x0802e56c: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e55f(x)
         v = dword [var_d4h] - 3
         if (v <= 0) 
         goto loc_0x0802e579;
    loc_0x0802e579: // orphan
         rdi = r12 + 0xe          // int64_t arg1
         edx = 3                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x281588 // int64_t arg2
         qword [var_120h] = rcx
         dword [var_118h] = r8d
         0x802e59d ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x802e59d // 0x802e59d(0xe, 0x0, 0x3, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e598(x)
         rcx = qword [var_120h]
         r10d = 0x10
         byte [rcx + 5] = 4
         r8d = dword [var_118h]
         r8d -= 0x12
         dword [var_d4h] = r8d
         r8d = 1

    loc_0x0802e5c6: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e56a(x)
         v = byte [var_e8h] & 2
         if (!v) 
         goto loc_0x0802e5cf;
    loc_0x0802e5cf: // orphan
         v = dword [var_d4h] - 3
         if (v <= 0) 
         goto loc_0x0802e5dc;
    loc_0x0802e5dc: // orphan
         r9d = r8w
         edx = 3                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x281588 // int64_t arg2
         rdi = rcx + r9*4 + 2     // int64_t arg1
         qword [var_120h] = rcx
         dword [var_118h] = r8d
         qword [var_130h] = r9
         dword [var_128h] = r10d
         0x802e612 ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x802e612 // 0x802e612(0x2, 0x0, 0x3, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e60d(x)
         rcx = qword [var_120h]
         r9 = qword [var_130h]
         byte [rcx + r9*4 + 5] = 2
         r8d = dword [var_118h]
         r10d = dword [var_128h]
         dword [var_d4h] -= 4
         r8d++
         r10d += 4

    loc_0x0802e642: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e5cd(x)
         byte [rcx] = r8b
         byte [rcx + 1] = 0
         v = dword [var_d4h] - 1
         if (v <= 0) 
         goto loc_0x0802e656;
    loc_0x0802e656: // orphan
         eax = dword [var_d4h]
         r9d = 0
         r8d = r8w
         rcx = rcx + r8*4 + 2
         r8d = r10 + 2
         eax -= 2
         v = byte [var_ech] & 2
         if (!v) 
         goto loc_0x0802e678;
    loc_0x0802e678: // orphan
         v = eax - 3
         if (v <= 0) 
         goto loc_0x0802e681;
    loc_0x0802e681: // orphan
         rdi = rcx + 2            // int64_t arg1
         edx = 3                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x281588 // int64_t arg2
         qword [var_120h] = rcx
         dword [var_128h] = r10d
         0x802e6a4 ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x802e6a4 // 0x802e6a4(0x2, 0x0, 0x3, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e69f(x)
         rcx = qword [var_120h]
         r9d = 1
         byte [rcx + 5] = 1
         r10d = dword [var_128h]
         eax = dword [var_d4h]
         r8d = r10 + 6
         eax -= 6

    loc_0x0802e6c9: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e676(x)
         v = byte [var_ech] & 4
         if (!v) 
         goto loc_0x0802e6d2;
    loc_0x0802e6d2: // orphan
         v = eax - 3
         if (v <= 0) 
         goto loc_0x0802e6d7;
    loc_0x0802e6d7: // orphan
         r10d = r9w
         edx = 3                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x281588 // int64_t arg2
         rdi = rcx + r10*4 + 2    // int64_t arg1
         qword [var_120h] = rcx
         dword [var_118h] = r8d
         dword [var_130h] = r9d
         qword [var_128h] = r10
         0x802e70d ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x802e70d // 0x802e70d(0x2, 0x0, 0x3, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e708(x)
         rcx = qword [var_120h]
         r10 = qword [var_128h]
         byte [rcx + r10*4 + 5] = 2
         r9d = dword [var_130h]
         r8d = dword [var_118h]
         r9d++
         r8d += 4

    loc_0x0802e736: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e6d0(x)
         byte [rcx] = r9b
         byte [rcx + 1] = 0
         byte [r12 + 1] = r8b

    loc_0x0802e742: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e4ca(x)
         r8d += 2
         r12 += r8

    loc_0x0802e749: // orphan
         // XREFS: CODE 0x0802e3fd  CODE 0x0802e40a  CODE 0x0802e41f   // XREFS: CODE 0x0802e4d3  CODE 0x0802e573  CODE 0x0802e5d6   // XREFS: CODE 0x0802e650  CODE 0x0802e67b  CODE 0x0802e6d5  
         rdx = qword [rbx]
         v = dword [rdx + 0x54] - 0
         if (!v) 
         goto loc_0x0802e756;
    loc_0x0802e756: // orphan
         eax = dword [r13 + 0x100]
         v = al & 2
         if (v) 
         goto loc_0x0802e765;
    loc_0x0802e765: // orphan
         v = byte [rdx + 0x68] & 3
         if (!v) 
         goto loc_0x0802e76f;
    loc_0x0802e76f: // orphan
         v = byte [var_e1h] - 0
         if (v) 
         goto loc_0x0802e778;
    loc_0x0802e778: // orphan
         v = ah & 0x10
         if (v) 
         goto loc_0x0802e77d;
    loc_0x0802e77d: // orphan
         rcx = qword [r13 + 0x570] // int64_t arg4
         rdi = var_50h            // int64_t arg1
         edx = 3                  // int64_t arg3
         rsi = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x281588 // int64_t arg2
         qword [var_120h] = rcx
         0x802e7a0 ()             // RELOC 32 osl_memcpy @ 0x08181c80 - 0x802e7a0 // 0x802e7a0(0x177fb0, 0x0, 0x3, -1) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e79b(x)
         rcx = qword [var_120h]
         byte [var_4dh] = 2
         byte [var_4ch] = 0
         byte [var_4bh] = 1
         v = byte [rcx + 0x2b] - 0
         if (!v) 
         goto loc_0x0802e7b9;
    loc_0x0802e7b9: // orphan
         v = byte [r15 + 0x72] - 0
         jns 0x802e7c5            // likely

         goto loc_0x0802e7c0;
    loc_0x0802e7c0: // orphan
         al = byte [rcx + 0x2a]
         
         goto loc_0x0802e7c5;
    loc_0x0802e7c5: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802e7b7(x), 0x802e7be(x)
         eax = 0

    loc_0x0802e7c7: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e7c3(x)
         byte [var_4ah] = al
         eax = r14d
         esi = 0                  // int64_t arg2
         eax -= r12d
         r8 = var_50h             // int64_t arg5
         v = r14 - r12
         rdi = r12                // int64_t arg1
         cmovae esi eax
         ecx = 7                  // int64_t arg4
         edx = 0xdd               // int64_t arg3
         0x802e7ee ()             // RELOC 32 wlc_write_info_elt_safe @ 0x0802692c - 0x802e7ee // 0x802e7ee(0x0, 0x0, 0xdd, 0x7) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e7e9(x)
         r12 = rax

    loc_0x0802e7f1: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802e750(x), 0x802e75f(x), 0x802e769(x), 0x802e776(x), 0x802e77b(x)
         rdx = qword [rbx]
         v = byte [rdx + 0x6a] - 0
         if (!v) 
         goto loc_0x0802e7fa;
    loc_0x0802e7fa: // orphan
         rax = qword [rbx + 0x40]
         esi = dword [rax]
         v = esi - 1
         if (v) 
         goto loc_0x0802e805;
    loc_0x0802e805: // orphan
         eax = byte [rdx + 0xf1]
         
         goto loc_0x0802e80e;
    loc_0x0802e80e: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e803(x)
         eax = 0
         v = esi - 2
         if (v) 
         goto loc_0x0802e815;
    loc_0x0802e815: // orphan
         eax = word [rdx + 0xf0]
         eax >>>= 9

    loc_0x0802e81f: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e80c(x)
         eax &= 1

    loc_0x0802e822: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e813(x)
         v = al & al
         if (!v) 
         goto loc_0x0802e826;
    loc_0x0802e826: // orphan
         v = byte [var_f5h] - 0
         if (v) 
         goto loc_0x0802e82f;
    loc_0x0802e82f: // orphan
         v = byte [r13 + 0x103] & 4
         if (v) 
         goto loc_0x0802e839;
    loc_0x0802e839: // orphan
         ecx = byte [var_e1h]
         eax = ecx
         eax |= 2
         v = byte [var_edh] - 0
         if (!zf) ecx = eax
         r9d = 0
         v = r14 - r12
         if (((unsigned) v) < 0) 
         goto loc_0x0802e857;
    loc_0x0802e857: // orphan
         r14w -= r12w
         r9d = r14w

    loc_0x0802e85f: // orphan
         // CODE XREF from sym.wlc_bcn_prb_body @ 0x802e855(x)
         edx = dword [var_f4h]    // int64_t arg3
         r8 = r12                 // int64_t arg5
         rdi = r13                // int64_t arg1
         0x802e870 ()             // RELOC 32 wlc_vht_write_vht_brcm_ie @ 0x0817b590 - 0x802e870 // 0x802e870(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bcn_prb_body @ 0x802e86b(x)
         r12 = rax

    loc_0x0802e873: // orphan
         // CODE XREFS from sym.wlc_bcn_prb_body @ 0x802e7f8(x), 0x802e824(x), 0x802e82d(x), 0x802e837(x)
         r12d -= dword [var_e0h]
         rax = qword [var_100h]
         dword [rax] = r12d
         rsp += 0x118
         rbx = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         r15 = pop ()
         leave                    // rsp
         return

}

