// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.si_pmu_set_ldo_voltage (int64_t arg1, int64_t arg2, int64_t arg3) {
        push (rbp)
        rbp = rsp
        push (r15)
        r15b = cl
        push (r14)
        r14 = rdi     // arg1
        push (r13)
        push (r12)
        push (rbx)
        rsp -= 8
        eax = dword [rdi + 0x3c] // arg1
        v = eax - 0x4352 // 'RC'
        if (!v) goto loc_0x8010fb0 // unlikely
        goto loc_0x08010dfa;
    loc_0x08010fb0:
        // CODE XREFS from sym.si_pmu_set_ldo_voltage @ 0x8010df4(x), 0x8010e34(x), 0x8010e80(x), 0x8010e8b(x), 0x8010e9c(x)
        v = dl - 4
        if (v) goto loc_0x8010ffe // likely
        goto loc_0x08010fb5;
    loc_0x08010ffe:
        // CODE XREFS from sym.si_pmu_set_ldo_voltage @ 0x8010fac(x), 0x8010fb3(x), 0x8010fbf(x), 0x8010fd0(x)
        r8d = 0
        ebx = 0
        
    loc_0x08011003:
        // CODE XREFS from sym.si_pmu_set_ldo_voltage @ 0x194(x), 0x8010fba(x), 0x8010fe8(x)
        r12d = 0
        goto loc_0x08010dfc;
        return rax;
    loc_0x08010dfc:
        v = eax - 0x4328 // '(C'
        if (!v) goto loc_0x8010ea1 // unlikely
        goto loc_0x08010e07;
    loc_0x08010ea1:
        // CODE XREFS from sym.si_pmu_set_ldo_voltage @ 0x8010e01(x), 0x8010e67(x)
        v = dl - 2
        if (!v) goto loc_0x8010ec2 // unlikely
        goto loc_0x08010ea6;
    loc_0x08010ec2:
        // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010ea4(x)
        r8b = 3
        goto loc_0x8010f8c
        
    loc_0x08010f8c:
        // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010ec5(x)
        bl = 0xf
        r12b = 1
        goto loc_0x8011006
        goto loc_0x08010ea8;
        goto loc_0x08010e09;
        return rax;
    loc_0x08010e09:
        v = eax - 0x4314 // '\x14C'
        if (!v) goto loc_0x8010fbc // unlikely
        goto loc_0x08010e14;
    loc_0x08010fbc:
        // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010e0e(x)
        v = dl - 2
        if (v) goto loc_0x8010ffe // likely
        goto loc_0x08010fc1;
    loc_0x08010fc1:
        goto loc_0x8010fea
        
    loc_0x08010fea:
        // CODE XREFS from sym.si_pmu_set_ldo_voltage @ 0x8010fc1(x), 0x8010fcb(x)
        r8b = 4
        bl = 7
        r12b = 0xe
        goto loc_0x8011006
        goto loc_0x08010e1f;
        return rax;
    loc_0x08010e1f:
        v = eax - 0x4312 // '\x12C'
        if (v) goto loc_0x8011049 // likely
        goto loc_0x08010e2a;
    loc_0x08011049:
        // XREFS: CODE 0x08010e24  CODE 0x08010e4a  CODE 0x08010e96
        // XREFS: CODE 0x08010eaa  CODE 0x08010eba  CODE 0x08010eec
        // XREFS: CODE 0x08010f05  CODE 0x08010f74  CALL 0x08011044
        rax = pop ()
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
    loc_0x08010e07: // orphan
         if (((unsigned) v) > 0) 
    loc_0x08010e14: // orphan
         v = eax - 0x4325         // '%C'
         if (!v) 
    loc_0x08010e2a: // orphan
         
         goto loc_0x08010e2f;
    loc_0x08010e2f: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010e07(x)
         v = eax - 0x4331         // '1C'
         if (!v) 
         goto loc_0x08010e3a;
    loc_0x08010e3a: // orphan
         v = eax - 0x4336         // '6C'
         if (!v) 
         goto loc_0x08010e45;
    loc_0x08010e45: // orphan
         v = eax - 0x4330         // '0C'
         if (v) 
         goto loc_0x08010e50;
    loc_0x08010e50: // orphan
         
         goto loc_0x08010e55;
    loc_0x08010e55: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010dfa(x)
         v = eax - 0xa962
         if (!v) 
         goto loc_0x08010e60;
    loc_0x08010e60: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08010e62;
    loc_0x08010e62: // orphan
         v = eax - 0x5354         // 'TS'
         if (!v) 
         goto loc_0x08010e69;
    loc_0x08010e69: // orphan
         v = eax - 0xa887
         if (!v) 
         goto loc_0x08010e74;
    loc_0x08010e74: // orphan
         v = eax - 0x4360         // '`C'
         
         goto loc_0x08010e7b;
    loc_0x08010e7b: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010e60(x)
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x08010e86;
    loc_0x08010e86: // orphan
         v = eax - 0xaa06
         if (!v) 
         goto loc_0x08010e91;
    loc_0x08010e91: // orphan
         v = eax - 0xa9a7

    loc_0x08010e96: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010e79(x)
         if (v) 
         goto loc_0x08010e9c;
    loc_0x08010e9c: // orphan
         
         goto loc_0x08010ea1;
    loc_0x08010ea6: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08010ea8;
    loc_0x08010ea8: // orphan
         dl--
         if (v) 
         goto loc_0x08010eb0;
    loc_0x08010eb0: // orphan
         
         goto loc_0x08010eb2;
    loc_0x08010eb2: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010ea6(x)
         v = dl - 3
         if (!v) 
         goto loc_0x08010eb7;
    loc_0x08010eb7: // orphan
         v = dl - 4
         if (v) 
         goto loc_0x08010ec0;
    loc_0x08010ec0: // orphan
         
         goto loc_0x08010ec2;
    loc_0x08010eca: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010eb0(x)
         r8b = 2
         bl = 0xf
         r12b = 0x11
         r13b = 8
         
         goto loc_0x08010eda;
    loc_0x08010eda: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010eb5(x)
         r8b = 3
         
         goto loc_0x08010edf;
    loc_0x08010edf: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010ec0(x)
         r8b = 3
         bl = 0x3f                // '?'
         
         goto loc_0x08010ee9;
    loc_0x08010ee9: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010e2a(x)
         v = dl - 4
         if (v) 
         goto loc_0x08010ef2;
    loc_0x08010ef2: // orphan
         r8d = 0
         bl = 0x3f                // '?'
         r12b = 0x15
         
         goto loc_0x08010eff;
    loc_0x08010eff: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010e19(x)
         edx -= 5                 // arg3
         v = dl - 5
         if (((unsigned) v) > 0) 
         goto loc_0x08010f0b;
    loc_0x08010f0b: // orphan
         edx = dl
         
    loc_0x08010f25: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010edd(x)
         bl = 0xf
         r12b = 9
         
         goto loc_0x08010f6e;
    loc_0x08010f6e: // orphan
         // CODE XREFS from sym.si_pmu_set_ldo_voltage @ 0x8010e3f(x), 0x8010e5a(x)
         edx -= 5                 // arg3
         v = dl - 6
         if (((unsigned) v) > 0) 
         goto loc_0x08010f7a;
    loc_0x08010f7a: // orphan
         edx = dl
         
    loc_0x08010f9f: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010ee4(x) // CODE XREFS from sym.si_pmu_set_ldo_voltage @ +0x18d(x), +0x1c3(x)
         r12b = 0x11
         
         goto loc_0x08010fa4;
    loc_0x08010fa4: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010e50(x)
         v = dl - 7
         if (!v) 
         goto loc_0x08010fa9;
    loc_0x08010fa9: // orphan
         v = dl - 8
         if (v) 
         goto loc_0x08010fae;
    loc_0x08010fae: // orphan
         
         goto loc_0x08010fb0;
    loc_0x08010fb5: // orphan
         r8b = 1
         bl = 0xf
         
         goto loc_0x08010fbc;
    loc_0x08010fc3: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010e6e(x)
         v = dl - 8
         if (!v) 
         goto loc_0x08010fc8;
    loc_0x08010fc8: // orphan
         v = dl - 9
         if (!v) 
         goto loc_0x08010fcd;
    loc_0x08010fcd: // orphan
         v = dl - 7
         if (v) 
         goto loc_0x08010fd2;
    loc_0x08010fd2: // orphan
         r8d = 0 // CODE XREF from sym.si_pmu_set_ldo_voltage @ +0x1b2(x)
         bl = 0xf
         
         goto loc_0x08010fd9;
    loc_0x08010fd9: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010fc6(x)
         r8b = 4
         bl = 0xf
         r12b = 8
         
         goto loc_0x08010fe3;
    loc_0x08010fe3: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010fa7(x)
         r8b = 3
         bl = 0x1f
         
         goto loc_0x08010fea;
    loc_0x08010ff4: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010fae(x)
         r8b = 3
         bl = 0x1f

    loc_0x08010ff9: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010fd7(x)
         r12b = 5
         
         goto loc_0x08010ffe;
    loc_0x08011006: // orphan
         // XREFS: CODE 0x08010efa  CODE 0x08010f1d  CODE 0x08010f2a   // XREFS: CODE 0x08010f41  CODE 0x08010f58  CODE 0x08010f91   // XREFS: CODE 0x08010fa2  CODE 0x08010fe1  CODE 0x08010ff2   // XREFS: CODE 0x08010ffc  
         r13d = 0

    loc_0x08011009: // orphan
         // CODE XREF from sym.si_pmu_set_ldo_voltage @ 0x8010ed5(x)
         r8d = r8b
         ecx |= 0xffffffff        // -1 // arg4
         edx = 0x658              // 1624 // int64_t arg3
         esi = 0                  // int64_t arg2
         rdi = r14                // int64_t arg1
         r15d &= ebx
         r12d += r13d
         r15d = r15b
         ebx = bl
         0x801102c ()             // RELOC 32 si_corereg @ 0x0801f2a5 - 0x801102c // 0x801102c(0x0, 0x0, 0x658, -1) // CALL XREF from sym.si_pmu_set_ldo_voltage @ 0x8011027(x)
         ecx = r12b
         r8d = r15d
         edx = 0x65c              // 1628 // int64_t arg3
         ebx <<<= cl
         r8d <<<= cl
         esi = 0                  // int64_t arg2
         ecx = ebx
         rdi = r14                // int64_t arg1
         0x8011049 ()             // RELOC 32 si_corereg @ 0x0801f2a5 - 0x8011049 // 0x8011049(0x0, 0x0, 0x65c, 0x0)

}

