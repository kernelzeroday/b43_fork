// callconv: rax amd64 (rdi, rsi, rdx, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4);
void sym.si_pmu_swreg_init (int64_t arg1, int64_t arg2) {
        push (rbp)
        rbp = rsp
        push (r14)
        push (r13)
        push (r12)
        r12 = rsi     // arg2
        push (rbx)
        eax = dword [rdi + 0x3c] // arg1
        rbx = rdi     // arg1
        v = eax - 0x4330 // '0C'
        if (!v) goto loc_0x8015941 // unlikely
        goto loc_0x0801575a;
    loc_0x08015941:
        // CALL XREFS from sym.si_pmu_swreg_init @ 0x8015754(x), 0x80157b1(x), 0x8015928(x), 0x801593c(x)
        edi = 0       // int64_t arg1
        rsi = .rodata.str1.1// RELOC 32 .rodata.str1.1 @ 0x0849747c + 0x178d // int64_t arg2
        0x801594f ()  // RELOC 32 getintvar @ 0x0800ba5a - 0x801594f // 0x801594f(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_swreg_init @ 0x801594a(x)
        edx = 0x5dc   // 1500
        v = ax & ax
        if (!v) eax = edx
        edx = 0
        v = ax - word [0x08015963] // [0x8015963:2]=0xf74// RELOC 32 cbuck2vreg_tbl @ 0x084a09c8 - 0x8015963
        // DATA XREF from sym.si_pmu_swreg_init @ 0x801595c(r)
        if (!v) goto loc_0x8015974 // unlikely
        goto loc_0x08015965;
    loc_0x08015974:
        // CODE XREF from sym.si_pmu_swreg_init @ 0x8015963(x)
        edx = edx
        r13b = byte [rdx*4]// RELOC 32 cbuck2vreg_tbl @ 0x084a09c8 + 0x2
        v = r13b & r13b
        js 0x8015a49  // unlikely
        goto loc_0x08015987;
    loc_0x08015a49:
        // XREFS: CODE 0x08015773  CODE 0x08015790  CODE 0x080157ab
        // XREFS: CODE 0x080157ba  CODE 0x0801582d  CODE 0x08015846
        // XREFS: CODE 0x0801589b  CODE 0x0801596c  CODE 0x08015981
        // XREFS: CODE 0x080159b1  CODE 0x080159ba  CODE 0x080159d2
        // XREFS: CALL 0x08015a44
        rsi = r12     // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x8015a54 ()  // RELOC 32 si_pmu_otp_regcontrol @ 0x08015662 - 0x8015a54 // 0x8015a54(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_swreg_init @ 0x8015a4f(x)
        rbx = pop ()
        r12 = pop ()  // rsp
        r13 = pop ()
        r14 = pop ()
        leave         // rsp
        return
        goto loc_0x08015972;
        goto loc_0x0801575c;
        return rax;
    loc_0x0801575c:
        v = eax - 0x4315 // '\x15C'
        if (!v) goto loc_0x8015842 // unlikely
        goto loc_0x08015767;
    loc_0x08015842:
        // CODE XREF from sym.si_pmu_swreg_init @ 0x8015761(x)
        v = dword [rdi + 0x40] - 2 // arg1
        if (v) goto loc_0x8015a49 // likely
        goto loc_0x0801584c;
    loc_0x0801584c:
        0x8015851 ()  // RELOC 32 si_coreidx @ 0x0801df68 - 0x8015851 // 0x8015851(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_swreg_init @ 0x801584c(x)
        esi = 0       // int64_t arg2
        rdi = rbx     // int64_t arg1
        r13d = eax
        0x801585e ()  // RELOC 32 si_setcoreidx @ 0x0801f487 - 0x801585e // 0x801585e(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_swreg_init @ 0x8015859(x)
        r14 = rax
        rsi = rax + 0x658 // int64_t arg2
        edi = 4       // int64_t arg1
        r14 += 0x65c  // 1628
        0x8015879 ()  // RELOC 32 osl_writel @ 0x08181d50 - 0x8015879 // 0x8015879(0x4, 0x658, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_swreg_init @ 0x8015874(x)
        rdi = r14     // int64_t arg1
        0x8015881 ()  // RELOC 32 osl_readl @ 0x08181ce0 - 0x8015881 // 0x8015881(0x65c, 0x658, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_swreg_init @ 0x801587c(x)
        eax |= 0x10000
        rsi = r14     // int64_t arg2
        edi = eax     // int64_t arg1
        0x8015890 ()  // RELOC 32 osl_writel @ 0x08181d50 - 0x8015890 // 0x8015890(0x10000, 0x65c, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_swreg_init @ 0x801588b(x)
        esi = r13d    // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x801589b ()  // RELOC 32 si_setcoreidx @ 0x0801f487 - 0x801589b // 0x801589b(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_swreg_init @ 0x8015896(x)
        goto loc_0x8015a49goto loc_0x08015767;
    loc_0x08015767:
        v = eax - 0x4325 // '%C'
        if (!v) goto loc_0x80157b6 // unlikely
        goto loc_0x0801576e;
        return rax;
    loc_0x0801576e:
        v = eax - 0x4314 // '\x14C'
        if (v) goto loc_0x8015a49 // likely
        goto loc_0x08015779;
    loc_0x08015779:
        goto loc_0x80159b6
        
    loc_0x080159b6:
        // CODE XREF from sym.si_pmu_swreg_init @ 0x8015779(x)
        v = dword [rdi + 0x40] - 0 // arg1
        if (v) goto loc_0x8015a49 // unlikely
        goto loc_0x080159c0;
        return rax;
    loc_0x080159c0:
        ecx = 0
        edx = 2
        goto loc_0x80159a6
        
    loc_0x080159a6:
        // CODE XREFS from sym.si_pmu_swreg_init @ 0x801583d(x), 0x80159c7(x)
        rsi = r12     // int64_t arg2
        rdi = rbx     // int64_t arg1
        0x80159b1 ()  // RELOC 32 si_pmu_set_ldo_voltage @ 0x08010dd5 - 0x80159b1 // 0x80159b1(0x0, 0x0, 0x0, 0x0)
        // CALL XREF from sym.si_pmu_swreg_init @ 0x80159ac(x)
        goto loc_0x8015a49
    loc_0x0801577e: // orphan
         // CODE XREF from sym.si_pmu_swreg_init @ 0x801575a(x)
         v = eax - 0x4336         // '6C'
         if (!v) 
         goto loc_0x08015789;
    loc_0x08015789: // orphan
         if (((unsigned) v) > 0) 
         goto loc_0x0801578b;
    loc_0x0801578b: // orphan
         v = eax - 0x4334         // '4C'
         if (v) 
         goto loc_0x08015796;
    loc_0x08015796: // orphan
         
         goto loc_0x0801579b;
    loc_0x0801579b: // orphan
         // CODE XREF from sym.si_pmu_swreg_init @ 0x8015789(x)
         v = eax - 0xa887
         if (!v) 
         goto loc_0x080157a6;
    loc_0x080157a6: // orphan
         v = eax - 0xa962
         if (v) 
         goto loc_0x080157b1;
    loc_0x080157b1: // orphan
         
         goto loc_0x080157b6;
    loc_0x080157b6: // orphan
         // CODE XREF from sym.si_pmu_swreg_init @ 0x801576c(x)
         v = dword [rdi + 0x40] - 2 // arg1
         if (((unsigned) v) <= 0) 
         goto loc_0x080157c0;
    loc_0x080157c0: // orphan
         v = byte [rdi + 0x49] & 2 // arg1
         if (!v) 
         goto loc_0x080157c6;
    loc_0x080157c6: // orphan
         ecx = 0xf
         edx = 5
         0x80157d5 ()             // RELOC 32 si_pmu_set_ldo_voltage @ 0x08010dd5 - 0x80157d5 // 0x80157d5(0x0, 0x0, 0x5, 0xf) // CALL XREF from sym.si_pmu_swreg_init @ 0x80157d0(x)
         ecx = 0xf
         edx = 6
         rsi = r12                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80157ea ()             // RELOC 32 si_pmu_set_ldo_voltage @ 0x08010dd5 - 0x80157ea // 0x80157ea(0x0, 0x0, 0x6, 0xf)

    loc_0x080157ea: // orphan
         // CALL XREFS from sym.si_pmu_swreg_init @ 0x80157c4(x), 0x80157e5(x)
         ecx = 0xb
         edx = 7
         rsi = r12                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80157ff ()             // RELOC 32 si_pmu_set_ldo_voltage @ 0x08010dd5 - 0x80157ff // 0x80157ff(0x0, 0x0, 0x7, 0xb) // CALL XREF from sym.si_pmu_swreg_init @ 0x80157fa(x)
         ecx = 0xb
         edx = 8
         rsi = r12                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8015814 ()             // RELOC 32 si_pmu_set_ldo_voltage @ 0x08010dd5 - 0x8015814 // 0x8015814(0x0, 0x0, 0x8, 0xb) // CALL XREF from sym.si_pmu_swreg_init @ 0x801580f(x)
         ecx = 1
         edx = 9
         rsi = r12                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8015829 ()             // RELOC 32 si_pmu_set_ldo_voltage @ 0x08010dd5 - 0x8015829 // 0x8015829(0x0, 0x0, 0x9, 0x1) // CALL XREF from sym.si_pmu_swreg_init @ 0x8015824(x)
         v = byte [rbx + 0x37] & 4
         if (!v) 
         goto loc_0x08015833;
    loc_0x08015833: // orphan
         ecx = 1
         edx = 0xa
         
         goto loc_0x08015842;
    loc_0x080158a0: // orphan
         // CODE XREF from sym.si_pmu_swreg_init @ 0x8015783(x)
         v = dword [rdi + 0x40] - 1 // arg1
         if (((unsigned) v) > 0) 
         goto loc_0x080158a6;
    loc_0x080158a6: // orphan
         ecx = 0xe
         edx = 5
         0x80158b5 ()             // RELOC 32 si_pmu_set_ldo_voltage @ 0x08010dd5 - 0x80158b5 // 0x80158b5(0x0, 0x0, 0x5, 0xe) // CALL XREF from sym.si_pmu_swreg_init @ 0x80158b0(x)
         ecx = 0xe
         edx = 6
         rsi = r12                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80158ca ()             // RELOC 32 si_pmu_set_ldo_voltage @ 0x08010dd5 - 0x80158ca // 0x80158ca(0x0, 0x0, 0x6, 0xe) // CALL XREF from sym.si_pmu_swreg_init @ 0x80158c5(x)
         ecx = 0xe
         edx = 9
         rsi = r12                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80158df ()             // RELOC 32 si_pmu_set_ldo_voltage @ 0x08010dd5 - 0x80158df // 0x80158df(0x0, 0x0, 0x9, 0xe)

    loc_0x080158df: // orphan
         // CALL XREFS from sym.si_pmu_swreg_init @ 0x80158a4(x), 0x80158da(x)
         v = dword [rbx + 0x40] - 2
         if (v) 
         goto loc_0x080158e5;
    loc_0x080158e5: // orphan
         ecx = 0x16
         edx = 7
         rsi = r12                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x80158fa ()             // RELOC 32 si_pmu_set_ldo_voltage @ 0x08010dd5 - 0x80158fa // 0x80158fa(0x0, 0x0, 0x7, 0x16) // CALL XREF from sym.si_pmu_swreg_init @ 0x80158f5(x)
         ecx = 0x16
         edx = 8
         rsi = r12                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x801590f ()             // RELOC 32 si_pmu_set_ldo_voltage @ 0x08010dd5 - 0x801590f // 0x801590f(0x0, 0x0, 0x8, 0x16) // CALL XREF from sym.si_pmu_swreg_init @ 0x801590a(x)
         ecx = 3
         edx = 0xb
         rsi = r12                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8015924 ()             // RELOC 32 si_pmu_set_ldo_voltage @ 0x08010dd5 - 0x8015924 // 0x8015924(0x0, 0x0, 0xb, 0x3)

    loc_0x08015924: // orphan
         // CALL XREFS from sym.si_pmu_swreg_init @ 0x80158e3(x), 0x801591f(x)
         v = dword [rbx + 0x40] - 0
         if (v) 
         goto loc_0x0801592a;
    loc_0x0801592a: // orphan
         ecx = 0x400000
         edx = 0x400000
         esi = 2                  // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8015941 ()             // RELOC 32 si_pmu_regcontrol @ 0x08011166 - 0x8015941 // 0x8015941(0x0, 0x2, 0x400000, 0x400000)

    loc_0x08015965: // orphan
         v = ax - word [0x0801596c] // [0x801596c:2]=0x850f// RELOC 32 cbuck2vreg_tbl @ 0x084a09c8 - 0x8015968 // DATA XREF from sym.si_pmu_swreg_init @ 0x8015965(r)
         if (v) 
         goto loc_0x08015972;
    loc_0x08015972: // orphan
         dl = 1

    loc_0x08015987: // orphan
         r13d = r13b
         edx = 7
         rsi = r12                // int64_t arg2
         ecx = r13d
         rdi = rbx                // int64_t arg1
         0x801599e ()             // RELOC 32 si_pmu_set_ldo_voltage @ 0x08010dd5 - 0x801599e // 0x801599e(0x0, 0x0, 0x7, 0x0) // CALL XREF from sym.si_pmu_swreg_init @ 0x8015999(x)
         ecx = r13d
         edx = 8

    loc_0x080159c9: // orphan
         // CODE XREF from sym.si_pmu_swreg_init @ 0x8015796(x)
         eax = dword [rdi + 0x48] // arg1
         eax &= 7
         v = eax - 6
         if (!v) 
         goto loc_0x080159d4;
    loc_0x080159d4: // orphan
         ecx = 0x800000
         edx = 0x800000
         esi = 2
         
         goto loc_0x080159e5;
    loc_0x080159e5: // orphan
         // CODE XREF from sym.si_pmu_swreg_init @ 0x80157a0(x)
         ecx = 2
         edx = 2
         esi = 0                  // int64_t arg2
         0x80159f6 ()             // RELOC 32 si_pmu_regcontrol @ 0x08011166 - 0x80159f6 // 0x80159f6(0x0, 0x0, 0x2, 0x2) // CALL XREF from sym.si_pmu_swreg_init @ 0x80159f1(x)
         ecx = 2
         edx = 7
         rsi = r12                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8015a0b ()             // RELOC 32 si_pmu_set_ldo_voltage @ 0x08010dd5 - 0x8015a0b // 0x8015a0b(0x0, 0x0, 0x7, 0x2) // CALL XREF from sym.si_pmu_swreg_init @ 0x8015a06(x)
         ecx = 2
         edx = 8
         rsi = r12                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8015a20 ()             // RELOC 32 si_pmu_set_ldo_voltage @ 0x08010dd5 - 0x8015a20 // 0x8015a20(0x0, 0x0, 0x8, 0x2) // CALL XREF from sym.si_pmu_swreg_init @ 0x8015a1b(x)
         ecx = 7
         edx = 9
         rsi = r12                // int64_t arg2
         rdi = rbx                // int64_t arg1
         0x8015a35 ()             // RELOC 32 si_pmu_set_ldo_voltage @ 0x08010dd5 - 0x8015a35 // 0x8015a35(0x0, 0x0, 0x9, 0x7) // CALL XREF from sym.si_pmu_swreg_init @ 0x8015a30(x)
         ecx = 0x10
         edx = 0x3f               // '?'
         esi = 0

    loc_0x08015a41: // orphan
         // CODE XREF from sym.si_pmu_swreg_init @ 0x80159e3(x)
         rdi = rbx                // int64_t arg1
         0x8015a49 ()             // RELOC 32 si_pmu_chipcontrol @ 0x080111ab - 0x8015a49 // 0x8015a49(0x0, 0x0, 0x0, 0x0)

}

