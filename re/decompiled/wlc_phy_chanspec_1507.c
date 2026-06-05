[38;2;58;150;221m// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
[0m[38;2;197;15;31mint[0m fcn.[38;2;19;161;14m08088911[0m ([38;2;197;15;31mint[0m rdi, [38;2;197;15;31mint[0m rsi) {
        bh = [38;2;19;161;14m0xb3[0m     [38;2;58;150;221m// 179
[0m        [38;2;136;23;152mif[0m (v <= [38;2;19;161;14m0[0m) [38;2;136;23;152mgoto[0m loc_0x8088916 [38;2;58;150;221m// unlikely
[0m        [38;2;136;23;152mgoto[0m loc_0x08088915;
    loc_0x08088916:
        byte [rax - [38;2;19;161;14m0x77[0m] += cl
        fucompi st([38;2;19;161;14m0[0m)
        byte [rax] += al[38;2;58;150;221m// RELOC 32 wlc_phy_chanspec_set @ 0x080b5d88 - 0x808891f
[0m        byte [rax] += al
        
    loc_0x0808891f:
        [38;2;58;150;221m// CALL XREF from fcn.08088911 @ 0x808891a(x)
[0m        [38;2;136;23;152mgoto[0m loc_0x808894c
        [38;2;136;23;152mreturn[0m rax;
    loc_0x08088915: [38;2;58;150;221m// orphan
[0m     ~   byte [rax] += al
         byte [rax - [38;2;19;161;14m0x77[0m] += cl
         fucompi st([38;2;19;161;14m0[0m)
         byte [rax] += al         [38;2;58;150;221m// RELOC 32 wlc_phy_chanspec_set @ 0x080b5d88 - 0x808891f
[0m         byte [rax] += al

}

