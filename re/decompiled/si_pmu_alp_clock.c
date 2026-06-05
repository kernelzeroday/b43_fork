// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.si_pmu_alp_clock (int64_t arg1, int64_t arg2) {
        push (rbp)
        rbp = rsp
        push (r13)
        push (r12)
        r12 = rsi     // arg2
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x18
        0x8011c80 ()  // RELOC 32 si_coreidx @ 0x0801df68 - 0x8011c80 // 0x8011c80(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_alp_clock @ 0x8011c7b(x)
        esi = 0       // int64_t arg2
        rdi = rbx     // int64_t arg1
        r13d = eax
        0x8011c8d ()  // RELOC 32 si_setcoreidx @ 0x0801f487 - 0x8011c8d // 0x8011c8d(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_alp_clock @ 0x8011c88(x)
        rdx = rax
        eax = dword [rbx + 0x3c]
        v = eax - 0x4350 // 'PC'
        if (!v) goto loc_0x8011e15 // unlikely
        goto loc_0x08011c9e;
    loc_0x08011e15:
        // XREFS: CODE 0x08011c98  CODE 0x08011cb2  CODE 0x08011cd1
        // XREFS: CODE 0x08011cf0  CODE 0x08011d01  CODE 0x08011d57
        // XREFS: CODE 0x08011d6d
        rsi = r12     // int64_t arg2
        rdi = rbx     // int64_t arg1
        fcn.08011c09 () // fcn.08011c09(0x0, 0x0)
        r12d = eax
        goto loc_0x8011edf
        
    loc_0x08011edf:
        // CODE XREFS from sym.si_pmu_alp_clock @ 0x8011d90(x), 0x8011e10(x), 0x8011e23(x), 0x8011ed7(x)
        esi = r13d    // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x8011eea ()  // RELOC 32 si_setcoreidx @ 0x0801f487 - 0x8011eea // 0x8011eea(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_alp_clock @ 0x8011ee5(x)
        rsp += 0x18
        eax = r12d
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        leave         // rsp
        return
        goto loc_0x08011ca0;
        return rax;
    loc_0x08011ca0:
        v = eax - 0x4328 // '(C'
        if (!v) goto loc_0x8011d95 // unlikely
        goto loc_0x08011cab;
    loc_0x08011d95:
        // CODE XREF from sym.si_pmu_alp_clock @ 0x8011ca5(x)
        rdi = rdx + 0x600 // int64_t arg1
        0x8011da1 ()  // RELOC 32 osl_readl @ 0x08181ce0 - 0x8011da1 // 0x8011da1(0x600, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_alp_clock @ 0x8011d9c(x)
        eax &= 0x7c
        rdx = .rodata // RELOC 32 .rodata @ 0x0818d368 + 0x27df80
        eax >>>= 2
        
    while (r12w & r12w) {
        // CODE XREF from sym.si_pmu_alp_clock @ 0x8011dc3(x)
        ecx = byte [rdx + 2]
        v = ecx - eax
        if (!v) goto loc_0x8011df7 // likely
        rdx += 8
    }
    loc_0x08011dc5:
        goto loc_0x8011df7
        
    loc_0x08011df7:
        // CODE XREFS from sym.si_pmu_alp_clock @ 0x8011db6(x), 0x8011dc5(x), 0x8011de8(x)
        r12d = r12w
        goto loc_0x8011ed0
    loc_0x08011cab:
        if (((unsigned) v) > 0) goto 0x8011cde // likely
        goto loc_0x08011cad;
        return rax;
    loc_0x08011cad:
        v = eax - 0x4319 // '\x19C'
        if (!v) goto loc_0x8011e15 // unlikely
        goto loc_0x08011cb8;
    loc_0x08011cb8:
        if (((unsigned) v) > 0) goto 0x8011ccc // likely
        goto loc_0x08011cba;
    loc_0x08011ccc:
        // CODE XREF from sym.si_pmu_alp_clock @ 0x8011cb8(x)
        v = eax - 0x4324 // '$C'
        if (!v) goto loc_0x8011e15 // unlikely
        goto loc_0x08011cd7;
    loc_0x08011cd7:
        v = eax - 0x4325 // '%C'
        goto loc_0x8011cfb
        
    loc_0x08011cfb:
        // CODE XREFS from sym.si_pmu_alp_clock @ 0x8011cca(x), 0x8011cdc(x)
        if (v) goto loc_0x8011ed9 // likely
        goto loc_0x08011d01;
        goto loc_0x08011cc5;
        return rax;
    loc_0x08011cc5:
        v = eax - 0x4315 // '\x15C'
        goto loc_0x8011cfb
        break;
    loc_0x08011cba: // orphan
         v = eax - 0x4314         // '\x14C'
         if (!v) 
    loc_0x08011cde: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011cab(x)
         v = eax - 0x4334         // '4C'
         if (!v) 
         goto loc_0x08011ce9;
    loc_0x08011ce9: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08011ceb;
    loc_0x08011ceb: // orphan
         v = eax - 0x4329         // ')C'
         if (!v) 
         goto loc_0x08011cf6;
    loc_0x08011cf6: // orphan
         v = eax - 0x4330         // '0C'

    loc_0x08011d01: // orphan
         
         goto loc_0x08011d06;
    loc_0x08011d06: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011ce9(x)
         v = eax - 0x4336         // '6C'
         
         goto loc_0x08011d0d;
    loc_0x08011d0d: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011c9e(x)
         v = eax - 0xa887
         if (((unsigned) v) > 0) 
         goto loc_0x08011d14;
    loc_0x08011d14: // orphan
         v = eax - 0xa886
         jae 0x8011e28            // unlikely

         goto loc_0x08011d1f;
    loc_0x08011d1f: // orphan
         v = eax - 0x5300
         if (!v) 
         goto loc_0x08011d26;
    loc_0x08011d26: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08011d28;
    loc_0x08011d28: // orphan
         v = eax - 0x4352         // 'RC'
         if (!v) 
         goto loc_0x08011d33;
    loc_0x08011d33: // orphan
         v = eax - 0x4360         // '`C'
         
         goto loc_0x08011d3a;
    loc_0x08011d3a: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011d26(x)
         v = eax - 0x5354         // 'TS'
         if (!v) 
         goto loc_0x08011d45;
    loc_0x08011d45: // orphan
         v = eax - 0x5356         // 'VS'
         if (v) 
         goto loc_0x08011d50;
    loc_0x08011d50: // orphan
         
         goto loc_0x08011d52;
    loc_0x08011d52: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011d12(x)
         v = eax - 0xa962
         if (!v) 
         goto loc_0x08011d5d;
    loc_0x08011d5d: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08011d5f;
    loc_0x08011d5f: // orphan
         eax -= 0xa8ea
         v = eax - 1

    loc_0x08011d67: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011d0b(x)
         if (((unsigned) v) > 0) 
         goto loc_0x08011d6d;
    loc_0x08011d6d: // orphan
         
         goto loc_0x08011d72;
    loc_0x08011d72: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011d5d(x)
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x08011d7d;
    loc_0x08011d7d: // orphan
         v = eax - 0xaa06

    loc_0x08011d82: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011d38(x)
         if (v) 
         goto loc_0x08011d88;
    loc_0x08011d88: // orphan
         
         goto loc_0x08011d8a;
    loc_0x08011d8a: // orphan
         // CODE XREFS from sym.si_pmu_alp_clock @ 0x8011d24(x), 0x8011d50(x)
         r12d = 0x17d7840
         
         goto loc_0x08011d95;
    loc_0x08011dc7: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011d3f(x)
         rdi = rdx + 0x600        // int64_t arg1
         0x8011dd3 ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8011dd3 // 0x8011dd3(0x600, 0x0, 0x0, 0x0) // CALL XREF from sym.si_pmu_alp_clock @ 0x8011dce(x)
         eax &= 0x7c
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27df80
         eax >>>= 2
         
         goto loc_0x08011de2;
    loc_0x08011de2: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011df5(x)
         ecx = byte [rdx + 2]
         v = ecx - eax
         if (!v) 
         goto loc_0x08011dea;
    loc_0x08011dea: // orphan
         rdx += 8

    loc_0x08011dee: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011de0(x)
         r12d = dword [rdx]
         v = r12w & r12w
         if (v) 
         goto loc_0x08011df7;
    loc_0x08011e00: // orphan
         // CODE XREFS from sym.si_pmu_alp_clock @ 0x8011d2d(x), 0x8011d77(x), 0x8011d88(x)
         v = byte [rbx + 0x48] & 1
         r12d = 0x2625a00
         if (!v) 
         goto loc_0x08011e10;
    loc_0x08011e10: // orphan
         
         goto loc_0x08011e15;
    loc_0x08011e28: // orphan
         // CODE XREFS from sym.si_pmu_alp_clock @ 0x8011cbf(x), 0x8011ce3(x), 0x8011d19(x)
         rsi = rdx + 0x660        // int64_t arg2
         edi = 0                  // int64_t arg1
         qword [var_28h] = rdx
         0x8011e3a ()             // RELOC 32 osl_writel @ 0x08181d50 - 0x8011e3a // 0x8011e3a(0x0, 0x660, 0x0, 0x0) // CALL XREF from sym.si_pmu_alp_clock @ 0x8011e35(x)
         rdx = qword [var_28h]
         rdi = rdx + 0x664        // int64_t arg1
         0x8011e4a ()             // RELOC 32 osl_readl @ 0x08181ce0 - 0x8011e4a // 0x8011e4a(0x664, 0x660, 0x0, 0x0) // CALL XREF from sym.si_pmu_alp_clock @ 0x8011e45(x)
         eax &= 0x3ffffc
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27df50
         eax >>>= 2
         
         goto loc_0x08011e5b;
    loc_0x08011e5b: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011e6a(x)
         v = dword [rdx + 4] - eax
         if (!v) 
         goto loc_0x08011e60;
    loc_0x08011e60: // orphan
         rdx += 8
         if (!v) 
         goto loc_0x08011e66;
    loc_0x08011e66: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011e59(x)
         v = word [rdx] - 0
         if (v) 
         goto loc_0x08011e6c;
    loc_0x08011e6c: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011e5e(x)
         v = word [rdx] - 0
         if (!v) 
         goto loc_0x08011e72;
    loc_0x08011e72: // orphan
         
         goto loc_0x08011e74;
    loc_0x08011e74: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011e8c(x)
         v = dword [rdx + 4] - eax
         if (!v) 
         goto loc_0x08011e79;
    loc_0x08011e79: // orphan
         rdx += 8
         if (v) 
         goto loc_0x08011e7f;
    loc_0x08011e7f: // orphan
         
         goto loc_0x08011e81;
    loc_0x08011e81: // orphan
         // CODE XREFS from sym.si_pmu_alp_clock @ 0x8011e64(x), 0x8011e70(x)
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27dab0

    loc_0x08011e88: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011e7d(x)
         v = word [rdx] - 0
         if (v) 
         goto loc_0x08011e8e;
    loc_0x08011e8e: // orphan
         
         goto loc_0x08011e90;
    loc_0x08011e90: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011e72(x)
         v = rdx & rdx
         if (!v) 
         goto loc_0x08011e95;
    loc_0x08011e95: // orphan
         // CODE XREFS from sym.si_pmu_alp_clock @ 0x8011e77(x), 0x8011e8e(x)
         v = word [rdx] - 0
         if (v) 
         goto loc_0x08011e9b;
    loc_0x08011e9b: // orphan
         // CODE XREFS from sym.si_pmu_alp_clock @ 0x8011e7f(x), 0x8011e93(x)
         eax = dword [rbx + 0x3c]
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27dac8
         v = eax - 0x4334         // '4C'
         if (!v) 
         goto loc_0x08011eac;
    loc_0x08011eac: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08011eae;
    loc_0x08011eae: // orphan
         v = eax - 0x4314         // '\x14C'
         if (v) 
         goto loc_0x08011eb5;
    loc_0x08011eb5: // orphan
         
         goto loc_0x08011eb7;
    loc_0x08011eb7: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011eac(x)
         eax -= 0xa886
         v = eax - 1
         if (((unsigned) v) > 0) 
         goto loc_0x08011ec1;
    loc_0x08011ec1: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011eb5(x)
         rdx = .rodata            // RELOC 32 .rodata @ 0x0818d368 + 0x27dab8
         
         goto loc_0x08011eca;
    loc_0x08011eca: // orphan
         // CODE XREFS from sym.si_pmu_alp_clock @ 0x8011eb3(x), 0x8011ebf(x)
         edx = 0

    loc_0x08011ecc: // orphan
         // CODE XREFS from sym.si_pmu_alp_clock @ 0x8011e99(x), 0x8011eaa(x), 0x8011ec8(x)
         r12d = word [rdx]

    loc_0x08011ed0: // orphan
         // CODE XREF from sym.si_pmu_alp_clock @ 0x8011dfb(x)
         r12d = r12d * 0x3e8
         
         goto loc_0x08011ed9;
    loc_0x08011ed9: // orphan
         // CODE XREFS from sym.si_pmu_alp_clock @ 0x8011cfb(x), 0x8011d4a(x), 0x8011d67(x), 0x8011d82(x), 0x8011e0a(x)
         r12d = 0x1312d00

}

