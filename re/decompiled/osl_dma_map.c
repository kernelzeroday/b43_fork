// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
int sym.osl_dma_map (int rdi, int rsi) {
        0x81817f9 ()  // RELOC 32 __fentry__ // 0x81817f9(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.osl_dma_map @ 0x81817f4(x)
        push (r14)
        push (r13)
        r13d = 0
        v = ecx - 1
        push (r12)
        r13b = v != 0
        r12d = edx
        push (rbp)
        r13d += 1
        push (rbx)
        r14 = qword [rdi + 0x38]
        rdi = rsi
        rbx = rsi
        rbp = r14 + 0xc8
        0x8181828 ()  // RELOC 32 is_vmalloc_addr // 0x8181828(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.osl_dma_map @ 0x8181823(x)
        v = al & al
        if (v) goto loc_0x8181882 // unlikely
        goto loc_0x0818182c;
    loc_0x08181882:
        // CODE XREFS from sym.osl_dma_map @ 0x818182a(x), 0x818187d(x)
        v = byte [0x08181889] - 0 // [0x8181889:1]=116// RELOC 32 .data..once @ 0x085f465c - 0x8181889
        // DATA XREF from sym.osl_dma_map @ 0x8181882(r)
        if (!v) goto loc_0x8181892 // unlikely
        goto loc_0x0818188b;
    loc_0x08181892:
        // CODE XREF from sym.osl_dma_map @ 0x8181889(x)
        rbx = qword [r14 + 0x118]
        byte [0x081818a0] = 1 // [0x818189f:1]=1// RELOC 32 .data..once @ 0x085f465c - 0x81818a0
        v = rbx & rbx
        if (v) goto loc_0x81818ac // likely
        goto loc_0x081818a5;
    loc_0x081818ac:
        // CODE XREF from sym.osl_dma_map @ 0x81818a3(x)
        rdi = rbp     // rsp
        0x81818b4 ()  // RELOC 32 dev_driver_string // 0x81818b4(0x178000, 0x0, 0x0, 0x0)
        // CALL XREF from sym.osl_dma_map @ 0x81818af(x)
        rdx = rbx
        rdi = .rodata.str1.8// RELOC 32 .rodata.str1.8 @ 0x0849d120
        rsi = rax
        0x81818c6 ()  // RELOC 32 __warn_printk // 0x81818c6(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.osl_dma_map @ 0x81818c1(x)
        ud2
        goto loc_0x08181843;
        return rax;
    loc_0x08181843:
        rax = 0xffffffff80000000
        rax -= qword [0x08181851] // [0x8181851:8]=0x45c9314503348d48// RELOC 32 page_offset_base
        
    loc_0x08181851:
        // CODE XREFS from sym.osl_dma_map @ 0x818184a(r), 0x81818d1(x)
        rsi = rbx + rax
        r9d = 0
        r8d = r13d
        rcx = r12
        rsi >>>= 0xc
        rdi = rbp     // rsp
        rsi <<<= 6
        rsi += qword [0x08181870] // [0x8181870:8]=0x415d5b00000000e8// RELOC 32 vmemmap_base
        // DATA XREF from sym.osl_dma_map @ 0x8181869(r)
        0x8181875 ()  // RELOC 32 dma_map_page_attrs // 0x8181875(0x178000, 0x415d5b00000000e8, 0x0, 0x0)
        return rax;
    loc_0x08181875: // orphan
         // CODE XREFS from sym.osl_dma_map @ 0x8181870(x), 0x8181890(x)
         rbx = pop ()
         rbp = pop ()
         r12 = pop ()
         r13 = pop ()
         r14 = pop ()
         
    loc_0x0818188b: // orphan
         // CODE XREF from reloc.dev_driver_string @ +0x18(x)
         eax = 0xffffffff         // -1
         
         goto loc_0x08181892;
    loc_0x081818a5: // orphan
         rbx = qword [r14 + 0xc8]

    loc_0x081818ca: // orphan
         // CODE XREF from sym.osl_dma_map @ 0x818183d(x)
         rax = qword [0x081818d1] // [0x81818d1:8]=0xf2e66ffffff7be9// RELOC 32 phys_base // DATA XREF from sym.osl_dma_map @ 0x81818ca(r)
         
}

