// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.wlc_bmac_hw_up (int64_t arg1) {
        push (rbp)
        rbp = rsp
        push (r13)
        push (r12)
        push (rbx)
        rbx = rdi     // arg1
        rsp -= 8
        rax = qword [rdi] // arg1
        rdx = qword [rax]
        v = byte [rdx + 0x40] - 0
        if (v) goto loc_0x80659a7 // unlikely
        goto loc_0x080656b6;
    loc_0x080659a7:
        // CALL XREFS from sym.wlc_bmac_hw_up @ 0x80656b0(x), 0x806597c(x), 0x8065985(x), 0x80659a2(x)
        r10 = pop ()
        rbx = pop ()
        r12 = pop ()
        r13 = pop ()
        leave         // rsp
        return
        goto loc_0x080656c0;
        return rax;
    loc_0x080656c0:
        rdi = qword [rdi + 0xb8] // arg1
        ecx = 0
        edx = 0
        esi = 1
        0x80656d5 ()  // RELOC 32 si_survive_perst_war @ 0x0801f9d7 - 0x80656d5 // 0x80656d5(-1, 0x1, 0x0, 0x0)
        
    loc_0x080656d5:
        // CALL XREFS from sym.wlc_bmac_hw_up @ 0x80656be(x), 0x80656d0(x)
        rdi = qword [rbx + 0xb8]
        v = dword [rdi + 4] - 1
        if (v) goto loc_0x80656ea // likely
        goto loc_0x080656e2;
        return rax;
    loc_0x080656e2:
        esi = dword [rdi + 0x3c]
        0x80656ea ()  // RELOC 32 si_ldo_war @ 0x0801e6fb - 0x80656ea // 0x80656ea(0x0, 0x0, 0x0, 0x0)
        
    loc_0x080656ea:
        // CALL XREFS from sym.wlc_bmac_hw_up @ 0x80656e0(x), 0x80656e5(x)
        rdi = qword [rbx + 0xb8]
        v = dword [rdi + 0x3c] - 0xa886
        if (v) goto loc_0x8065703 // likely
        goto loc_0x080656fa;
        return rax;
    loc_0x080656fa:
        rsi = qword [rbx + 0x10]
        0x8065703 ()  // RELOC 32 si_pmu_res_init @ 0x08014ceb - 0x8065703 // 0x8065703(0x0, 0xff00000000000000, 0x0, 0x0)
        
    loc_0x08065703:
        // CALL XREFS from sym.wlc_bmac_hw_up @ 0x80656f8(x), 0x80656fe(x)
        rdi = qword [rbx + 0xb8]
        v = dword [rdi + 4] - 1
        if (v) goto loc_0x8065722 // likely
        goto loc_0x08065710;
        return rax;
    loc_0x08065710:
        v = dword [rbx + 0x84] - 0x27 // '\''
        if (((unsigned) v) <= 0) goto 0x8065722 // unlikely
        goto loc_0x08065719;
    loc_0x08065722:
        // CALL XREFS from sym.wlc_bmac_hw_up @ 0x806570e(x), 0x8065717(x), 0x806571d(x)
        rdi = qword [rbx + 0xb8]
        v = dword [rdi + 4] - 1
        if (v) goto loc_0x8065741 // likely
        goto loc_0x0806572f;
    loc_0x08065741:
        // CALL XREFS from sym.wlc_bmac_hw_up @ 0x806572d(x), 0x8065736(x), 0x806573c(x)
        esi = 1
        rdi = rbx     // int64_t arg1
        0x806574e ()  // RELOC 32 wlc_bmac_xtal @ 0x08063314 - 0x806574e // 0x806574e(0x0, 0x1, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_hw_up @ 0x8065749(x)
        rdi = qword [rbx + 0xb8] // int64_t arg1
        0x806575a ()  // RELOC 32 si_clkctl_init @ 0x080204f8 - 0x806575a // 0x806575a(-1, 0x1, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_hw_up @ 0x8065755(x)
        esi = 0
        rdi = rbx
        fcn.080648c7 () // fcn.080648c7(0x0, 0x0)
        rdi = qword [rbx + 0xb8] // int64_t arg1
        0x8065770 ()  // RELOC 32 si_pcie_ltr_war @ 0x0801f945 - 0x8065770 // 0x8065770(-1, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_hw_up @ 0x806576b(x)
        rdi = rbx     // uint32_t arg1
        fcn.0806337d () // fcn.0806337d(0x0)
        rax = qword [rbx + 0xb8]
        v = dword [rax + 4] - 1
        if (v) goto loc_0x806580d // likely
        goto loc_0x08065789;
    loc_0x0806580d:
        // CALL XREFS from sym.wlc_bmac_hw_up @ 0x8065783(x), 0x80657f8(x), 0x8065808(x)
        v = byte [rbx + 0x187] - 0
        r12d = dword [rbx + 0x180]
        r13 = qword [rbx + 0x198]
        if (!v) goto loc_0x8065914 // unlikely
        goto loc_0x08065828;
    loc_0x08065914:
        // CODE XREF from sym.wlc_bmac_hw_up @ 0x8065822(x)
        rax = qword [rbx + 0xe8]
        rdi = qword [rax + 0x28] // int64_t arg1
        0x8065924 ()  // RELOC 32 wlc_phy_por_inform @ 0x080b19a9 - 0x8065924 // 0x8065924(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_hw_up @ 0x806591f(x)
        rax = qword [rbx]
        byte [rbx + 0xae] = 0
        rax = qword [rax]
        byte [rax + 0x40] = 1
        eax = dword [rbx + 0x8c]
        v = ah & 8
        if (!v) goto loc_0x806596e // likely
        goto loc_0x08065940;
    loc_0x0806596e:
        // CALL XREFS from sym.wlc_bmac_hw_up @ 0x806593e(x), 0x806594e(x), 0x8065967(x), 0x8065969(x)
        rdi = qword [rbx + 0xb8]
        v = dword [rdi + 0x3c] - 0xa8dc
        if (v) goto loc_0x80659a7 // likely
        goto loc_0x0806597e;
    loc_0x0806597e:
        v = byte [rbx + 0x8e] & 0x40
        if (!v) goto loc_0x80659a7 // unlikely
        goto loc_0x08065987;
    loc_0x08065987:
        0x806598c ()  // RELOC 32 si_btcombo_43228_war @ 0x0801faf1 - 0x806598c // 0x806598c(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.wlc_bmac_hw_up @ 0x8065987(x)
        rdi = qword [rbx + 0xb8] // int64_t arg1
        ecx = 0x20
        edx = 0x20
        esi = 1
        0x80659a7 ()  // RELOC 32 si_pmu_chipcontrol @ 0x080111ab - 0x80659a7 // 0x80659a7(-1, 0x1, 0x20, 0x20)goto loc_0x08065940;
    loc_0x08065940:
        rdi = qword [rbx + 0xb8]
        v = dword [rdi + 0x3c] - 0x4313 // '\x13C'
        if (v) goto loc_0x806596e // likely
        goto loc_0x08065950;
        goto loc_0x08065793;
        goto loc_0x08065738;
        return rax;
    loc_0x08065719: // orphan
         rsi = qword [rbx + 0x10]
         0x8065722 ()             // RELOC 32 si_pmu_res_init @ 0x08014ceb - 0x8065722 // 0x8065722(0x0, 0xff00000000000000, 0x0, 0x0)

    loc_0x0806572f: // orphan
         v = dword [rdi + 0x3c] - 0x4350 // 'PC'
         if (v) 
         goto loc_0x08065738;
    loc_0x08065738: // orphan
         rsi = qword [rbx + 0x10]
         0x8065741 ()             // RELOC 32 si_pmu_chip_init @ 0x08015583 - 0x8065741 // 0x8065741(0x0, 0xff00000000000000, 0x0, 0x0)

    loc_0x08065789: // orphan
         eax = dword [rax + 0x3c]
         v = eax - 0xa9c4
         if (!v) 
         goto loc_0x08065793;
    loc_0x08065793: // orphan
         v = eax - 0x4360         // '`C'
         if (!v) 
         goto loc_0x0806579a;
    loc_0x0806579a: // orphan
         v = eax - 0x4352         // 'RC'
         if (v) 
         goto loc_0x080657a1;
    loc_0x080657a1: // orphan
         // CODE XREFS from sym.wlc_bmac_hw_up @ 0x8065791(x), 0x8065798(x)
         esi = dword [rbx + 0x1c0]
         rdi = rbx                // int64_t arg1
         0x80657af ()             // RELOC 32 wlc_bmac_4360_pcie2_war @ 0x08065378 - 0x80657af // 0x80657af(0x0, 0x1fe, 0x0, 0x0)

    loc_0x080657af: // orphan
         // CALL XREFS from sym.wlc_bmac_hw_up @ 0x806579f(x), 0x80657aa(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         0x80657bb ()             // RELOC 32 si_pci_fixcfg @ 0x08021e98 - 0x80657bb // 0x80657bb(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_hw_up @ 0x80657b6(x)
         rdi = qword [rbx + 0xb8]
         eax = dword [rdi + 0x3c]
         edx = rax - 0xa8d8
         v = edx - 1
         if (((unsigned) v) <= 0) 
         goto loc_0x080657d0;
    loc_0x080657d0: // orphan
         v = eax - 0xa99d
         if (v) 
         goto loc_0x080657d7;
    loc_0x080657d7: // orphan
         // CODE XREF from sym.wlc_bmac_hw_up @ 0x80657ce(x)
         edx = 0
         esi = 0x812
         0x80657e3 ()             // RELOC 32 si_setcore @ 0x0801f8ed - 0x80657e3 // 0x80657e3(0x0, 0x812, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_hw_up @ 0x80657de(x)
         qword [rbx + 0xd0] = rax

    loc_0x080657ea: // orphan
         // CODE XREF from sym.wlc_bmac_hw_up @ 0x80657d5(x)
         rdi = qword [rbx + 0xb8]
         v = dword [rdi + 0x3c] - 0x4313 // '\x13C'
         if (v) 
         goto loc_0x080657fa;
    loc_0x080657fa: // orphan
         esi = 0
         0x8065801 ()             // RELOC 32 si_clk_pmu_htavail_set @ 0x0801e9de - 0x8065801 // 0x8065801(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_hw_up @ 0x80657fc(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         0x806580d ()             // RELOC 32 si_pmu_synth_pwrsw_4313_war @ 0x0801fbff - 0x806580d // 0x806580d(-1, 0x0, 0x0, 0x0)

    loc_0x08065828: // orphan
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0
         edx = 0
         esi = r12d
         0x806583b ()             // RELOC 32 si_gpiocontrol @ 0x080239d1 - 0x806583b // 0x806583b(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_hw_up @ 0x8065836(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         edx = r12d
         esi = r12d
         0x806584d ()             // RELOC 32 si_gpioled @ 0x08023cc3 - 0x806584d // 0x806584d(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_hw_up @ 0x8065848(x)
         rax = r13 + 8
         rdi = r13 + 0x308
         edx = 0
         esi = 1
         
         goto loc_0x08065861;
    loc_0x08065861: // orphan
         // CODE XREF from sym.wlc_bmac_hw_up @ 0x8065879(x)
         v = byte [rax + 4] - 0
         if (v) 
         goto loc_0x08065867;
    loc_0x08065867: // orphan
         ecx = dword [rax]
         r8d = esi
         r8d <<<= cl
         edx |= r8d

    loc_0x08065872: // orphan
         // CODE XREF from sym.wlc_bmac_hw_up @ 0x8065865(x)
         rax += 0x18

    loc_0x08065876: // orphan
         // CODE XREF from sym.wlc_bmac_hw_up @ 0x806585f(x)
         v = rax - rdi
         if (v) 
         goto loc_0x0806587b;
    loc_0x0806587b: // orphan
         edx &= r12d
         v = byte [rbx + 0x91] & 8
         rdi = qword [rbx + 0xb8]
         if (v) 
         goto loc_0x0806588e;
    loc_0x0806588e: // orphan
         ecx = 0
         esi = r12d
         0x8065898 ()             // RELOC 32 si_gpioout @ 0x08023bea - 0x8065898 // 0x8065898(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_hw_up @ 0x8065893(x)
         dword [r13 + 0x308] = eax
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0
         edx = r12d
         esi = r12d
         0x80658b3 ()             // RELOC 32 si_gpioouten @ 0x08023ba5 - 0x80658b3 // 0x80658b3(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_hw_up @ 0x80658ae(x)
         
         goto loc_0x080658b5;
    loc_0x080658b5: // orphan
         // CODE XREF from sym.wlc_bmac_hw_up @ 0x806588c(x)
         edx = !edx
         ecx = 0
         esi = r12d
         edx &= r12d
         0x80658c4 ()             // RELOC 32 si_gpioout @ 0x08023bea - 0x80658c4 // 0x80658c4(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_hw_up @ 0x80658bf(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0
         edx = 0
         esi = r12d
         0x80658d7 ()             // RELOC 32 si_gpioouten @ 0x08023ba5 - 0x80658d7 // 0x80658d7(-1, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_hw_up @ 0x80658d2(x)
         dword [r13 + 0x308] = eax
         rdi = qword [rbx + 0xb8]
         v = dword [rdi + 0x14] - 0x13
         if (v <= 0) 
         goto loc_0x080658eb;
    loc_0x080658eb: // orphan
         ecx = 0
         edx = r12d
         esi = 1
         0x80658fa ()             // RELOC 32 si_gpiopull @ 0x08023cfd - 0x80658fa // 0x80658fa(0x0, 0x1, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_hw_up @ 0x80658f5(x)
         rdi = qword [rbx + 0xb8] // int64_t arg1
         ecx = 0
         edx = r12d
         esi = 0
         0x806590d ()             // RELOC 32 si_gpiopull @ 0x08023cfd - 0x806590d // 0x806590d(-1, 0x0, 0x0, 0x0)

    loc_0x0806590d: // orphan
         // CALL XREFS from sym.wlc_bmac_hw_up @ 0x80658b3(x), 0x80658e9(x), 0x8065908(x)
         dword [r13 + 0x30c] = r12d

    loc_0x08065950: // orphan
         v = word [rbx + 0x8a] - 0x124f // 'O\x12'
         if (((unsigned) v) <= 0) 
         goto loc_0x0806595b;
    loc_0x0806595b: // orphan
         v = eax & 0x400000
         if (v) 
         goto loc_0x08065962;
    loc_0x08065962: // orphan
         // CODE XREF from sym.wlc_bmac_hw_up @ 0x8065959(x)
         0x8065967 ()             // RELOC 32 si_epa_4313war @ 0x0801fc5c - 0x8065967 // 0x8065967(0x0, 0x0, 0x0, 0x0) // CALL XREF from sym.wlc_bmac_hw_up @ 0x8065962(x)
         
         goto loc_0x08065969;
    loc_0x08065969: // orphan
         // CODE XREF from sym.wlc_bmac_hw_up @ 0x8065960(x)
         0x806596e ()             // RELOC 32 si_btcombo_p250_4313_war @ 0x0801fb95 - 0x806596e // 0x806596e(0x0, 0x0, 0x0, 0x0)

}

