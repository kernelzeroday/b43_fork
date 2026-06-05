// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.si_muxenab (int64_t arg1, int64_t arg2) {
        push (rbp)
        ecx = 0
        edx = 0
        rbp = rsp
        push (r15)
        push (r14)
        r14 = rdi     // arg1
        push (r13)
        push (r12)
        r12d = esi    // arg2
        esi = 1       // int64_t arg2
        push (rbx)
        rsp -= 0x18
        0x8022875 ()  // RELOC 32 si_pmu_chipcontrol @ 0x080111ab - 0x8022875 // 0x8022875(0x0, 0x1, 0x0, 0x0)
        // CALL XREF from sym.si_muxenab @ 0x8022870(x)
        ecx = 0
        edx = 0
        esi = 0x28    // '('
        rdi = r14
        r13d = eax
        fcn.08021d5d () // fcn.08021d5d(0x0, 0x28, 0x0, 0x0)
        ebx = eax
        eax = dword [r14 + 0x3c]
        v = eax - 0x4360 // '`C'
        if (!v) goto loc_0x8022972 // unlikely
        goto loc_0x0802289a;
    loc_0x08022972:
        // CODE XREFS from sym.si_muxenab @ 0x8022894(x), 0x80228f9(x), 0x8022906(x)
        eax = ebx
        eax |= 2
        r12b &= 1
        goto loc_0x8022a25
        
    loc_0x08022a25:
        // CODE XREFS from sym.si_muxenab @ 0x802294f(x), 0x802297b(x)
        if (!zf) ebx = eax
        goto loc_0x8022b1c
        goto loc_0x0802289c;
        return rax;
    loc_0x0802289c:
        v = eax - 0x4336 // '6C'
        if (!v) goto loc_0x8022954 // unlikely
        goto loc_0x080228a7;
    loc_0x08022954:
        // CODE XREF from sym.si_muxenab @ 0x80228a1(x)
        r12b &= 1
        if (!v) goto loc_0x8022966 // likely
        goto loc_0x0802295a;
    loc_0x08022966:
        // CODE XREF from sym.si_muxenab @ 0x8022958(x)
        r13d &= 0xfeffffff
        goto loc_0x8022b1c
        
    loc_0x08022b1c:
        // XREFS: CODE 0x080228b5  CODE 0x080228e9  CODE 0x08022900
        // XREFS: CODE 0x08022961  CODE 0x0802296d  CODE 0x08022a28
        // XREFS: CODE 0x08022a3f  CODE 0x08022a62  CODE 0x08022ab8
        // XREFS: CODE 0x08022ac5  CODE 0x08022adf  CODE 0x08022ae8
        // XREFS: CALL 0x08022b17
        ecx = r13d
        rdi = r14     // int64_t arg1
        edx |= 0xffffffff // -1
        esi = 1       // int64_t arg2
        0x8022b2f ()  // RELOC 32 si_pmu_chipcontrol @ 0x080111ab - 0x8022b2f // 0x8022b2f(0x0, 0x1, -1, 0x0)
        // CALL XREF from sym.si_muxenab @ 0x8022b2a(x)
        ecx = ebx
        rdi = r14
        edx |= 0xffffffff // -1
        esi = 0x28    // '('
        fcn.08021d5d () // fcn.08021d5d(0x0, 0x28, -1, 0x0)
        rsp += 0x18
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         // rsp
        return
        goto loc_0x080228a9;
        return rax;
    loc_0x080228a9:
        v = eax - 0x4330 // '0C'
        if (!v) goto loc_0x8022908 // unlikely
        goto loc_0x080228b0;
    loc_0x08022908:
        // CODE XREF from sym.si_muxenab @ 0x80228ae(x)
        ebx &= 0xfffffff0 // 4294967280
        r13d &= 0xfeffffff
        eax = ebx
        eax |= 8
        v = r12b & 8
        if (!v) ebx = eax
        eax = r13d
        eax |= 0x1000000
        v = r12b & 1
        if (!zf) r13d = eax
        eax = ebx
        eax |= 1
        v = r12b & 2
        if (!zf) ebx = eax
        eax = ebx
        eax |= 2
        v = r12b & 4
        if (!zf) ebx = eax
        eax = ebx
        eax |= 4
        r12b &= 0x10
        goto loc_0x8022a25goto loc_0x080228b0;
    loc_0x080228b0:
        v = eax - 0x4335 // '5C'
        if (v) goto loc_0x8022b1c // likely
        goto loc_0x080228bb;
        return rax;
    loc_0x080228bb:
        goto loc_0x8022a44
        
    loc_0x08022a44:
        // CODE XREF from sym.si_muxenab @ 0x80228bb(x)
        eax = r12d
        eax &= 0xf
        if (!v) goto loc_0x8022ab1 // likely
        goto loc_0x08022a4c;
        return rax;
    loc_0x08022a4c:
        eax--
        edx = al
        v = al - 3
        r15d = dword [rdx*8]// RELOC 32 .rodata @ 0x0818d368 + 0x2810b4
        dl = byte [rdx*8]// RELOC 32 .rodata @ 0x0818d368 + 0x2810b0
        if (((unsigned) v) > 0) goto 0x8022b1c // likely
        goto loc_0x08022a68;
    loc_0x08022a68:
        edx = dl
        esi = r15d    // int64_t arg2
        rdi = r14     // int64_t arg1
        dword [var_34h] = edx
        edx = 6
        0x8022a7e ()  // RELOC 32 si_gci_set_functionsel @ 0x08022459 - 0x8022a7e // 0x8022a7e(0x0, 0x0, 0x6, 0x0)
        // CALL XREF from sym.si_muxenab @ 0x8022a79(x)
        esi = dword [var_34h] // int64_t arg2
        edx = 6
        rdi = r14     // int64_t arg1
        0x8022a8e ()  // RELOC 32 si_gci_set_functionsel @ 0x08022459 - 0x8022a8e // 0x8022a8e(0x0, 0x0, 0x6, 0x0)
        // CALL XREF from sym.si_muxenab @ 0x8022a89(x)
        v = dword [var_34h] - 6
        if (v) goto loc_0x8022ab1 // likely
        goto loc_0x08022a94;
    loc_0x08022ab1:
        // CALL XREFS from sym.si_muxenab @ 0x8022a4a(x), 0x8022a92(x), 0x8022a98(x), 0x8022aac(x)
        r12d &= 0xf0
        if (!v) goto loc_0x8022b1c // likely
        goto loc_0x08022aba;
    loc_0x08022aba:
        r12d >>>= 4
        r12d--
        v = r12b - 2
        if (((unsigned) v) > 0) goto 0x8022b1c // likely
        goto loc_0x08022ac7;
    loc_0x08022ac7:
        r12d = r12b
        edx = 0xa
        esi = byte [r12]// RELOC 32 .rodata @ 0x0818d368 + 0x2810d0
        goto loc_0x8022b14
        
    loc_0x08022b14:
        // CODE XREF from sym.si_muxenab @ 0x8022ad9(x)
        rdi = r14     // int64_t arg1
        0x8022b1c ()  // RELOC 32 si_gci_set_functionsel @ 0x08022459 - 0x8022b1c // 0x8022b1c(0x0, 0x0, 0x0, 0x0)
        goto loc_0x08022a9a;
        return rax;
    loc_0x08022a9a:
        ecx = 0x10
        edx = 0x10
        esi = 6       // int64_t arg2
        rdi = r14     // int64_t arg1
        0x8022ab1 ()  // RELOC 32 si_gci_chipcontrol @ 0x08022382 - 0x8022ab1 // 0x8022ab1(0x0, 0x6, 0x10, 0x10)
        break;
    loc_0x080228a7: // orphan
         if (((unsigned) v) > 0) 
    loc_0x080228c0: // orphan
         // CODE XREF from sym.si_muxenab @ 0x80228a7(x)
         v = eax - 0x4350         // 'PC'
         if (!v) 
         goto loc_0x080228cb;
    loc_0x080228cb: // orphan
         v = eax - 0x4352         // 'RC'
         
         goto loc_0x080228d2;
    loc_0x080228d2: // orphan
         // CODE XREF from sym.si_muxenab @ 0x802289a(x)
         v = eax - 0xa8eb
         if (((unsigned) v) > 0) 
         goto loc_0x080228d9;
    loc_0x080228d9: // orphan
         v = eax - 0xa8ea
         jae 0x8022a2d            // unlikely

         goto loc_0x080228e4;
    loc_0x080228e4: // orphan
         v = eax - 0xa887
         if (v) 
         goto loc_0x080228ef;
    loc_0x080228ef: // orphan
         
         goto loc_0x080228f4;
    loc_0x080228f4: // orphan
         // CODE XREF from sym.si_muxenab @ 0x80228d7(x)
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x080228fb;
    loc_0x080228fb: // orphan
         v = eax - 0xaa06

    loc_0x08022900: // orphan
         // CODE XREF from sym.si_muxenab @ 0x80228d0(x)
         if (v) 
         goto loc_0x08022906;
    loc_0x08022906: // orphan
         
         goto loc_0x08022908;
    loc_0x0802295a: // orphan
         r13d |= 0x1000000
         
         goto loc_0x08022966;
    loc_0x08022980: // orphan
         // CODE XREF from sym.si_muxenab @ 0x80228ef(x)
         eax = r12d
         eax &= 1
         v = eax - 1
         ebx = ebx - ebx
         ebx &= 0x200
         eax = ebx
         eax |= 1
         v = r12d & 0x1000
         if (!zf) ebx = eax
         eax = ebx
         eax |= 2
         v = r12d & 0x2000
         if (!zf) ebx = eax
         eax = ebx
         eax |= 4
         v = r12b & 0x20
         if (!zf) ebx = eax
         eax = ebx
         eax |= 8
         v = r12b & 0x40
         if (!zf) ebx = eax
         eax = ebx
         eax |= 0x10
         v = r12b & r12b
         cmovs ebx eax
         eax = ebx
         eax |= 0x20
         v = r12d & 0x100
         if (!v) ebx = eax
         eax = ebx
         eax |= 0x40
         v = r12d & 0x200
         if (!zf) ebx = eax
         eax = ebx
         al |= 0x80
         v = r12d & 0x400
         if (!zf) ebx = eax
         eax = ebx
         ah |= 1
         v = r12d & 0x800         // 2048
         if (!zf) ebx = eax
         eax = ebx
         ah |= 8
         v = r12b & 0x10
         if (!zf) ebx = eax
         eax = ebx
         ah |= 0x10
         r12d &= 0x4000

    loc_0x08022a2d: // orphan
         // CODE XREF from sym.si_muxenab @ 0x80228de(x)
         r13d &= 0xfffffffe       // 4294967294
         eax = r13d
         eax |= 1
         r12b &= 2
         if (!zf) r13d = eax
         
         goto loc_0x08022a44;
    loc_0x08022a94: // orphan
         v = r15d - 2
         if (v) 
    loc_0x08022adb: // orphan
         // CODE XREF from sym.si_muxenab @ 0x80228c5(x)
         r12d &= 0xf
         if (!v) 
         goto loc_0x08022ae1;
    loc_0x08022ae1: // orphan
         r12d--
         v = r12b - 2
         if (((unsigned) v) > 0) 
         goto loc_0x08022aea;
    loc_0x08022aea: // orphan
         r12d = r12b
         edx = 2
         rdi = r14                // int64_t arg1
         r15d = byte [r12*8]      // RELOC 32 .rodata @ 0x0818d368 + 0x2810e0
         esi = dword [r12*8]      // RELOC 32 .rodata @ 0x0818d368 + 0x2810e4 // int64_t arg2
         0x8022b0c ()             // RELOC 32 si_gci_set_functionsel @ 0x08022459 - 0x8022b0c // 0x8022b0c(0x0, 0x0, 0x2, 0x0) // CALL XREF from sym.si_muxenab @ 0x8022b07(x)
         edx = 2
         esi = r15d

}

