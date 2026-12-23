/**
 * PoP SoT xbox-retail-eu - Recompiled code chunk 35
 * Functions: 250 (0x003254F0 - 0x00326568)
 */

#define RECOMP_GENERATED_CODE
#include "recomp_funcs.h"
#include <math.h>

/**
 * sub_003254F0
 * Original: 0x003254F0 - 0x003254FB (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003254F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003254F0: ;
    ecx = MEM32(ebp + -24);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x14;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00362BF2(); return; /* tail jmp 0x00362BF2 */

}

/**
 * sub_003254FB
 * Original: 0x003254FB - 0x00325506 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003254FB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003254FB: ;
    ecx = MEM32(ebp + -24);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x1C;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00362BF2(); return; /* tail jmp 0x00362BF2 */

}

/**
 * sub_00325506
 * Original: 0x00325506 - 0x00325511 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325506(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325506: ;
    ecx = MEM32(ebp + -24);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x24;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00362BF2(); return; /* tail jmp 0x00362BF2 */

}

/**
 * sub_00325511
 * Original: 0x00325511 - 0x0032551B (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325511(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325511: ;
    PUSH32(esp, MEM32(ebp + -28));
    PUSH32(esp, 0x00325519u); RECOMP_ABI_CALL(0x00363863u, sub_00363863); /* call 0x00363863 */

loc_00325519: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0032551B
 * Original: 0x0032551B - 0x00325525 (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032551B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032551B: ;
    PUSH32(esp, MEM32(ebp + -28));
    PUSH32(esp, 0x00325523u); RECOMP_ABI_CALL(0x00363863u, sub_00363863); /* call 0x00363863 */

loc_00325523: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00325525
 * Original: 0x00325525 - 0x0032552F (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325525(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325525: ;
    PUSH32(esp, MEM32(ebp + -28));
    PUSH32(esp, 0x0032552Du); RECOMP_ABI_CALL(0x00363863u, sub_00363863); /* call 0x00363863 */

loc_0032552D: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0032552F
 * Original: 0x0032552F - 0x00325539 (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032552F(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032552F: ;
    PUSH32(esp, MEM32(ebp + 0x14));
    PUSH32(esp, 0x00325537u); RECOMP_ABI_CALL(0x00363863u, sub_00363863); /* call 0x00363863 */

loc_00325537: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00325539
 * Original: 0x00325539 - 0x00325543 (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325539(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325539: ;
    PUSH32(esp, MEM32(ebp + 0x14));
    PUSH32(esp, 0x00325541u); RECOMP_ABI_CALL(0x00363863u, sub_00363863); /* call 0x00363863 */

loc_00325541: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00325543
 * Original: 0x00325543 - 0x0032554D (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325543(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325543: ;
    PUSH32(esp, MEM32(ebp + 0x14));
    PUSH32(esp, 0x0032554Bu); RECOMP_ABI_CALL(0x00363863u, sub_00363863); /* call 0x00363863 */

loc_0032554B: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0032554D
 * Original: 0x0032554D - 0x00325557 (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032554D(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032554D: ;
    PUSH32(esp, MEM32(ebp + 0x14));
    PUSH32(esp, 0x00325555u); RECOMP_ABI_CALL(0x00363863u, sub_00363863); /* call 0x00363863 */

loc_00325555: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00325557
 * Original: 0x00325557 - 0x00325561 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325557(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325557: ;
    eax = 0x3BE9B0;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325561
 * Original: 0x00325561 - 0x00325569 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325561(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325561: ;
    ecx = MEM32(ebp + -40);
    g_seh_ebp = ebp; sub_003670AD(); return; /* tail jmp 0x003670AD */

}

/**
 * sub_00325569
 * Original: 0x00325569 - 0x00325574 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325569(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325569: ;
    ecx = MEM32(ebp + -40);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0036514D(); return; /* tail jmp 0x0036514D */

}

/**
 * sub_00325574
 * Original: 0x00325574 - 0x0032557F (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325574(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325574: ;
    ecx = MEM32(ebp + -40);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x14;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00365C70(); return; /* tail jmp 0x00365C70 */

}

/**
 * sub_0032557F
 * Original: 0x0032557F - 0x0032558A (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032557F(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032557F: ;
    ecx = MEM32(ebp + -40);
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x28;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00365C70(); return; /* tail jmp 0x00365C70 */

}

/**
 * sub_0032558A
 * Original: 0x0032558A - 0x00325595 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032558A(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032558A: ;
    ecx = MEM32(ebp + -40);
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x3C;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00365C70(); return; /* tail jmp 0x00365C70 */

}

/**
 * sub_00325595
 * Original: 0x00325595 - 0x0032559F (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325595(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325595: ;
    PUSH32(esp, MEM32(ebp + -20));
    PUSH32(esp, 0x0032559Du); RECOMP_ABI_CALL(0x00363863u, sub_00363863); /* call 0x00363863 */

loc_0032559D: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0032559F
 * Original: 0x0032559F - 0x003255A9 (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032559F(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032559F: ;
    PUSH32(esp, MEM32(ebp + -24));
    PUSH32(esp, 0x003255A7u); RECOMP_ABI_CALL(0x00363863u, sub_00363863); /* call 0x00363863 */

loc_003255A7: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_003255A9
 * Original: 0x003255A9 - 0x003255B3 (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003255A9(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003255A9: ;
    PUSH32(esp, MEM32(ebp + -44));
    PUSH32(esp, 0x003255B1u); RECOMP_ABI_CALL(0x00363863u, sub_00363863); /* call 0x00363863 */

loc_003255B1: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_003255B3
 * Original: 0x003255B3 - 0x003255BD (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003255B3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003255B3: ;
    eax = 0x3BEA0C;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_003255BD
 * Original: 0x003255BD - 0x003255C5 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003255BD(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003255BD: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00367C5C(); return; /* tail jmp 0x00367C5C */

}

/**
 * sub_003255C5
 * Original: 0x003255C5 - 0x003255DD (24 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003255C5(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003255C5: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x88) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x88;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0036516A(); return; /* tail jmp 0x0036516A */

    eax = 0x3BEA38;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_003255DD
 * Original: 0x003255DD - 0x003255E5 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003255DD(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003255DD: ;
    ecx = ebp + 0x18;
    g_seh_ebp = ebp; sub_00362BF2(); return; /* tail jmp 0x00362BF2 */

}

/**
 * sub_003255E5
 * Original: 0x003255E5 - 0x003255F7 (18 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003255E5(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003255E5: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_00362BF2(); return; /* tail jmp 0x00362BF2 */

    eax = 0x3BEA64;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_003255F7
 * Original: 0x003255F7 - 0x00325609 (18 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003255F7(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003255F7: ;
    ecx = ebp + 0x14;
    g_seh_ebp = ebp; sub_00362BF2(); return; /* tail jmp 0x00362BF2 */

    eax = 0x3BEA88;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325609
 * Original: 0x00325609 - 0x00325611 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325609(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325609: ;
    ecx = ebp + -60;
    g_seh_ebp = ebp; sub_0036516A(); return; /* tail jmp 0x0036516A */

}

/**
 * sub_00325611
 * Original: 0x00325611 - 0x00325623 (18 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325611(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325611: ;
    ecx = ebp + -44;
    g_seh_ebp = ebp; sub_00365190(); return; /* tail jmp 0x00365190 */

    eax = 0x3BEAB4;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325623
 * Original: 0x00325623 - 0x00325635 (18 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325623(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325623: ;
    ecx = ebp + -44;
    g_seh_ebp = ebp; sub_00362BF2(); return; /* tail jmp 0x00362BF2 */

    eax = 0x3BEAD8;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325635
 * Original: 0x00325635 - 0x0032563F (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325635(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325635: ;
    PUSH32(esp, MEM32(ebp + -24));
    PUSH32(esp, 0x0032563Du); RECOMP_ABI_CALL(0x00363863u, sub_00363863); /* call 0x00363863 */

loc_0032563D: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0032563F
 * Original: 0x0032563F - 0x00325649 (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032563F(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032563F: ;
    PUSH32(esp, MEM32(ebp + -28));
    PUSH32(esp, 0x00325647u); RECOMP_ABI_CALL(0x00363863u, sub_00363863); /* call 0x00363863 */

loc_00325647: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00325649
 * Original: 0x00325649 - 0x00325653 (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325649(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325649: ;
    PUSH32(esp, MEM32(ebp + -24));
    PUSH32(esp, 0x00325651u); RECOMP_ABI_CALL(0x00363863u, sub_00363863); /* call 0x00363863 */

loc_00325651: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00325653
 * Original: 0x00325653 - 0x0032565D (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325653(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325653: ;
    PUSH32(esp, MEM32(ebp + -28));
    PUSH32(esp, 0x0032565Bu); RECOMP_ABI_CALL(0x00363863u, sub_00363863); /* call 0x00363863 */

loc_0032565B: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0032565D
 * Original: 0x0032565D - 0x00325667 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032565D(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032565D: ;
    eax = 0x3BEB48;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325667
 * Original: 0x00325667 - 0x0032566F (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325667(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325667: ;
    ecx = ebp + -116;
    g_seh_ebp = ebp; sub_0036516A(); return; /* tail jmp 0x0036516A */

}

/**
 * sub_0032566F
 * Original: 0x0032566F - 0x00325677 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032566F(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032566F: ;
    ecx = ebp + -100;
    g_seh_ebp = ebp; sub_0036516A(); return; /* tail jmp 0x0036516A */

}

/**
 * sub_00325677
 * Original: 0x00325677 - 0x0032567F (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325677(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325677: ;
    ecx = ebp + -68;
    g_seh_ebp = ebp; sub_0036514D(); return; /* tail jmp 0x0036514D */

}

/**
 * sub_0032567F
 * Original: 0x0032567F - 0x00325687 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032567F(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032567F: ;
    ecx = ebp + -84;
    g_seh_ebp = ebp; sub_0036514D(); return; /* tail jmp 0x0036514D */

}

/**
 * sub_00325687
 * Original: 0x00325687 - 0x0032568F (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325687(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325687: ;
    ecx = ebp + -52;
    g_seh_ebp = ebp; sub_00365142(); return; /* tail jmp 0x00365142 */

}

/**
 * sub_0032568F
 * Original: 0x0032568F - 0x00325699 (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032568F(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032568F: ;
    PUSH32(esp, MEM32(ebp + -32));
    PUSH32(esp, 0x00325697u); RECOMP_ABI_CALL(0x00363863u, sub_00363863); /* call 0x00363863 */

loc_00325697: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00325699
 * Original: 0x00325699 - 0x003256A3 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325699(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325699: ;
    eax = 0x3BEB94;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_003256A3
 * Original: 0x003256A3 - 0x003256AB (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003256A3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003256A3: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00376618(); return; /* tail jmp 0x00376618 */

}

/**
 * sub_003256AB
 * Original: 0x003256AB - 0x003256B6 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003256AB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003256AB: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0037658B(); return; /* tail jmp 0x0037658B */

}

/**
 * sub_003256B6
 * Original: 0x003256B6 - 0x003256C1 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003256B6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003256B6: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0037658B(); return; /* tail jmp 0x0037658B */

}

/**
 * sub_003256C1
 * Original: 0x003256C1 - 0x003256CC (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003256C1(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003256C1: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0037658B(); return; /* tail jmp 0x0037658B */

}

/**
 * sub_003256CC
 * Original: 0x003256CC - 0x003256D7 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003256CC(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003256CC: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x40;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0037658B(); return; /* tail jmp 0x0037658B */

}

/**
 * sub_003256D7
 * Original: 0x003256D7 - 0x003256EC (21 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003256D7(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003256D7: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x50) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x50;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0037658B(); return; /* tail jmp 0x0037658B */

    eax = 0x3BEBE0;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_003256EC
 * Original: 0x003256EC - 0x003256F4 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003256EC(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003256EC: ;
    ecx = ebp + -40;
    g_seh_ebp = ebp; sub_0035EBCA(); return; /* tail jmp 0x0035EBCA */

}

/**
 * sub_003256F4
 * Original: 0x003256F4 - 0x00325706 (18 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003256F4(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003256F4: ;
    ecx = ebp + -28;
    g_seh_ebp = ebp; sub_0035EBCA(); return; /* tail jmp 0x0035EBCA */

    eax = 0x3BEC0C;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325706
 * Original: 0x00325706 - 0x00325711 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325706(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325706: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0035EBCA(); return; /* tail jmp 0x0035EBCA */

}

/**
 * sub_00325711
 * Original: 0x00325711 - 0x00325726 (21 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325711(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325711: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0035EBCA(); return; /* tail jmp 0x0035EBCA */

    eax = 0x3BEC38;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325726
 * Original: 0x00325726 - 0x00325731 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325726(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325726: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0035EBCA(); return; /* tail jmp 0x0035EBCA */

}

/**
 * sub_00325731
 * Original: 0x00325731 - 0x0032573C (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325731(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325731: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0035EBCA(); return; /* tail jmp 0x0035EBCA */

}

/**
 * sub_0032573C
 * Original: 0x0032573C - 0x00325752 (22 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032573C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032573C: ;
    PUSH32(esp, 0x374028);
    PUSH32(esp, 0x11);
    PUSH32(esp, 0x4C);
    eax = MEM32(ebp + -16);
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x40;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x00325751u); RECOMP_ABI_CALL(0x0031AE29u, sub_0031AE29); /* call 0x0031AE29 */

loc_00325751: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00325752
 * Original: 0x00325752 - 0x0032576A (24 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325752(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325752: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x54C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x54C;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00374754(); return; /* tail jmp 0x00374754 */

    eax = 0x3BEC74;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_0032576A
 * Original: 0x0032576A - 0x0032577C (18 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032576A(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032576A: ;
    ecx = ebp + -28;
    g_seh_ebp = ebp; sub_00374754(); return; /* tail jmp 0x00374754 */

    eax = 0x3BEC98;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_0032577C
 * Original: 0x0032577C - 0x0032578E (18 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032577C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032577C: ;
    ecx = ebp + -28;
    g_seh_ebp = ebp; sub_0035EBCA(); return; /* tail jmp 0x0035EBCA */

    eax = 0x3BECBC;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_0032578E
 * Original: 0x0032578E - 0x003257A0 (18 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032578E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032578E: ;
    ecx = ebp + -36;
    g_seh_ebp = ebp; sub_00374754(); return; /* tail jmp 0x00374754 */

    eax = 0x3BECE0;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_003257A0
 * Original: 0x003257A0 - 0x003257A8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003257A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003257A0: ;
    ecx = ebp + -44;
    g_seh_ebp = ebp; sub_0035EBCA(); return; /* tail jmp 0x0035EBCA */

}

/**
 * sub_003257A8
 * Original: 0x003257A8 - 0x003257BA (18 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003257A8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003257A8: ;
    ecx = ebp + -68;
    g_seh_ebp = ebp; sub_0035EBCA(); return; /* tail jmp 0x0035EBCA */

    eax = 0x3BED0C;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_003257BA
 * Original: 0x003257BA - 0x003257C2 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003257BA(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003257BA: ;
    ecx = ebp + -68;
    g_seh_ebp = ebp; sub_0035EBCA(); return; /* tail jmp 0x0035EBCA */

}

/**
 * sub_003257C2
 * Original: 0x003257C2 - 0x003257D4 (18 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003257C2(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003257C2: ;
    ecx = ebp + -56;
    g_seh_ebp = ebp; sub_0035EBCA(); return; /* tail jmp 0x0035EBCA */

    eax = 0x3BED38;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_003257D4
 * Original: 0x003257D4 - 0x003257E6 (18 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003257D4(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003257D4: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_00374754(); return; /* tail jmp 0x00374754 */

    eax = 0x3BED5C;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_003257E6
 * Original: 0x003257E6 - 0x003257F8 (18 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003257E6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003257E6: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_0035EBCA(); return; /* tail jmp 0x0035EBCA */

    eax = 0x3BED80;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_003257F8
 * Original: 0x003257F8 - 0x00325802 (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003257F8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003257F8: ;
    PUSH32(esp, MEM32(ebp + -16));
    PUSH32(esp, 0x00325800u); RECOMP_ABI_CALL(0x00363863u, sub_00363863); /* call 0x00363863 */

loc_00325800: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00325802
 * Original: 0x00325802 - 0x0032580C (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325802(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325802: ;
    eax = 0x3BEDA4;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_0032580C
 * Original: 0x0032580C - 0x00325816 (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032580C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032580C: ;
    PUSH32(esp, MEM32(ebp + 0x10));
    PUSH32(esp, 0x00325814u); RECOMP_ABI_CALL(0x00363863u, sub_00363863); /* call 0x00363863 */

loc_00325814: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00325816
 * Original: 0x00325816 - 0x00325820 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325816(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325816: ;
    eax = 0x3BEDC8;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325820
 * Original: 0x00325820 - 0x00325828 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325820(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325820: ;
    ecx = ebp + -40;
    g_seh_ebp = ebp; sub_00376464(); return; /* tail jmp 0x00376464 */

}

/**
 * sub_00325828
 * Original: 0x00325828 - 0x00325830 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325828(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325828: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_00376233(); return; /* tail jmp 0x00376233 */

}

/**
 * sub_00325830
 * Original: 0x00325830 - 0x00325838 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325830(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325830: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_00376233(); return; /* tail jmp 0x00376233 */

}

/**
 * sub_00325838
 * Original: 0x00325838 - 0x00325850 (24 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325838(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325838: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_00376233(); return; /* tail jmp 0x00376233 */

    eax = 0x3BEE04;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00325850
 * Original: 0x00325850 - 0x00325858 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325850(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325850: ;
    ecx = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_000B14C0(); return; /* tail jmp 0x000B14C0 */

}

/**
 * sub_00325870
 * Original: 0x00325870 - 0x00325878 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325870(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325870: ;
    eax = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_000AEAE0(); return; /* tail jmp 0x000AEAE0 */

}

/**
 * sub_00325890
 * Original: 0x00325890 - 0x0032589D (13 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325890(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325890: ;
    eax = MEM32(ebp + 4);
    _fb = (uint32_t)(0x2E24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x2E24;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00094750(); return; /* tail jmp 0x00094750 */

}

/**
 * sub_003258B0
 * Original: 0x003258B0 - 0x003258BB (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003258B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003258B0: ;
    eax = ebp + -2100;
    g_seh_ebp = ebp; sub_00091FD0(); return; /* tail jmp 0x00091FD0 */

}

/**
 * sub_003258BB
 * Original: 0x003258BB - 0x003258D0 (21 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003258BB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003258BB: ;
    eax = ebp + -2104;
    g_seh_ebp = ebp; sub_00094740(); return; /* tail jmp 0x00094740 */

    eax = 0x3BF050;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_003258D0
 * Original: 0x003258D0 - 0x003258DB (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003258D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003258D0: ;
    eax = ebp + -544;
    g_seh_ebp = ebp; sub_00091FD0(); return; /* tail jmp 0x00091FD0 */

}

/**
 * sub_003258DB
 * Original: 0x003258DB - 0x003258E6 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003258DB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003258DB: ;
    eax = ebp + -536;
    g_seh_ebp = ebp; sub_00091F80(); return; /* tail jmp 0x00091F80 */

}

/**
 * sub_003258E6
 * Original: 0x003258E6 - 0x00325900 (26 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003258E6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003258E6: ;
    eax = ebp + -548;
    g_seh_ebp = ebp; sub_00091F80(); return; /* tail jmp 0x00091F80 */

    eax = 0x3BF084;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00325900
 * Original: 0x00325900 - 0x0032590B (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325900(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325900: ;
    eax = ebp + -532;
    g_seh_ebp = ebp; sub_00091FD0(); return; /* tail jmp 0x00091FD0 */

}

/**
 * sub_0032590B
 * Original: 0x0032590B - 0x00325916 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032590B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032590B: ;
    eax = ebp + -528;
    g_seh_ebp = ebp; sub_00090AC0(); return; /* tail jmp 0x00090AC0 */

}

/**
 * sub_00325916
 * Original: 0x00325916 - 0x00325930 (26 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325916(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325916: ;
    eax = ebp + -536;
    g_seh_ebp = ebp; sub_00091F60(); return; /* tail jmp 0x00091F60 */

    eax = 0x3BF0DC;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00325930
 * Original: 0x00325930 - 0x0032593A (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325930(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325930: ;
    eax = 0x3BF160;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325940
 * Original: 0x00325940 - 0x00325948 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325940(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325940: ;
    eax = ebp + -24;
    g_seh_ebp = ebp; sub_000C8560(); return; /* tail jmp 0x000C8560 */

}

/**
 * sub_00325960
 * Original: 0x00325960 - 0x00325968 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325960(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325960: ;
    eax = ebp + -16;
    g_seh_ebp = ebp; sub_00091FD0(); return; /* tail jmp 0x00091FD0 */

}

/**
 * sub_00325968
 * Original: 0x00325968 - 0x00325976 (14 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325968(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00325968: ;
    eax = MEM32(0x6B6504);
    eax = eax & 0xFFFFFFFEu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(0x6B6504) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_00325976
 * Original: 0x00325976 - 0x00325980 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325976(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325976: ;
    eax = 0x3BF1B0;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325980
 * Original: 0x00325980 - 0x00325988 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325980(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325980: ;
    ecx = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_00093FD0(); return; /* tail jmp 0x00093FD0 */

}

/**
 * sub_00325988
 * Original: 0x00325988 - 0x003259A0 (24 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325988(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325988: ;
    eax = MEM32(ebp + 4);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x18;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00094000(); return; /* tail jmp 0x00094000 */

    eax = 0x3BF1DC;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_003259A0
 * Original: 0x003259A0 - 0x003259AB (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003259A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003259A0: ;
    eax = ebp + -5152;
    g_seh_ebp = ebp; sub_00091FD0(); return; /* tail jmp 0x00091FD0 */

}

/**
 * sub_003259AB
 * Original: 0x003259AB - 0x003259B6 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003259AB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003259AB: ;
    eax = ebp + -5148;
    g_seh_ebp = ebp; sub_00090AC0(); return; /* tail jmp 0x00090AC0 */

}

/**
 * sub_003259B6
 * Original: 0x003259B6 - 0x003259C1 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003259B6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003259B6: ;
    eax = ebp + -5156;
    g_seh_ebp = ebp; sub_00091F60(); return; /* tail jmp 0x00091F60 */

}

/**
 * sub_003259C1
 * Original: 0x003259C1 - 0x003259E0 (31 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003259C1(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003259C1: ;
    eax = ebp + -5156;
    g_seh_ebp = ebp; sub_00091F60(); return; /* tail jmp 0x00091F60 */

    eax = 0x3BF218;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_003259E0
 * Original: 0x003259E0 - 0x003259E8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003259E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003259E0: ;
    eax = ebp + 4;
    g_seh_ebp = ebp; sub_00091FD0(); return; /* tail jmp 0x00091FD0 */

}

/**
 * sub_00325A00
 * Original: 0x00325A00 - 0x00325A08 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325A00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325A00: ;
    ecx = ebp + -72;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325A08
 * Original: 0x00325A08 - 0x00325A20 (24 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325A08(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325A08: ;
    ecx = ebp + -44;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

    eax = 0x3BF268;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00325A20
 * Original: 0x00325A20 - 0x00325A28 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325A20(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325A20: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00319BD4(); return; /* tail jmp 0x00319BD4 */

}

/**
 * sub_00325A40
 * Original: 0x00325A40 - 0x00325A48 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325A40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325A40: ;
    esi = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_000CEC70(); return; /* tail jmp 0x000CEC70 */

}

/**
 * sub_00325A60
 * Original: 0x00325A60 - 0x00325A65 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325A60(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325A60: ;
    g_seh_ebp = ebp; sub_0003C470(); return; /* tail jmp 0x0003C470 */

}

/**
 * sub_00325A70
 * Original: 0x00325A70 - 0x00325A78 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325A70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325A70: ;
    ecx = ebp + -40;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325A90
 * Original: 0x00325A90 - 0x00325A95 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325A90(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325A90: ;
    g_seh_ebp = ebp; sub_0003C470(); return; /* tail jmp 0x0003C470 */

}

/**
 * sub_00325AA0
 * Original: 0x00325AA0 - 0x00325AA8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325AA0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325AA0: ;
    ecx = ebp + -72;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325AA8
 * Original: 0x00325AA8 - 0x00325AB0 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325AA8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325AA8: ;
    ecx = ebp + -44;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325AB0
 * Original: 0x00325AB0 - 0x00325AB8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325AB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325AB0: ;
    ecx = ebp + -100;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325AB8
 * Original: 0x00325AB8 - 0x00325AC3 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325AB8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325AB8: ;
    ecx = ebp + -156;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325AC3
 * Original: 0x00325AC3 - 0x00325AE0 (29 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325AC3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325AC3: ;
    ecx = ebp + -128;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

    eax = 0x3BF3C8;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00325AE0
 * Original: 0x00325AE0 - 0x00325AEB (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325AE0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325AE0: ;
    ecx = ebp + -304;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325AEB
 * Original: 0x00325AEB - 0x00325B00 (21 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325AEB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325AEB: ;
    ecx = ebp + -340;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

    eax = 0x3BF3F4;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325B00
 * Original: 0x00325B00 - 0x00325B20 (32 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325B00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325B00: ;
    eax = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_000CBE00(); return; /* tail jmp 0x000CBE00 */

    eax = 0x3BF478;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00325B20
 * Original: 0x00325B20 - 0x00325B28 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325B20(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325B20: ;
    esi = ebp + -28;
    g_seh_ebp = ebp; sub_000CEC70(); return; /* tail jmp 0x000CEC70 */

}

/**
 * sub_00325B40
 * Original: 0x00325B40 - 0x00325B48 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325B40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325B40: ;
    ecx = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_00097D80(); return; /* tail jmp 0x00097D80 */

}

/**
 * sub_00325B60
 * Original: 0x00325B60 - 0x00325B65 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325B60(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325B60: ;
    g_seh_ebp = ebp; sub_0003C470(); return; /* tail jmp 0x0003C470 */

}

/**
 * sub_00325B70
 * Original: 0x00325B70 - 0x00325B78 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325B70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325B70: ;
    ecx = ebp + -48;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325B90
 * Original: 0x00325B90 - 0x00325B9B (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325B90(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325B90: ;
    ecx = ebp + -364;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325B9B
 * Original: 0x00325B9B - 0x00325BA6 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325B9B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325B9B: ;
    ecx = ebp + -392;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325BA6
 * Original: 0x00325BA6 - 0x00325BB1 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325BA6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325BA6: ;
    ecx = ebp + -448;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325BB1
 * Original: 0x00325BB1 - 0x00325BBC (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325BB1(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325BB1: ;
    ecx = ebp + -448;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325BBC
 * Original: 0x00325BBC - 0x00325BC7 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325BBC(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325BBC: ;
    ecx = ebp + -448;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325BC7
 * Original: 0x00325BC7 - 0x00325BE0 (25 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325BC7(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325BC7: ;
    ecx = ebp + -420;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

    eax = 0x3BF5F0;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00325BE0
 * Original: 0x00325BE0 - 0x00325BEB (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325BE0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325BE0: ;
    eax = ebp + -612;
    g_seh_ebp = ebp; sub_00012C10(); return; /* tail jmp 0x00012C10 */

}

/**
 * sub_00325BEB
 * Original: 0x00325BEB - 0x00325BF6 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325BEB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325BEB: ;
    eax = ebp + -624;
    g_seh_ebp = ebp; sub_00012C10(); return; /* tail jmp 0x00012C10 */

}

/**
 * sub_00325BF6
 * Original: 0x00325BF6 - 0x00325C01 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325BF6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325BF6: ;
    esi = ebp + -580;
    g_seh_ebp = ebp; sub_000113B0(); return; /* tail jmp 0x000113B0 */

}

/**
 * sub_00325C01
 * Original: 0x00325C01 - 0x00325C0C (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325C01(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325C01: ;
    ecx = ebp + -412;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325C0C
 * Original: 0x00325C0C - 0x00325C17 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325C0C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325C0C: ;
    ecx = ebp + -440;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325C17
 * Original: 0x00325C17 - 0x00325C22 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325C17(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325C17: ;
    ecx = ebp + -524;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325C22
 * Original: 0x00325C22 - 0x00325C2D (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325C22(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325C22: ;
    ecx = ebp + -468;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325C2D
 * Original: 0x00325C2D - 0x00325C38 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325C2D(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325C2D: ;
    ecx = ebp + -496;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325C38
 * Original: 0x00325C38 - 0x00325C50 (24 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325C38(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325C38: ;
    ecx = ebp + -384;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

    eax = 0x3BF660;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00325C50
 * Original: 0x00325C50 - 0x00325C58 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325C50(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325C50: ;
    ecx = ebp + -44;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325C58
 * Original: 0x00325C58 - 0x00325C60 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325C58(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325C58: ;
    ecx = ebp + -72;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325C60
 * Original: 0x00325C60 - 0x00325C68 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325C60(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325C60: ;
    ecx = ebp + -104;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_00325C68
 * Original: 0x00325C68 - 0x00325C80 (24 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325C68(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325C68: ;
    ecx = ebp + -104;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

    eax = 0x3BF69C;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00325C80
 * Original: 0x00325C80 - 0x00325C8B (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325C80(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325C80: ;
    ecx = ebp + -336;
    g_seh_ebp = ebp; sub_000D9330(); return; /* tail jmp 0x000D9330 */

}

/**
 * sub_00325C8B
 * Original: 0x00325C8B - 0x00325CA1 (22 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325C8B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325C8B: ;
    PUSH32(esp, 0xD9330);
    PUSH32(esp, 0x1A);
    PUSH32(esp, 0xC);
    eax = ebp + -324;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00325CA0u); RECOMP_ABI_CALL(0x0031AE29u, sub_0031AE29); /* call 0x0031AE29 */

loc_00325CA0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00325CA1
 * Original: 0x00325CA1 - 0x00325CAB (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325CA1(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325CA1: ;
    eax = 0x3BF6C8;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325CB0
 * Original: 0x00325CB0 - 0x00325CB8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325CB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325CB0: ;
    esi = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_000CEC70(); return; /* tail jmp 0x000CEC70 */

}

/**
 * sub_00325CB8
 * Original: 0x00325CB8 - 0x00325CC3 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325CB8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325CB8: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x10;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_000CEC70(); return; /* tail jmp 0x000CEC70 */

}

/**
 * sub_00325CC3
 * Original: 0x00325CC3 - 0x00325CCE (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325CC3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325CC3: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x20;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_000CEC70(); return; /* tail jmp 0x000CEC70 */

}

/**
 * sub_00325CCE
 * Original: 0x00325CCE - 0x00325CF0 (34 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325CCE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325CCE: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_000CEC70(); return; /* tail jmp 0x000CEC70 */

    eax = 0x3BF454;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00325CF0
 * Original: 0x00325CF0 - 0x00325CF8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325CF0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325CF0: ;
    ecx = MEM32(ebp + -20);
    g_seh_ebp = ebp; sub_00097D80(); return; /* tail jmp 0x00097D80 */

}

/**
 * sub_00325D10
 * Original: 0x00325D10 - 0x00325D18 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325D10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325D10: ;
    eax = ebp + -16;
    g_seh_ebp = ebp; sub_00091FD0(); return; /* tail jmp 0x00091FD0 */

}

/**
 * sub_00325D18
 * Original: 0x00325D18 - 0x00325D26 (14 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325D18(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00325D18: ;
    eax = MEM32(0x6B6B54);
    eax = eax & 0xFFFFFFFEu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(0x6B6B54) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_00325D26
 * Original: 0x00325D26 - 0x00325D30 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325D26(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325D26: ;
    eax = 0x3BF718;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325D40
 * Original: 0x00325D40 - 0x00325D4B (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325D40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325D40: ;
    eax = ebp + -276;
    g_seh_ebp = ebp; sub_00091FD0(); return; /* tail jmp 0x00091FD0 */

}

/**
 * sub_00325D60
 * Original: 0x00325D60 - 0x00325D6A (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325D60(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325D60: ;
    eax = 0x3BF820;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325D70
 * Original: 0x00325D70 - 0x00325D78 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325D70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325D70: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00066360(); return; /* tail jmp 0x00066360 */

}

/**
 * sub_00325D90
 * Original: 0x00325D90 - 0x00325D98 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325D90(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325D90: ;
    ecx = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_00066360(); return; /* tail jmp 0x00066360 */

}

/**
 * sub_00325DB0
 * Original: 0x00325DB0 - 0x00325DBA (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325DB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325DB0: ;
    eax = 0x3BF968;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325DC0
 * Original: 0x00325DC0 - 0x00325DCA (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325DC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325DC0: ;
    eax = 0x3BF8E4;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325DD0
 * Original: 0x00325DD0 - 0x00325DDB (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325DD0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325DD0: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00325DD9u); RECOMP_ABI_CALL(0x00097DC0u, sub_00097DC0); /* call 0x00097DC0 */

loc_00325DD9: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00325DDB
 * Original: 0x00325DDB - 0x00325DE5 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325DDB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325DDB: ;
    eax = 0x3BF9E0;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325DF0
 * Original: 0x00325DF0 - 0x00325DF8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325DF0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325DF0: ;
    eax = ebp + -16;
    g_seh_ebp = ebp; sub_00091FD0(); return; /* tail jmp 0x00091FD0 */

}

/**
 * sub_00325DF8
 * Original: 0x00325DF8 - 0x00325E06 (14 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325DF8(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00325DF8: ;
    eax = MEM32(0x6B6B90);
    eax = eax & 0xFFFFFFFEu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(0x6B6B90) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_00325E06
 * Original: 0x00325E06 - 0x00325E10 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325E06(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325E06: ;
    eax = 0x3BFA0C;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00325E10
 * Original: 0x00325E10 - 0x00325E30 (32 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325E10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325E10: ;
    eax = ebp + 0x14;
    g_seh_ebp = ebp; sub_00091F80(); return; /* tail jmp 0x00091F80 */

    eax = 0x3BFA98;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00325E30
 * Original: 0x00325E30 - 0x00325E38 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325E30(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325E30: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00090410(); return; /* tail jmp 0x00090410 */

}

/**
 * sub_00325E50
 * Original: 0x00325E50 - 0x00325E5B (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325E50(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325E50: ;
    esi = MEM32(ebp + -4112);
    g_seh_ebp = ebp; sub_00090450(); return; /* tail jmp 0x00090450 */

}

/**
 * sub_00325E70
 * Original: 0x00325E70 - 0x00325E78 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325E70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325E70: ;
    ecx = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_00065B00(); return; /* tail jmp 0x00065B00 */

}

/**
 * sub_00325E78
 * Original: 0x00325E78 - 0x00325E90 (24 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325E78(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325E78: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

    eax = 0x3BF84C;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00325E90
 * Original: 0x00325E90 - 0x00325E98 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325E90(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325E90: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00065B00(); return; /* tail jmp 0x00065B00 */

}

/**
 * sub_00325E98
 * Original: 0x00325E98 - 0x00325EA3 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325E98(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325E98: ;
    esi = MEM32(ebp + -16);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

}

/**
 * sub_00325EA3
 * Original: 0x00325EA3 - 0x00325EC0 (29 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325EA3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325EA3: ;
    esi = MEM32(ebp + -16);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x18;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

    eax = 0x3BFB14;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00325EC0
 * Original: 0x00325EC0 - 0x00325EC8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325EC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325EC0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00065B00(); return; /* tail jmp 0x00065B00 */

}

/**
 * sub_00325EE0
 * Original: 0x00325EE0 - 0x00325EE8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325EE0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325EE0: ;
    esi = MEM32(ebp + 8);
    g_seh_ebp = ebp; sub_00090450(); return; /* tail jmp 0x00090450 */

}

/**
 * sub_00325F00
 * Original: 0x00325F00 - 0x00325F08 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325F00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325F00: ;
    esi = MEM32(ebp + 8);
    g_seh_ebp = ebp; sub_00090450(); return; /* tail jmp 0x00090450 */

}

/**
 * sub_00325F08
 * Original: 0x00325F08 - 0x00325F10 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325F08(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325F08: ;
    esi = MEM32(ebp + 8);
    g_seh_ebp = ebp; sub_00090450(); return; /* tail jmp 0x00090450 */

}

/**
 * sub_00325F10
 * Original: 0x00325F10 - 0x00325F30 (32 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325F10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325F10: ;
    esi = MEM32(ebp + 8);
    g_seh_ebp = ebp; sub_00090450(); return; /* tail jmp 0x00090450 */

    eax = 0x3BFB90;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00325F30
 * Original: 0x00325F30 - 0x00325F3B (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325F30(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325F30: ;
    esi = MEM32(ebp + -16);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

}

/**
 * sub_00325F3B
 * Original: 0x00325F3B - 0x00325F46 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325F3B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325F3B: ;
    esi = MEM32(ebp + -16);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x14;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

}

/**
 * sub_00325F46
 * Original: 0x00325F46 - 0x00325F51 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325F46(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325F46: ;
    esi = MEM32(ebp + -16);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x24;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

}

/**
 * sub_00325F51
 * Original: 0x00325F51 - 0x00325F70 (31 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325F51(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325F51: ;
    esi = MEM32(ebp + -16);
    _fb = (uint32_t)(0x34) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x34;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

    eax = 0x3BFBCC;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00325F70
 * Original: 0x00325F70 - 0x00325F7B (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325F70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325F70: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

}

/**
 * sub_00325F7B
 * Original: 0x00325F7B - 0x00325F86 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325F7B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325F7B: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x14;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

}

/**
 * sub_00325F86
 * Original: 0x00325F86 - 0x00325F91 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325F86(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325F86: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x24;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

}

/**
 * sub_00325F91
 * Original: 0x00325F91 - 0x00325FB0 (31 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325F91(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325F91: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(0x34) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x34;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

    eax = 0x3BFC08;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00325FB0
 * Original: 0x00325FB0 - 0x00325FB8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325FB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325FB0: ;
    esi = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

}

/**
 * sub_00325FB8
 * Original: 0x00325FB8 - 0x00325FC3 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325FB8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325FB8: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x10;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

}

/**
 * sub_00325FC3
 * Original: 0x00325FC3 - 0x00325FCE (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325FC3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325FC3: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x20;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

}

/**
 * sub_00325FCE
 * Original: 0x00325FCE - 0x00325FD9 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325FCE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325FCE: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

}

/**
 * sub_00325FD9
 * Original: 0x00325FD9 - 0x00325FE4 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325FD9(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325FD9: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x40;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

}

/**
 * sub_00325FE4
 * Original: 0x00325FE4 - 0x00325FEF (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325FE4(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325FE4: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(0x50) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x50;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

}

/**
 * sub_00325FEF
 * Original: 0x00325FEF - 0x00326010 (33 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00325FEF(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00325FEF: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x60;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

    eax = 0x3BF9BC;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00326010
 * Original: 0x00326010 - 0x0032601B (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326010(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326010: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x58;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0002D5F0(); return; /* tail jmp 0x0002D5F0 */

}

/**
 * sub_00326030
 * Original: 0x00326030 - 0x00326038 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326030(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326030: ;
    eax = ebp + -28;
    g_seh_ebp = ebp; sub_000E15C0(); return; /* tail jmp 0x000E15C0 */

}

/**
 * sub_00326038
 * Original: 0x00326038 - 0x00326050 (24 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326038(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326038: ;
    esi = MEM32(ebp + -44);
    g_seh_ebp = ebp; sub_00090450(); return; /* tail jmp 0x00090450 */

    eax = 0x3BFC58;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00326050
 * Original: 0x00326050 - 0x0032605B (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326050(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326050: ;
    esi = MEM32(ebp + -1044);
    g_seh_ebp = ebp; sub_000B1490(); return; /* tail jmp 0x000B1490 */

}

/**
 * sub_00326070
 * Original: 0x00326070 - 0x0032607B (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326070(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326070: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_000C0F60(); return; /* tail jmp 0x000C0F60 */

}

/**
 * sub_00326090
 * Original: 0x00326090 - 0x00326098 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326090(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326090: ;
    ecx = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_000964F0(); return; /* tail jmp 0x000964F0 */

}

/**
 * sub_003260B0
 * Original: 0x003260B0 - 0x003260B8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003260B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003260B0: ;
    ecx = ebp + -80;
    g_seh_ebp = ebp; sub_00011980(); return; /* tail jmp 0x00011980 */

}

/**
 * sub_003260D0
 * Original: 0x003260D0 - 0x003260D8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003260D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003260D0: ;
    eax = ebp + -24;
    g_seh_ebp = ebp; sub_00091FD0(); return; /* tail jmp 0x00091FD0 */

}

/**
 * sub_003260F0
 * Original: 0x003260F0 - 0x003260F8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003260F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003260F0: ;
    eax = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_00068800(); return; /* tail jmp 0x00068800 */

}

/**
 * sub_00326110
 * Original: 0x00326110 - 0x00326118 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326110(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326110: ;
    ecx = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_000904E0(); return; /* tail jmp 0x000904E0 */

}

/**
 * sub_00326118
 * Original: 0x00326118 - 0x00326123 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326118(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326118: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x28;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00092CB0(); return; /* tail jmp 0x00092CB0 */

}

/**
 * sub_00326123
 * Original: 0x00326123 - 0x00326140 (29 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326123(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326123: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x44;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00092CB0(); return; /* tail jmp 0x00092CB0 */

    eax = 0x3BFCF8;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00326140
 * Original: 0x00326140 - 0x00326148 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326140(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326140: ;
    ecx = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_000904E0(); return; /* tail jmp 0x000904E0 */

}

/**
 * sub_00326160
 * Original: 0x00326160 - 0x00326168 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326160(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326160: ;
    ecx = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_00090410(); return; /* tail jmp 0x00090410 */

}

/**
 * sub_00326180
 * Original: 0x00326180 - 0x00326188 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326180(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326180: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0002D640(); return; /* tail jmp 0x0002D640 */

}

/**
 * sub_00326188
 * Original: 0x00326188 - 0x003261A0 (24 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326188(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326188: ;
    eax = MEM32(ebp + -16);
    _fb = (uint32_t)(0xA8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xA8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00068800(); return; /* tail jmp 0x00068800 */

    eax = 0x3BFD6C;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_003261A0
 * Original: 0x003261A0 - 0x003261A8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003261A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003261A0: ;
    ecx = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_0002D640(); return; /* tail jmp 0x0002D640 */

}

/**
 * sub_003261A8
 * Original: 0x003261A8 - 0x003261C0 (24 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003261A8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003261A8: ;
    eax = MEM32(ebp + 4);
    _fb = (uint32_t)(0xA8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xA8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00068800(); return; /* tail jmp 0x00068800 */

    eax = 0x3BFD98;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_003261C0
 * Original: 0x003261C0 - 0x003261C8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003261C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003261C0: ;
    ecx = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_0002D640(); return; /* tail jmp 0x0002D640 */

}

/**
 * sub_003261E0
 * Original: 0x003261E0 - 0x003261E8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003261E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003261E0: ;
    ecx = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_00065B00(); return; /* tail jmp 0x00065B00 */

}

/**
 * sub_00326200
 * Original: 0x00326200 - 0x00326208 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326200(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326200: ;
    ecx = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_000675F0(); return; /* tail jmp 0x000675F0 */

}

/**
 * sub_00326220
 * Original: 0x00326220 - 0x00326228 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326220(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326220: ;
    ecx = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_00065B00(); return; /* tail jmp 0x00065B00 */

}

/**
 * sub_00326228
 * Original: 0x00326228 - 0x00326240 (24 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326228(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326228: ;
    ecx = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_000675F0(); return; /* tail jmp 0x000675F0 */

    eax = 0x3BFE30;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00326240
 * Original: 0x00326240 - 0x00326248 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326240(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326240: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_000653A0(); return; /* tail jmp 0x000653A0 */

}

/**
 * sub_00326260
 * Original: 0x00326260 - 0x00326268 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326260(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326260: ;
    eax = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_00096790(); return; /* tail jmp 0x00096790 */

}

/**
 * sub_00326268
 * Original: 0x00326268 - 0x00326273 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326268(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326268: ;
    eax = MEM32(ebp + 4);
    _fb = (uint32_t)(0x2C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x2C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00097D50(); return; /* tail jmp 0x00097D50 */

}

/**
 * sub_00326273
 * Original: 0x00326273 - 0x0032627E (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326273(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326273: ;
    eax = MEM32(ebp + 4);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00097D50(); return; /* tail jmp 0x00097D50 */

}

/**
 * sub_0032627E
 * Original: 0x0032627E - 0x00326289 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032627E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032627E: ;
    eax = MEM32(ebp + 4);
    _fb = (uint32_t)(0x38) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x38;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00097CC0(); return; /* tail jmp 0x00097CC0 */

}

/**
 * sub_00326289
 * Original: 0x00326289 - 0x003262A0 (23 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326289(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326289: ;
    eax = MEM32(ebp + 4);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x44;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00097CC0(); return; /* tail jmp 0x00097CC0 */

    eax = 0x3BFE98;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_003262A0
 * Original: 0x003262A0 - 0x003262AB (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003262A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003262A0: ;
    eax = MEM32(ebp + -16);
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x28;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00068800(); return; /* tail jmp 0x00068800 */

}

/**
 * sub_003262AB
 * Original: 0x003262AB - 0x003262C0 (21 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003262AB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003262AB: ;
    eax = MEM32(ebp + -16);
    _fb = (uint32_t)(0x34) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x34;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00068800(); return; /* tail jmp 0x00068800 */

    eax = 0x3BFEC4;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_003262C0
 * Original: 0x003262C0 - 0x003262E0 (32 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003262C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003262C0: ;
    eax = MEM32(ebp + 4);
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x28;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00068800(); return; /* tail jmp 0x00068800 */

    eax = 0x3BFEE8;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_003262E0
 * Original: 0x003262E0 - 0x003262EB (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003262E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003262E0: ;
    ecx = ebp + -336;
    g_seh_ebp = ebp; sub_00095BE0(); return; /* tail jmp 0x00095BE0 */

}

/**
 * sub_003262EB
 * Original: 0x003262EB - 0x00326301 (22 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003262EB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003262EB: ;
    PUSH32(esp, 0x95BE0);
    PUSH32(esp, 0x1A);
    PUSH32(esp, 0xC);
    eax = ebp + -324;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00326300u); RECOMP_ABI_CALL(0x0031AE29u, sub_0031AE29); /* call 0x0031AE29 */

loc_00326300: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00326301
 * Original: 0x00326301 - 0x0032630B (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326301(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326301: ;
    eax = 0x3BFF14;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00326310
 * Original: 0x00326310 - 0x0032631B (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326310(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326310: ;
    eax = MEM32(ebp + 4);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x1C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00068800(); return; /* tail jmp 0x00068800 */

}

/**
 * sub_0032631B
 * Original: 0x0032631B - 0x00326330 (21 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032631B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032631B: ;
    eax = MEM32(ebp + 4);
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x28;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00095250(); return; /* tail jmp 0x00095250 */

    eax = 0x3BFF40;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_00326330
 * Original: 0x00326330 - 0x00326338 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326330(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326330: ;
    eax = ebp + 0xC;
    g_seh_ebp = ebp; sub_00091F80(); return; /* tail jmp 0x00091F80 */

}

/**
 * sub_00326338
 * Original: 0x00326338 - 0x00326340 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326338(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326338: ;
    ecx = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_000904E0(); return; /* tail jmp 0x000904E0 */

}

/**
 * sub_00326340
 * Original: 0x00326340 - 0x00326360 (32 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326340(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326340: ;
    esi = MEM32(ebp + 4);
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x28;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00092CB0(); return; /* tail jmp 0x00092CB0 */

    eax = 0x3BFF74;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00326360
 * Original: 0x00326360 - 0x00326368 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326360(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326360: ;
    eax = ebp + 4;
    g_seh_ebp = ebp; sub_00091F60(); return; /* tail jmp 0x00091F60 */

}

/**
 * sub_00326380
 * Original: 0x00326380 - 0x00326388 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326380(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326380: ;
    esi = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00090450(); return; /* tail jmp 0x00090450 */

}

/**
 * sub_003263A0
 * Original: 0x003263A0 - 0x003263A8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003263A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003263A0: ;
    esi = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_000B1490(); return; /* tail jmp 0x000B1490 */

}

/**
 * sub_003263C0
 * Original: 0x003263C0 - 0x003263C8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003263C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003263C0: ;
    eax = ebp + -16;
    g_seh_ebp = ebp; sub_00091FD0(); return; /* tail jmp 0x00091FD0 */

}

/**
 * sub_003263E0
 * Original: 0x003263E0 - 0x003263EB (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003263E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003263E0: ;
    eax = MEM32(ebp + 4);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x1C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00068800(); return; /* tail jmp 0x00068800 */

}

/**
 * sub_00326400
 * Original: 0x00326400 - 0x0032640B (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326400(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326400: ;
    eax = ebp + -568;
    g_seh_ebp = ebp; sub_00091FD0(); return; /* tail jmp 0x00091FD0 */

}

/**
 * sub_0032640B
 * Original: 0x0032640B - 0x00326416 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032640B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032640B: ;
    esi = ebp + -560;
    g_seh_ebp = ebp; sub_00092CB0(); return; /* tail jmp 0x00092CB0 */

}

/**
 * sub_00326416
 * Original: 0x00326416 - 0x00326421 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326416(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326416: ;
    eax = ebp + -580;
    g_seh_ebp = ebp; sub_00091F80(); return; /* tail jmp 0x00091F80 */

}

/**
 * sub_00326421
 * Original: 0x00326421 - 0x0032642C (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326421(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326421: ;
    eax = ebp + -576;
    g_seh_ebp = ebp; sub_00091F80(); return; /* tail jmp 0x00091F80 */

}

/**
 * sub_0032642C
 * Original: 0x0032642C - 0x00326437 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032642C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032642C: ;
    esi = MEM32(ebp + -576);
    g_seh_ebp = ebp; sub_00090450(); return; /* tail jmp 0x00090450 */

}

/**
 * sub_00326437
 * Original: 0x00326437 - 0x00326450 (25 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326437(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326437: ;
    eax = ebp + -576;
    g_seh_ebp = ebp; sub_00091F80(); return; /* tail jmp 0x00091F80 */

    eax = 0x3C002C;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00326450
 * Original: 0x00326450 - 0x00326458 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326450(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326450: ;
    eax = ebp + 8;
    g_seh_ebp = ebp; sub_00091F60(); return; /* tail jmp 0x00091F60 */

}

/**
 * sub_00326458
 * Original: 0x00326458 - 0x00326463 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326458(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326458: ;
    eax = ebp + -280;
    g_seh_ebp = ebp; sub_00091FD0(); return; /* tail jmp 0x00091FD0 */

}

/**
 * sub_00326463
 * Original: 0x00326463 - 0x0032646E (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326463(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326463: ;
    esi = MEM32(ebp + -288);
    g_seh_ebp = ebp; sub_00090450(); return; /* tail jmp 0x00090450 */

}

/**
 * sub_0032646E
 * Original: 0x0032646E - 0x00326490 (34 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032646E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032646E: ;
    eax = ebp + -288;
    g_seh_ebp = ebp; sub_00091F80(); return; /* tail jmp 0x00091F80 */

    eax = 0x3C0068;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00326490
 * Original: 0x00326490 - 0x00326498 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326490(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326490: ;
    esi = MEM32(ebp + 4);
    g_seh_ebp = ebp; sub_00090450(); return; /* tail jmp 0x00090450 */

}

/**
 * sub_003264B0
 * Original: 0x003264B0 - 0x003264B8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003264B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003264B0: ;
    eax = ebp + -16;
    g_seh_ebp = ebp; sub_00091FD0(); return; /* tail jmp 0x00091FD0 */

}

/**
 * sub_003264B8
 * Original: 0x003264B8 - 0x003264C6 (14 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003264B8(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_003264B8: ;
    eax = MEM32(0x6B6DC4);
    eax = eax & 0xFFFFFFFEu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(0x6B6DC4) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_003264C6
 * Original: 0x003264C6 - 0x003264D0 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003264C6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003264C6: ;
    eax = 0x3C0094;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

}

/**
 * sub_003264D0
 * Original: 0x003264D0 - 0x003264DB (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003264D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003264D0: ;
    eax = ebp + -280;
    g_seh_ebp = ebp; sub_00091F80(); return; /* tail jmp 0x00091F80 */

}

/**
 * sub_003264DB
 * Original: 0x003264DB - 0x003264E6 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003264DB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003264DB: ;
    esi = MEM32(ebp + -276);
    g_seh_ebp = ebp; sub_00090450(); return; /* tail jmp 0x00090450 */

}

/**
 * sub_003264E6
 * Original: 0x003264E6 - 0x003264F1 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003264E6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003264E6: ;
    esi = MEM32(ebp + -276);
    g_seh_ebp = ebp; sub_00090450(); return; /* tail jmp 0x00090450 */

}

/**
 * sub_003264F1
 * Original: 0x003264F1 - 0x00326510 (31 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_003264F1(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_003264F1: ;
    eax = ebp + -276;
    g_seh_ebp = ebp; sub_00091F80(); return; /* tail jmp 0x00091F80 */

    eax = 0x3C00D0;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00326510
 * Original: 0x00326510 - 0x0032651E (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326510(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326510: ;
    ebx = MEM32(ebp + 4);
    _fb = (uint32_t)(0x100) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x100;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00090910(); return; /* tail jmp 0x00090910 */

}

/**
 * sub_00326530
 * Original: 0x00326530 - 0x0032653D (13 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326530(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326530: ;
    eax = MEM32(ebp + 4);
    _fb = (uint32_t)(0x4014) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x4014;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0001D6A0(); return; /* tail jmp 0x0001D6A0 */

}

/**
 * sub_0032653D
 * Original: 0x0032653D - 0x00326560 (35 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0032653D(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0032653D: ;
    eax = MEM32(ebp + 4);
    _fb = (uint32_t)(0x405C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x405C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00030BF0(); return; /* tail jmp 0x00030BF0 */

    eax = 0x3C0168;
    g_seh_ebp = ebp; sub_0031C823(); return; /* tail jmp 0x0031C823 */

    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_00326560
 * Original: 0x00326560 - 0x00326568 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326560(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00326560: ;
    eax = ebp + -16;
    g_seh_ebp = ebp; sub_00091FD0(); return; /* tail jmp 0x00091FD0 */

}

/**
 * sub_00326568
 * Original: 0x00326568 - 0x00326576 (14 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00326568(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00326568: ;
    eax = MEM32(0x6B6E50);
    eax = eax & 0xFFFFFFFEu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(0x6B6E50) = eax;
    esp += 4; return; /* ret */

}
