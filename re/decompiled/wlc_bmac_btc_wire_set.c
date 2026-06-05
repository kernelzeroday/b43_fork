// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_btc_wire_set (int64_t arg1, int64_t arg2) {
        push (rbp)
        v = esi - 4   // arg2
        eax = 0xfffffffe // 4294967294
        rbp = rsp
        if (v > 0) goto loc_0x80601d8 // unlikely
        goto loc_0x0806008e;
    loc_0x080601d8:
        // CODE XREFS from sym.wlc_bmac_btc_wire_set @ 0x8060088(x), 0x806017a(x)
        leave         // rsp
        return
        goto loc_0x08060096;
        return rax;
    loc_0x08060096:
        v = dword [rdi + 0x84] - 0xe // arg1
        if (((unsigned) v) <= 0) goto 0x80600b2 // unlikely
        goto loc_0x0806009f;
    loc_0x080600b2:
        // CODE XREFS from sym.wlc_bmac_btc_wire_set @ 0x806009d(x), 0x80600aa(x)
        v = byte [rdi + 0x8c] & 1 // arg1
        if (!v) goto loc_0x80600ef // likely
        goto loc_0x080600bb;
    loc_0x080600ef:
        // CODE XREFS from sym.wlc_bmac_btc_wire_set @ 0x80600b9(x), 0x80600c2(x), 0x80600d4(x), 0x80600dd(x)
        eax = dword [rdi + 0x90] // arg1
        v = al & al
        jns 0x8060114 // likely
        goto loc_0x080600f9;
    loc_0x08060114:
        // CODE XREF from sym.wlc_bmac_btc_wire_set @ 0x80600f7(x)
        rax = qword [rdi + 0xb0] // arg1
        dword [rax + 4] = 2
        
    loc_0x08060122:
        // CODE XREFS from sym.wlc_bmac_btc_wire_set @ 0x80600ed(x), 0x8060112(x)
        v = dword [rdi + 0x84] - 0xc // arg1
        if (v) goto loc_0x8060166 // likely
        goto loc_0x0806012b;
        goto loc_0x080600c4;
        goto loc_0x080600ac;
        return rax;
    loc_0x080600ac:
        v = byte [rax + 0x1c] & 1
        if (!v) goto loc_0x80600d6 // likely
        goto loc_0x080600b2;
    loc_0x080600d6:
        // CODE XREFS from sym.wlc_bmac_btc_wire_set @ 0x80600b0(x), 0x80600d0(x)
        v = byte [rdi + 0xa7] & 0x20 // arg1
        if (!v) goto loc_0x80600ef // likely
        goto loc_0x080600df;
    loc_0x080600df:
        rax = qword [rdi + 0xb0] // arg1
        dword [rax + 4] = 3
        goto loc_0x8060122goto loc_0x080600b2;
        return rax;
    loc_0x080600bb:
        v = byte [rdi + 0x90] - 0 // arg1
        js 0x80600ef  // unlikely
        return rax;
    loc_0x080600c4:
        rax = qword [rdi + 0xb8] // arg1
        eax = dword [rax + 0x1c]
        v = al & 1
        if (v) goto loc_0x80600d6 // unlikely
        goto loc_0x080600d2;
    loc_0x080600d2:
        v = al & 4
        if (!v) goto loc_0x80600ef // likely
        goto loc_0x080600d6;
        return rax;
    loc_0x0806009f: // orphan
         rax = qword [rdi + 0xb8] // arg1
         v = byte [rax + 0x1b] & 0x20
         if (!v) 
    loc_0x080600f9: // orphan
         eax &= 0x2000000
         rdx = qword [rdi + 0xb0] // arg1
         v = eax - 1
         eax = eax - eax
         eax = !eax
         eax += 4
         dword [rdx + 4] = eax
         
         goto loc_0x08060114;
    loc_0x0806012b: // orphan
         rax = qword [rdi + 0xb8] // arg1
         v = dword [rax + 0x30] - 0x106b // 'k\x10'
         if (v) 
         goto loc_0x0806013b;
    loc_0x0806013b: // orphan
         eax = dword [rax + 0x28]
         v = eax - 0x90
         if (!v) 
         goto loc_0x08060145;
    loc_0x08060145: // orphan
         v = eax - 0x8b
         if (v) 
         goto loc_0x0806014c;
    loc_0x0806014c: // orphan
         // CODE XREF from sym.wlc_bmac_btc_wire_set @ 0x8060143(x)
         rax = qword [rdi + 0xb0] // arg1
         dword [rax + 4] = 3
         
         goto loc_0x0806015c;
    loc_0x0806015c: // orphan
         // CODE XREF from sym.wlc_bmac_btc_wire_set @ 0x8060090(x)
         rax = qword [rdi + 0xb0] // arg1
         dword [rax + 4] = esi    // arg2

    loc_0x08060166: // orphan
         // CODE XREFS from sym.wlc_bmac_btc_wire_set @ 0x8060129(x), 0x8060139(x), 0x806014a(x), 0x806015a(x)
         rcx = qword [rdi + 0xb0] // arg1
         byte [rdi + 0xae] = 0    // arg1
         eax = 0
         v = dword [rcx + 4] - 2
         if (v <= 0) 
         goto loc_0x0806017c;
    loc_0x0806017c: // orphan
         rax = qword [rdi + 0xb8] // arg1
         edx = dword [rax + 0x3c]
         v = edx - 0xa8d8
         if (!v) 
         goto loc_0x0806018e;
    loc_0x0806018e: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x08060190;
    loc_0x08060190: // orphan
         v = edx - 0x4312         // '\x12C'
         eax = 0x10
         if (!v) 
         goto loc_0x0806019d;
    loc_0x0806019d: // orphan
         v = edx - 0x4313         // '\x13C'
         al = 0x60                // '`'
         if (v) 
         goto loc_0x080601a7;
    loc_0x080601a7: // orphan
         
         goto loc_0x080601a9;
    loc_0x080601a9: // orphan
         // CODE XREF from sym.wlc_bmac_btc_wire_set @ 0x806018e(x)
         v = edx - 0xa8d9
         if (!v) 
         goto loc_0x080601b1;
    loc_0x080601b1: // orphan
         v = edx - 0xa99d
         if (!v) 
         goto loc_0x080601b9;
    loc_0x080601b9: // orphan
         // CODE XREF from sym.wlc_bmac_btc_wire_set @ 0x80601a5(x)
         eax = 0
         
         goto loc_0x080601bd;
    loc_0x080601bd: // orphan
         // CODE XREFS from sym.wlc_bmac_btc_wire_set @ 0x806018c(x), 0x80601b7(x)
         v = byte [rdi + 0x8e] & 0x40 // arg1
         eax = 0x20
         if (!v) 
         goto loc_0x080601cb;
    loc_0x080601cb: // orphan
         // CODE XREF from sym.wlc_bmac_btc_wire_set @ 0x80601af(x)
         eax = 0xe0

    loc_0x080601d0: // orphan
         // CODE XREFS from sym.wlc_bmac_btc_wire_set @ 0x806019b(x), 0x80601a7(x), 0x80601bb(x), 0x80601c9(x)
         dword [rcx + 0x10] = eax
         dword [rcx + 0xc] = eax
         eax = 0

}

