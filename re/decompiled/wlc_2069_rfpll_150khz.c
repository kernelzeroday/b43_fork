[38;2;58;150;221m// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
[0m[38;2;197;15;31mint[0m fcn.[38;2;19;161;14m0809576e[0m ([38;2;197;15;31mint[0m rdi, [38;2;197;15;31mint[0m rsi) {
        byte [rax - [38;2;19;161;14m0x77[0m] += cl
        fucompi st([38;2;19;161;14m0[0m)
        byte [rax] += al[38;2;58;150;221m// RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x8095777
[0m        byte [rax] += al
        ecx = [38;2;19;161;14m1[0m
        edx = [38;2;19;161;14m1[0m
        esi = [38;2;19;161;14m0x19e[0m   [38;2;58;150;221m// 414
[0m        rdi = rbx
        [38;2;19;161;14m0x809578e[0m ()  [38;2;58;150;221m// RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x809578e // 0x809578e(0x0, 0x19e, 0x1, 0x1)
[0m        [38;2;58;150;221m// CALL XREF from fcn.0809576e @ 0x8095789(x)
[0m        ecx = [38;2;19;161;14m0[0m
        edx = [38;2;19;161;14m1[0m
        esi = [38;2;19;161;14m0x19e[0m   [38;2;58;150;221m// 414
[0m        rdi = rbx
        [38;2;19;161;14m0x80957a2[0m ()  [38;2;58;150;221m// RELOC 32 phy_reg_mod @ 0x080b2d95 - 0x80957a2 // 0x80957a2(0x0, 0x19e, 0x1, 0x0)
[0m        [38;2;58;150;221m// CALL XREF from fcn.0809576e @ 0x809579d(x)
[0m        rax = pop ()
        rbx = pop ()
        r12 = pop ()  [38;2;58;150;221m// rsp
[0m        r13 = pop ()
        r14 = pop ()
        r15 = pop ()
        leave         [38;2;58;150;221m// rsp
[0m        [38;2;136;23;152mreturn[0m
}

