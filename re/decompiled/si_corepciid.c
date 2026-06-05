// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.si_corepciid (int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg_10h, int64_t arg_18h) {
        push (rbp)
        rbp = rsp
        push (r15)
        r15 = r8      // arg5
        push (r14)
        r14 = rcx     // arg4
        push (r13)
        r13 = rdx     // arg3
        push (r12)
        r12d = esi    // arg2
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 0x18
        eax = dword [rdi + 0x1c0] // arg1
        edx = dword [rdi + rax*4 + 0x1c8] // arg1
        v = edx - 0x504 // 1284
        if (!v) goto loc_0x8021a30 // unlikely
        goto loc_0x08021a23;
    loc_0x08021a30:
        // CODE XREF from sym.si_corepciid @ 0x8021a21(x)
        eax = 2
        
    loc_0x08021a35:
        // CODE XREF from sym.si_corepciid @ 0x8021a2e(x)
        v = r12d - eax
        jae 0x8021d4b // likely
        goto loc_0x08021a3e;
        goto loc_0x08021a30;
        return rax;
        return rax;
    loc_0x08021a3e:
        rdi = rbx     // int64_t arg1
        dword [var_40h] = edx
        qword [var_38h] = r9 // arg6
        0x8021a4d ()  // RELOC 32 si_corevendor @ 0x0802157e - 0x8021a4d // 0x8021a4d(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_corepciid @ 0x8021a48(x)
        v = eax - 0x4bf // 1215
        edx = dword [var_40h]
        r9 = qword [var_38h]
        if (!v) goto loc_0x8021a66 // unlikely
        goto loc_0x08021a5b;
    loc_0x08021a66:
        // CODE XREF from sym.si_corepciid @ 0x8021a59(x)
        v = edx - 0x817 // 2071
        if (!v) goto loc_0x8021c44 // unlikely
        goto loc_0x08021a72;
    loc_0x08021c44:
        // CODE XREFS from sym.si_corepciid @ 0x8021a6c(x), 0x8021aee(x)
        ebx = 0
        cl = 0x10
        sil = 3
        dil = 0xc
        edx = 0x4716  // '\x16G'
        goto loc_0x8021d2a
        
    loc_0x08021d2a:
        // XREFS: CODE 0x08021bc5  CODE 0x08021bd8  CODE 0x08021beb
        // XREFS: CODE 0x08021bf9  CODE 0x08021c08  CODE 0x08021c17
        // XREFS: CODE 0x08021c2b  CODE 0x08021c3f  CODE 0x08021c53
        // XREFS: CODE 0x08021c71  CODE 0x08021c84  CODE 0x08021c98
        // XREFS: CODE 0x08021cac  CODE 0x08021cbd  CODE 0x08021ccd
        // XREFS: CODE 0x08021cde  CODE 0x08021cef  CODE 0x08021d00
        // XREFS: CODE 0x08021d1e
        word [r13] = 0x14e4 // [0x14e4:2]=0xffff
        word [r14] = dx
        byte [r15] = dil
        byte [r9] = sil
        rax = qword [arg_10h]
        byte [rax] = cl
        rax = qword [arg_18h]
        byte [rax] = bl
        eax = 0
        goto loc_0x8021d4e
        goto loc_0x08021a78;
        goto loc_0x08021a66;
        return rax;
    loc_0x08021d4b:
        // CODE XREFS from sym.si_corepciid @ 0x8021a38(x), 0x8021a60(x)
        eax |= 0xffffffff // -1
        
    loc_0x08021d4e:
        // CODE XREF from sym.si_corepciid @ 0x8021d49(x)
        rsp += 0x18
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
    loc_0x08021a5b: // orphan
         v = eax - 0x4243         // 'CB'
         if (v) 
    loc_0x08021a72: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08021a78;
    loc_0x08021a78: // orphan
         v = edx - 0x807          // 2055
         if (!v) 
         goto loc_0x08021a84;
    loc_0x08021a84: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08021a86;
    loc_0x08021a86: // orphan
         v = edx - 0x800          // 2048
         if (!v) 
         goto loc_0x08021a92;
    loc_0x08021a92: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08021a94;
    loc_0x08021a94: // orphan
         v = edx - 0x504          // 1284
         if (!v) 
         goto loc_0x08021aa0;
    loc_0x08021aa0: // orphan
         v = edx - 0x505          // 1285
         if (v) 
         goto loc_0x08021aac;
    loc_0x08021aac: // orphan
         
         goto loc_0x08021ab1;
    loc_0x08021ab1: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021a92(x)
         v = edx - 0x804          // 2052
         if (!v) 
         goto loc_0x08021abd;
    loc_0x08021abd: // orphan
         v = edx - 0x806          // 2054
         if (!v) 
         goto loc_0x08021ac9;
    loc_0x08021ac9: // orphan
         v = edx - 0x803
         
         goto loc_0x08021ad4;
    loc_0x08021ad4: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021a84(x)
         v = edx - 0x80f          // 2063
         if (((unsigned) v) > 0) 
         goto loc_0x08021adc;
    loc_0x08021adc: // orphan
         v = edx - 0x80e          // 2062
         jae 0x8021bf0            // unlikely

         goto loc_0x08021ae8;
    loc_0x08021ae8: // orphan
         v = edx - 0x808          // 2056
         if (!v) 
         goto loc_0x08021af4;
    loc_0x08021af4: // orphan
         v = edx - 0x80b
         if (v) 
         goto loc_0x08021b00;
    loc_0x08021b00: // orphan
         
         goto loc_0x08021b05;
    loc_0x08021b05: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021ada(x)
         v = edx - 0x812
         if (!v) 
         goto loc_0x08021b11;
    loc_0x08021b11: // orphan
         v = edx - 0x816          // 2070
         
         goto loc_0x08021b19;
    loc_0x08021b19: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021a72(x)
         v = edx - 0x81f          // 2079
         if (!v) 
         goto loc_0x08021b25;
    loc_0x08021b25: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08021b27;
    loc_0x08021b27: // orphan
         v = edx - 0x81a          // 2074
         if (!v) 
         goto loc_0x08021b33;
    loc_0x08021b33: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08021b35;
    loc_0x08021b35: // orphan
         v = edx - 0x818          // 2072
         if (!v) 
         goto loc_0x08021b41;
    loc_0x08021b41: // orphan
         v = edx - 0x819          // 2073
         if (v) 
         goto loc_0x08021b4d;
    loc_0x08021b4d: // orphan
         
         goto loc_0x08021b52;
    loc_0x08021b52: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021b33(x)
         v = edx - 0x81d          // 2077
         if (!v) 
         goto loc_0x08021b5e;
    loc_0x08021b5e: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08021b64;
    loc_0x08021b64: // orphan
         v = edx - 0x81c          // 2076
         if (v) 
         goto loc_0x08021b70;
    loc_0x08021b70: // orphan
         
         goto loc_0x08021b75;
    loc_0x08021b75: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021b25(x)
         v = edx - 0x82d          // 2093
         if (!v) 
         goto loc_0x08021b7d;
    loc_0x08021b7d: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08021b7f;
    loc_0x08021b7f: // orphan
         v = edx - 0x820          // 2080
         if (!v) 
         goto loc_0x08021b87;
    loc_0x08021b87: // orphan
         v = edx - 0x82c          // 2092

    loc_0x08021b8d: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021b17(x)
         if (v) 
         goto loc_0x08021b93;
    loc_0x08021b93: // orphan
         
         goto loc_0x08021b95;
    loc_0x08021b95: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021b7d(x)
         v = edx - 0x834          // 2100
         if (!v) 
         goto loc_0x08021ba1;
    loc_0x08021ba1: // orphan
         v = edx - 0x83c          // 2108
         if (!v) 
         goto loc_0x08021ba9;
    loc_0x08021ba9: // orphan
         v = edx - 0x82e          // 2094

    loc_0x08021baf: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021acf(x)
         if (v) 
         goto loc_0x08021bb5;
    loc_0x08021bb5: // orphan
         
         goto loc_0x08021bb7;
    loc_0x08021bb7: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021b1f(x)
         ebx = 0
         ecx = 0
         esi = 0
         dil = 2
         edx = 0x471f             // '\x1fG'
         
         goto loc_0x08021bca;
    loc_0x08021bca: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021ac3(x)
         ebx = 0
         ecx = 0
         esi = 0
         dil = 2
         edx = 0x4713             // '\x13G'
         
         goto loc_0x08021bdd;
    loc_0x08021bdd: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021b7b(x)
         ebx = 0
         ecx = 0
         esi = 0
         dil = 2
         edx = 0x4715             // '\x15G'
         
         goto loc_0x08021bf0;
    loc_0x08021bf0: // orphan
         // CODE XREFS from sym.si_corepciid @ 0x8021ae2(x), 0x8021bb5(x)
         ebx = 0
         ecx = 0
         esi = 0
         dil = 5
         
         goto loc_0x08021bfe;
    loc_0x08021bfe: // orphan
         // CODE XREFS from sym.si_corepciid @ 0x8021ab7(x), 0x8021b85(x), 0x8021ba7(x)
         bl = 1
         ecx = 0
         sil = 4
         dil = 6
         
         goto loc_0x08021c0d;
    loc_0x08021c0d: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021b93(x)
         ebx = 0
         ecx = 0
         sil = 0x30               // '0'
         dil = 0xb
         
         goto loc_0x08021c1c;
    loc_0x08021c1c: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021a7e(x)
         ebx = 0
         ecx = 0
         sil = 3
         dil = 7
         edx = 0x4712             // '\x12G'
         
         goto loc_0x08021c30;
    loc_0x08021c30: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021b9b(x)
         ebx = 0
         ecx = 0
         sil = 1
         dil = 4
         edx = 0x4711             // '\x11G'
         
         goto loc_0x08021c44;
    loc_0x08021c58: // orphan
         // CODE XREFS from sym.si_corepciid @ 0x8021a9a(x), 0x8021b4d(x)
         v = r12d - 1
         bl = 0x80
         sil = 3
         ecx = ecx - ecx
         dil = 0xc
         edx = 0x471a             // '\x1aG'
         ecx &= 0xfffffff0        // 4294967280
         ecx += 0x20
         
         goto loc_0x08021c76;
    loc_0x08021c76: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021b00(x)
         ebx = 0
         ecx = 0
         esi = 0
         dil = 0x10
         edx = 0x4718             // '\x18G'
         
         goto loc_0x08021c89;
    loc_0x08021c89: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021aac(x)
         ebx = 0
         cl = 0x30                // '0'
         sil = 3
         dil = 0xc
         edx = 0x472a             // '*G'
         
         goto loc_0x08021c9d;
    loc_0x08021c9d: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021b70(x)
         ebx = 0
         ecx = 0
         sil = 0x80
         dil = 7
         edx = 0x4719             // '\x19G'
         
         goto loc_0x08021cae;
    loc_0x08021cae: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021a8c(x)
         ebx = 0
         ecx = 0
         sil = 1
         dil = 5
         edx = 0x800              // 2048
         
         goto loc_0x08021cbf;
    loc_0x08021cbf: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021b5e(x)
         ebx = 0
         ecx = 0
         esi = 0
         dil = 0xfe
         edx = 0x471e             // '\x1eG'
         
         goto loc_0x08021ccf;
    loc_0x08021ccf: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021b58(x)
         ebx = 0
         ecx = 0
         sil = 1
         dil = 1
         edx = 0x471d             // '\x1dG'
         
         goto loc_0x08021ce0;
    loc_0x08021ce0: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021b3b(x)
         ebx = 0
         ecx = 0
         sil = 3
         dil = 0xc
         edx = 0x4717             // '\x17G'
         
         goto loc_0x08021cf1;
    loc_0x08021cf1: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021b2d(x)
         ebx = 0
         ecx = 0
         sil = 3
         dil = 0xc
         edx = 0x471b             // ''
         
         goto loc_0x08021d02;
    loc_0x08021d02: // orphan
         // CODE XREF from sym.si_corepciid @ 0x8021b0b(x)
         rdi = rbx                // int64_t arg1
         qword [var_38h] = r9
         ebx = 0
         0x8021d10 ()             // RELOC 32 si_d11_devid @ 0x08021960 - 0x8021d10 // 0x8021d10(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.si_corepciid @ 0x8021d0b(x)
         ecx = 0
         edx = eax
         sil = 0x80
         dil = 2
         r9 = qword [var_38h]
         
         goto loc_0x08021d20;
    loc_0x08021d20: // orphan
         // XREFS: CODE 0x08021aa6  CODE 0x08021afa  CODE 0x08021b47   // XREFS: CODE 0x08021b6a  CODE 0x08021b8d  CODE 0x08021baf  
         cl = 0xff
         ebx = 0
         sil = cl
         dil = cl

}

