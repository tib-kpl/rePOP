/**
 * PoP SoT xbox-retail-eu - Recompiled code chunk 11
 * Functions: 250 (0x000AC310 - 0x000B3FF0)
 */

#define RECOMP_GENERATED_CODE
#include "recomp_funcs.h"
#include <math.h>

/**
 * sub_000AC310
 * Original: 0x000AC310 - 0x000AC323 (19 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AC310(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AC310: ;
    eax = MEM32(0x6A3C04);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AC322; /* je: equal / zero */

loc_000AC319: ;
    eax = MEM32(esp + 4);
    MEM32(0x3FF1B8) = eax;

loc_000AC322: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000AC330
 * Original: 0x000AC330 - 0x000AC3A2 (114 bytes, 27 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AC330(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AC330: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    eax = MEM32(0x6A3C04);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AC36C; /* je: equal / zero */

loc_000AC34B: ;
    eax = MEM32(0x3FF1D8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AC36C; /* je: equal / zero */

loc_000AC354: ;
    eax = MEM32(0x3FF1B8);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AC365u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AC365: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AC36C: ;
    PUSH32(esp, 0x10D);
    PUSH32(esp, 0x3B7590);
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AC38Au); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AC38A: ;
    ecx = MEM32(esp + 0x414);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000AC39Bu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AC39B: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AC3B0
 * Original: 0x000AC3B0 - 0x000AC3CD (29 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AC3B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AC3B0: ;
    eax = MEM32(0x6A3C04);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AC3CC; /* je: equal / zero */

loc_000AC3B9: ;
    eax = MEM32(esp + 4);
    MEM32(0x3FF1C0) = eax;
    MEM32(0x3FF1D0) = 1;

loc_000AC3CC: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000AC3D0
 * Original: 0x000AC3D0 - 0x000AC521 (337 bytes, 100 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AC3D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000AC3D0: ;
    eax = MEM32(0x6A3C04);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AC520; /* je: equal / zero */

loc_000AC3DD: ;
    eax = MEM32(0x6A3C08);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_000AC42F; /* je: equal / zero */

loc_000AC3E9: ;
    ecx = MEM32(0x6A3C0C);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000AC421; /* jle: less or equal (signed <=) */

loc_000AC3F5: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000AC400;

    /* nop */

loc_000AC400: ;
    edi = esi + eax + 0x104;
    PUSH32(esp, 0x000AC40Cu); RECOMP_ABI_CALL(0x000B21E0u, sub_000B21E0); /* call 0x000B21E0 */

loc_000AC40C: ;
    eax = MEM32(0x6A3C0C);
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x10C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x10C;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, eax (32-bit) */
    eax = MEM32(0x6A3C08);
    if (CMP_L(_fas, _fbs)) goto loc_000AC400; /* jl: less (signed <) */

loc_000AC421: ;
    esi = eax;
    PUSH32(esp, 0x000AC428u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000AC428: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(0x6A3C08) = eax;

loc_000AC42F: ;
    edx = MEM32(esp + 0x10);
    ecx = MEM32(edx + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x6A3C0C) = ecx;
    if (CMP_LE(_fas, _fbs)) goto loc_000AC470; /* jle: less or equal (signed <=) */

loc_000AC440: ;
    eax = MEM32(0x3FC60C);
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x10C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    esi = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000AC456; /* jne: not equal / not zero */

loc_000AC451: ;
    PUSH32(esp, 0x000AC456u); RECOMP_ABI_CALL(0x00092EA0u, sub_00092EA0); /* call 0x00092EA0 */

loc_000AC456: ;
    edx = esi;
    ecx = eax;
    PUSH32(esp, 0x000AC45Fu); RECOMP_ABI_CALL(0x00015830u, sub_00015830); /* call 0x00015830 */

loc_000AC45F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x6A3C08) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000AC51D; /* je: equal / zero */

loc_000AC46C: ;
    edx = MEM32(esp + 0x10);

loc_000AC470: ;
    ecx = MEM32(edx + 4);
    edi = MEM32(edx);
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000AC51C; /* jle: less or equal (signed <=) */

loc_000AC480: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000AC490;

loc_000AC484: ;
    eax = MEM32(0x6A3C08);
    /* nop */

loc_000AC490: ;
    edx = eax + ebp;
    eax = MEM32(edi + 0x100);
    ecx = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(edx) = eax;
    eax = edi;
    esi = ecx + 4;

loc_000AC4A4: ;
    SET_LO8(ecx, MEM8(eax));
    MEM8(esi + eax) = LO8(ecx);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AC4A4; /* jne: not equal / not zero */

loc_000AC4AE: ;
    esi = edx + 0x104;
    PUSH32(esp, 0x000AC4B9u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000AC4B9: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000AC4CDu); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000AC4CD: ;
    ecx = MEM32(0x3FF1F0);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    MEM32(0x6A3B58) = 0x295;
    if (CMP_EQ(_fa, _fb)) goto loc_000AC4EF; /* je: equal / zero */

loc_000AC4E6: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AC4EF; /* je: equal / zero */

loc_000AC4EA: ;
    MEM32(esi + 4) = eax;
    MEM32(esi) = eax;

loc_000AC4EF: ;
    edx = MEM32(0x6A3B5C);
    PUSH32(esp, edx);
    MEM32(0x6A3B60) = eax;
    PUSH32(esp, 0x000AC500u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000AC500: ;
    eax = MEM32(esp + 0x14);
    ecx = MEM32(eax + 4);
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x10C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 0x10C;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x104) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x104;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000AC484; /* jl: less (signed <) */

loc_000AC51C: ;
    POP32(esp, ebx);

loc_000AC51D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);

loc_000AC520: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000AC530
 * Original: 0x000AC530 - 0x000AC572 (66 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AC530(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AC530: ;
    PUSH32(esp, esi);
    esi = MEM32(0x6A3C08);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AC561; /* je: equal / zero */

loc_000AC53D: ;
    edx = MEM32(0x6A3C0C);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000AC55F; /* jle: less or equal (signed <=) */

loc_000AC547: ;
    ecx = esi;
    /* nop */

loc_000AC550: ;
    _fa = (uint32_t)(MEM32(ecx)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AC563; /* je: equal / zero */

loc_000AC554: ;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x10C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x10C;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000AC550; /* jl: less (signed <) */

loc_000AC55F: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000AC561: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000AC563: ;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x10C);
    eax = eax + esi + 0x104;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000AC580
 * Original: 0x000AC580 - 0x000AC626 (166 bytes, 57 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AC580(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AC580: ;
    PUSH32(esp, edi);
    edi = eax;
    eax = MEM32(0x6A3C04);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AC624; /* je: equal / zero */

loc_000AC590: ;
    PUSH32(esp, esi);
    esi = MEM32(0x3FF1A8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AC5A0; /* je: equal / zero */

loc_000AC59B: ;
    PUSH32(esp, 0x000AC5A0u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000AC5A0: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    PUSH32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000AC60E; /* je: equal / zero */

loc_000AC5A5: ;
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AC60E; /* je: equal / zero */

loc_000AC5AB: ;
    ebx = MEM32(edi + 4);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000AC5CD; /* ja: above (unsigned >) */

loc_000AC5B2: ;
    PUSH32(esp, 0x346);
    ecx = 0x3B7590;
    edx = 0x3B7578;
    PUSH32(esp, 0x000AC5C6u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AC5C6: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AC60E; /* je: equal / zero */

loc_000AC5CD: ;
    eax = MEM32(0x3FC60C);
    edi = ebx;
    edi = (uint32_t)((int32_t)edi * (int32_t)0x34);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AC5E0; /* jne: not equal / not zero */

loc_000AC5DB: ;
    PUSH32(esp, 0x000AC5E0u); RECOMP_ABI_CALL(0x00092EA0u, sub_00092EA0); /* call 0x00092EA0 */

loc_000AC5E0: ;
    edx = edi;
    ecx = eax;
    PUSH32(esp, 0x000AC5E9u); RECOMP_ABI_CALL(0x00015830u, sub_00015830); /* call 0x00015830 */

loc_000AC5E9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AC60E; /* je: equal / zero */

loc_000AC5ED: ;
    ecx = edi;
    edx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = eax;
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    ecx = edx;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    { uint64_t _n = (uint64_t)ecx * 1u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*1u) = MEM8(esi + _i*1u); }
      esi += ecx * 1u; edi += ecx * 1u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(1);
      for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*_st) = MEM8(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsb */
    MEM32(0x3FF1AC) = ebx;
    POP32(esp, ebx);
    POP32(esp, esi);
    MEM32(0x3FF1A8) = eax;
    POP32(esp, edi);
    esp += 4; return; /* ret */

loc_000AC60E: ;
    POP32(esp, ebx);
    MEM32(0x3FF1A8) = 0;
    MEM32(0x3FF1AC) = 0;
    POP32(esp, esi);

loc_000AC624: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000AC630
 * Original: 0x000AC630 - 0x000AC64D (29 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AC630(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AC630: ;
    eax = MEM32(0x6A3C04);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AC64C; /* je: equal / zero */

loc_000AC639: ;
    eax = MEM32(esp + 4);
    MEM32(0x3FF1C8) = eax;
    MEM32(0x3FF1DC) = 1;

loc_000AC64C: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000AC650
 * Original: 0x000AC650 - 0x000AC66D (29 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AC650(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AC650: ;
    eax = MEM32(0x6A3C04);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AC66C; /* je: equal / zero */

loc_000AC659: ;
    eax = MEM32(esp + 4);
    MEM32(0x3FF1CC) = eax;
    MEM32(0x3FF1E0) = 1;

loc_000AC66C: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000AC670
 * Original: 0x000AC670 - 0x000AC6F2 (130 bytes, 28 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AC670(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AC670: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000AC68E; /* jl: less (signed <) */

loc_000AC686: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x2D0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0x2D0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000AC6AF; /* jl: less (signed <) */

loc_000AC68E: ;
    PUSH32(esp, 0x91);
    PUSH32(esp, 0x3B7780);
    PUSH32(esp, 0x3B775C);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AC6ACu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AC6AC: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AC6AF: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x168) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0x168 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000AC6D3; /* jge: greater or equal (signed >=) */

loc_000AC6B7: ;
    xmm0 = XMM_SCALAR(MEMF(esi * 4 + 0x3C5BB0)); /* movss */
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AC6CCu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AC6CC: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AC6D3: ;
    xmm0 = XMM_ZERO(); /* xorps self = zero */
    ecx = MEM32(esp + 0x400);
    xmm0.f[0] = xmm0.f[0] - MEMF(esi * 4 + 0x3C5610); /* subss */
    PUSH32(esp, 0x000AC6EBu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AC6EB: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AC700
 * Original: 0x000AC700 - 0x000AC782 (130 bytes, 28 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AC700(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AC700: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000AC71E; /* jl: less (signed <) */

loc_000AC716: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x2D0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0x2D0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000AC73F; /* jl: less (signed <) */

loc_000AC71E: ;
    PUSH32(esp, 0xA8);
    PUSH32(esp, 0x3B7780);
    PUSH32(esp, 0x3B775C);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AC73Cu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AC73C: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AC73F: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x168) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0x168 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000AC763; /* jge: greater or equal (signed >=) */

loc_000AC747: ;
    xmm0 = XMM_SCALAR(MEMF(esi * 4 + 0x3C6150)); /* movss */
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AC75Cu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AC75C: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AC763: ;
    xmm0 = XMM_ZERO(); /* xorps self = zero */
    ecx = MEM32(esp + 0x400);
    xmm0.f[0] = xmm0.f[0] - MEMF(esi * 4 + 0x3C5BB0); /* subss */
    PUSH32(esp, 0x000AC77Bu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AC77B: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AC790
 * Original: 0x000AC790 - 0x000AC7F1 (97 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AC790(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AC790: ;
    eax = MEM32(ecx);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFEu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFEu (32-bit) */
    edx = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000AC79E; /* jne: not equal / not zero */

loc_000AC799: ;
    edx = 0x8000;

loc_000AC79E: ;
    eax = MEM32(ecx + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFEu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFEu (32-bit) */
    MEM32(0x3C5364) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000AC7AF; /* jne: not equal / not zero */

loc_000AC7AC: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000AC7AF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    MEM32(0x3C5368) = eax;
    if (CMP_GE(_fas, _fbs)) goto loc_000AC7C2; /* jge: greater or equal (signed >=) */

loc_000AC7B8: ;
    MEM32(0x3C5368) = 0xFFFFFFFFu;

loc_000AC7C2: ;
    eax = MEM32(ecx + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFEu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFEu (32-bit) */
    MEM32(0x3C536C) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000AC7D9; /* jne: not equal / not zero */

loc_000AC7CF: ;
    MEM32(0x3C536C) = 0xFFFFFFFFu;

loc_000AC7D9: ;
    eax = MEM32(ecx + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFEu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFEu (32-bit) */
    MEM32(0x3C5370) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000AC7F0; /* jne: not equal / not zero */

loc_000AC7E6: ;
    MEM32(0x3C5370) = 0xFFFFFFFFu;

loc_000AC7F0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000AC800
 * Original: 0x000AC800 - 0x000AC824 (36 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AC800(void)
{

loc_000AC800: ;
    ecx = MEM32(0x3C5364);
    edx = MEM32(0x3C5368);
    MEM32(eax) = ecx;
    ecx = MEM32(0x3C536C);
    MEM32(eax + 4) = edx;
    edx = MEM32(0x3C5370);
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = edx;
    esp += 4; return; /* ret */

}

/**
 * sub_000AC830
 * Original: 0x000AC830 - 0x000AC86A (58 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AC830(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AC830: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = MEM32(0x3C5368);
    edx = MEM32(0x3C536C);
    eax = MEM32(0x3C5364);
    MEM32(esp + 4) = ecx;
    ecx = esp;
    MEM32(esp + 8) = edx;
    edx = MEM32(esp + 0x14);
    MEM32(esp) = eax;
    eax = MEM32(0x3C5370);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    MEM32(esp + 0x14) = eax;
    PUSH32(esp, 0x000AC866u); RECOMP_ABI_CALL(0x000AC940u, sub_000AC940); /* call 0x000AC940 */

loc_000AC866: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AC870
 * Original: 0x000AC870 - 0x000AC93A (202 bytes, 69 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AC870(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AC870: ;
    PUSH32(esp, esi);
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_000AC87E; /* jg: greater (signed >) */

loc_000AC877: ;
    eax = 0xFFA00000u;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000AC87E: ;
    eax = MEM32(esp + 8);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AC889u); RECOMP_ABI_CALL(0x000AD130u, sub_000AD130); /* call 0x000AD130 */

loc_000AC889: ;
    edi = eax;
    eax = MEM32(0x3C5BA4);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_000AC8F8; /* jg: greater (signed >) */

loc_000AC897: ;
    eax = MEM32(0x3C5B98);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000AC8AE; /* jle: less or equal (signed <=) */

loc_000AC8A2: ;
    eax = MEM32(esi * 4 + 0x3C5B9C);
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_000AC8A2; /* jg: greater (signed >) */

loc_000AC8AE: ;
    ecx = MEM32(esi * 4 + 0x3C5B78);
    PUSH32(esp, edi);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AC8BCu); RECOMP_ABI_CALL(0x000ACF70u, sub_000ACF70); /* call 0x000ACF70 */

loc_000AC8BC: ;
    edx = MEM32(esi * 4 + 0x3C5B88);
    edi = eax;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + edx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((0x10) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x7F) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0x7F (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000AC8E9; /* jle: less or equal (signed <=) */

loc_000AC8D2: ;
    PUSH32(esp, 0x18C);
    ecx = 0x3B7780;
    edx = 0x3B7754;
    PUSH32(esp, 0x000AC8E6u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AC8E6: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AC8E9: ;
    esi = esi << 7;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + edi;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(esi * 4 + 0x3C5378);
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000AC8F8: ;
    edx = MEM32(0x3C5B84);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000AC905u); RECOMP_ABI_CALL(0x000ACF70u, sub_000ACF70); /* call 0x000ACF70 */

loc_000AC905: ;
    _fb = (uint32_t)(MEM32(0x3C5B94)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + MEM32(0x3C5B94);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((0x10) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x7F) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x7F (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_000AC920; /* jg: greater (signed >) */

loc_000AC916: ;
    eax = MEM32(eax * 4 + 0x3C5978);
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000AC920: ;
    eax = MEM32(0x3C5BA8);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AC92Cu); RECOMP_ABI_CALL(0x000ACF70u, sub_000ACF70); /* call 0x000ACF70 */

loc_000AC92C: ;
    ecx = MEM32(0x3C5BAC);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000AC940
 * Original: 0x000AC940 - 0x000ACA77 (311 bytes, 105 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AC940(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AC940: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = MEM32(esp + 0x1C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x10) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000AC977; /* jne: not equal / not zero */

loc_000AC954: ;
    eax = esp;
    PUSH32(esp, 0x000AC95Cu); RECOMP_ABI_CALL(0x000AC800u, sub_000AC800); /* call 0x000AC800 */

loc_000AC95C: ;
    ecx = MEM32(esp + 0x18);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AC967u); RECOMP_ABI_CALL(0x000AC940u, sub_000AC940); /* call 0x000AC940 */

loc_000AC967: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(esp + 0x10);
    PUSH32(esp, 0x000AC973u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AC973: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AC977: ;
    eax = MEM32(ecx);
    edx = MEM32(ecx + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFEu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFEu (32-bit) */
    if (CMP_EQ(_fa, _fb)) eax = MEM32(0x3C5364); /* cmove */
    PUSH32(esp, ebx);
    ebx = MEM32(ecx + 8);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFEu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xFFFFFFFEu (32-bit) */
    if (CMP_EQ(_fa, _fb)) edx = MEM32(0x3C5368); /* cmove */
    PUSH32(esp, esi);
    esi = MEM32(ecx + 0xC);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFEu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0xFFFFFFFEu (32-bit) */
    if (CMP_EQ(_fa, _fb)) ebx = MEM32(0x3C536C); /* cmove */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFEu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0xFFFFFFFEu (32-bit) */
    if (CMP_EQ(_fa, _fb)) esi = MEM32(0x3C5370); /* cmove */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xFFFFFFFFu (32-bit) */
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x24);
    if (CMP_EQ(_fa, _fb)) goto loc_000AC9BC; /* je: equal / zero */

loc_000AC9B6: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, edx (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000AC9BC; /* jle: less or equal (signed <=) */

loc_000AC9BA: ;
    edi = edx;

loc_000AC9BC: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000AC9D2; /* jge: greater or equal (signed >=) */

loc_000AC9C0: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    ecx = MEM32(esp + 0x10);
    PUSH32(esp, 0x000AC9CEu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AC9CE: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AC9D2: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000ACA5E; /* je: equal / zero */

loc_000AC9DB: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000ACA5E; /* je: equal / zero */

loc_000AC9E0: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000ACA5E; /* jl: less (signed <) */

loc_000AC9E4: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, esi (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000ACA49; /* jge: greater or equal (signed >=) */

loc_000AC9E8: ;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000AC9EEu); RECOMP_ABI_CALL(0x000AC870u, sub_000AC870); /* call 0x000AC870 */

loc_000AC9EE: ;
    PUSH32(esp, 8);
    ecx = eax;
    PUSH32(esp, 0x000AC9F7u); RECOMP_ABI_CALL(0x000AD520u, sub_000AD520); /* call 0x000AD520 */

loc_000AC9F7: ;
    xmm0.f[0] = (float)(int32_t)eax; /* cvtsi2ss */
    xmm0.f[0] = xmm0.f[0] / MEMF(0x3BD7B0); /* divss */
    xmm0.f[0] = xmm0.f[0] * MEMF(0x3BD808); /* mulss */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = (int32_t)xmm0.f[0]; /* cvttss2si */
    PUSH32(esp, eax);
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - ebx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esi = esi - ebx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, edi);
    PUSH32(esp, 0x000ACA1Du); RECOMP_ABI_CALL(0x000AD130u, sub_000AD130); /* call 0x000AD130 */

loc_000ACA1D: ;
    edx = 0x10000;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edx);
    PUSH32(esp, 0x000ACA2Du); RECOMP_ABI_CALL(0x000ACF70u, sub_000ACF70); /* call 0x000ACF70 */

loc_000ACA2D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = eax;
    PUSH32(esp, 0x000ACA39u); RECOMP_ABI_CALL(0x000AD850u, sub_000AD850); /* call 0x000AD850 */

loc_000ACA39: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    ecx = MEM32(esp + 0x10);
    PUSH32(esp, 0x000ACA45u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000ACA45: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000ACA49: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0xFFA00000u;
    POP32(esp, ebx);
    ecx = MEM32(esp + 0x10);
    PUSH32(esp, 0x000ACA5Au); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000ACA5A: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000ACA5E: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000ACA64u); RECOMP_ABI_CALL(0x000AC870u, sub_000AC870); /* call 0x000AC870 */

loc_000ACA64: ;
    ecx = MEM32(esp + 0x20);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    PUSH32(esp, 0x000ACA73u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000ACA73: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000ACA80
 * Original: 0x000ACA80 - 0x000ACB3A (186 bytes, 70 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000ACA80(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000ACA80: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    ebx = MEM32(0x3C5360);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000ACA98; /* jne: not equal / not zero */

loc_000ACA8E: ;
    eax = 0x10000;
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000ACA98: ;
    edx = MEM32(ecx);
    PUSH32(esp, ebp);
    ebp = MEM32(eax + 4);
    PUSH32(esp, esi);
    esi = MEM32(eax + 8);
    PUSH32(esp, edi);
    _fb = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - MEM32(eax);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((8) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - ebp;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((8) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    ecx = (uint32_t)(((int32_t)(int32_t)(ecx)) >> ((8) & 31u));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    esi = esp + 0x10;
    MEM32(esp + 0x14) = edx;
    MEM32(esp + 0x18) = ecx;
    PUSH32(esp, 0x000ACACDu); RECOMP_ABI_CALL(0x000B1560u, sub_000B1560); /* call 0x000B1560 */

loc_000ACACD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000ACB2D; /* je: equal / zero */

loc_000ACAD1: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x400000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x400000 (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_000ACB2D; /* jg: greater (signed >) */

loc_000ACAD8: ;
    edi = MEM32(esp + 0x20);
    ebx = (uint32_t)((int32_t)ebx * (int32_t)eax);
    PUSH32(esp, 0x000ACAE4u); RECOMP_ABI_CALL(0x000B15C0u, sub_000B15C0); /* call 0x000B15C0 */

loc_000ACAE4: ;
    edi = MEM32(esp + 0x24);
    ebp = eax;
    PUSH32(esp, 0x000ACAEFu); RECOMP_ABI_CALL(0x000B15C0u, sub_000B15C0); /* call 0x000B15C0 */

loc_000ACAEF: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ebx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000ACB2D; /* jge: greater or equal (signed >=) */

loc_000ACAF3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000ACB2D; /* jge: greater or equal (signed >=) */

loc_000ACAF7: ;
    esi = ebx;
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ebx = ebx - ebp;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esi = esi - eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000ACB03u); RECOMP_ABI_CALL(0x000AD130u, sub_000AD130); /* call 0x000AD130 */

loc_000ACB03: ;
    esi = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_000ACB23; /* jg: greater (signed >) */

loc_000ACB0C: ;
    PUSH32(esp, 0x20D);
    ecx = 0x3B7780;
    edx = 0x3B7744;
    PUSH32(esp, 0x000ACB20u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000ACB20: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000ACB23: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000ACB2D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0x10000;
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000ACB40
 * Original: 0x000ACB40 - 0x000ACC63 (291 bytes, 111 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000ACB40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000ACB40: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x18);
    PUSH32(esp, esi);
    esi = ecx;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), 0 (32-bit) */
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_000ACB77; /* jne: not equal / not zero */

loc_000ACB52: ;
    ecx = MEM32(eax + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000ACB77; /* jne: not equal / not zero */

loc_000ACB59: ;
    ecx = MEM32(eax + 8);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000ACB77; /* jne: not equal / not zero */

loc_000ACB60: ;
    PUSH32(esp, 0x248);
    ecx = 0x3B7780;
    edx = 0x3B7710;
    PUSH32(esp, 0x000ACB74u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000ACB74: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000ACB77: ;
    eax = MEM32(esp + 0x24);
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000ACBA5; /* jne: not equal / not zero */

loc_000ACB80: ;
    ecx = MEM32(eax + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000ACBA5; /* jne: not equal / not zero */

loc_000ACB87: ;
    ecx = MEM32(eax + 8);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000ACBA5; /* jne: not equal / not zero */

loc_000ACB8E: ;
    PUSH32(esp, 0x249);
    ecx = 0x3B7780;
    edx = 0x3B76DC;
    PUSH32(esp, 0x000ACBA2u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000ACBA2: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000ACBA5: ;
    edi = MEM32(ebp);
    ebx = MEM32(ebp + 4);
    edx = MEM32(esi);
    ecx = MEM32(esi + 4);
    eax = MEM32(esi + 8);
    ebp = MEM32(ebp + 8);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - edx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ebx = ebx - ecx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ebp = ebp - eax;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esi = esp + 0x10;
    MEM32(esp + 0x10) = edi;
    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x18) = ebp;
    PUSH32(esp, 0x000ACBD1u); RECOMP_ABI_CALL(0x000B1560u, sub_000B1560); /* call 0x000B1560 */

loc_000ACBD1: ;
    esi = eax;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(eax + 8);
    edx = MEM32(eax + 4);
    eax = MEM32(eax);
    ecx = (uint32_t)(((int32_t)(int32_t)(ecx)) >> ((8) & 31u));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((8) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((8) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    ebp = (uint32_t)(((int32_t)(int32_t)(ebp)) >> ((8) & 31u));
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    ebx = (uint32_t)(((int32_t)(int32_t)(ebx)) >> ((8) & 31u));
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)ebp);
    edx = (uint32_t)((int32_t)edx * (int32_t)ebx);
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((8) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    eax = (uint32_t)((int32_t)eax * (int32_t)edi);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esi + esi;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    edx = edx & 0xFF;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((8) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000ACC20; /* jne: not equal / not zero */

loc_000ACC13: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0x40;
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000ACC20: ;
    edx = esi;
    edx = (uint32_t)(-(int32_t)edx);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000ACC45; /* jle: less or equal (signed <=) */

loc_000ACC28: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000ACC56; /* jge: greater or equal (signed >=) */

loc_000ACC2C: ;
    eax = ecx;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    edx = edx & 0xFF;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((8) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    eax = eax << 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)edi));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)edi)); }
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x40;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fas >= 0)) goto loc_000ACC4F; /* jns: not sign (positive) */

loc_000ACC45: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000ACC4F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x80 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000ACC5B; /* jle: less or equal (signed <=) */

loc_000ACC56: ;
    eax = 0x80;

loc_000ACC5B: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000ACC70
 * Original: 0x000ACC70 - 0x000ACD78 (264 bytes, 106 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000ACC70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000ACC70: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x18);
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esp + 0x20);
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), 0 (32-bit) */
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_000ACCAB; /* jne: not equal / not zero */

loc_000ACC86: ;
    ecx = MEM32(eax + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000ACCAB; /* jne: not equal / not zero */

loc_000ACC8D: ;
    ecx = MEM32(eax + 8);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000ACCAB; /* jne: not equal / not zero */

loc_000ACC94: ;
    PUSH32(esp, 0x27D);
    ecx = 0x3B7780;
    edx = 0x3B7710;
    PUSH32(esp, 0x000ACCA8u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000ACCA8: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000ACCAB: ;
    edi = MEM32(ebp);
    ebx = MEM32(ebp + 4);
    edx = MEM32(esi);
    ecx = MEM32(esi + 4);
    eax = MEM32(esi + 8);
    ebp = MEM32(ebp + 8);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - edx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ebx = ebx - ecx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ebp = ebp - eax;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esi = esp + 0x10;
    MEM32(esp + 0x10) = edi;
    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x18) = ebp;
    PUSH32(esp, 0x000ACCD7u); RECOMP_ABI_CALL(0x000B1560u, sub_000B1560); /* call 0x000B1560 */

loc_000ACCD7: ;
    esi = eax;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(eax + 8);
    edx = MEM32(eax + 4);
    eax = MEM32(eax);
    ecx = (uint32_t)(((int32_t)(int32_t)(ecx)) >> ((8) & 31u));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((8) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((8) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    ebp = (uint32_t)(((int32_t)(int32_t)(ebp)) >> ((8) & 31u));
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    ebx = (uint32_t)(((int32_t)(int32_t)(ebx)) >> ((8) & 31u));
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)ebp);
    edx = (uint32_t)((int32_t)edx * (int32_t)ebx);
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((8) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    eax = (uint32_t)((int32_t)eax * (int32_t)edi);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esi + esi;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    edx = edx & 0xFF;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((8) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000ACD26; /* jne: not equal / not zero */

loc_000ACD19: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0x40;
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000ACD26: ;
    edx = esi;
    edx = (uint32_t)(-(int32_t)edx);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000ACD61; /* jle: less or equal (signed <=) */

loc_000ACD2E: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000ACD4F; /* jge: greater or equal (signed >=) */

loc_000ACD32: ;
    eax = ecx;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    edx = edx & 0xFF;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((8) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    eax = eax << 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)edi));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)edi)); }
    ecx = 0x40;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fas >= 0)) goto loc_000ACD59; /* jns: not sign (positive) */

loc_000ACD4F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000ACD59: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x80 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000ACD6E; /* jle: less or equal (signed <=) */

loc_000ACD61: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0x80;
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000ACD6E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, LO8(ecx));
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000ACD80
 * Original: 0x000ACD80 - 0x000ACE66 (230 bytes, 60 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000ACD80(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000ACD80: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x40C);
    MEM32(esp + 0x404) = eax;
    if (CMP_LE(_fas, _fbs)) goto loc_000ACDBF; /* jle: less or equal (signed <=) */

loc_000ACD9E: ;
    PUSH32(esp, 0x2BF);
    PUSH32(esp, 0x3B7780);
    PUSH32(esp, 0x3B76BC);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000ACDBCu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000ACDBC: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000ACDBF: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFA00000u) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0xFFA00000u (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000ACDE8; /* jge: greater or equal (signed >=) */

loc_000ACDC7: ;
    PUSH32(esp, 0x2C0);
    PUSH32(esp, 0x3B7780);
    PUSH32(esp, 0x3B769C);
    ecx = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000ACDE5u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000ACDE5: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000ACDE8: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0x80) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0x80 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000ACE0E; /* jbe: below or equal (unsigned <=) */

loc_000ACDED: ;
    PUSH32(esp, 0x2C1);
    PUSH32(esp, 0x3B7780);
    PUSH32(esp, 0x3B7680);
    edx = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000ACE0Bu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000ACE0B: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000ACE0E: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000ACE52; /* je: equal / zero */

loc_000ACE12: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000ACE52; /* je: equal / zero */

loc_000ACE16: ;
    eax = ZX8(LO8(ebx));
    eax = eax << 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = MEM32(eax + 0x3C66F0);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = 0x3C68F0;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(edi) = ecx;
    eax = MEM32(edx);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = eax;
    _fa = (uint32_t)(MEM32(edi)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFA00000u) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi), 0xFFA00000u (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000ACE42; /* jge: greater or equal (signed >=) */

loc_000ACE3C: ;
    MEM32(edi) = 0xFFA00000u;

loc_000ACE42: ;
    _fa = (uint32_t)(MEM32(ebp)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFA00000u) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebp), 0xFFA00000u (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000ACE52; /* jge: greater or equal (signed >=) */

loc_000ACE4B: ;
    MEM32(ebp) = 0xFFA00000u;

loc_000ACE52: ;
    ecx = MEM32(esp + 0x404);
    POP32(esp, ebp);
    PUSH32(esp, 0x000ACE5Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000ACE5F: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000ACE70
 * Original: 0x000ACE70 - 0x000ACF6D (253 bytes, 74 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000ACE70(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000ACE70: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x168) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0x168 (32-bit) */
    MEM32(esp + 0x404) = eax;
    if (CMP_GE(_fas, _fbs)) goto loc_000ACE91; /* jge: greater or equal (signed >=) */

loc_000ACE8D: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000ACEB2; /* jge: greater or equal (signed >=) */

loc_000ACE91: ;
    PUSH32(esp, 0x2FE);
    PUSH32(esp, 0x3B7780);
    PUSH32(esp, 0x3B7648);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000ACEAFu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000ACEAF: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000ACEB2: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x2D0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0x2D0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000ACEBE; /* jge: greater or equal (signed >=) */

loc_000ACEBA: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000ACEDF; /* jge: greater or equal (signed >=) */

loc_000ACEBE: ;
    PUSH32(esp, 0x2FF);
    PUSH32(esp, 0x3B7780);
    PUSH32(esp, 0x3B7610);
    ecx = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000ACEDCu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000ACEDC: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000ACEDF: ;
    eax = edi;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    ecx = 0x168;
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)ecx));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)ecx)); }
    eax = esi;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fas >= 0)) goto loc_000ACEF1; /* jns: not sign (positive) */

loc_000ACEEF: ;
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */

loc_000ACEF1: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xB4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xB4 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000ACF07; /* jle: less or equal (signed <=) */

loc_000ACEF8: ;
    ecx = 0x168;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edx (32-bit) */
    eax = ecx;
    if (CMP_LE(_fas, _fbs)) goto loc_000ACF0D; /* jle: less or equal (signed <=) */

loc_000ACF05: ;
    goto loc_000ACF0B;

loc_000ACF07: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000ACF0D; /* jge: greater or equal (signed >=) */

loc_000ACF0B: ;
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */

loc_000ACF0D: ;
    esi = eax + edi;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x2D0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0x2D0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000ACF20; /* jl: less (signed <) */

loc_000ACF18: ;
    _fb = (uint32_t)(0x2D0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esi = esi - 0x2D0;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    goto loc_000ACF2A;

loc_000ACF20: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000ACF2A; /* jge: greater or equal (signed >=) */

loc_000ACF24: ;
    _fb = (uint32_t)(0x2D0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x2D0;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000ACF2A: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x2D0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0x2D0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000ACF36; /* jge: greater or equal (signed >=) */

loc_000ACF32: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000ACF57; /* jge: greater or equal (signed >=) */

loc_000ACF36: ;
    PUSH32(esp, 0x31B);
    PUSH32(esp, 0x3B7780);
    PUSH32(esp, 0x3B75E0);
    edx = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000ACF54u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000ACF54: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000ACF57: ;
    ecx = MEM32(esp + 0x404);
    eax = esi;
    POP32(esp, esi);
    PUSH32(esp, 0x000ACF66u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000ACF66: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000ACF70
 * Original: 0x000ACF70 - 0x000ACFD9 (105 bytes, 45 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000ACF70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000ACF70: ;
    edx = MEM32(esp + 4);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_GE(_fas, _fbs)) goto loc_000ACF82; /* jge: greater or equal (signed >=) */

loc_000ACF80: ;
    edx = (uint32_t)(-(int32_t)edx);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */

loc_000ACF82: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    ecx = ebp;
    if (CMP_GE(_fas, _fbs)) goto loc_000ACF8A; /* jge: greater or equal (signed >=) */

loc_000ACF88: ;
    ecx = (uint32_t)(-(int32_t)ecx);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */

loc_000ACF8A: ;
    edi = edx;
    edx = edx >> 0x10;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esi = ecx;
    edi = edi & 0xFFFF;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx >> 0x10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esi = esi & 0xFFFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ebx = edx;
    edx = (uint32_t)((int32_t)edx * (int32_t)esi);
    ebx = (uint32_t)((int32_t)ebx * (int32_t)ecx);
    ecx = (uint32_t)((int32_t)ecx * (int32_t)edi);
    eax = edi;
    eax = (uint32_t)((int32_t)eax * (int32_t)esi);
    eax = eax >> 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ebx = ebx << 0x10;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ebx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx = MEM32(esp + 0x14);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    SET_LO8(ecx, (CMP_L(_fas, _fbs)) ? 1 : 0); /* setl */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    SET_LO8(edx, (CMP_L(_fas, _fbs)) ? 1 : 0); /* setl */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    ecx = ecx ^ edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    if ((_fa == 0)) goto loc_000ACFD8; /* je: equal / zero */

loc_000ACFD6: ;
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */

loc_000ACFD8: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000ACFE0
 * Original: 0x000ACFE0 - 0x000AD123 (323 bytes, 99 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000ACFE0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000ACFE0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x404) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000AD017; /* jne: not equal / not zero */

loc_000ACFF9: ;
    PUSH32(esp, 0x72);
    PUSH32(esp, 0x3B77E8);
    PUSH32(esp, 0x3B77DC);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AD014u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AD014: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AD017: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    eax = edi;
    if (CMP_GE(_fas, _fbs)) goto loc_000AD01F; /* jge: greater or equal (signed >=) */

loc_000AD01D: ;
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */

loc_000AD01F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8000 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000AD05A; /* jge: greater or equal (signed >=) */

loc_000AD026: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AD03E; /* jne: not equal / not zero */

loc_000AD02A: ;
    PUSH32(esp, 0x7E);
    ecx = 0x3B77E8;
    edx = 0x3B77D8;
    PUSH32(esp, 0x000AD03Bu); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AD03B: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AD03E: ;
    eax = edi;
    eax = eax << 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)esi));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)esi)); }
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD053u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD053: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD05A: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    eax = edi;
    if (CMP_GE(_fas, _fbs)) goto loc_000AD062; /* jge: greater or equal (signed >=) */

loc_000AD060: ;
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */

loc_000AD062: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x800000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x800000 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000AD0A3; /* jge: greater or equal (signed >=) */

loc_000AD069: ;
    esi = (uint32_t)(((int32_t)(int32_t)(esi)) >> ((8) & 31u));
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AD087; /* jne: not equal / not zero */

loc_000AD070: ;
    PUSH32(esp, 0x84);
    ecx = 0x3B77E8;
    edx = 0x3B77D0;
    PUSH32(esp, 0x000AD084u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AD084: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AD087: ;
    eax = edi;
    eax = eax << 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)esi));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)esi)); }
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD09Cu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD09C: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD0A3: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    eax = esi;
    if (CMP_GE(_fas, _fbs)) goto loc_000AD0AB; /* jge: greater or equal (signed >=) */

loc_000AD0A9: ;
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */

loc_000AD0AB: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8000 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000AD0EC; /* jle: less or equal (signed <=) */

loc_000AD0B2: ;
    esi = (uint32_t)(((int32_t)(int32_t)(esi)) >> ((8) & 31u));
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AD0D0; /* jne: not equal / not zero */

loc_000AD0B9: ;
    PUSH32(esp, 0x8A);
    ecx = 0x3B77E8;
    edx = 0x3B77D0;
    PUSH32(esp, 0x000AD0CDu); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AD0CD: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AD0D0: ;
    eax = edi;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)esi));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)esi)); }
    POP32(esp, esi);
    eax = eax << 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD0E5u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD0E5: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD0EC: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AD107; /* jne: not equal / not zero */

loc_000AD0F0: ;
    PUSH32(esp, 0x8E);
    ecx = 0x3B77E8;
    edx = 0x3B77D8;
    PUSH32(esp, 0x000AD104u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AD104: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AD107: ;
    eax = edi;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)esi));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)esi)); }
    ecx = MEM32(esp + 0x404);
    POP32(esp, esi);
    eax = eax << 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000AD11Cu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD11C: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AD130
 * Original: 0x000AD130 - 0x000AD197 (103 bytes, 22 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AD130(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AD130: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000AD167; /* jne: not equal / not zero */

loc_000AD146: ;
    PUSH32(esp, 0x9B);
    PUSH32(esp, 0x3B77E8);
    PUSH32(esp, 0x3B77DC);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AD164u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AD164: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AD167: ;
    xmm0.f[0] = (float)(int32_t)MEM32(esp + 0x408); /* cvtsi2ss */
    ecx = MEM32(esp + 0x400);
    xmm1.f[0] = (float)(int32_t)esi; /* cvtsi2ss */
    xmm0.f[0] = xmm0.f[0] / xmm1.f[0]; /* divss */
    xmm0.f[0] = xmm0.f[0] * MEMF(0x3BD808); /* mulss */
    eax = (int32_t)xmm0.f[0]; /* cvttss2si */
    PUSH32(esp, 0x000AD190u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD190: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AD1A0
 * Original: 0x000AD1A0 - 0x000AD2CE (302 bytes, 88 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AD1A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_000AD1A0: ;
    _fb = (uint32_t)(0x414) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x414));
    esp = esp - 0x414;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x410) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000AD29B; /* je: equal / zero */

loc_000AD1BA: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFEu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0xFFFFFFFEu (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_EQ(_fa, _fb)) goto loc_000AD29B; /* je: equal / zero */

loc_000AD1C3: ;
    eax = esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AD1CCu); RECOMP_ABI_CALL(0x003233A1u, sub_003233A1); /* call 0x003233A1 */

loc_000AD1CC: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_000AD1F9; /* jne: not equal / not zero */

loc_000AD1D0: ;
    PUSH32(esp, 0x2B);
    ecx = 0x3B7838;
    edx = 0x3B42D0;
    PUSH32(esp, 0x000AD1E1u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AD1E1: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = MEM32(esp + 0x410);
    PUSH32(esp, 0x000AD1F2u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD1F2: ;
    _fb = (uint32_t)(0x414) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x414)) >> 32) & 1);
    esp = esp + 0x414;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD1F9: ;
    _fa = (uint32_t)(MEM32(ebx)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx), 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_000AD208; /* je: equal / zero */

loc_000AD200: ;
    esi = MEM32(ebx + 0x10);
    edi = MEM32(ebx + 0x14);
    goto loc_000AD249;

loc_000AD208: ;
    ecx = esp + 0x10;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AD212u); RECOMP_ABI_CALL(0x00323390u, sub_00323390); /* call 0x00323390 */

loc_000AD212: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_000AD241; /* jne: not equal / not zero */

loc_000AD216: ;
    PUSH32(esp, 0x39);
    ecx = 0x3B7838;
    edx = 0x3B42D0;
    PUSH32(esp, 0x000AD227u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AD227: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000AD22C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    ecx = MEM32(esp + 0x410);
    PUSH32(esp, 0x000AD23Au); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD23A: ;
    _fb = (uint32_t)(0x414) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x414)) >> 32) & 1);
    esp = esp + 0x414;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD241: ;
    esi = MEM32(esp + 0x10);
    edi = MEM32(esp + 0x14);

loc_000AD249: ;
    ecx = MEM32(ebx + 8);
    eax = MEM32(ebx + 0xC);
    edx = MEM32(esp + 0xC);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(esi) < (uint32_t)(ecx));
    esi = esi - ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    { uint64_t _t = (uint64_t)(edi) - (uint64_t)(eax) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edi = (uint32_t)_t; }  /* sbb */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    eax = MEM32(esp + 8);
    SET_LO8(ecx, 0x10);
    PUSH32(esp, 0x000AD262u); RECOMP_ABI_CALL(0x0031A260u, sub_0031A260); /* call 0x0031A260 */

loc_000AD262: ;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000AD26Bu); RECOMP_ABI_CALL(0x0031A780u, sub_0031A780); /* call 0x0031A780 */

loc_000AD26B: ;
    ecx = eax;
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 0xFFFF0000u;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_L(_fas, _fbs)) goto loc_000AD22C; /* jl: less (signed <) */

loc_000AD277: ;
    if (CMP_G(_fas, _fbs)) goto loc_000AD281; /* jg: greater (signed >) */

loc_000AD279: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x7FFF0000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x7FFF0000 (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_BE(_fa, _fb)) goto loc_000AD22C; /* jbe: below or equal (unsigned <=) */

loc_000AD281: ;
    POP32(esp, edi);
    eax = 0xFFFFFFFEu;
    POP32(esp, esi);
    ecx = MEM32(esp + 0x410);
    PUSH32(esp, 0x000AD294u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD294: ;
    _fb = (uint32_t)(0x414) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x414)) >> 32) & 1);
    esp = esp + 0x414;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD29B: ;
    PUSH32(esp, 0x24);
    PUSH32(esp, 0x3B7838);
    PUSH32(esp, 0x3B42D0);
    edx = esp + 0x1C;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000AD2B6u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AD2B6: ;
    ecx = MEM32(esp + 0x424);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x14)) >> 32) & 1);
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000AD2C7u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD2C7: ;
    _fb = (uint32_t)(0x414) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x414)) >> 32) & 1);
    esp = esp + 0x414;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AD2D0
 * Original: 0x000AD2D0 - 0x000AD30F (63 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AD2D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AD2D0: ;
    eax = MEM32(0x3FC60C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AD2DE; /* jne: not equal / not zero */

loc_000AD2D9: ;
    PUSH32(esp, 0x000AD2DEu); RECOMP_ABI_CALL(0x00092EA0u, sub_00092EA0); /* call 0x00092EA0 */

loc_000AD2DE: ;
    PUSH32(esp, esi);
    edx = 0x18;
    ecx = eax;
    PUSH32(esp, 0x000AD2EBu); RECOMP_ABI_CALL(0x00015830u, sub_00015830); /* call 0x00015830 */

loc_000AD2EB: ;
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AD2F8; /* jne: not equal / not zero */

loc_000AD2F1: ;
    eax = 0xFFFFFFFEu;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000AD2F8: ;
    eax = esi + 8;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AD301u); RECOMP_ABI_CALL(0x00323390u, sub_00323390); /* call 0x00323390 */

loc_000AD301: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AD2F1; /* je: equal / zero */

loc_000AD305: ;
    MEM32(esi) = 0;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000AD310
 * Original: 0x000AD310 - 0x000AD3B4 (164 bytes, 40 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AD310(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AD310: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000AD380; /* je: equal / zero */

loc_000AD326: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFEu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0xFFFFFFFEu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AD380; /* je: equal / zero */

loc_000AD32B: ;
    _fa = (uint32_t)(MEM32(esi)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi), 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AD3A1; /* jne: not equal / not zero */

loc_000AD330: ;
    eax = esi + 0x10;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AD339u); RECOMP_ABI_CALL(0x00323390u, sub_00323390); /* call 0x00323390 */

loc_000AD339: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AD367; /* jne: not equal / not zero */

loc_000AD33D: ;
    PUSH32(esp, 0x9A);
    ecx = 0x3B7838;
    edx = 0x3B42D0;
    PUSH32(esp, 0x000AD351u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AD351: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD360u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD360: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD367: ;
    MEM32(esi) = 1;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD379u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD379: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD380: ;
    PUSH32(esp, 0x91);
    PUSH32(esp, 0x3B7838);
    PUSH32(esp, 0x3B42D0);
    ecx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AD39Eu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AD39E: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AD3A1: ;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD3ADu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD3AD: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AD3C0
 * Original: 0x000AD3C0 - 0x000AD47F (191 bytes, 48 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AD3C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_000AD3C0: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x40C));
    esp = esp - 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x408) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000AD44B; /* je: equal / zero */

loc_000AD3D6: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFEu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0xFFFFFFFEu (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_EQ(_fa, _fb)) goto loc_000AD44B; /* je: equal / zero */

loc_000AD3DB: ;
    _fa = (uint32_t)(MEM32(esi)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi), 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_000AD46C; /* je: equal / zero */

loc_000AD3E4: ;
    eax = esp;
    PUSH32(esp, eax);
    MEM32(esi) = 0;
    PUSH32(esp, 0x000AD3F3u); RECOMP_ABI_CALL(0x00323390u, sub_00323390); /* call 0x00323390 */

loc_000AD3F3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_000AD421; /* jne: not equal / not zero */

loc_000AD3F7: ;
    PUSH32(esp, 0xC0);
    ecx = 0x3B7838;
    edx = 0x3B42D0;
    PUSH32(esp, 0x000AD40Bu); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AD40B: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(esp + 0x408);
    PUSH32(esp, 0x000AD41Au); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD41A: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x40C)) >> 32) & 1);
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD421: ;
    edx = MEM32(esi + 0x10);
    ecx = MEM32(esp);
    eax = MEM32(esi + 0x14);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(ecx) < (uint32_t)(edx));
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = MEM32(esp + 4);
    { uint64_t _t = (uint64_t)(edx) - (uint64_t)(eax) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edx = (uint32_t)_t; }  /* sbb */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(MEM32(esi + 8)) + (uint64_t)(ecx)) >> 32) & 1);
    MEM32(esi + 8) = MEM32(esi + 8) + ecx;
    _fa = (uint32_t)(MEM32(esi + 8)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    { uint64_t _t = (uint64_t)(MEM32(esi + 0xC)) + (uint64_t)(edx) + (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); MEM32(esi + 0xC) = (uint32_t)_t; }  /* adc */
    _fa = (uint32_t)(MEM32(esi + 0xC)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* adc result */
    ecx = MEM32(esp + 0x408);
    PUSH32(esp, 0x000AD444u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD444: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x40C)) >> 32) & 1);
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD44B: ;
    PUSH32(esp, 0xB5);
    PUSH32(esp, 0x3B7838);
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AD469u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AD469: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x14)) >> 32) & 1);
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AD46C: ;
    ecx = MEM32(esp + 0x408);
    PUSH32(esp, 0x000AD478u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD478: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x40C)) >> 32) & 1);
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AD430
 * Original: 0x000AD430 - 0x000AD47F (79 bytes, 19 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AD430(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_000AD430: ;
    { uint64_t _t = (uint64_t)(edx) - (uint64_t)(eax) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edx = (uint32_t)_t; }  /* sbb */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(MEM32(esi + 8)) + (uint64_t)(ecx)) >> 32) & 1);
    MEM32(esi + 8) = MEM32(esi + 8) + ecx;
    _fa = (uint32_t)(MEM32(esi + 8)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    { uint64_t _t = (uint64_t)(MEM32(esi + 0xC)) + (uint64_t)(edx) + (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); MEM32(esi + 0xC) = (uint32_t)_t; }  /* adc */
    _fa = (uint32_t)(MEM32(esi + 0xC)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* adc result */
    ecx = MEM32(esp + 0x408);
    PUSH32(esp, 0x000AD444u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD444: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x40C)) >> 32) & 1);
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x14)) >> 32) & 1);
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(esp + 0x408);
    PUSH32(esp, 0x000AD478u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD478: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x40C)) >> 32) & 1);
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AD480
 * Original: 0x000AD480 - 0x000AD4EC (108 bytes, 28 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AD480(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AD480: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x404) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000AD4B7; /* je: equal / zero */

loc_000AD499: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFEu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0xFFFFFFFEu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AD4B7; /* je: equal / zero */

loc_000AD49E: ;
    PUSH32(esp, 0x000AD4A3u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000AD4A3: ;
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD4B0u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD4B0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD4B7: ;
    PUSH32(esp, 0xDB);
    PUSH32(esp, 0x3B7838);
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AD4D5u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AD4D5: ;
    ecx = MEM32(esp + 0x418);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    PUSH32(esp, 0x000AD4E5u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD4E5: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AD4F0
 * Original: 0x000AD4F0 - 0x000AD51D (45 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AD4F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AD4F0: ;
    PUSH32(esp, esi);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = 0x7F;

loc_000AD4F8: ;
    eax = esi;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((1) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(MEM32(eax * 4 + 0x3C68F8)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax * 4 + 0x3C68F8), edi (32-bit) */
    if (CMP_L(_fas, _fbs)) esi = eax; /* cmovl */
    if (CMP_GE(_fas, _fbs)) ecx = eax; /* cmovge */
    eax = esi;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 1 (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_000AD4F8; /* jg: greater (signed >) */

loc_000AD519: ;
    eax = ecx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000AD520
 * Original: 0x000AD520 - 0x000AD5A6 (134 bytes, 37 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AD520(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AD520: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFA00000u) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0xFFA00000u (32-bit) */
    MEM32(esp + 0x408) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000AD542; /* jl: less (signed <) */

loc_000AD53E: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000AD560; /* jle: less or equal (signed <=) */

loc_000AD542: ;
    PUSH32(esp, 0x33);
    PUSH32(esp, 0x3B79D0);
    PUSH32(esp, 0x3B7988);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AD55Du); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AD55D: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AD560: ;
    PUSH32(esp, 0x000AD565u); RECOMP_ABI_CALL(0x000AD4F0u, sub_000AD4F0); /* call 0x000AD4F0 */

loc_000AD565: ;
    esi = eax;
    ecx = MEM32(esi * 8 + 0x3C6AF8);
    PUSH32(esp, edi);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AD575u); RECOMP_ABI_CALL(0x000ACF70u, sub_000ACF70); /* call 0x000ACF70 */

loc_000AD575: ;
    edi = MEM32(esi * 8 + 0x3C6AFC);
    esi = MEM32(esp + 0x418);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = 0x19;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((LO8(ecx)) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    ecx = MEM32(esp + 0x408);
    POP32(esp, edi);
    POP32(esp, esi);
    PUSH32(esp, 0x000AD59Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD59F: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AD5B0
 * Original: 0x000AD5B0 - 0x000AD629 (121 bytes, 34 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AD5B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AD5B0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFA00000u) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0xFFA00000u (32-bit) */
    MEM32(esp + 0x408) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000AD5D2; /* jl: less (signed <) */

loc_000AD5CE: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000AD5F0; /* jle: less or equal (signed <=) */

loc_000AD5D2: ;
    PUSH32(esp, 0x4B);
    PUSH32(esp, 0x3B79D0);
    PUSH32(esp, 0x3B7988);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AD5EDu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AD5ED: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AD5F0: ;
    PUSH32(esp, 0x000AD5F5u); RECOMP_ABI_CALL(0x000AD4F0u, sub_000AD4F0); /* call 0x000AD4F0 */

loc_000AD5F5: ;
    esi = eax;
    ecx = MEM32(esi * 8 + 0x3C6AF8);
    PUSH32(esp, edi);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AD605u); RECOMP_ABI_CALL(0x000ACF70u, sub_000ACF70); /* call 0x000ACF70 */

loc_000AD605: ;
    edx = MEM32(esi * 8 + 0x3C6AFC);
    ecx = MEM32(esp + 0x410);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((8) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    POP32(esp, esi);
    PUSH32(esp, 0x000AD622u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD622: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AD630
 * Original: 0x000AD630 - 0x000AD65D (45 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AD630(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AD630: ;
    PUSH32(esp, esi);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = 0x80;

loc_000AD638: ;
    eax = esi;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((1) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(MEM32(eax * 4 + 0x3C6EF8)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax * 4 + 0x3C6EF8), edi (32-bit) */
    if (CMP_LE(_fas, _fbs)) esi = eax; /* cmovle */
    if (CMP_G(_fas, _fbs)) ecx = eax; /* cmovg */
    eax = esi;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 1 (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_000AD638; /* jg: greater (signed >) */

loc_000AD659: ;
    eax = ecx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000AD660
 * Original: 0x000AD660 - 0x000AD6E5 (133 bytes, 36 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AD660(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AD660: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0x408) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000AD682; /* jl: less (signed <) */

loc_000AD67A: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x640000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0x640000 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000AD6A3; /* jle: less or equal (signed <=) */

loc_000AD682: ;
    PUSH32(esp, 0x179);
    PUSH32(esp, 0x3B79D0);
    PUSH32(esp, 0x3B7938);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AD6A0u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AD6A0: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AD6A3: ;
    PUSH32(esp, 0x000AD6A8u); RECOMP_ABI_CALL(0x000AD630u, sub_000AD630); /* call 0x000AD630 */

loc_000AD6A8: ;
    esi = eax;
    ecx = MEM32(esi * 8 + 0x3C70F8);
    PUSH32(esp, edi);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AD6B8u); RECOMP_ABI_CALL(0x000ACF70u, sub_000ACF70); /* call 0x000ACF70 */

loc_000AD6B8: ;
    edx = MEM32(esi * 8 + 0x3C70FC);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFA00000u) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFA00000u (32-bit) */
    POP32(esp, edi);
    POP32(esp, esi);
    if (CMP_GE(_fas, _fbs)) goto loc_000AD6D2; /* jge: greater or equal (signed >=) */

loc_000AD6CD: ;
    eax = 0xFFA00000u;

loc_000AD6D2: ;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD6DEu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD6DE: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AD6F0
 * Original: 0x000AD6F0 - 0x000AD850 (352 bytes, 111 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AD6F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000AD6F0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x414);
    PUSH32(esp, esi);
    ebx = edx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    PUSH32(esp, edi);
    MEM32(esp + 0x410) = eax;
    edi = ecx;
    if (CMP_L(_fas, _fbs)) goto loc_000AD71D; /* jl: less (signed <) */

loc_000AD715: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0x10000 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000AD73E; /* jle: less or equal (signed <=) */

loc_000AD71D: ;
    PUSH32(esp, 0x196);
    PUSH32(esp, 0x3B79D0);
    PUSH32(esp, 0x3B7918);
    eax = esp + 0x1C;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AD73Bu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AD73B: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AD73E: ;
    esi = MEM32(esp + 0x418);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFA00000u) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0xFFA00000u (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000AD751; /* jl: less (signed <) */

loc_000AD74D: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000AD772; /* jle: less or equal (signed <=) */

loc_000AD751: ;
    PUSH32(esp, 0x197);
    PUSH32(esp, 0x3B79D0);
    PUSH32(esp, 0x3B78D8);
    ecx = esp + 0x1C;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AD76Fu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AD76F: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AD772: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFA00000u) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0xFFA00000u (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000AD77E; /* jl: less (signed <) */

loc_000AD77A: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000AD79F; /* jle: less or equal (signed <=) */

loc_000AD77E: ;
    PUSH32(esp, 0x198);
    PUSH32(esp, 0x3B79D0);
    PUSH32(esp, 0x3B789C);
    edx = esp + 0x1C;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000AD79Cu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AD79C: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AD79F: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AD7BC; /* jne: not equal / not zero */

loc_000AD7A3: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = ebp;
    POP32(esp, ebp);
    POP32(esp, ebx);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD7B5u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD7B5: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD7BC: ;
    if (CMP_GE(_fas, _fbs)) goto loc_000AD7C2; /* jge: greater or equal (signed >=) */

loc_000AD7BE: ;
    ecx = ebx;
    goto loc_000AD7C9;

loc_000AD7C2: ;
    ecx = 0x10000;
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - ebx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */

loc_000AD7C9: ;
    PUSH32(esp, 0x000AD7CEu); RECOMP_ABI_CALL(0x000AD850u, sub_000AD850); /* call 0x000AD850 */

loc_000AD7CE: ;
    PUSH32(esp, 0x11);
    ecx = eax;
    PUSH32(esp, 0x000AD7D7u); RECOMP_ABI_CALL(0x000AD520u, sub_000AD520); /* call 0x000AD520 */

loc_000AD7D7: ;
    PUSH32(esp, 0x11);
    ecx = esi;
    ebx = eax;
    PUSH32(esp, 0x000AD7E2u); RECOMP_ABI_CALL(0x000AD520u, sub_000AD520); /* call 0x000AD520 */

loc_000AD7E2: ;
    PUSH32(esp, 0x11);
    ecx = ebp;
    esi = eax;
    PUSH32(esp, 0x000AD7EDu); RECOMP_ABI_CALL(0x000AD520u, sub_000AD520); /* call 0x000AD520 */

loc_000AD7ED: ;
    edi = eax;
    eax = MEM32(esp + 0x424);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000AD80D; /* jge: greater or equal (signed >=) */

loc_000AD7FD: ;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - esi;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, edi);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000AD806u); RECOMP_ABI_CALL(0x000ACF70u, sub_000ACF70); /* call 0x000ACF70 */

loc_000AD806: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000AD81B;

loc_000AD80D: ;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esi = esi - edi;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000AD816u); RECOMP_ABI_CALL(0x000ACF70u, sub_000ACF70); /* call 0x000ACF70 */

loc_000AD816: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AD81B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000AD823; /* jge: greater or equal (signed >=) */

loc_000AD81F: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000AD82F;

loc_000AD823: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x10000 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000AD82F; /* jle: less or equal (signed <=) */

loc_000AD82A: ;
    eax = 0x10000;

loc_000AD82F: ;
    ecx = eax;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x64);
    PUSH32(esp, 0x000AD839u); RECOMP_ABI_CALL(0x000AD660u, sub_000AD660); /* call 0x000AD660 */

loc_000AD839: ;
    ecx = MEM32(esp + 0x410);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    PUSH32(esp, 0x000AD849u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD849: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AD850
 * Original: 0x000AD850 - 0x000ADA1D (461 bytes, 97 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AD850(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000AD850: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x404) = eax;
    if (CMP_GE(_fas, _fbs)) goto loc_000AD88A; /* jge: greater or equal (signed >=) */

loc_000AD869: ;
    PUSH32(esp, 0x1D1);
    PUSH32(esp, 0x3B79D0);
    PUSH32(esp, 0x3B7888);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AD887u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AD887: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AD88A: ;
    esi = (uint32_t)(((int32_t)(int32_t)(esi)) >> ((9) & 31u));
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    eax = esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x80 (32-bit) */
    POP32(esp, esi);
    if (CMP_L(_fas, _fbs)) goto loc_000AD89C; /* jl: less (signed <) */

loc_000AD897: ;
    eax = 0x7F;

loc_000AD89C: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xB) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0xB (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000AD9E4; /* ja: above (unsigned >) */

loc_000AD8A5: ;
    { uint32_t _jt = MEM32(edi * 4 + 0xADA20); /* switch: 12 entries, 12 targets */
    if (_jt == 0x000AD8ACu) goto loc_000AD8AC;
    if (_jt == 0x000AD8C6u) goto loc_000AD8C6;
    if (_jt == 0x000AD8E0u) goto loc_000AD8E0;
    if (_jt == 0x000AD8FAu) goto loc_000AD8FA;
    if (_jt == 0x000AD914u) goto loc_000AD914;
    if (_jt == 0x000AD92Eu) goto loc_000AD92E;
    if (_jt == 0x000AD948u) goto loc_000AD948;
    if (_jt == 0x000AD962u) goto loc_000AD962;
    if (_jt == 0x000AD97Cu) goto loc_000AD97C;
    if (_jt == 0x000AD996u) goto loc_000AD996;
    if (_jt == 0x000AD9B0u) goto loc_000AD9B0;
    if (_jt == 0x000AD9CAu) goto loc_000AD9CA;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000AD8AC: ;
    eax = MEM32(eax * 4 + 0x3C74F8);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD8BFu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD8BF: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD8C6: ;
    eax = MEM32(eax * 4 + 0x3C76F8);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD8D9u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD8D9: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD8E0: ;
    eax = MEM32(eax * 4 + 0x3C78F8);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD8F3u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD8F3: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD8FA: ;
    eax = MEM32(eax * 4 + 0x3C7AF8);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD90Du); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD90D: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD914: ;
    eax = MEM32(eax * 4 + 0x3C7CF8);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD927u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD927: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD92E: ;
    eax = MEM32(eax * 4 + 0x3C7EF8);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD941u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD941: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD948: ;
    eax = MEM32(eax * 4 + 0x3C80F8);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD95Bu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD95B: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD962: ;
    eax = MEM32(eax * 4 + 0x3C82F8);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD975u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD975: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD97C: ;
    eax = MEM32(eax * 4 + 0x3C84F8);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD98Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD98F: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD996: ;
    eax = MEM32(eax * 4 + 0x3C86F8);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD9A9u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD9A9: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD9B0: ;
    eax = MEM32(eax * 4 + 0x3C88F8);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD9C3u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD9C3: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD9CA: ;
    eax = MEM32(eax * 4 + 0x3C8AF8);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AD9DDu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AD9DD: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AD9E4: ;
    PUSH32(esp, 0x1FD);
    PUSH32(esp, 0x3B79D0);
    PUSH32(esp, 0x3B42D0);
    ecx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000ADA02u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000ADA02: ;
    ecx = MEM32(esp + 0x414);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0xFFA00000u;
    PUSH32(esp, 0x000ADA16u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000ADA16: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000ADA50
 * Original: 0x000ADA50 - 0x000ADA7A (42 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000ADA50(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000ADA50: ;
    xmm0 = XMM_SCALAR(MEMF(0x3BD804)); /* movss */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 0x28) = ecx;
    MEM32(eax) = ecx;
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 0x14) = ecx;
    MEM32(eax + 0x1C) = ecx;
    MEM32(eax + 0x20) = ecx;
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = ecx;
    MEM32(eax + 4) = ecx;
    MEMF(eax + 0x24) = xmm0.f[0]; /* movss */
    esp += 4; return; /* ret */

}

/**
 * sub_000ADA80
 * Original: 0x000ADA80 - 0x000ADAF7 (119 bytes, 33 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000ADA80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000ADA80: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000ADAC1; /* je: equal / zero */

loc_000ADA96: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000ADAC1; /* jbe: below or equal (unsigned <=) */

loc_000ADA9A: ;
    eax = MEM32(ecx + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000ADAC1; /* je: equal / zero */

loc_000ADAA1: ;
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    MEM32(ecx) = edx;
    MEM32(ecx + 4) = esi;
    PUSH32(esp, 0x000ADAAEu); RECOMP_ABI_CALL(0x0037C1ACu, sub_0037C1AC); /* call 0x0037C1AC */

loc_000ADAAE: ;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000ADABAu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000ADABA: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000ADAC1: ;
    PUSH32(esp, 0x4B);
    PUSH32(esp, 0x3B7AA8);
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000ADADCu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000ADADC: ;
    ecx = MEM32(esp + 0x414);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0x80004005u;
    PUSH32(esp, 0x000ADAF0u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000ADAF0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000ADB00
 * Original: 0x000ADB00 - 0x000ADB8D (141 bytes, 43 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000ADB00(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000ADB00: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = ecx;
    MEM32(esp + 0x404) = eax;
    _fa = (uint32_t)(MEM32(esi)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi), 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000ADB56; /* je: equal / zero */

loc_000ADB1A: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000ADB56; /* jbe: below or equal (unsigned <=) */

loc_000ADB21: ;
    eax = MEM32(esi + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000ADB56; /* je: equal / zero */

loc_000ADB28: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000ADB32u); RECOMP_ABI_CALL(0x0037C1ACu, sub_0037C1AC); /* call 0x0037C1AC */

loc_000ADB32: ;
    eax = MEM32(esi + 4);
    ecx = MEM32(esi);
    esi = MEM32(esi + 0x28);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000ADB42u); RECOMP_ABI_CALL(0x0037C1ACu, sub_0037C1AC); /* call 0x0037C1AC */

loc_000ADB42: ;
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000ADB4Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000ADB4F: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000ADB56: ;
    PUSH32(esp, 0x59);
    PUSH32(esp, 0x3B7AA8);
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000ADB71u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000ADB71: ;
    ecx = MEM32(esp + 0x418);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0x80004005u;
    POP32(esp, esi);
    PUSH32(esp, 0x000ADB86u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000ADB86: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000ADB90
 * Original: 0x000ADB90 - 0x000ADC60 (208 bytes, 73 insns)
 * Category: game_vehicle
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000ADB90(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000ADB90: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x418);
    MEM32(esp + 0x410) = eax;
    eax = MEM32(esi + 4);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    PUSH32(esp, edi);
    if (CMP_A(_fa, _fb)) goto loc_000ADC24; /* ja: above (unsigned >) */

loc_000ADBB8: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000ADC24; /* jbe: below or equal (unsigned <=) */

loc_000ADBBC: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000ADC24; /* ja: above (unsigned >) */

loc_000ADBC0: ;
    edi = MEM32(esi + 0x28);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000ADC24; /* je: equal / zero */

loc_000ADBC7: ;
    esi = MEM32(esi);
    edi = esi + ecx;
    MEM32(esp + 0x10) = edi;
    edi = ecx + edx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000ADBE1; /* jbe: below or equal (unsigned <=) */

loc_000ADBD7: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ebx = esi;
    ebp = edx;
    goto loc_000ADBE3;

loc_000ADBE1: ;
    eax = edx;

loc_000ADBE3: ;
    edx = MEM32(esp + 0x424);
    edi = MEM32(esp + 0x10);
    ecx = eax;
    eax = MEM32(esp + 0x420);
    esi = eax + edx;
    edx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    ecx = edx;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    { uint64_t _n = (uint64_t)ecx * 1u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*1u) = MEM8(esi + _i*1u); }
      esi += ecx * 1u; edi += ecx * 1u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(1);
      for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*_st) = MEM8(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsb */
    if (CMP_EQ(_fa, _fb)) goto loc_000ADC20; /* je: equal / zero */

loc_000ADC0C: ;
    ecx = ebp;
    esi = eax;
    eax = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = ebx;
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    { uint64_t _n = (uint64_t)ecx * 1u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*1u) = MEM8(esi + _i*1u); }
      esi += ecx * 1u; edi += ecx * 1u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(1);
      for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*_st) = MEM8(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsb */

loc_000ADC20: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000ADC47;

loc_000ADC24: ;
    PUSH32(esp, 0x7D);
    PUSH32(esp, 0x3B7AA8);
    PUSH32(esp, 0x3B42D0);
    ecx = esp + 0x20;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000ADC3Fu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000ADC3F: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0x80004005u;

loc_000ADC47: ;
    ecx = MEM32(esp + 0x414);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    PUSH32(esp, 0x000ADC57u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000ADC57: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_000ADC60
 * Original: 0x000ADC60 - 0x000ADCEA (138 bytes, 36 insns)
 * Category: game_audio
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000ADC60(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000ADC60: ;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = esp + 8;
    PUSH32(esp, eax);
    edi = esp + 0x10;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000ADC75u); RECOMP_ABI_CALL(0x000ACD80u, sub_000ACD80); /* call 0x000ACD80 */

loc_000ADC75: ;
    xmm0 = XMM_SCALAR(MEMF(0x3BD808)); /* movss */
    xmm2.f[0] = (float)(int32_t)MEM32(esp + 0xC); /* cvtsi2ss */
    xmm1 = XMM_SCALAR(MEMF(0x3BD820)); /* movss */
    xmm2.f[0] = xmm2.f[0] / xmm0.f[0]; /* divss */
    xmm2.f[0] = xmm2.f[0] * xmm1.f[0]; /* mulss */
    edx = (int32_t)xmm2.f[0]; /* cvttss2si */
    xmm2.f[0] = (float)(int32_t)MEM32(esp + 0x10); /* cvtsi2ss */
    ecx = esp + 0x1C;
    xmm2.f[0] = xmm2.f[0] / xmm0.f[0]; /* divss */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x14) = ecx;
    ecx = MEM32(esp + 0x2C);
    MEM32(esp + 0x1C) = edx;
    xmm2.f[0] = xmm2.f[0] * xmm1.f[0]; /* mulss */
    eax = (int32_t)xmm2.f[0]; /* cvttss2si */
    edx = esp + 0x10;
    MEM32(esp + 0x24) = eax;
    eax = MEM32(ecx + 0x28);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    MEM32(esp + 0x18) = 2;
    MEM32(esp + 0x20) = esi;
    MEM32(esp + 0x28) = 1;
    PUSH32(esp, 0x000ADCE2u); RECOMP_ABI_CALL(0x0037B2E2u, sub_0037B2E2); /* call 0x0037B2E2 */

loc_000ADCE2: ;
    POP32(esp, edi);
    POP32(esp, esi);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000ADCF0
 * Original: 0x000ADCF0 - 0x000ADD43 (83 bytes, 25 insns)
 * Category: game_audio
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000ADCF0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_000ADCF0: ;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x24));
    esp = esp - 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp) = ecx;
    MEM32(esp + 4) = ecx;
    MEM32(esp + 8) = ecx;
    MEM32(esp + 0xC) = ecx;
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    MEM32(esp + 0x10) = ecx;
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    MEM32(esp + 0x14) = ecx;
    _cf = 0; /* logical op clears CF */
    eax = eax & 0x251C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x1C) = ecx;
    _fb = (uint32_t)(0xFFFFD8F0u) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0xFFFFD8F0u)) >> 32) & 1);
    eax = eax + 0xFFFFD8F0u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, ecx);
    MEM32(esp + 0xC) = eax;
    eax = MEM32(esp + 0x2C);
    edx = esp + 4;
    MEM32(esp + 0x24) = ecx;
    ecx = MEM32(eax + 0x28);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000ADD3Du); RECOMP_ABI_CALL(0x0037BC76u, sub_0037BC76); /* call 0x0037BC76 */

loc_000ADD3D: ;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x24)) >> 32) & 1);
    esp = esp + 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000ADD50
 * Original: 0x000ADD50 - 0x000ADE4C (252 bytes, 64 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000ADD50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000ADD50: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(0x50) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x50;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000ADE18; /* je: equal / zero */

loc_000ADD5D: ;
    eax = edx;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000ADDEB; /* je: equal / zero */

loc_000ADD66: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000ADD9A; /* je: equal / zero */

loc_000ADD69: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 2 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000ADE3B; /* jbe: below or equal (unsigned <=) */

loc_000ADD72: ;
    PUSH32(esp, 0xD5);
    ecx = 0x3B7AA8;
    edx = 0x3B7A94;
    PUSH32(esp, 0x000ADD86u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000ADD86: ;
    eax = MEM32(esi + 0x28);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = esp;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000ADD96u); RECOMP_ABI_CALL(0x0037BBA8u, sub_0037BBA8); /* call 0x0037BBA8 */

loc_000ADD96: ;
    _fb = (uint32_t)(0x50) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x50;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000ADD9A: ;
    eax = esp + 0x30;
    edx = esp;
    MEM32(esp + 4) = eax;
    eax = MEM32(esi + 0x28);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    MEM32(esp + 8) = 4;
    MEM32(esp + 0x38) = ecx;
    MEM32(esp + 0x3C) = ecx;
    MEM32(esp + 0x40) = 1;
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x48) = 0xA;
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x50) = 0x18;
    MEM32(esp + 0x54) = 0xFFFFD8F0u;
    PUSH32(esp, 0x000ADDE7u); RECOMP_ABI_CALL(0x0037BBA8u, sub_0037BBA8); /* call 0x0037BBA8 */

loc_000ADDE7: ;
    _fb = (uint32_t)(0x50) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x50;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000ADDEB: ;
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x2C) = ecx;
    MEM32(esp) = 3;
    MEM32(esp + 0x20) = 1;
    MEM32(esp + 0x28) = 0xA;
    ecx = esp + 0x18;
    goto loc_000ADE37;

loc_000ADE18: ;
    MEM32(esp + 8) = ecx;
    MEM32(esp + 0xC) = ecx;
    MEM32(esp + 0x14) = ecx;
    MEM32(esp) = 2;
    MEM32(esp + 0x10) = 1;
    ecx = esp + 8;

loc_000ADE37: ;
    MEM32(esp + 4) = ecx;

loc_000ADE3B: ;
    eax = MEM32(esi + 0x28);
    edx = esp;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000ADE48u); RECOMP_ABI_CALL(0x0037BBA8u, sub_0037BBA8); /* call 0x0037BBA8 */

loc_000ADE48: ;
    _fb = (uint32_t)(0x50) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x50;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000ADE50
 * Original: 0x000ADE50 - 0x000ADEC1 (113 bytes, 37 insns)
 * Category: game_audio
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000ADE50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    double _fca = 0.0, _fcb = 0.0;
    (void)_fca; (void)_fcb;

loc_000ADE50: ;
    xmm0 = XMM_SCALAR(MEMF(esi + 0x24)); /* movss */
    _fca = xmm0.f[0]; _fcb = MEMF(esp + 4); /* comiss */
    if ((_fca >= _fcb)) goto loc_000ADE95; /* jae: above or equal (unsigned >=) (xmm0.f[0] vs MEMF(esp + 4)) */

loc_000ADE5C: ;
    _fca = xmm0.f[0]; _fcb = MEMF(0x3BD804); /* ucomiss */
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)((((_fca == _fcb || (_fca != _fca || _fcb != _fcb))) ? 0x40u : 0u) | (((_fca != _fca || _fcb != _fcb)) ? 0x04u : 0u) | (((_fca < _fcb || (_fca != _fca || _fcb != _fcb))) ? 0x01u : 0u) | 0x02u) << 8); /* lahf (ucomiss) */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000ADE95; /* jnp: not parity */

loc_000ADE69: ;
    eax = MEM32(esp + 8);
    ecx = MEM32(esi + 0x28);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000ADE78u); RECOMP_ABI_CALL(0x0037BBC4u, sub_0037BBC4); /* call 0x0037BBC4 */

loc_000ADE78: ;
    edx = MEM32(esp + 4);
    eax = MEM32(esi + 0x28);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000ADE87u); RECOMP_ABI_CALL(0x0037BBE8u, sub_0037BBE8); /* call 0x0037BBE8 */

loc_000ADE87: ;
    xmm0 = XMM_SCALAR(MEMF(esp + 8)); /* movss */
    MEMF(esi + 0x24) = xmm0.f[0]; /* movss */
    esp += 12; return; /* ret 8 */

loc_000ADE95: ;
    ecx = MEM32(esp + 4);
    edx = MEM32(esi + 0x28);
    PUSH32(esp, edi);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000ADEA4u); RECOMP_ABI_CALL(0x0037BBE8u, sub_0037BBE8); /* call 0x0037BBE8 */

loc_000ADEA4: ;
    eax = MEM32(esp + 8);
    ecx = MEM32(esi + 0x28);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000ADEB3u); RECOMP_ABI_CALL(0x0037BBC4u, sub_0037BBC4); /* call 0x0037BBC4 */

loc_000ADEB3: ;
    xmm0 = XMM_SCALAR(MEMF(esp + 8)); /* movss */
    MEMF(esi + 0x24) = xmm0.f[0]; /* movss */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000ADED0
 * Original: 0x000ADED0 - 0x000AE0D7 (519 bytes, 138 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000ADED0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    double _fca = 0.0, _fcb = 0.0;
    (void)_fca; (void)_fcb;

loc_000ADED0: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x404) = eax;
    _fa = (uint32_t)(MEM32(0x6A3C40)) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x6A3C40), 1 (32-bit) */
    PUSH32(esp, esi);
    esi = MEM32(0x3FF1E4);
    PUSH32(esp, edi);
    edi = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_000ADF13; /* je: equal / zero */

loc_000ADEF5: ;
    PUSH32(esp, 0x50);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B7C1C);
    eax = esp + 0x18;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000ADF10u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000ADF10: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000ADF13: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000ADF4D; /* jne: not equal / not zero */

loc_000ADF17: ;
    PUSH32(esp, 0x54);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B7C14);
    ecx = esp + 0x18;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000ADF32u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000ADF32: ;
    xmm0 = XMM_ZERO(); /* xorps self = zero */
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    POP32(esp, esi);
    ecx = MEM32(esp + 0x404);
    PUSH32(esp, 0x000ADF46u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000ADF46: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000ADF4D: ;
    eax = MEM32(edi);
    ecx = MEM32(esi);
    edx = MEM32(esi + 4);
    xmm0 = XMM_SCALAR(MEMF(0x3BD808)); /* movss */
    xmm1.f[0] = (float)(int32_t)MEM32(esi + 0x1C); /* cvtsi2ss */
    xmm4.f[0] = (float)(int32_t)MEM32(esi + 0x20); /* cvtsi2ss */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = MEM32(edi + 4);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = MEM32(edi + 8);
    edi = MEM32(esi + 8);
    xmm4.f[0] = xmm4.f[0] / xmm0.f[0]; /* divss */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - edi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    xmm1.f[0] = xmm1.f[0] / xmm0.f[0]; /* divss */
    xmm2.f[0] = (float)(int32_t)edx; /* cvtsi2ss */
    xmm2.f[0] = xmm2.f[0] / xmm0.f[0]; /* divss */
    xmm4.f[0] = xmm4.f[0] * xmm2.f[0]; /* mulss */
    xmm3.f[0] = (float)(int32_t)ecx; /* cvtsi2ss */
    xmm3.f[0] = xmm3.f[0] / xmm0.f[0]; /* divss */
    xmm1.f[0] = xmm1.f[0] * xmm3.f[0]; /* mulss */
    xmm1.f[0] = xmm1.f[0] + xmm4.f[0]; /* addss */
    xmm4.f[0] = (float)(int32_t)MEM32(esi + 0x18); /* cvtsi2ss */
    xmm4.f[0] = xmm4.f[0] / xmm0.f[0]; /* divss */
    xmm5.f[0] = (float)(int32_t)eax; /* cvtsi2ss */
    xmm5.f[0] = xmm5.f[0] / xmm0.f[0]; /* divss */
    xmm4.f[0] = xmm4.f[0] * xmm5.f[0]; /* mulss */
    xmm1.f[0] = xmm1.f[0] + xmm4.f[0]; /* addss */
    xmm4.f[0] = (float)(int32_t)MEM32(esi + 0x28); /* cvtsi2ss */
    xmm4.f[0] = xmm4.f[0] / xmm0.f[0]; /* divss */
    xmm4.f[0] = xmm4.f[0] * xmm3.f[0]; /* mulss */
    xmm3.f[0] = (float)(int32_t)MEM32(esi + 0x2C); /* cvtsi2ss */
    xmm3.f[0] = xmm3.f[0] / xmm0.f[0]; /* divss */
    xmm3.f[0] = xmm3.f[0] * xmm2.f[0]; /* mulss */
    xmm2.f[0] = (float)(int32_t)MEM32(esi + 0x24); /* cvtsi2ss */
    xmm2.f[0] = xmm2.f[0] / xmm0.f[0]; /* divss */
    xmm2.f[0] = xmm2.f[0] * xmm5.f[0]; /* mulss */
    xmm5 = XMM_ZERO(); /* xorps self = zero */
    _fca = xmm1.f[0]; _fcb = xmm5.f[0]; /* ucomiss */
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)((((_fca == _fcb || (_fca != _fca || _fcb != _fcb))) ? 0x40u : 0u) | (((_fca != _fca || _fcb != _fcb)) ? 0x04u : 0u) | (((_fca < _fcb || (_fca != _fca || _fcb != _fcb))) ? 0x01u : 0u) | 0x02u) << 8); /* lahf (ucomiss) */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    xmm4.f[0] = xmm4.f[0] + xmm3.f[0]; /* addss */
    xmm4.f[0] = xmm4.f[0] + xmm2.f[0]; /* addss */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000AE021; /* jp: parity */

loc_000ADFED: ;
    _fca = xmm4.f[0]; _fcb = xmm5.f[0]; /* ucomiss */
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)((((_fca == _fcb || (_fca != _fca || _fcb != _fcb))) ? 0x40u : 0u) | (((_fca != _fca || _fcb != _fcb)) ? 0x04u : 0u) | (((_fca < _fcb || (_fca != _fca || _fcb != _fcb))) ? 0x01u : 0u) | 0x02u) << 8); /* lahf (ucomiss) */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000AE02F; /* jnp: not parity */

loc_000ADFF6: ;
    _fca = xmm4.f[0]; _fcb = xmm5.f[0]; /* comiss */
    if ((_fca <= _fcb || (_fca != _fca || _fcb != _fcb))) goto loc_000AE00E; /* jbe: below or equal (unsigned <=) (xmm4.f[0] vs xmm5.f[0]) */

loc_000ADFFB: ;
    xmm0 = XMM_SCALAR(MEMF(0x3BD81C)); /* movss */
    MEMF(esp + 8) = xmm0.f[0]; /* movss */
    goto loc_000AE0BC;

loc_000AE00E: ;
    xmm0 = XMM_SCALAR(MEMF(0x3BD818)); /* movss */
    MEMF(esp + 8) = xmm0.f[0]; /* movss */
    goto loc_000AE0BC;

loc_000AE021: ;
    _fca = xmm4.f[0]; _fcb = xmm5.f[0]; /* ucomiss */
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)((((_fca == _fcb || (_fca != _fca || _fcb != _fcb))) ? 0x40u : 0u) | (((_fca != _fca || _fcb != _fcb)) ? 0x04u : 0u) | (((_fca < _fcb || (_fca != _fca || _fcb != _fcb))) ? 0x01u : 0u) | 0x02u) << 8); /* lahf (ucomiss) */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000AE04A; /* jp: parity */

loc_000AE02A: ;
    _fca = xmm1.f[0]; _fcb = xmm5.f[0]; /* comiss */
    if ((_fca <= _fcb || (_fca != _fca || _fcb != _fcb))) goto loc_000AE03A; /* jbe: below or equal (unsigned <=) (xmm1.f[0] vs xmm5.f[0]) */

loc_000AE02F: ;
    MEMF(esp + 8) = xmm5.f[0]; /* movss */
    goto loc_000AE0BC;

loc_000AE03A: ;
    xmm0 = XMM_SCALAR(MEMF(0x3BD7AC)); /* movss */
    MEMF(esp + 8) = xmm0.f[0]; /* movss */
    goto loc_000AE0BC;

loc_000AE04A: ;
    xmm2 = xmm4; /* movaps */
    xmm2.f[0] = xmm2.f[0] / xmm1.f[0]; /* divss */
    PUSH32(esp, 0x000AE056u); RECOMP_ABI_CALL(0x000B59B0u, sub_000B59B0); /* call 0x000B59B0 */

loc_000AE056: ;
    _fca = xmm5.f[0]; _fcb = xmm0.f[0]; /* comiss */
    xmm1 = XMM_SCALAR(MEMF(0x3BD798)); /* movss */
    MEMF(esp + 8) = xmm0.f[0]; /* movss */
    if ((_fca <= _fcb || (_fca != _fca || _fcb != _fcb))) goto loc_000AE074; /* jbe: below or equal (unsigned <=) (xmm5.f[0] vs xmm0.f[0]) */

loc_000AE069: ;
    _fca = xmm4.f[0]; _fcb = xmm5.f[0]; /* comiss */
    if ((_fca > _fcb)) goto loc_000AE083; /* ja: above (unsigned >) (xmm4.f[0] vs xmm5.f[0]) */

loc_000AE06E: ;
    xmm0.f[0] = xmm0.f[0] + xmm1.f[0]; /* addss */
    goto loc_000AE08B;

loc_000AE074: ;
    _fca = xmm0.f[0]; _fcb = xmm5.f[0]; /* comiss */
    if ((_fca <= _fcb || (_fca != _fca || _fcb != _fcb))) goto loc_000AE07E; /* jbe: below or equal (unsigned <=) (xmm0.f[0] vs xmm5.f[0]) */

loc_000AE079: ;
    _fca = xmm5.f[0]; _fcb = xmm4.f[0]; /* comiss */
    goto loc_000AE081;

loc_000AE07E: ;
    _fca = xmm4.f[0]; _fcb = xmm5.f[0]; /* comiss */

loc_000AE081: ;
    if ((_fca <= _fcb || (_fca != _fca || _fcb != _fcb))) goto loc_000AE091; /* jbe: below or equal (unsigned <=) (xmm5.f[0] vs xmm4.f[0]) */

loc_000AE083: ;
    xmm0.f[0] = xmm0.f[0] + MEMF(0x3BD7AC); /* addss */

loc_000AE08B: ;
    MEMF(esp + 8) = xmm0.f[0]; /* movss */

loc_000AE091: ;
    _fca = xmm0.f[0]; _fcb = xmm5.f[0]; /* comiss */
    if ((_fca < _fcb || (_fca != _fca || _fcb != _fcb))) goto loc_000AE09B; /* jb: below (unsigned <) (xmm0.f[0] vs xmm5.f[0]) */

loc_000AE096: ;
    _fca = xmm1.f[0]; _fcb = xmm0.f[0]; /* comiss */
    if ((_fca > _fcb)) goto loc_000AE0BC; /* ja: above (unsigned >) (xmm1.f[0] vs xmm0.f[0]) */

loc_000AE09B: ;
    PUSH32(esp, 0x94);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B7BF0);
    edx = esp + 0x18;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000AE0B9u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE0B9: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AE0BC: ;
    ecx = MEM32(esp + 0x40C);
    xmm0 = XMM_SCALAR(MEMF(esp + 8)); /* movss */
    POP32(esp, edi);
    POP32(esp, esi);
    PUSH32(esp, 0x000AE0D0u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AE0D0: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AE0E0
 * Original: 0x000AE0E0 - 0x000AE1F5 (277 bytes, 78 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AE0E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AE0E0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = edx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0x408) = eax;
    esi = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000AE11D; /* jne: not equal / not zero */

loc_000AE0FC: ;
    PUSH32(esp, 0xBE);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B7BDC);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AE11Au); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE11A: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AE11D: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AE142; /* jne: not equal / not zero */

loc_000AE121: ;
    PUSH32(esp, 0xBF);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B7BC4);
    ecx = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AE13Fu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE13F: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AE142: ;
    eax = MEM32(esp + 0x410);
    _fb = (uint32_t)(0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000AE189; /* je: equal / zero */

loc_000AE14E: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000AE180; /* je: equal / zero */

loc_000AE151: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000AE177; /* je: equal / zero */

loc_000AE154: ;
    PUSH32(esp, 0xCE);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B42D0);
    edx = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000AE172u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE172: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000AE190;

loc_000AE177: ;
    MEM32(esi + 8) = 2;
    goto loc_000AE190;

loc_000AE180: ;
    MEM32(esi + 8) = 1;
    goto loc_000AE190;

loc_000AE189: ;
    MEM32(esi + 8) = 0;

loc_000AE190: ;
    _fa = (uint32_t)(MEM8(edi + 0x24)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 0x24), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000AE1B0; /* je: equal / zero */

loc_000AE196: ;
    PUSH32(esp, 0x000AE19Bu); RECOMP_ABI_CALL(0x000AE2E0u, sub_000AE2E0); /* call 0x000AE2E0 */

loc_000AE19B: ;
    POP32(esp, edi);
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AE1A9u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AE1A9: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AE1B0: ;
    eax = MEM32(0x6A3C40);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AE1D7; /* jne: not equal / not zero */

loc_000AE1B9: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000AE1BFu); RECOMP_ABI_CALL(0x000AE400u, sub_000AE400); /* call 0x000AE400 */

loc_000AE1BF: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AE1D0u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AE1D0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AE1D7: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000AE1DDu); RECOMP_ABI_CALL(0x000AE530u, sub_000AE530); /* call 0x000AE530 */

loc_000AE1DD: ;
    ecx = MEM32(esp + 0x40C);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    POP32(esp, esi);
    PUSH32(esp, 0x000AE1EEu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AE1EE: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AE200
 * Original: 0x000AE200 - 0x000AE2DE (222 bytes, 64 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AE200(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000AE200: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x40C);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    PUSH32(esp, edi);
    MEM32(esp + 0x408) = eax;
    edi = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000AE242; /* jne: not equal / not zero */

loc_000AE221: ;
    PUSH32(esp, 0x113);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B7BB0);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AE23Fu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE23F: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AE242: ;
    eax = MEM32(esp + 0x414);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AE26E; /* jne: not equal / not zero */

loc_000AE24D: ;
    PUSH32(esp, 0x114);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B7B9C);
    ecx = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AE26Bu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE26B: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AE26E: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AE287; /* je: equal / zero */

loc_000AE272: ;
    _fa = (uint32_t)(MEM32(esi + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 4), 1 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AE287; /* jne: not equal / not zero */

loc_000AE278: ;
    ecx = esi;
    PUSH32(esp, 0x000AE27Fu); RECOMP_ABI_CALL(0x000AC100u, sub_000AC100); /* call 0x000AC100 */

loc_000AE27F: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 1 (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000AE287; /* jbe: below or equal (unsigned <=) */

loc_000AE285: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000AE287: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 2 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AE294; /* jne: not equal / not zero */

loc_000AE28C: ;
    _fa = (uint32_t)(MEM8(ebp + 0x24)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 0x24), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000AE294; /* je: equal / zero */

loc_000AE292: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000AE294: ;
    ecx = MEM32(esp + 0x414);
    PUSH32(esp, edi);
    edx = ebp;
    PUSH32(esp, 0x000AE2A3u); RECOMP_ABI_CALL(0x000AE0E0u, sub_000AE0E0); /* call 0x000AE0E0 */

loc_000AE2A3: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    POP32(esp, edi);
    POP32(esp, ebp);
    if (CMP_EQ(_fa, _fb)) goto loc_000AE2CB; /* je: equal / zero */

loc_000AE2AC: ;
    ecx = esi;
    PUSH32(esp, 0x000AE2B3u); RECOMP_ABI_CALL(0x000AC100u, sub_000AC100); /* call 0x000AC100 */

loc_000AE2B3: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 1 (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000AE2CB; /* jbe: below or equal (unsigned <=) */

loc_000AE2B9: ;
    eax = MEM32(esi + 0x10);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AE2CB; /* jne: not equal / not zero */

loc_000AE2C0: ;
    edx = MEM32(esp + 0x40C);
    MEM8(edx + 0xC) = 0x40;

loc_000AE2CB: ;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AE2D7u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AE2D7: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AE2E0
 * Original: 0x000AE2E0 - 0x000AE3FF (287 bytes, 74 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AE2E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AE2E0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000AE317; /* jne: not equal / not zero */

loc_000AE2F6: ;
    PUSH32(esp, 0x20A);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B7BDC);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AE314u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE314: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AE317: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AE33C; /* jne: not equal / not zero */

loc_000AE31B: ;
    PUSH32(esp, 0x20B);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B7BC4);
    ecx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AE339u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE339: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AE33C: ;
    _fa = (uint32_t)(MEM8(edi + 0x24)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 0x24), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000AE363; /* jne: not equal / not zero */

loc_000AE342: ;
    PUSH32(esp, 0x20C);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B7B64);
    edx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000AE360u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE360: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AE363: ;
    eax = MEM32(edi + 4);
    MEM32(esi + 4) = eax;
    eax = MEM32(esi + 8);
    _fb = (uint32_t)(0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = MEM32(edi);
    MEM32(esi) = ecx;
    if ((_fa == 0)) goto loc_000AE3E6; /* je: equal / zero */

loc_000AE375: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000AE3C9; /* je: equal / zero */

loc_000AE378: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000AE3AF; /* je: equal / zero */

loc_000AE37B: ;
    PUSH32(esp, 0x21E);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B42D0);
    edx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000AE399u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE399: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AE3A8u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AE3A8: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AE3AF: ;
    MEM32(esi + 0xC) = 0;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AE3C2u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AE3C2: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AE3C9: ;
    SET_LO8(eax, MEM8(edi + 8));
    MEM8(esi + 0xC) = LO8(eax);
    MEM8(esi + 0xD) = 0;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AE3DFu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AE3DF: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AE3E6: ;
    SET_LO8(ecx, MEM8(edi + 8));
    MEM8(esi + 0xC) = LO8(ecx);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AE3F8u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AE3F8: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AE400
 * Original: 0x000AE400 - 0x000AE524 (292 bytes, 71 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AE400(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AE400: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    eax = MEM32(esp + 0x408);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AE43E; /* jne: not equal / not zero */

loc_000AE41D: ;
    PUSH32(esp, 0x23B);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B7BDC);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AE43Bu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE43B: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AE43E: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AE463; /* jne: not equal / not zero */

loc_000AE442: ;
    PUSH32(esp, 0x23C);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B7BC4);
    ecx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AE460u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE460: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AE463: ;
    eax = MEM32(0x6A3C40);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AE48D; /* je: equal / zero */

loc_000AE46C: ;
    PUSH32(esp, 0x23D);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B7B54);
    edx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000AE48Au); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE48A: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AE48D: ;
    eax = MEM32(0x6B0B44);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esi + 4) = 0;
    MEM32(esi) = 0x10000;
    if (CMP_NE(_fa, _fb)) goto loc_000AE4AD; /* jne: not equal / not zero */

loc_000AE4A3: ;
    MEM32(0x6B0B44) = 1;

loc_000AE4AD: ;
    eax = MEM32(esi + 8);
    _fb = (uint32_t)(0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000AE50D; /* je: equal / zero */

loc_000AE4B5: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000AE509; /* je: equal / zero */

loc_000AE4B8: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000AE4EF; /* je: equal / zero */

loc_000AE4BB: ;
    PUSH32(esp, 0x256);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AE4D9u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE4D9: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AE4E8u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AE4E8: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AE4EF: ;
    MEM32(esi + 0xC) = 0;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AE502u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AE502: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AE509: ;
    MEM8(esi + 0xD) = 0;

loc_000AE50D: ;
    ecx = MEM32(esp + 0x400);
    MEM8(esi + 0xC) = 0x40;
    PUSH32(esp, 0x000AE51Du); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AE51D: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AE530
 * Original: 0x000AE530 - 0x000AE801 (721 bytes, 216 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AE530(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000AE530: ;
    _fb = (uint32_t)(0x420) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x420;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebp (32-bit) */
    MEM32(esp + 0x424) = eax;
    PUSH32(esp, esi);
    if (CMP_NE(_fa, _fb)) goto loc_000AE56C; /* jne: not equal / not zero */

loc_000AE54B: ;
    PUSH32(esp, 0x273);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B7BDC);
    eax = esp + 0x34;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AE569u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE569: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AE56C: ;
    esi = MEM32(esp + 0x430);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AE598; /* jne: not equal / not zero */

loc_000AE577: ;
    PUSH32(esp, 0x274);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B7BC4);
    ecx = esp + 0x34;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AE595u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE595: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AE598: ;
    eax = MEM32(0x6A3C40);
    ebx = 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AE5C7; /* je: equal / zero */

loc_000AE5A6: ;
    PUSH32(esp, 0x275);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B7C1C);
    edx = esp + 0x34;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000AE5C4u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE5C4: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AE5C7: ;
    _fa = (uint32_t)(MEM32(0x3FF1EC)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x3FF1EC), ebx (32-bit) */
    MEM8(esp + 0xE) = 0x40;
    MEM8(esp + 0xF) = 0;
    MEM32(esp + 0x10) = ebp;
    MEM32(esp + 0x14) = 0x10000;
    MEM32(esp + 0x18) = ebp;
    if (CMP_LE(_fas, _fbs)) goto loc_000AE60A; /* jle: less or equal (signed <=) */

loc_000AE5E9: ;
    PUSH32(esp, 0x280);
    PUSH32(esp, 0x3B7C30);
    PUSH32(esp, 0x3B7B14);
    eax = esp + 0x34;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AE607u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AE607: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AE60A: ;
    ebx = MEM32(0x3FF1E4);
    _fa = (uint32_t)(MEM32(ebx + 0x30)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx + 0x30), ebp (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AE73B; /* jne: not equal / not zero */

loc_000AE619: ;
    ecx = MEM32(edi + 0x28);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebp (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000AE631; /* jle: less or equal (signed <=) */

loc_000AE622: ;
    edx = edi + 0x2C;

loc_000AE625: ;
    _fa = (uint32_t)(MEM32(edx)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edx), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AE631; /* je: equal / zero */

loc_000AE629: ;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000AE625; /* jl: less (signed <) */

loc_000AE631: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000AE73B; /* jge: greater or equal (signed >=) */

loc_000AE639: ;
    _fa = (uint32_t)(MEM32(edi + eax * 8 + 0x30)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + eax * 8 + 0x30), ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AE73B; /* je: equal / zero */

loc_000AE643: ;
    esi = MEM32(ebx + 4);
    edx = MEM32(edi + 0x10);
    eax = MEM32(ebx);
    ecx = MEM32(edi + 0xC);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - esi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ebp = edi + 0xC;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(edi + 0x14);
    MEM32(esp + 0x20) = edx;
    _fb = (uint32_t)(MEM32(ebx + 8)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - MEM32(ebx + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esi = esp + 0x1C;
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x24) = eax;
    PUSH32(esp, 0x000AE670u); RECOMP_ABI_CALL(0x000B1560u, sub_000B1560); /* call 0x000B1560 */

loc_000AE670: ;
    _fa = (uint32_t)(MEM8(edi + 0x24)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 0x24), 4 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000AE685; /* je: equal / zero */

loc_000AE676: ;
    ecx = edi + 0x3C;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AE680u); RECOMP_ABI_CALL(0x000AC940u, sub_000AC940); /* call 0x000AC940 */

loc_000AE680: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000AE68E;

loc_000AE685: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AE68Bu); RECOMP_ABI_CALL(0x000AC830u, sub_000AC830); /* call 0x000AC830 */

loc_000AE68B: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AE68E: ;
    edx = MEM32(esp + 0x430);
    MEM32(esp + 0x10) = eax;
    eax = MEM32(edx + 8);
    _fb = (uint32_t)(0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000AE700; /* je: equal / zero */

loc_000AE6A1: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000AE6D9; /* je: equal / zero */

loc_000AE6A4: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000AE6C0; /* je: equal / zero */

loc_000AE6A7: ;
    PUSH32(esp, 0x2AC);
    ecx = 0x3B7C30;
    edx = 0x3B42D0;
    PUSH32(esp, 0x000AE6BBu); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AE6BB: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000AE716;

loc_000AE6C0: ;
    ecx = ebp;
    PUSH32(esp, 0x000AE6C7u); RECOMP_ABI_CALL(0x000ADED0u, sub_000ADED0); /* call 0x000ADED0 */

loc_000AE6C7: ;
    xmm0.f[0] = xmm0.f[0] * MEMF(0x3BD940); /* mulss */
    eax = (int32_t)xmm0.f[0]; /* cvttss2si */
    MEM32(esp + 0x18) = eax;
    goto loc_000AE716;

loc_000AE6D9: ;
    ecx = ebx + 0x24;
    PUSH32(esp, ecx);
    esi = ebx + 0x18;
    PUSH32(esp, ebp);
    eax = esi;
    ecx = ebx;
    PUSH32(esp, 0x000AE6EAu); RECOMP_ABI_CALL(0x000ACB40u, sub_000ACB40); /* call 0x000ACB40 */

loc_000AE6EA: ;
    MEM8(esp + 0x16) = LO8(eax);
    PUSH32(esp, esi);
    PUSH32(esp, ebp);
    eax = ebx;
    PUSH32(esp, 0x000AE6F7u); RECOMP_ABI_CALL(0x000ACC70u, sub_000ACC70); /* call 0x000ACC70 */

loc_000AE6F7: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM8(esp + 0xF) = LO8(eax);
    goto loc_000AE716;

loc_000AE700: ;
    edx = ebx + 0x24;
    PUSH32(esp, edx);
    eax = ebx + 0x18;
    PUSH32(esp, ebp);
    ecx = ebx;
    PUSH32(esp, 0x000AE70Fu); RECOMP_ABI_CALL(0x000ACB40u, sub_000ACB40); /* call 0x000ACB40 */

loc_000AE70F: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM8(esp + 0xE) = LO8(eax);

loc_000AE716: ;
    _fa = (uint32_t)(MEM8(edi + 0x24)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 0x24), 2 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000AE734; /* jne: not equal / not zero */

loc_000AE71C: ;
    eax = ebx + 0xC;
    PUSH32(esp, eax);
    ecx = edi + 0x18;
    PUSH32(esp, ecx);
    eax = ebx;
    ecx = ebp;
    PUSH32(esp, 0x000AE72Du); RECOMP_ABI_CALL(0x000ACA80u, sub_000ACA80); /* call 0x000ACA80 */

loc_000AE72D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x14) = eax;

loc_000AE734: ;
    esi = MEM32(esp + 0x430);

loc_000AE73B: ;
    edx = MEM32(edi);
    eax = MEM32(esp + 0x14);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AE748u); RECOMP_ABI_CALL(0x000ACF70u, sub_000ACF70); /* call 0x000ACF70 */

loc_000AE748: ;
    edx = MEM32(esp + 0x18);
    MEM32(esi) = eax;
    ecx = MEM32(edi + 4);
    eax = ecx + edx;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFA00000u) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFA00000u (32-bit) */
    MEM32(esi + 4) = eax;
    if (CMP_GE(_fas, _fbs)) goto loc_000AE768; /* jge: greater or equal (signed >=) */

loc_000AE761: ;
    MEM32(esi + 4) = 0xFFA00000u;

loc_000AE768: ;
    eax = MEM32(esi + 8);
    _fb = (uint32_t)(0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000AE7E4; /* je: equal / zero */

loc_000AE770: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000AE7C0; /* je: equal / zero */

loc_000AE773: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000AE7A3; /* je: equal / zero */

loc_000AE776: ;
    PUSH32(esp, 0x2CA);
    ecx = 0x3B7C30;
    edx = 0x3B42D0;
    PUSH32(esp, 0x000AE78Au); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AE78A: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    ecx = MEM32(esp + 0x41C);
    PUSH32(esp, 0x000AE79Cu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AE79C: ;
    _fb = (uint32_t)(0x420) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x420;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AE7A3: ;
    eax = MEM32(esp + 0x18);
    MEM32(esi + 0xC) = eax;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    ecx = MEM32(esp + 0x41C);
    PUSH32(esp, 0x000AE7B9u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AE7B9: ;
    _fb = (uint32_t)(0x420) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x420;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AE7C0: ;
    SET_LO8(ecx, MEM8(esp + 0xE));
    SET_LO8(edx, MEM8(esp + 0xF));
    MEM8(esi + 0xC) = LO8(ecx);
    MEM8(esi + 0xD) = LO8(edx);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    ecx = MEM32(esp + 0x41C);
    PUSH32(esp, 0x000AE7DDu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AE7DD: ;
    _fb = (uint32_t)(0x420) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x420;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AE7E4: ;
    SET_LO8(eax, MEM8(esp + 0xE));
    ecx = MEM32(esp + 0x428);
    MEM8(esi + 0xC) = LO8(eax);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    PUSH32(esp, 0x000AE7FAu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AE7FA: ;
    _fb = (uint32_t)(0x420) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x420;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AE78E
 * Original: 0x000AE78E - 0x000AE801 (115 bytes, 35 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AE78E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000AE78E: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    ecx = MEM32(esp + 0x41C);
    PUSH32(esp, 0x000AE79Cu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AE79C: ;
    _fb = (uint32_t)(0x420) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x420;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    _fb = (uint32_t)(0x420) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x420;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    _fb = (uint32_t)(0x420) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x420;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    _fb = (uint32_t)(0x420) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x420;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AE810
 * Original: 0x000AE810 - 0x000AE900 (240 bytes, 81 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AE810(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000AE810: ;
    SET_LO8(eax, MEM8(edi + 0x24));
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    PUSH32(esp, ebx);
    ebx = 0xFFA00000u;
    if (TEST_Z(_fa, _fb)) goto loc_000AE827; /* je: equal / zero */

loc_000AE820: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AE827: ;
    eax = MEM32(0x6A3C40);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AE8F9; /* je: equal / zero */

loc_000AE834: ;
    PUSH32(esp, ebp);
    ebp = MEM32(0x3FF1E4);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AE8F8; /* je: equal / zero */

loc_000AE843: ;
    PUSH32(esp, esi);

loc_000AE844: ;
    ecx = MEM32(ebp + 0x30);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    eax = 0xFFA00000u;
    if (CMP_NE(_fa, _fb)) goto loc_000AE8E7; /* jne: not equal / not zero */

loc_000AE854: ;
    edx = MEM32(edi + 0x28);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000AE86C; /* jle: less or equal (signed <=) */

loc_000AE85D: ;
    esi = edi + 0x2C;

loc_000AE860: ;
    _fa = (uint32_t)(MEM32(esi)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi), ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AE86C; /* je: equal / zero */

loc_000AE864: ;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000AE860; /* jl: less (signed <) */

loc_000AE86C: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000AE8E7; /* jge: greater or equal (signed >=) */

loc_000AE870: ;
    edx = MEM32(edi + ecx * 8 + 0x30);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AE8E7; /* je: equal / zero */

loc_000AE878: ;
    ecx = MEM32(ebp);
    eax = MEM32(edi + 0xC);
    esi = MEM32(ebp + 8);
    edx = MEM32(edi + 0x14);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = MEM32(edi + 0x10);
    MEM32(esp + 0xC) = eax;
    eax = MEM32(ebp + 4);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - esi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esi = esp + 0xC;
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x14) = edx;
    PUSH32(esp, 0x000AE8A5u); RECOMP_ABI_CALL(0x000B1560u, sub_000B1560); /* call 0x000B1560 */

loc_000AE8A5: ;
    _fa = (uint32_t)(MEM8(edi + 0x24)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 0x24), 4 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000AE8B1; /* je: equal / zero */

loc_000AE8AB: ;
    ecx = edi + 0x3C;
    PUSH32(esp, ecx);
    goto loc_000AE8DE;

loc_000AE8B1: ;
    edx = MEM32(0x3C5364);
    ecx = MEM32(0x3C5368);
    MEM32(esp + 0x18) = edx;
    edx = MEM32(0x3C536C);
    MEM32(esp + 0x1C) = ecx;
    ecx = MEM32(0x3C5370);
    MEM32(esp + 0x20) = edx;
    edx = esp + 0x18;
    MEM32(esp + 0x24) = ecx;
    PUSH32(esp, edx);

loc_000AE8DE: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AE8E4u); RECOMP_ABI_CALL(0x000AC940u, sub_000AC940); /* call 0x000AC940 */

loc_000AE8E4: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AE8E7: ;
    ebp = MEM32(ebp + 0x38);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) ebx = eax; /* cmovl */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AE844; /* jne: not equal / not zero */

loc_000AE8F7: ;
    POP32(esp, esi);

loc_000AE8F8: ;
    POP32(esp, ebp);

loc_000AE8F9: ;
    eax = ebx;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AE900
 * Original: 0x000AE900 - 0x000AE9E4 (228 bytes, 74 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AE900(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AE900: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = eax;
    eax = MEM32(0x3FC60C);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AE914; /* jne: not equal / not zero */

loc_000AE90F: ;
    PUSH32(esp, 0x000AE914u); RECOMP_ABI_CALL(0x00092EA0u, sub_00092EA0); /* call 0x00092EA0 */

loc_000AE914: ;
    edx = 0x44;
    ecx = eax;
    PUSH32(esp, 0x000AE920u); RECOMP_ABI_CALL(0x00015830u, sub_00015830); /* call 0x00015830 */

loc_000AE920: ;
    MEM32(eax + 0x3C) = edi;
    MEM32(eax + 0x40) = edi;
    MEM32(eax + 0x38) = edi;
    ecx = MEM32(0x3FF1E8);
    MEM32(eax + 0x3C) = ecx;
    MEM32(eax + 0x40) = 0x3FF1E4;
    _fa = (uint32_t)(MEM32(0x3FF1E4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x3FF1E4), edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AE948; /* jne: not equal / not zero */

loc_000AE941: ;
    MEM32(0x3FF1E4) = eax;
    goto loc_000AE951;

loc_000AE948: ;
    edx = MEM32(0x3FF1E8);
    MEM32(edx + 0x38) = eax;

loc_000AE951: ;
    edx = MEM32(0x3FF1EC);
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edi (32-bit) */
    MEM32(0x3FF1E8) = eax;
    MEM32(0x3FF1EC) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000AE97E; /* jne: not equal / not zero */

loc_000AE967: ;
    ecx = MEM32(0x6A3C40);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, edi);
    MEM32(eax + 0x30) = 1;
    MEM32(0x6A3C40) = ecx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000AE97E: ;
    ecx = esi;
    edi = MEM32(ecx);
    edx = eax;
    MEM32(edx) = edi;
    edi = MEM32(ecx + 4);
    MEM32(edx + 4) = edi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    edx = esi + 0xC;
    edi = MEM32(edx);
    ecx = eax + 0xC;
    MEM32(ecx) = edi;
    edi = MEM32(edx + 4);
    MEM32(ecx + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(ecx + 8) = edx;
    ecx = esi + 0x18;
    edi = MEM32(ecx);
    edx = eax + 0x18;
    MEM32(edx) = edi;
    edi = MEM32(ecx + 4);
    MEM32(edx + 4) = edi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x24;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(esi);
    edx = eax + 0x24;
    MEM32(edx) = ecx;
    ecx = MEM32(esi + 4);
    MEM32(edx + 4) = ecx;
    ecx = MEM32(esi + 8);
    MEM32(edx + 8) = ecx;
    ecx = MEM32(0x6A3C40);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, edi);
    MEM32(0x6A3C40) = ecx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000AE9F0
 * Original: 0x000AE9F0 - 0x000AEA72 (130 bytes, 50 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AE9F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AE9F0: ;
    eax = MEM32(0x3FF1E4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEA71; /* je: equal / zero */

loc_000AE9F9: ;
    /* nop */

loc_000AEA00: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEA0C; /* je: equal / zero */

loc_000AEA04: ;
    eax = MEM32(eax + 0x38);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AEA00; /* jne: not equal / not zero */

loc_000AEA0B: ;
    esp += 4; return; /* ret */

loc_000AEA0C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEA71; /* je: equal / zero */

loc_000AEA10: ;
    MEM32(eax + 0x30) = 0;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edx = ecx;
    edi = MEM32(edx);
    esi = eax;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    edx = ecx + 0xC;
    edi = MEM32(edx);
    esi = eax + 0xC;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    edx = ecx + 0x18;
    edi = MEM32(edx);
    esi = eax + 0x18;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x24;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(ecx);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x24;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    ecx = MEM32(ecx + 8);
    POP32(esp, edi);
    MEM32(eax + 8) = ecx;
    POP32(esp, esi);

loc_000AEA71: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000AEA80
 * Original: 0x000AEA80 - 0x000AEADD (93 bytes, 36 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AEA80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AEA80: ;
    PUSH32(esp, esi);
    esi = eax;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEADB; /* je: equal / zero */

loc_000AEA89: ;
    eax = MEM32(esi + 0x38);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEA96; /* je: equal / zero */

loc_000AEA90: ;
    edx = MEM32(esi + 0x3C);
    MEM32(eax + 0x3C) = edx;

loc_000AEA96: ;
    eax = MEM32(esi + 0x3C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEAA3; /* je: equal / zero */

loc_000AEA9D: ;
    edx = MEM32(esi + 0x38);
    MEM32(eax + 0x38) = edx;

loc_000AEAA3: ;
    eax = MEM32(esi + 0x40);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEAC7; /* je: equal / zero */

loc_000AEAAA: ;
    MEM32(eax + 8) = MEM32(eax + 8) - 1;
    _fa = (uint32_t)(MEM32(eax + 8)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = MEM32(esi + 0x40);
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AEAB9; /* jne: not equal / not zero */

loc_000AEAB4: ;
    edx = MEM32(esi + 0x38);
    MEM32(eax) = edx;

loc_000AEAB9: ;
    eax = MEM32(esi + 0x40);
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 4), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AEAC7; /* jne: not equal / not zero */

loc_000AEAC1: ;
    edx = MEM32(esi + 0x3C);
    MEM32(eax + 4) = edx;

loc_000AEAC7: ;
    MEM32(esi + 0x38) = ecx;
    MEM32(esi + 0x3C) = ecx;
    MEM32(esi + 0x40) = ecx;
    PUSH32(esp, 0x000AEAD5u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000AEAD5: ;
    MEM32(0x6A3C40) = MEM32(0x6A3C40) - 1;
    _fa = (uint32_t)(MEM32(0x6A3C40)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */

loc_000AEADB: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000AEAE0
 * Original: 0x000AEAE0 - 0x000AEAE7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AEAE0(void)
{

loc_000AEAE0: ;
    MEM32(eax) = 0x3B7C80;
    esp += 4; return; /* ret */

}

/**
 * sub_000AEAF0
 * Original: 0x000AEAF0 - 0x000AEB34 (68 bytes, 15 insns)
 * Category: game_vtable
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AEAF0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AEAF0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, 0x34);
    PUSH32(esp, 0x3B7CF8);
    MEM32(esp + 0x408) = eax;
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AEB1Du); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AEB1D: ;
    ecx = MEM32(esp + 0x414);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000AEB2Bu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AEB2B: ;
    _fb = (uint32_t)(0x418) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x418;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000AEAFB
 * Original: 0x000AEAFB - 0x000AEB34 (57 bytes, 13 insns)
 * Category: game_vehicle
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AEAFB(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AEAFB: ;
    PUSH32(esp, 0x34);
    PUSH32(esp, 0x3B7CF8);
    MEM32(esp + 0x408) = eax;
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AEB1Du); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AEB1D: ;
    ecx = MEM32(esp + 0x414);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000AEB2Bu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AEB2B: ;
    _fb = (uint32_t)(0x418) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x418;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000AEB40
 * Original: 0x000AEB40 - 0x000AEB84 (68 bytes, 15 insns)
 * Category: game_vehicle
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AEB40(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AEB40: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, 0x4C);
    PUSH32(esp, 0x3B7CF8);
    MEM32(esp + 0x408) = eax;
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AEB6Du); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AEB6D: ;
    ecx = MEM32(esp + 0x414);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000AEB7Bu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AEB7B: ;
    _fb = (uint32_t)(0x418) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x418;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000AEB90
 * Original: 0x000AEB90 - 0x000AEBD5 (69 bytes, 15 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AEB90(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AEB90: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, 0x56);
    PUSH32(esp, 0x3B7CF8);
    MEM32(esp + 0x408) = eax;
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AEBBDu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AEBBD: ;
    ecx = MEM32(esp + 0x414);
    eax = 1;
    PUSH32(esp, 0x000AEBCEu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AEBCE: ;
    _fb = (uint32_t)(0x418) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x418;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AEBE0
 * Original: 0x000AEBE0 - 0x000AEC24 (68 bytes, 23 insns)
 * Category: game_vtable
 * CC: thiscall, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AEBE0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AEBE0: ;
    eax = MEM32(esp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEC04; /* je: equal / zero */

loc_000AEBE8: ;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEC04; /* je: equal / zero */

loc_000AEBED: ;
    _fa = (uint32_t)(MEM16(eax + 4)) & 0xFFFFu; _fb = (uint32_t)(0x10) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 4), 0x10 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AEC04; /* jne: not equal / not zero */

loc_000AEBF4: ;
    SET_LO16(edx, MEM16(eax + 6));
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), 1 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEC09; /* je: equal / zero */

loc_000AEBFE: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(2) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), 2 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEC09; /* je: equal / zero */

loc_000AEC04: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 8; return; /* ret 4 */

loc_000AEC09: ;
    edx = MEM32(eax);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0xC;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    eax = 1;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000AEC30
 * Original: 0x000AEC30 - 0x000AEC69 (57 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AEC30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AEC30: ;
    eax = MEM32(esi + 0x1C);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEC43; /* je: equal / zero */

loc_000AEC3A: ;
    ecx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(ecx + 4); PUSH32(esp, 0x000AEC40u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AEC3Du); } /* indirect call */
    }

loc_000AEC40: ;
    MEM32(esi + 0x1C) = edi;

loc_000AEC43: ;
    eax = MEM32(esi + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEC58; /* je: equal / zero */

loc_000AEC4B: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AEC51u); RECOMP_ABI_CALL(0x0030D5AAu, sub_0030D5AA); /* call 0x0030D5AA */

loc_000AEC51: ;
    MEM32(esi + 0x18) = 0xFFFFFFFFu;

loc_000AEC58: ;
    MEM32(esi + 0x10) = edi;
    edi = MEM32(esi + 0x28);
    ecx = 0x2000;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000AEC70
 * Original: 0x000AEC70 - 0x000AED4B (219 bytes, 85 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AEC70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000AEC70: ;
    eax = MEM32(esi + 0x1C);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_000AED42; /* je: equal / zero */

loc_000AEC81: ;
    ecx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(ecx + 0x24); PUSH32(esp, 0x000AEC87u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AEC84u); } /* indirect call */
    }

loc_000AEC87: ;
    SET_LO8(eax, MEM8(esi + 0xC));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = esi + 0xC;
    if (TEST_NZ(_fa, _fb)) goto loc_000AECB4; /* jne: not equal / not zero */

loc_000AEC91: ;
    eax = MEM32(esi + 0x1C);
    edx = MEM32(eax);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0xC); PUSH32(esp, 0x000AEC9Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AEC98u); } /* indirect call */
    }

loc_000AEC9B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000AECAB; /* jge: greater or equal (signed >=) */

loc_000AEC9F: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    eax = 0x80004005u;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AECAB: ;
    _fa = (uint32_t)(MEM8(edi)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000AED42; /* je: equal / zero */

loc_000AECB4: ;
    _fa = (uint32_t)(MEM32(esi + 8)) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 8), 2 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AED42; /* jne: not equal / not zero */

loc_000AECBE: ;
    eax = MEM32(esi + 0x1C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AED42; /* je: equal / zero */

loc_000AECC5: ;
    ebp = esi + 0x2C;
    goto loc_000AECD0;

    /* nop */

loc_000AECD0: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = ebp;

loc_000AECD4: ;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8000000Au) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), 0x8000000Au (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AECEE; /* jne: not equal / not zero */

loc_000AECDC: ;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 4 (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000AECD4; /* jb: below (unsigned <) */

loc_000AECE5: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AECEE: ;
    eax = MEM32(esi + ebx * 8 + 0x30);
    edi = 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AED0C; /* jne: not equal / not zero */

loc_000AECFB: ;
    edi = esp + 0xC;
    eax = esi;
    PUSH32(esp, 0x000AED06u); RECOMP_ABI_CALL(0x000AED50u, sub_000AED50); /* call 0x000AED50 */

loc_000AED06: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000AED44; /* jl: less (signed <) */

loc_000AED0A: ;
    goto loc_000AED3B;

loc_000AED0C: ;
    ecx = MEM32(esi + 0x24);
    MEM32(esp + 0x1C) = ecx;
    eax = esi + ebx * 8 + 0x2C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(esi + 0x20);
    ecx = esp + 0x10;
    PUSH32(esp, ecx);
    MEM32(esp + 0x1C) = 0;
    edx = MEM32(eax);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x000AED33u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AED30u); } /* indirect call */
    }

loc_000AED33: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000AED44; /* jl: less (signed <) */

loc_000AED37: ;
    MEM32(esi + ebx * 8 + 0x30) = edi;

loc_000AED3B: ;
    eax = MEM32(esi + 0x1C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AECD0; /* jne: not equal / not zero */

loc_000AED42: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000AED44: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AECE7
 * Original: 0x000AECE7 - 0x000AED4B (100 bytes, 38 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AECE7(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000AECE7: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    edi = esp + 0xC;
    eax = esi;
    PUSH32(esp, 0x000AED06u); RECOMP_ABI_CALL(0x000AED50u, sub_000AED50); /* call 0x000AED50 */

loc_000AED06: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000AED44; /* jl: less (signed <) */

loc_000AED0A: ;
    goto loc_000AED3B;

loc_000AED0C: ;
    ecx = MEM32(esi + 0x24);
    MEM32(esp + 0x1C) = ecx;
    eax = esi + ebx * 8 + 0x2C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(esi + 0x20);
    ecx = esp + 0x10;
    PUSH32(esp, ecx);
    MEM32(esp + 0x1C) = 0;
    edx = MEM32(eax);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x000AED33u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AED30u); } /* indirect call */
    }

loc_000AED33: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000AED44; /* jl: less (signed <) */

loc_000AED37: ;
    MEM32(esi + ebx * 8 + 0x30) = edi;

loc_000AED3B: ;
    eax = MEM32(esi + 0x1C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) { g_seh_ebp = ebp; sub_000AECD0(); return; } /* jne: not equal / not zero */

loc_000AED42: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000AED44: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AED50
 * Original: 0x000AED50 - 0x000AEDF6 (166 bytes, 61 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AED50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AED50: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    esi = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = edi;
    MEM32(ecx) = eax;
    MEM32(ecx + 4) = eax;
    MEM32(ecx + 8) = eax;
    MEM32(ecx + 0xC) = eax;
    MEM32(ecx + 0x10) = eax;
    MEM32(ecx + 0x14) = eax;
    eax = MEM32(esi + 0x28);
    edx = ebx;
    edx = edx << 0xD;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi + ebx * 8 + 0x2C;
    MEM32(edi + 0xC) = ecx;
    eax = esp + 4;
    MEM32(edi) = edx;
    MEM32(edi + 4) = 0x2000;
    MEM32(edi + 8) = eax;
    eax = MEM32(esi + 0x1C);
    edx = MEM32(eax);
    ecx = esp + 8;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x28); PUSH32(esp, 0x000AED9Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AED97u); } /* indirect call */
    }

loc_000AED9A: ;
    eax = MEM32(esi + 0x1C);
    edx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x000AEDA6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AEDA3u); } /* indirect call */
    }

loc_000AEDA6: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000AEDF1; /* jl: less (signed <) */

loc_000AEDAA: ;
    eax = MEM32(esp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esi + ebx * 8 + 0x30) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000AEDE8; /* jne: not equal / not zero */

loc_000AEDBA: ;
    eax = MEM32(esi + 0x20);
    ecx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(ecx + 0x14); PUSH32(esp, 0x000AEDC3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AEDC0u); } /* indirect call */
    }

loc_000AEDC3: ;
    edx = MEM32(esi + 0x20);
    PUSH32(esp, 1);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000AEDD2u); RECOMP_ABI_CALL(0x0037B3E2u, sub_0037B3E2); /* call 0x0037B3E2 */

loc_000AEDD2: ;
    PUSH32(esp, 0x000AEDD7u); RECOMP_ABI_CALL(0x000AEC30u, sub_000AEC30); /* call 0x000AEC30 */

loc_000AEDD7: ;
    eax = MEM32(esi + 0x24);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esi + 8) = 0;
    MEM32(esi + 0x24) = eax;

loc_000AEDE8: ;
    ecx = MEM32(esp + 4);
    MEM32(edi + 4) = ecx;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000AEDF1: ;
    POP32(esp, esi);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AEE00
 * Original: 0x000AEE00 - 0x000AEE73 (115 bytes, 46 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AEE00(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AEE00: ;
    PUSH32(esp, esi);
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AEE0C; /* jne: not equal / not zero */

loc_000AEE07: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000AEE0C: ;
    eax = MEM32(0x3FC60C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AEE1A; /* jne: not equal / not zero */

loc_000AEE15: ;
    PUSH32(esp, 0x000AEE1Au); RECOMP_ABI_CALL(0x00092EA0u, sub_00092EA0); /* call 0x00092EA0 */

loc_000AEE1A: ;
    PUSH32(esp, edi);
    edx = 0xA0;
    ecx = eax;
    PUSH32(esp, 0x000AEE27u); RECOMP_ABI_CALL(0x00015830u, sub_00015830); /* call 0x00015830 */

loc_000AEE27: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEE62; /* je: equal / zero */

loc_000AEE2B: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AEE31u); RECOMP_ABI_CALL(0x000AEE80u, sub_000AEE80); /* call 0x000AEE80 */

loc_000AEE31: ;
    edi = eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEE62; /* je: equal / zero */

loc_000AEE37: ;
    eax = MEM32(esp + 0x10);
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    esi = edi;
    PUSH32(esp, 0x000AEE44u); RECOMP_ABI_CALL(0x000AF080u, sub_000AF080); /* call 0x000AF080 */

loc_000AEE44: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEE68; /* je: equal / zero */

loc_000AEE48: ;
    esi = MEM32(edi + 0x1C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEE5B; /* je: equal / zero */

loc_000AEE4F: ;
    PUSH32(esp, 0x000AEE54u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000AEE54: ;
    MEM32(edi + 0x1C) = 0;

loc_000AEE5B: ;
    esi = edi;
    PUSH32(esp, 0x000AEE62u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000AEE62: ;
    POP32(esp, edi);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000AEE68: ;
    ecx = MEM32(esp + 0xC);
    MEM32(ecx) = edi;
    POP32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000AEE80
 * Original: 0x000AEE80 - 0x000AEF44 (196 bytes, 43 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AEE80(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AEE80: ;
    PUSH32(esp, ecx);
    eax = MEM32(0x3C1544);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp) = eax;
    eax = MEM32(esp + 8);
    MEM32(eax + 4) = ecx;
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = ecx;
    MEM32(eax) = ecx;
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 0x14) = ecx;
    MEM32(eax + 0x18) = ecx;
    MEM32(eax + 0x1C) = ecx;
    MEM32(eax + 0x20) = ecx;
    MEM32(0x6A3C44) = ecx;
    MEM32(eax + 0x50) = ecx;
    MEM32(eax + 0x48) = ecx;
    MEM32(eax + 0x88) = ecx;
    MEM32(eax + 0x8C) = ecx;
    MEM32(eax + 0x90) = ecx;
    MEM32(eax + 0x94) = ecx;
    MEM32(eax + 0x98) = ecx;
    MEM32(eax + 0x9C) = ecx;
    MEM32(eax + 0x54) = ecx;
    MEM32(eax + 0x58) = ecx;
    MEM32(eax + 0x5C) = ecx;
    MEM32(0x6A3C48) = ecx;
    ecx = 1;
    MEM32(0x3C8D2C) = ecx;
    MEM32(0x3C8D28) = ecx;
    ecx = MEM32(esp);
    MEM32(eax + 0x60) = 0x10000;
    MEM32(eax + 0x24) = 0xA20D0;
    MEM32(eax + 0x28) = 0xA2560;
    MEM32(eax + 0x2C) = 0xA23B0;
    MEM32(eax + 0x30) = 0xA23E0;
    MEM32(eax + 0x34) = 0xA2340;
    MEM32(eax + 0x38) = 0xA2430;
    MEM32(eax + 0x3C) = 0xA2940;
    MEM32(eax + 0x40) = 0x662B0;
    PUSH32(esp, 0x000AEF40u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AEF40: ;
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000AEF50
 * Original: 0x000AEF50 - 0x000AEF66 (22 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AEF50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AEF50: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 0x1C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AEF64; /* je: equal / zero */

loc_000AEF58: ;
    PUSH32(esp, 0x000AEF5Du); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000AEF5D: ;
    MEM32(edi + 0x1C) = 0;

loc_000AEF64: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000AEF70
 * Original: 0x000AEF70 - 0x000AF017 (167 bytes, 33 insns)
 * Category: game_vehicle
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AEF70(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AEF70: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    eax = MEM32(esp + 0x408);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000AEFEE; /* je: equal / zero */

loc_000AEF8C: ;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000AEFC0; /* je: equal / zero */

loc_000AEF91: ;
    PUSH32(esp, 0x1C0);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AEFAFu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AEFAF: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(0x3C8D2C) = 1;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000AEFF8;

loc_000AEFC0: ;
    MEM32(0x6A3C48) = 2;
    MEM32(0x3C8D2C) = 3;
    eax = 1;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AEFE5u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AEFE5: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_000AEFEE: ;
    eax = 1;
    MEM32(0x3C8D2C) = eax;

loc_000AEFF8: ;
    ecx = MEM32(esp + 0x400);
    MEM32(0x6A3C48) = 0;
    PUSH32(esp, 0x000AF00Eu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AF00E: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000AF020
 * Original: 0x000AF020 - 0x000AF074 (84 bytes, 19 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AF020(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AF020: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    eax = MEM32(0x6A3C44);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF061; /* jne: not equal / not zero */

loc_000AF03B: ;
    PUSH32(esp, 0x1D3);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B806C);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AF059u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AF059: ;
    eax = MEM32(0x6A3C44);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AF061: ;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AF06Du); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AF06D: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AF080
 * Original: 0x000AF080 - 0x000AF253 (467 bytes, 167 insns)
 * Category: game_vehicle
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AF080(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000AF080: ;
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esi + 0x7C) = ebx;
    MEM32(esi + 0x80) = ebx;
    MEM32(esi + 0x84) = ebx;
    MEM32(esi + 0x70) = ebx;
    MEM32(esi + 0x74) = ebx;
    MEM32(esi + 0x78) = ebx;
    _fa = (uint32_t)(MEM32(0x6A3C44)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x6A3C44), ebx (32-bit) */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_000AF0CB; /* jne: not equal / not zero */

loc_000AF0A9: ;
    PUSH32(esp, 0x6A3C44);
    edi = ebp;
    PUSH32(esp, 0x000AF0B5u); RECOMP_ABI_CALL(0x000A0680u, sub_000A0680); /* call 0x000A0680 */

loc_000AF0B5: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF0CB; /* je: equal / zero */

loc_000AF0BC: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    MEM32(0x6A3C44) = ebx;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

loc_000AF0CB: ;
    ecx = MEM32(0x6A3C44);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF0E3; /* je: equal / zero */

loc_000AF0D7: ;
    PUSH32(esp, 0x000AF0DCu); RECOMP_ABI_CALL(0x000AF020u, sub_000AF020); /* call 0x000AF020 */

loc_000AF0DC: ;
    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x2C); PUSH32(esp, 0x000AF0E3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AF0E0u); } /* indirect call */
    }

loc_000AF0E3: ;
    ecx = esp + 0x10;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    edx = esi + 0x24;
    PUSH32(esp, edx);
    ebx = 1;
    edi = esi;
    MEM32(esp + 0x1C) = eax;
    PUSH32(esp, 0x000AF0FDu); RECOMP_ABI_CALL(0x000B6A70u, sub_000B6A70); /* call 0x000B6A70 */

loc_000AF0FD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF188; /* je: equal / zero */

loc_000AF105: ;
    eax = MEM32(ebp + 8);
    MEM32(esi + 0x5C) = eax;
    PUSH32(esp, 0x000AF110u); RECOMP_ABI_CALL(0x000AF020u, sub_000AF020); /* call 0x000AF020 */

loc_000AF110: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(eax);
    ebp = esi + 0x64;
    ecx = ebp;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    edi = esi + 0x50;
    PUSH32(esp, edi);
    MEM32(ecx + 8) = eax;
    PUSH32(esp, 0x000AF131u); RECOMP_ABI_CALL(0x000B9C70u, sub_000B9C70); /* call 0x000B9C70 */

loc_000AF131: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF175; /* jne: not equal / not zero */

loc_000AF138: ;
    ebx = MEM32(edi);
    edx = MEM32(ebx);
    PUSH32(esp, ebp);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x14); PUSH32(esp, 0x000AF142u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AF13Fu); } /* indirect call */
    }

loc_000AF142: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF151; /* jne: not equal / not zero */

loc_000AF146: ;
    eax = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(eax + 0x40); PUSH32(esp, 0x000AF14Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AF14Cu); } /* indirect call */
    }

loc_000AF14F: ;
    goto loc_000AF175;

loc_000AF151: ;
    ebx = esi + 0x48;
    PUSH32(esp, ebp);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000AF15Bu); RECOMP_ABI_CALL(0x000B8780u, sub_000B8780); /* call 0x000B8780 */

loc_000AF15B: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF19B; /* je: equal / zero */

loc_000AF162: ;
    ecx = MEM32(ebx);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF175; /* je: equal / zero */

loc_000AF168: ;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(eax + 0x40); PUSH32(esp, 0x000AF16Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AF16Cu); } /* indirect call */
    }

loc_000AF16F: ;
    MEM32(ebx) = 0;

loc_000AF175: ;
    ecx = MEM32(edi);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF188; /* je: equal / zero */

loc_000AF17B: ;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(edx + 0x40); PUSH32(esp, 0x000AF182u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AF17Fu); } /* indirect call */
    }

loc_000AF182: ;
    MEM32(edi) = 0;

loc_000AF188: ;
    ebx = 0x6A3C44;
    PUSH32(esp, 0x000AF192u); RECOMP_ABI_CALL(0x000A06F0u, sub_000A06F0); /* call 0x000A06F0 */

loc_000AF192: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

loc_000AF19B: ;
    eax = MEM32(0x6A3C44);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF1AE; /* je: equal / zero */

loc_000AF1A4: ;
    _fa = (uint32_t)(MEM32(edi)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi), 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF1AE; /* je: equal / zero */

loc_000AF1A9: ;
    _fa = (uint32_t)(MEM32(ebx)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx), 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF1C5; /* jne: not equal / not zero */

loc_000AF1AE: ;
    PUSH32(esp, 0x208);
    ecx = 0x3B8078;
    edx = 0x3B803C;
    PUSH32(esp, 0x000AF1C2u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AF1C2: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AF1C5: ;
    PUSH32(esp, 0x000AF1CAu); RECOMP_ABI_CALL(0x000AF020u, sub_000AF020); /* call 0x000AF020 */

loc_000AF1CA: ;
    ecx = MEM32(edi);
    edx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x000AF1D3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AF1D1u); } /* indirect call */
    }

loc_000AF1D3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    MEM32(esi + 0x44) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000AF203; /* je: equal / zero */

loc_000AF1DB: ;
    ecx = MEM32(edi);
    eax = MEM32(ebx);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x000AF1E4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AF1E2u); } /* indirect call */
    }

loc_000AF1E4: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF203; /* je: equal / zero */

loc_000AF1E9: ;
    PUSH32(esp, 0x000AF1EEu); RECOMP_ABI_CALL(0x000AF020u, sub_000AF020); /* call 0x000AF020 */

loc_000AF1EE: ;
    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x18); PUSH32(esp, 0x000AF1F5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AF1F2u); } /* indirect call */
    }

loc_000AF1F5: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AF1FBu); RECOMP_ABI_CALL(0x000AEF70u, sub_000AEF70); /* call 0x000AEF70 */

loc_000AF1FB: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

loc_000AF203: ;
    ecx = MEM32(ebx);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF216; /* je: equal / zero */

loc_000AF209: ;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(eax + 0x40); PUSH32(esp, 0x000AF210u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AF20Du); } /* indirect call */
    }

loc_000AF210: ;
    MEM32(ebx) = 0;

loc_000AF216: ;
    ecx = MEM32(edi);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF229; /* je: equal / zero */

loc_000AF21C: ;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(edx + 0x40); PUSH32(esp, 0x000AF223u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AF220u); } /* indirect call */
    }

loc_000AF223: ;
    MEM32(edi) = 0;

loc_000AF229: ;
    ebx = 0x6A3C44;
    PUSH32(esp, 0x000AF233u); RECOMP_ABI_CALL(0x000A06F0u, sub_000A06F0); /* call 0x000A06F0 */

loc_000AF233: ;
    PUSH32(esp, 0x211);
    ecx = 0x3B8078;
    edx = 0x3B42D0;
    PUSH32(esp, 0x000AF247u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AF247: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    POP32(esp, ebp);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000AF25B
 * Original: 0x000AF25B - 0x000AF260 (5 bytes, 5 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AF25B(void)
{

loc_000AF25B: ;
    (void)0;
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_000AF260
 * Original: 0x000AF260 - 0x000AF2A7 (71 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AF260(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AF260: ;
    PUSH32(esp, 0x000AF265u); RECOMP_ABI_CALL(0x000AF020u, sub_000AF020); /* call 0x000AF020 */

loc_000AF265: ;
    ecx = MEM32(esi + 0x44);
    edx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000AF270u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AF26Du); } /* indirect call */
    }

loc_000AF270: ;
    ecx = MEM32(esi + 0x48);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF285; /* je: equal / zero */

loc_000AF277: ;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(edx + 0x40); PUSH32(esp, 0x000AF27Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AF27Bu); } /* indirect call */
    }

loc_000AF27E: ;
    MEM32(esi + 0x48) = 0;

loc_000AF285: ;
    ecx = MEM32(esi + 0x50);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF29A; /* je: equal / zero */

loc_000AF28C: ;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(eax + 0x40); PUSH32(esp, 0x000AF293u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AF290u); } /* indirect call */
    }

loc_000AF293: ;
    MEM32(esi + 0x50) = 0;

loc_000AF29A: ;
    PUSH32(esp, ebx);
    ebx = 0x6A3C44;
    PUSH32(esp, 0x000AF2A5u); RECOMP_ABI_CALL(0x000A06F0u, sub_000A06F0); /* call 0x000A06F0 */

loc_000AF2A5: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000AF2B0
 * Original: 0x000AF2B0 - 0x000AF334 (132 bytes, 33 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AF2B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AF2B0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    eax = MEM32(ecx + 4);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000AF31E; /* je: equal / zero */

loc_000AF2C8: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000AF308; /* je: equal / zero */

loc_000AF2CD: ;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000AF2F3; /* je: equal / zero */

loc_000AF2D2: ;
    PUSH32(esp, 0x28D);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AF2F0u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AF2F0: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AF2F3: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AF301u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AF301: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AF308: ;
    eax = MEM32(ecx + 0x1C);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AF317u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AF317: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AF31E: ;
    eax = MEM32(ecx + 0x14);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AF32Du); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AF32D: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AF340
 * Original: 0x000AF340 - 0x000AF3C4 (132 bytes, 33 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AF340(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AF340: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    eax = MEM32(ecx + 4);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000AF3AE; /* je: equal / zero */

loc_000AF358: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000AF398; /* je: equal / zero */

loc_000AF35D: ;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000AF383; /* je: equal / zero */

loc_000AF362: ;
    PUSH32(esp, 0x2A6);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AF380u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AF380: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AF383: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AF391u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AF391: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AF398: ;
    eax = ecx + 0x24;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AF3A7u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AF3A7: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AF3AE: ;
    eax = ecx + 0x34;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AF3BDu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AF3BD: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AF3D0
 * Original: 0x000AF3D0 - 0x000AF46F (159 bytes, 51 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AF3D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000AF3D0: ;
    eax = MEM32(0x3FC60C);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF3E7; /* jne: not equal / not zero */

loc_000AF3E2: ;
    PUSH32(esp, 0x000AF3E7u); RECOMP_ABI_CALL(0x00092EA0u, sub_00092EA0); /* call 0x00092EA0 */

loc_000AF3E7: ;
    edx = 0x28;
    ecx = eax;
    PUSH32(esp, 0x000AF3F3u); RECOMP_ABI_CALL(0x00015830u, sub_00015830); /* call 0x00015830 */

loc_000AF3F3: ;
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF467; /* je: equal / zero */

loc_000AF3F9: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, edi (32-bit) */
    eax = MEM32(esp + 0x14);
    MEM32(esi + 4) = ebp;
    MEM32(esi) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000AF424; /* je: equal / zero */

loc_000AF406: ;
    ecx = MEM32(esp + 0x18);
    MEM32(esi + 8) = edi;
    MEM32(esi + 0xC) = edi;
    PUSH32(esp, 0x000AF415u); RECOMP_ABI_CALL(0x000AF2B0u, sub_000AF2B0); /* call 0x000AF2B0 */

loc_000AF415: ;
    MEM32(esi + 0x10) = eax;
    MEM32(esi + 0x18) = 0xFFFFFFFFu;
    MEM32(esi + 0x14) = edi;
    goto loc_000AF42B;

loc_000AF424: ;
    MEM32(esi + 8) = 0xFFFFFFFFu;

loc_000AF42B: ;
    MEM32(esi + 0x20) = edi;
    MEM32(esi + 0x24) = edi;
    MEM32(esi + 0x1C) = edi;
    ecx = MEM32(ebx + 0x80);
    eax = ebx + 0x7C;
    MEM32(esi + 0x20) = ecx;
    MEM32(esi + 0x24) = eax;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF44B; /* jne: not equal / not zero */

loc_000AF447: ;
    MEM32(eax) = esi;
    goto loc_000AF454;

loc_000AF44B: ;
    edx = MEM32(ebx + 0x80);
    MEM32(edx + 0x1C) = esi;

loc_000AF454: ;
    eax = MEM32(ebx + 0x84);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(ebx + 0x80) = esi;
    MEM32(ebx + 0x84) = eax;

loc_000AF467: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_000AF470
 * Original: 0x000AF470 - 0x000AF4C3 (83 bytes, 33 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AF470(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AF470: ;
    PUSH32(esp, esi);
    esi = MEM32(eax);
    eax = MEM32(esi + 0x1C);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF482; /* je: equal / zero */

loc_000AF47C: ;
    edx = MEM32(esi + 0x20);
    MEM32(eax + 0x20) = edx;

loc_000AF482: ;
    eax = MEM32(esi + 0x20);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF48F; /* je: equal / zero */

loc_000AF489: ;
    edx = MEM32(esi + 0x1C);
    MEM32(eax + 0x1C) = edx;

loc_000AF48F: ;
    eax = MEM32(esi + 0x24);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF4B3; /* je: equal / zero */

loc_000AF496: ;
    MEM32(eax + 8) = MEM32(eax + 8) - 1;
    _fa = (uint32_t)(MEM32(eax + 8)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = MEM32(esi + 0x24);
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF4A5; /* jne: not equal / not zero */

loc_000AF4A0: ;
    edx = MEM32(esi + 0x1C);
    MEM32(eax) = edx;

loc_000AF4A5: ;
    eax = MEM32(esi + 0x24);
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 4), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF4B3; /* jne: not equal / not zero */

loc_000AF4AD: ;
    edx = MEM32(esi + 0x20);
    MEM32(eax + 4) = edx;

loc_000AF4B3: ;
    MEM32(esi + 0x1C) = ecx;
    MEM32(esi + 0x20) = ecx;
    MEM32(esi + 0x24) = ecx;
    PUSH32(esp, 0x000AF4C1u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000AF4C1: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000AF4D0
 * Original: 0x000AF4D0 - 0x000AF5F7 (295 bytes, 96 insns)
 * Category: game_vehicle
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AF4D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000AF4D0: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x408));
    esp = esp - 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x418);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x418);
    MEM32(esp + 0x410) = eax;
    eax = MEM32(esi + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    PUSH32(esp, edi);
    ebx = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000AF51E; /* jne: not equal / not zero */

loc_000AF4FD: ;
    PUSH32(esp, 0x2F2);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B8024);
    eax = esp + 0x20;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AF51Bu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AF51B: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x14)) >> 32) & 1);
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AF51E: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_000AF543; /* jne: not equal / not zero */

loc_000AF522: ;
    PUSH32(esp, 0x2F5);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B801C);
    ecx = esp + 0x20;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AF540u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AF540: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x14)) >> 32) & 1);
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AF543: ;
    ecx = esi;
    PUSH32(esp, 0x000AF54Au); RECOMP_ABI_CALL(0x000A1AB0u, sub_000A1AB0); /* call 0x000A1AB0 */

loc_000AF54A: ;
    PUSH32(esp, esi);
    ecx = esi;
    edi = eax;
    PUSH32(esp, 0x000AF554u); RECOMP_ABI_CALL(0x000B0D30u, sub_000B0D30); /* call 0x000B0D30 */

loc_000AF554: ;
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000AF561u); RECOMP_ABI_CALL(0x000AF3D0u, sub_000AF3D0); /* call 0x000AF3D0 */

loc_000AF561: ;
    edi = eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x10) = edi;
    if (CMP_EQ(_fa, _fb)) goto loc_000AF5D7; /* je: equal / zero */

loc_000AF56B: ;
    SET_LO8(ecx, MEM8(ebp + 0x24));
    eax = 1;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), LO8(ecx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(_fa, _fb)) goto loc_000AF590; /* jne: not equal / not zero */

loc_000AF577: ;
    ecx = MEM32(0x6A3C40);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_000AF590; /* jne: not equal / not zero */

loc_000AF581: ;
    ecx = MEM32(0x6B0B48);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_000AF590; /* jne: not equal / not zero */

loc_000AF58B: ;
    MEM32(0x6B0B48) = eax;

loc_000AF590: ;
    eax = MEM32(edi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF5B6; /* je: equal / zero */

loc_000AF597: ;
    ecx = esi;
    PUSH32(esp, 0x000AF59Eu); RECOMP_ABI_CALL(0x000B0D30u, sub_000B0D30); /* call 0x000B0D30 */

loc_000AF59E: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_000AF5AD; /* jne: not equal / not zero */

loc_000AF5A5: ;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000AF5ABu); RECOMP_ABI_CALL(0x000AF600u, sub_000AF600); /* call 0x000AF600 */

loc_000AF5AB: ;
    goto loc_000AF5C9;

loc_000AF5AD: ;
    ecx = ebx;
    PUSH32(esp, 0x000AF5B4u); RECOMP_ABI_CALL(0x000AF760u, sub_000AF760); /* call 0x000AF760 */

loc_000AF5B4: ;
    goto loc_000AF5C9;

loc_000AF5B6: ;
    edx = MEM32(esp + 0x424);
    PUSH32(esp, edx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000AF5C6u); RECOMP_ABI_CALL(0x000B6E20u, sub_000B6E20); /* call 0x000B6E20 */

loc_000AF5C6: ;
    MEM32(edi + 8) = eax;

loc_000AF5C9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_NE(_fa, _fb)) goto loc_000AF5DC; /* jne: not equal / not zero */

loc_000AF5CE: ;
    eax = esp + 0x10;
    PUSH32(esp, 0x000AF5D7u); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000AF5D7: ;
    _cf = 0; /* logical op clears CF */
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000AF5DE;

loc_000AF5DC: ;
    eax = edi;

loc_000AF5DE: ;
    ecx = MEM32(esp + 0x414);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    PUSH32(esp, 0x000AF5EEu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AF5EE: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x408)) >> 32) & 1);
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_000AF590
 * Original: 0x000AF590 - 0x000AF5F7 (103 bytes, 38 insns)
 * Category: game_vtable
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AF590(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000AF590: ;
    eax = MEM32(edi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF5B6; /* je: equal / zero */

loc_000AF597: ;
    ecx = esi;
    PUSH32(esp, 0x000AF59Eu); RECOMP_ABI_CALL(0x000B0D30u, sub_000B0D30); /* call 0x000B0D30 */

loc_000AF59E: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_000AF5AD; /* jne: not equal / not zero */

loc_000AF5A5: ;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000AF5ABu); RECOMP_ABI_CALL(0x000AF600u, sub_000AF600); /* call 0x000AF600 */

loc_000AF5AB: ;
    goto loc_000AF5C9;

loc_000AF5AD: ;
    ecx = ebx;
    PUSH32(esp, 0x000AF5B4u); RECOMP_ABI_CALL(0x000AF760u, sub_000AF760); /* call 0x000AF760 */

loc_000AF5B4: ;
    goto loc_000AF5C9;

loc_000AF5B6: ;
    edx = MEM32(esp + 0x424);
    PUSH32(esp, edx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000AF5C6u); RECOMP_ABI_CALL(0x000B6E20u, sub_000B6E20); /* call 0x000B6E20 */

loc_000AF5C6: ;
    MEM32(edi + 8) = eax;

loc_000AF5C9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF5DC; /* jne: not equal / not zero */

loc_000AF5CE: ;
    eax = esp + 0x10;
    PUSH32(esp, 0x000AF5D7u); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000AF5D7: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000AF5DE;

loc_000AF5DC: ;
    eax = edi;

loc_000AF5DE: ;
    ecx = MEM32(esp + 0x414);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    PUSH32(esp, 0x000AF5EEu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AF5EE: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_000AF600
 * Original: 0x000AF600 - 0x000AF75F (351 bytes, 100 insns)
 * Category: game_audio
 * CC: cdecl, 4 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AF600(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000AF600: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x418);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x420);
    MEM32(esp + 0x410) = eax;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 1 (32-bit) */
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_000AF64D; /* je: equal / zero */

loc_000AF62C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xD) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xD (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF64D; /* je: equal / zero */

loc_000AF631: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xF (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF64D; /* je: equal / zero */

loc_000AF636: ;
    PUSH32(esp, 0x33B);
    ecx = 0x3B8078;
    edx = 0x3B7FA8;
    PUSH32(esp, 0x000AF64Au); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AF64A: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AF64D: ;
    ecx = esi;
    PUSH32(esp, 0x000AF654u); RECOMP_ABI_CALL(0x000B0D30u, sub_000B0D30); /* call 0x000B0D30 */

loc_000AF654: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF679; /* je: equal / zero */

loc_000AF658: ;
    PUSH32(esp, 0x33C);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F88);
    eax = esp + 0x20;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AF676u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AF676: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AF679: ;
    eax = MEM32(ebp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF6A1; /* jne: not equal / not zero */

loc_000AF680: ;
    PUSH32(esp, 0x33D);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F74);
    ecx = esp + 0x20;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AF69Eu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AF69E: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AF6A1: ;
    ecx = esi;
    MEM32(esp + 0x10) = 0;
    PUSH32(esp, 0x000AF6B0u); RECOMP_ABI_CALL(0x000AF340u, sub_000AF340); /* call 0x000AF340 */

loc_000AF6B0: ;
    edx = MEM32(esp + 0x41C);
    ecx = MEM32(esp + 0x428);
    PUSH32(esp, esi);
    _fb = (uint32_t)(0x64) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x64;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    esi = esp + 0x14;
    PUSH32(esp, 0x000AF6CDu); RECOMP_ABI_CALL(0x000B9310u, sub_000B9310); /* call 0x000B9310 */

loc_000AF6CD: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF729; /* jne: not equal / not zero */

loc_000AF6D4: ;
    edx = MEM32(esp + 0x10);
    edi = MEM32(esp + 0x41C);
    ebx = ebp + 0x14;
    esi = ebp;
    MEM32(ebx) = edx;
    MEM32(ebp + 8) = 1;
    PUSH32(esp, 0x000AF6F2u); RECOMP_ABI_CALL(0x000B0B30u, sub_000B0B30); /* call 0x000B0B30 */

loc_000AF6F2: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF729; /* jne: not equal / not zero */

loc_000AF6F6: ;
    PUSH32(esp, 0x34A);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0x20;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AF714u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AF714: ;
    eax = MEM32(ebx);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF724; /* je: equal / zero */

loc_000AF71D: ;
    esi = ebx;
    PUSH32(esp, 0x000AF724u); RECOMP_ABI_CALL(0x000B9370u, sub_000B9370); /* call 0x000B9370 */

loc_000AF724: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000AF746;

loc_000AF729: ;
    eax = MEM32(ebp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF744; /* jne: not equal / not zero */

loc_000AF730: ;
    eax = MEM32(ebp + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    esi = ebp + 0x14;
    if (CMP_EQ(_fa, _fb)) goto loc_000AF73F; /* je: equal / zero */

loc_000AF73A: ;
    PUSH32(esp, 0x000AF73Fu); RECOMP_ABI_CALL(0x000B9370u, sub_000B9370); /* call 0x000B9370 */

loc_000AF73F: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000AF746;

loc_000AF744: ;
    eax = ebp;

loc_000AF746: ;
    ecx = MEM32(esp + 0x414);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    PUSH32(esp, 0x000AF756u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AF756: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 20; return; /* ret 16 */

}

/**
 * sub_000AF760
 * Original: 0x000AF760 - 0x000AF8CC (364 bytes, 107 insns)
 * Category: game_audio
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AF760(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000AF760: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x414);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x41C);
    MEM32(esp + 0x410) = eax;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 1 (32-bit) */
    PUSH32(esp, edi);
    edi = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_000AF7AA; /* je: equal / zero */

loc_000AF78E: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xD) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xD (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF7AA; /* je: equal / zero */

loc_000AF793: ;
    PUSH32(esp, 0x36E);
    ecx = 0x3B8078;
    edx = 0x3B7F28;
    PUSH32(esp, 0x000AF7A7u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AF7A7: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AF7AA: ;
    ecx = esi;
    PUSH32(esp, 0x000AF7B1u); RECOMP_ABI_CALL(0x000B0D30u, sub_000B0D30); /* call 0x000B0D30 */

loc_000AF7B1: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF7D6; /* jne: not equal / not zero */

loc_000AF7B5: ;
    PUSH32(esp, 0x36F);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F04);
    eax = esp + 0x20;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AF7D3u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AF7D3: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AF7D6: ;
    eax = MEM32(ebp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF7FE; /* jne: not equal / not zero */

loc_000AF7DD: ;
    PUSH32(esp, 0x370);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F74);
    ecx = esp + 0x20;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AF7FBu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AF7FB: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AF7FE: ;
    ecx = esi;
    MEM32(esp + 0x10) = 0;
    PUSH32(esp, 0x000AF80Du); RECOMP_ABI_CALL(0x000AF340u, sub_000AF340); /* call 0x000AF340 */

loc_000AF80D: ;
    edx = MEM32(esp + 0x424);
    ecx = eax;
    PUSH32(esp, edx);
    eax = edi + 0x64;
    PUSH32(esp, eax);
    edx = esp + 0x18;
    PUSH32(esp, edx);
    eax = esi;
    PUSH32(esp, 0x000AF827u); RECOMP_ABI_CALL(0x000B7D90u, sub_000B7D90); /* call 0x000B7D90 */

loc_000AF827: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF87A; /* jne: not equal / not zero */

loc_000AF82E: ;
    eax = MEM32(esp + 0x10);
    ebx = ebp + 0x14;
    esi = ebp;
    MEM32(ebx) = eax;
    MEM32(ebp + 8) = 1;
    PUSH32(esp, 0x000AF845u); RECOMP_ABI_CALL(0x000B0B30u, sub_000B0B30); /* call 0x000B0B30 */

loc_000AF845: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF87A; /* jne: not equal / not zero */

loc_000AF849: ;
    PUSH32(esp, 0x37D);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B42D0);
    ecx = esp + 0x20;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AF867u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AF867: ;
    eax = MEM32(ebx);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF875; /* je: equal / zero */

loc_000AF870: ;
    PUSH32(esp, 0x000AF875u); RECOMP_ABI_CALL(0x000B7E50u, sub_000B7E50); /* call 0x000B7E50 */

loc_000AF875: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000AF8B3;

loc_000AF87A: ;
    eax = MEM32(ebp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF8B1; /* jne: not equal / not zero */

loc_000AF881: ;
    eax = MEM32(ebp + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF8AC; /* je: equal / zero */

loc_000AF888: ;
    edi = eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF8AC; /* je: equal / zero */

loc_000AF88E: ;
    PUSH32(esp, 0x000AF893u); RECOMP_ABI_CALL(0x000B8070u, sub_000B8070); /* call 0x000B8070 */

loc_000AF893: ;
    esi = MEM32(ebp + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF8A5; /* je: equal / zero */

loc_000AF89A: ;
    MEM32(esi) = 0x3B8EB8;
    PUSH32(esp, 0x000AF8A5u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000AF8A5: ;
    MEM32(ebp + 0x14) = 0;

loc_000AF8AC: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000AF8B3;

loc_000AF8B1: ;
    eax = ebp;

loc_000AF8B3: ;
    ecx = MEM32(esp + 0x414);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    PUSH32(esp, 0x000AF8C3u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AF8C3: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_000AF898
 * Original: 0x000AF898 - 0x000AF8CC (52 bytes, 15 insns)
 * Category: game_vtable
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AF898(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000AF898: ;
    if (_flags /* je: equal / zero */) goto loc_000AF8A5;

loc_000AF89A: ;
    MEM32(esi) = 0x3B8EB8;
    PUSH32(esp, 0x000AF8A5u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000AF8A5: ;
    MEM32(ebp + 0x14) = 0;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000AF8B3;

    eax = ebp;

loc_000AF8B3: ;
    ecx = MEM32(esp + 0x414);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    PUSH32(esp, 0x000AF8C3u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AF8C3: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_000AF8D0
 * Original: 0x000AF8D0 - 0x000AF986 (182 bytes, 49 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AF8D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AF8D0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x404) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000AF91E; /* jne: not equal / not zero */

loc_000AF8E9: ;
    PUSH32(esp, 0x3BD);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AF907u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AF907: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AF917u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AF917: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AF91E: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF96A; /* je: equal / zero */

loc_000AF925: ;
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AF943; /* jne: not equal / not zero */

loc_000AF92C: ;
    PUSH32(esp, 0x3C3);
    ecx = 0x3B8078;
    edx = 0x3B7ED8;
    PUSH32(esp, 0x000AF940u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AF940: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AF943: ;
    ecx = MEM32(esi + 0x14);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF972; /* je: equal / zero */

loc_000AF94A: ;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000AF94Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AF94Cu); } /* indirect call */
    }

loc_000AF94F: ;
    MEM32(esi + 0xC) = 1;
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AF963u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AF963: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AF96A: ;
    esi = MEM32(esi + 8);
    PUSH32(esp, 0x000AF972u); RECOMP_ABI_CALL(0x000B7280u, sub_000B7280); /* call 0x000B7280 */

loc_000AF972: ;
    ecx = MEM32(esp + 0x404);
    POP32(esp, esi);
    PUSH32(esp, 0x000AF97Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AF97F: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AF990
 * Original: 0x000AF990 - 0x000AFA46 (182 bytes, 49 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AF990(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AF990: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x404) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000AF9DE; /* jne: not equal / not zero */

loc_000AF9A9: ;
    PUSH32(esp, 0x3DF);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AF9C7u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AF9C7: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AF9D7u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AF9D7: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AF9DE: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AFA2A; /* je: equal / zero */

loc_000AF9E5: ;
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AFA03; /* jne: not equal / not zero */

loc_000AF9EC: ;
    PUSH32(esp, 0x3E5);
    ecx = 0x3B8078;
    edx = 0x3B7ED8;
    PUSH32(esp, 0x000AFA00u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AFA00: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AFA03: ;
    ecx = MEM32(esi + 0x14);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AFA32; /* je: equal / zero */

loc_000AFA0A: ;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xC); PUSH32(esp, 0x000AFA0Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AFA0Cu); } /* indirect call */
    }

loc_000AFA0F: ;
    MEM32(esi + 0xC) = 0;
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AFA23u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AFA23: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AFA2A: ;
    esi = MEM32(esi + 8);
    PUSH32(esp, 0x000AFA32u); RECOMP_ABI_CALL(0x000B72F0u, sub_000B72F0); /* call 0x000B72F0 */

loc_000AFA32: ;
    ecx = MEM32(esp + 0x404);
    POP32(esp, esi);
    PUSH32(esp, 0x000AFA3Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AFA3F: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AFA50
 * Original: 0x000AFA50 - 0x000AFB36 (230 bytes, 69 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AFA50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AFA50: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    PUSH32(esp, edi);
    MEM32(esp + 0x40C) = eax;
    edi = edx;
    MEM32(esp + 8) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000AFAA6; /* jne: not equal / not zero */

loc_000AFA70: ;
    PUSH32(esp, 0x401);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0x18;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AFA8Eu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AFA8E: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    POP32(esp, esi);
    ecx = MEM32(esp + 0x404);
    PUSH32(esp, 0x000AFA9Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AFA9F: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AFAA6: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000AFB0D; /* je: equal / zero */

loc_000AFAAE: ;
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    ebx = esi + 0x14;
    if (CMP_NE(_fa, _fb)) goto loc_000AFAD5; /* jne: not equal / not zero */

loc_000AFAB8: ;
    PUSH32(esp, 0x407);
    ecx = 0x3B8078;
    edx = 0x3B7ED8;
    PUSH32(esp, 0x000AFACCu); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AFACC: ;
    eax = MEM32(ebx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AFB17; /* je: equal / zero */

loc_000AFAD5: ;
    PUSH32(esp, 0x000AFADAu); RECOMP_ABI_CALL(0x000B0C30u, sub_000B0C30); /* call 0x000B0C30 */

loc_000AFADA: ;
    esi = MEM32(esi);
    _fb = (uint32_t)(0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esi = esi - 0;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000AFB04; /* je: equal / zero */

loc_000AFAE1: ;
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000AFAFD; /* je: equal / zero */

loc_000AFAE4: ;
    PUSH32(esp, 0x410);
    ecx = 0x3B8078;
    edx = 0x3B42D0;
    PUSH32(esp, 0x000AFAF8u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AFAF8: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000AFB17;

loc_000AFAFD: ;
    PUSH32(esp, 0x000AFB02u); RECOMP_ABI_CALL(0x000B7E50u, sub_000B7E50); /* call 0x000B7E50 */

loc_000AFB02: ;
    goto loc_000AFB17;

loc_000AFB04: ;
    esi = ebx;
    PUSH32(esp, 0x000AFB0Bu); RECOMP_ABI_CALL(0x000B9370u, sub_000B9370); /* call 0x000B9370 */

loc_000AFB0B: ;
    goto loc_000AFB17;

loc_000AFB0D: ;
    ecx = MEM32(esi + 8);
    edx = edi;
    PUSH32(esp, 0x000AFB17u); RECOMP_ABI_CALL(0x000B7210u, sub_000B7210); /* call 0x000B7210 */

loc_000AFB17: ;
    eax = esp + 0xC;
    PUSH32(esp, 0x000AFB20u); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000AFB20: ;
    ecx = MEM32(esp + 0x410);
    POP32(esp, ebx);
    POP32(esp, edi);
    POP32(esp, esi);
    PUSH32(esp, 0x000AFB2Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AFB2F: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AFB40
 * Original: 0x000AFB40 - 0x000AFC05 (197 bytes, 52 insns)
 * Category: game_audio
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AFB40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AFB40: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x404) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000AFB95; /* jne: not equal / not zero */

loc_000AFB59: ;
    PUSH32(esp, 0x485);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AFB77u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AFB77: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AFB7A: ;
    eax = 0xFFFF0000u;
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AFB8Cu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AFB8C: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_000AFB95: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AFBDF; /* je: equal / zero */

loc_000AFB9C: ;
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AFBC1; /* jne: not equal / not zero */

loc_000AFBA3: ;
    PUSH32(esp, 0x48B);
    ecx = 0x3B8078;
    edx = 0x3B7ED8;
    PUSH32(esp, 0x000AFBB7u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000AFBB7: ;
    eax = MEM32(esi + 0x14);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AFB7A; /* je: equal / zero */

loc_000AFBC1: ;
    ecx = MEM32(esi + 0x14);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x1C); PUSH32(esp, 0x000AFBC9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AFBC6u); } /* indirect call */
    }

loc_000AFBC9: ;
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AFBD6u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AFBD6: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_000AFBDF: ;
    eax = MEM32(esi + 8);
    esi = MEM32(esp + 0x40C);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AFBEFu); RECOMP_ABI_CALL(0x000B7360u, sub_000B7360); /* call 0x000B7360 */

loc_000AFBEF: ;
    ecx = MEM32(esp + 0x404);
    POP32(esp, esi);
    PUSH32(esp, 0x000AFBFCu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AFBFC: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000AFC10
 * Original: 0x000AFC10 - 0x000AFCA1 (145 bytes, 42 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AFC10(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AFC10: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    PUSH32(esp, edi);
    MEM32(esp + 0x408) = eax;
    edi = edx;
    MEM32(esp + 4) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000AFC64; /* jne: not equal / not zero */

loc_000AFC2D: ;
    PUSH32(esp, 0x4A7);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AFC4Bu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AFC4B: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, edi);
    ecx = MEM32(esp + 0x404);
    PUSH32(esp, 0x000AFC5Du); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AFC5D: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AFC64: ;
    eax = MEM32(ecx + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_000AFC73; /* je: equal / zero */

loc_000AFC6C: ;
    PUSH32(esp, 0x000AFC71u); RECOMP_ABI_CALL(0x000B0A10u, sub_000B0A10); /* call 0x000B0A10 */

loc_000AFC71: ;
    goto loc_000AFC7B;

loc_000AFC73: ;
    esi = MEM32(ecx + 8);
    PUSH32(esp, 0x000AFC7Bu); RECOMP_ABI_CALL(0x000B7140u, sub_000B7140); /* call 0x000B7140 */

loc_000AFC7B: ;
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AFC8A; /* jne: not equal / not zero */

loc_000AFC81: ;
    eax = esp + 8;
    PUSH32(esp, 0x000AFC8Au); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000AFC8A: ;
    ecx = MEM32(esp + 0x40C);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, edi);
    PUSH32(esp, 0x000AFC9Au); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AFC9A: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AFCB0
 * Original: 0x000AFCB0 - 0x000AFD57 (167 bytes, 54 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AFCB0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AFCB0: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    MEM32(esp + 0x40C) = eax;
    ebx = ecx;
    edi = edx;
    MEM32(esp + 8) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000AFD08; /* jne: not equal / not zero */

loc_000AFCD0: ;
    PUSH32(esp, 0x4C9);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0x18;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AFCEEu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AFCEE: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    ecx = MEM32(esp + 0x404);
    PUSH32(esp, 0x000AFD01u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AFD01: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000AFD08: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AFD27; /* je: equal / zero */

loc_000AFD0F: ;
    ecx = esi;
    PUSH32(esp, 0x000AFD16u); RECOMP_ABI_CALL(0x000B0A10u, sub_000B0A10); /* call 0x000B0A10 */

loc_000AFD16: ;
    edi = eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AFD37; /* je: equal / zero */

loc_000AFD1C: ;
    ecx = MEM32(esi + 0x14);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    { uint32_t _icall_target = MEM32(edx + 0x2C); PUSH32(esp, 0x000AFD25u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AFD22u); } /* indirect call */
    }

loc_000AFD25: ;
    goto loc_000AFD33;

loc_000AFD27: ;
    PUSH32(esp, ebx);
    ebx = MEM32(esi + 8);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000AFD31u); RECOMP_ABI_CALL(0x000B7010u, sub_000B7010); /* call 0x000B7010 */

loc_000AFD31: ;
    edi = eax;

loc_000AFD33: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AFD40; /* jne: not equal / not zero */

loc_000AFD37: ;
    eax = esp + 8;
    PUSH32(esp, 0x000AFD40u); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000AFD40: ;
    ecx = MEM32(esp + 0x40C);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, ebx);
    PUSH32(esp, 0x000AFD50u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AFD50: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AFD60
 * Original: 0x000AFD60 - 0x000AFDFD (157 bytes, 38 insns)
 * Category: game_vehicle
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AFD60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AFD60: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000AFD97; /* jne: not equal / not zero */

loc_000AFD76: ;
    PUSH32(esp, 0x50E);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7ECC);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AFD94u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AFD94: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AFD97: ;
    ecx = MEM32(0x6A3C44);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AFDC5; /* je: equal / zero */

loc_000AFDA1: ;
    eax = MEM32(esp + 0x408);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x40); PUSH32(esp, 0x000AFDAEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AFDABu); } /* indirect call */
    }

loc_000AFDAE: ;
    eax = esi;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000AFDBCu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AFDBC: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_000AFDC5: ;
    PUSH32(esp, 0x513);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B42D0);
    ecx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AFDE3u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AFDE3: ;
    ecx = MEM32(esp + 0x414);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esi;
    PUSH32(esp, 0x000AFDF4u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AFDF4: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000AFE00
 * Original: 0x000AFE00 - 0x000AFE87 (135 bytes, 37 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AFE00(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AFE00: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, 0x000AFE08u); RECOMP_ABI_CALL(0x000AA210u, sub_000AA210); /* call 0x000AA210 */

loc_000AFE08: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x6A39D0);
    PUSH32(esp, 0x000AFE1Cu); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000AFE1C: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(0x6A3A50) = 0x5A9;
    PUSH32(esp, 0x000AFE2Eu); RECOMP_ABI_CALL(0x0030D8C9u, sub_0030D8C9); /* call 0x0030D8C9 */

loc_000AFE2E: ;
    MEM32(0x6A3A54) = eax;
    eax = MEM32(0x6A4868);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AFE64; /* je: equal / zero */

loc_000AFE3C: ;
    PUSH32(esp, edi);
    /* nop */

loc_000AFE40: ;
    eax = esp + 4;
    PUSH32(esp, eax);
    edi = 0x6A4860;
    PUSH32(esp, 0x000AFE4Fu); RECOMP_ABI_CALL(0x0009A8D0u, sub_0009A8D0); /* call 0x0009A8D0 */

loc_000AFE4F: ;
    ecx = MEM32(eax);
    eax = MEM32(eax + 4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = ecx; PUSH32(esp, 0x000AFE57u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AFE55u); } /* indirect call */
    }

loc_000AFE57: ;
    eax = MEM32(0x6A4868);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AFE40; /* jne: not equal / not zero */

loc_000AFE63: ;
    POP32(esp, edi);

loc_000AFE64: ;
    eax = MEM32(0x6A3B68);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AFE83; /* je: equal / zero */

loc_000AFE6D: ;
    ecx = MEM32(0x6A39C4);
    PUSH32(esp, ecx);
    MEM32(0x6A39C8) = 0;
    PUSH32(esp, 0x000AFE83u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000AFE83: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AFE90
 * Original: 0x000AFE90 - 0x000AFEC6 (54 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AFE90(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000AFE90: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    esi = MEM32(0x6A4860);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AFEC1; /* je: equal / zero */

loc_000AFE9E: ;
    PUSH32(esp, edi);
    /* nop */

loc_000AFEA0: ;
    eax = esi;
    edx = MEM32(eax + 8);
    MEM32(esp + 8) = edx;
    _fa = (uint32_t)(MEM32(eax + 0xC)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0xC), ebx (32-bit) */
    ecx = esi;
    esi = MEM32(esi);
    if (CMP_NE(_fa, _fb)) goto loc_000AFEBC; /* jne: not equal / not zero */

loc_000AFEB2: ;
    edi = 0x6A4860;
    PUSH32(esp, 0x000AFEBCu); RECOMP_ABI_CALL(0x0009A980u, sub_0009A980); /* call 0x0009A980 */

loc_000AFEBC: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AFEA0; /* jne: not equal / not zero */

loc_000AFEC0: ;
    POP32(esp, edi);

loc_000AFEC1: ;
    POP32(esp, esi);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000AFED0
 * Original: 0x000AFED0 - 0x000B0058 (392 bytes, 125 insns)
 * Category: game_vehicle
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000AFED0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000AFED0: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x418);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0x410) = eax;
    ebx = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_000AFF25; /* je: equal / zero */

loc_000AFEF1: ;
    ecx = MEM32(edi + 4);
    eax = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AFF3F; /* jne: not equal / not zero */

loc_000AFEFD: ;
    ecx = MEM32(edi + 0x20);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AFF3F; /* jne: not equal / not zero */

loc_000AFF04: ;
    edi = MEM32(edi);
    eax = edi;
    eax = eax >> 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    edi = edi & 0xFFFF;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    PUSH32(esp, edi);
    ecx = esp + 0x18;
    PUSH32(esp, 0x3B7E48);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000AFF22u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AFF22: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000AFF25: ;
    POP32(esp, edi);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    ecx = MEM32(esp + 0x408);
    PUSH32(esp, 0x000AFF36u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AFF36: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

loc_000AFF3F: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x420);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000AFF94; /* je: equal / zero */

loc_000AFF4B: ;
    _fa = (uint32_t)(MEM32(ebp + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebp + 4), eax (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AFF94; /* jne: not equal / not zero */

loc_000AFF50: ;
    ecx = MEM32(ebp + 0x20);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000AFF94; /* jne: not equal / not zero */

loc_000AFF57: ;
    ebp = MEM32(ebp);
    edx = ebp;
    edx = edx >> 0x10;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, edx);
    ebp = ebp & 0xFFFF;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    PUSH32(esp, ebp);
    eax = esp + 0x1C;
    PUSH32(esp, 0x3B7DC0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AFF76u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000AFF76: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, ebp);
    POP32(esp, edi);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    ecx = MEM32(esp + 0x408);
    PUSH32(esp, 0x000AFF8Bu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000AFF8B: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

loc_000AFF94: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 2);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AFF9Eu); RECOMP_ABI_CALL(0x000AF3D0u, sub_000AF3D0); /* call 0x000AF3D0 */

loc_000AFF9E: ;
    esi = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, eax (32-bit) */
    MEM32(esp + 0x10) = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_000B0012; /* je: equal / zero */

loc_000AFFAA: ;
    ecx = MEM32(esp + 0x428);
    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    edx = ebx + 0x64;
    MEM32(esi + 0x10) = eax;
    MEM32(esp + 0x1C) = eax;
    PUSH32(esp, edx);
    eax = esp + 0x20;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AFFC8u); RECOMP_ABI_CALL(0x000B5DB0u, sub_000B5DB0); /* call 0x000B5DB0 */

loc_000AFFC8: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B0017; /* jne: not equal / not zero */

loc_000AFFCF: ;
    eax = MEM32(esp + 0x14);
    ecx = MEM32(esp + 0x430);
    MEM32(eax + 0x28) = ecx;
    MEM32(esi + 0x14) = eax;
    edi = ebx;
    MEM32(esi + 8) = 1;
    PUSH32(esp, 0x000AFFEEu); RECOMP_ABI_CALL(0x000B0B30u, sub_000B0B30); /* call 0x000B0B30 */

loc_000AFFEE: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B0017; /* jne: not equal / not zero */

loc_000AFFF2: ;
    PUSH32(esp, 0x613);
    ecx = 0x3B8078;
    edx = 0x3B42D0;
    PUSH32(esp, 0x000B0006u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000B0006: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esp + 0x10;
    PUSH32(esp, 0x000B0012u); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B0012: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000B003F;

loc_000B0017: ;
    eax = MEM32(esi + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B003D; /* jne: not equal / not zero */

loc_000B001E: ;
    eax = MEM32(esi + 0x14);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x14;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B002F; /* je: equal / zero */

loc_000B0028: ;
    ebx = esi;
    PUSH32(esp, 0x000B002Fu); RECOMP_ABI_CALL(0x000B5E30u, sub_000B5E30); /* call 0x000B5E30 */

loc_000B002F: ;
    eax = esp + 0x10;
    PUSH32(esp, 0x000B0038u); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B0038: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000B003F;

loc_000B003D: ;
    eax = esi;

loc_000B003F: ;
    ecx = MEM32(esp + 0x418);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, ebx);
    PUSH32(esp, 0x000B004Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B004F: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

}

/**
 * sub_000B0006
 * Original: 0x000B0006 - 0x000B0058 (82 bytes, 27 insns)
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0006(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B0006: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esp + 0x10;
    PUSH32(esp, 0x000B0012u); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B0012: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000B003F;

    eax = MEM32(esi + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B003D; /* jne: not equal / not zero */

loc_000B001E: ;
    eax = MEM32(esi + 0x14);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x14;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B002F; /* je: equal / zero */

loc_000B0028: ;
    ebx = esi;
    PUSH32(esp, 0x000B002Fu); RECOMP_ABI_CALL(0x000B5E30u, sub_000B5E30); /* call 0x000B5E30 */

loc_000B002F: ;
    eax = esp + 0x10;
    PUSH32(esp, 0x000B0038u); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B0038: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000B003F;

loc_000B003D: ;
    eax = esi;

loc_000B003F: ;
    ecx = MEM32(esp + 0x418);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, ebx);
    PUSH32(esp, 0x000B004Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B004F: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

}

/**
 * sub_000B0009
 * Original: 0x000B0009 - 0x000B0058 (79 bytes, 26 insns)
 * Category: game_vtable
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0009(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B0009: ;
    eax = esp + 0x10;
    PUSH32(esp, 0x000B0012u); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B0012: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000B003F;

    eax = MEM32(esi + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B003D; /* jne: not equal / not zero */

loc_000B001E: ;
    eax = MEM32(esi + 0x14);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x14;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B002F; /* je: equal / zero */

loc_000B0028: ;
    ebx = esi;
    PUSH32(esp, 0x000B002Fu); RECOMP_ABI_CALL(0x000B5E30u, sub_000B5E30); /* call 0x000B5E30 */

loc_000B002F: ;
    eax = esp + 0x10;
    PUSH32(esp, 0x000B0038u); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B0038: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000B003F;

loc_000B003D: ;
    eax = esi;

loc_000B003F: ;
    ecx = MEM32(esp + 0x418);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, ebx);
    PUSH32(esp, 0x000B004Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B004F: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

}

/**
 * sub_000B000D
 * Original: 0x000B000D - 0x000B0058 (75 bytes, 25 insns)
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B000D(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B000D: ;
    PUSH32(esp, 0x000B0012u); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B0012: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000B003F;

    eax = MEM32(esi + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B003D; /* jne: not equal / not zero */

loc_000B001E: ;
    eax = MEM32(esi + 0x14);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x14;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B002F; /* je: equal / zero */

loc_000B0028: ;
    ebx = esi;
    PUSH32(esp, 0x000B002Fu); RECOMP_ABI_CALL(0x000B5E30u, sub_000B5E30); /* call 0x000B5E30 */

loc_000B002F: ;
    eax = esp + 0x10;
    PUSH32(esp, 0x000B0038u); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B0038: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000B003F;

loc_000B003D: ;
    eax = esi;

loc_000B003F: ;
    ecx = MEM32(esp + 0x418);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, ebx);
    PUSH32(esp, 0x000B004Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B004F: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

}

/**
 * sub_000B0017
 * Original: 0x000B0017 - 0x000B0058 (65 bytes, 22 insns)
 * Category: game_vtable
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0017(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B0017: ;
    eax = MEM32(esi + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B003D; /* jne: not equal / not zero */

loc_000B001E: ;
    eax = MEM32(esi + 0x14);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x14;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B002F; /* je: equal / zero */

loc_000B0028: ;
    ebx = esi;
    PUSH32(esp, 0x000B002Fu); RECOMP_ABI_CALL(0x000B5E30u, sub_000B5E30); /* call 0x000B5E30 */

loc_000B002F: ;
    eax = esp + 0x10;
    PUSH32(esp, 0x000B0038u); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B0038: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000B003F;

loc_000B003D: ;
    eax = esi;

loc_000B003F: ;
    ecx = MEM32(esp + 0x418);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, ebx);
    PUSH32(esp, 0x000B004Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B004F: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

}

/**
 * sub_000B001A
 * Original: 0x000B001A - 0x000B0058 (62 bytes, 21 insns)
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B001A(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B001A: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B003D; /* jne: not equal / not zero */

loc_000B001E: ;
    eax = MEM32(esi + 0x14);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x14;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B002F; /* je: equal / zero */

loc_000B0028: ;
    ebx = esi;
    PUSH32(esp, 0x000B002Fu); RECOMP_ABI_CALL(0x000B5E30u, sub_000B5E30); /* call 0x000B5E30 */

loc_000B002F: ;
    eax = esp + 0x10;
    PUSH32(esp, 0x000B0038u); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B0038: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000B003F;

loc_000B003D: ;
    eax = esi;

loc_000B003F: ;
    ecx = MEM32(esp + 0x418);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, ebx);
    PUSH32(esp, 0x000B004Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B004F: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

}

/**
 * sub_000B002F
 * Original: 0x000B002F - 0x000B0058 (41 bytes, 13 insns)
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B002F(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B002F: ;
    eax = esp + 0x10;
    PUSH32(esp, 0x000B0038u); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B0038: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000B003F;

    eax = esi;

loc_000B003F: ;
    ecx = MEM32(esp + 0x418);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, ebx);
    PUSH32(esp, 0x000B004Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B004F: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

}

/**
 * sub_000B0033
 * Original: 0x000B0033 - 0x000B0058 (37 bytes, 12 insns)
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0033(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B0033: ;
    PUSH32(esp, 0x000B0038u); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B0038: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000B003F;

    eax = esi;

loc_000B003F: ;
    ecx = MEM32(esp + 0x418);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, ebx);
    PUSH32(esp, 0x000B004Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B004F: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

}

/**
 * sub_000B003D
 * Original: 0x000B003D - 0x000B0058 (27 bytes, 9 insns)
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B003D(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B003D: ;
    eax = esi;
    ecx = MEM32(esp + 0x418);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, ebx);
    PUSH32(esp, 0x000B004Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B004F: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

}

/**
 * sub_000B0049
 * Original: 0x000B0049 - 0x000B0058 (15 bytes, 4 insns)
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0049(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B0049: ;
    POP32(esp, ebx);
    PUSH32(esp, 0x000B004Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B004F: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

}

/**
 * sub_000B004F
 * Original: 0x000B004F - 0x000B0058 (9 bytes, 2 insns)
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B004F(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B004F: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

}

/**
 * sub_000B0060
 * Original: 0x000B0060 - 0x000B0138 (216 bytes, 62 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0060(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B0060: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x408) = eax;
    MEM32(esp + 4) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000B00B6; /* jne: not equal / not zero */

loc_000B007D: ;
    PUSH32(esp, 0x635);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B009Bu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B009B: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    ecx = MEM32(esp + 0x404);
    PUSH32(esp, 0x000B00ADu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B00AD: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_000B00B6: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B00DE; /* jne: not equal / not zero */

loc_000B00BD: ;
    PUSH32(esp, 0x638);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F74);
    ecx = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B00DBu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B00DB: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B00DE: ;
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x414);
    ecx = esi;
    PUSH32(esp, 0x000B00EDu); RECOMP_ABI_CALL(0x000B0A10u, sub_000B0A10); /* call 0x000B0A10 */

loc_000B00ED: ;
    edi = eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0105; /* je: equal / zero */

loc_000B00F3: ;
    ecx = MEM32(esi + 0x14);
    eax = MEM32(esp + 0x418);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x2C); PUSH32(esp, 0x000B0103u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B0100u); } /* indirect call */
    }

loc_000B0103: ;
    goto loc_000B011F;

loc_000B0105: ;
    esi = MEM32(esi + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0116; /* je: equal / zero */

loc_000B010C: ;
    PUSH32(esp, ebx);
    ebx = MEM32(esi + 0x28);
    PUSH32(esp, 0x000B0115u); RECOMP_ABI_CALL(0x000AFE90u, sub_000AFE90); /* call 0x000AFE90 */

loc_000B0115: ;
    POP32(esp, ebx);

loc_000B0116: ;
    eax = esp + 8;
    PUSH32(esp, 0x000B011Fu); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B011F: ;
    ecx = MEM32(esp + 0x40C);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    PUSH32(esp, 0x000B012Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B012F: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000B006B
 * Original: 0x000B006B - 0x000B0138 (205 bytes, 60 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B006B(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B006B: ;
    PUSH32(esp, esi);
    esi = ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x408) = eax;
    MEM32(esp + 4) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000B00B6; /* jne: not equal / not zero */

loc_000B007D: ;
    PUSH32(esp, 0x635);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B009Bu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B009B: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    ecx = MEM32(esp + 0x404);
    PUSH32(esp, 0x000B00ADu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B00AD: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_000B00B6: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B00DE; /* jne: not equal / not zero */

loc_000B00BD: ;
    PUSH32(esp, 0x638);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F74);
    ecx = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B00DBu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B00DB: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B00DE: ;
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x414);
    ecx = esi;
    PUSH32(esp, 0x000B00EDu); RECOMP_ABI_CALL(0x000B0A10u, sub_000B0A10); /* call 0x000B0A10 */

loc_000B00ED: ;
    edi = eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0105; /* je: equal / zero */

loc_000B00F3: ;
    ecx = MEM32(esi + 0x14);
    eax = MEM32(esp + 0x418);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x2C); PUSH32(esp, 0x000B0103u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B0100u); } /* indirect call */
    }

loc_000B0103: ;
    goto loc_000B011F;

loc_000B0105: ;
    esi = MEM32(esi + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0116; /* je: equal / zero */

loc_000B010C: ;
    PUSH32(esp, ebx);
    ebx = MEM32(esi + 0x28);
    PUSH32(esp, 0x000B0115u); RECOMP_ABI_CALL(0x000AFE90u, sub_000AFE90); /* call 0x000AFE90 */

loc_000B0115: ;
    POP32(esp, ebx);

loc_000B0116: ;
    eax = esp + 8;
    PUSH32(esp, 0x000B011Fu); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B011F: ;
    ecx = MEM32(esp + 0x40C);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    PUSH32(esp, 0x000B012Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B012F: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000B006C
 * Original: 0x000B006C - 0x000B0138 (204 bytes, 59 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B006C(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B006C: ;
    esi = ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x408) = eax;
    MEM32(esp + 4) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000B00B6; /* jne: not equal / not zero */

loc_000B007D: ;
    PUSH32(esp, 0x635);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B009Bu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B009B: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    ecx = MEM32(esp + 0x404);
    PUSH32(esp, 0x000B00ADu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B00AD: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_000B00B6: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B00DE; /* jne: not equal / not zero */

loc_000B00BD: ;
    PUSH32(esp, 0x638);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F74);
    ecx = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B00DBu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B00DB: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B00DE: ;
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x414);
    ecx = esi;
    PUSH32(esp, 0x000B00EDu); RECOMP_ABI_CALL(0x000B0A10u, sub_000B0A10); /* call 0x000B0A10 */

loc_000B00ED: ;
    edi = eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0105; /* je: equal / zero */

loc_000B00F3: ;
    ecx = MEM32(esi + 0x14);
    eax = MEM32(esp + 0x418);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x2C); PUSH32(esp, 0x000B0103u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B0100u); } /* indirect call */
    }

loc_000B0103: ;
    goto loc_000B011F;

loc_000B0105: ;
    esi = MEM32(esi + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0116; /* je: equal / zero */

loc_000B010C: ;
    PUSH32(esp, ebx);
    ebx = MEM32(esi + 0x28);
    PUSH32(esp, 0x000B0115u); RECOMP_ABI_CALL(0x000AFE90u, sub_000AFE90); /* call 0x000AFE90 */

loc_000B0115: ;
    POP32(esp, ebx);

loc_000B0116: ;
    eax = esp + 8;
    PUSH32(esp, 0x000B011Fu); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B011F: ;
    ecx = MEM32(esp + 0x40C);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    PUSH32(esp, 0x000B012Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B012F: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000B006E
 * Original: 0x000B006E - 0x000B0138 (202 bytes, 58 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B006E(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B006E: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x408) = eax;
    MEM32(esp + 4) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000B00B6; /* jne: not equal / not zero */

loc_000B007D: ;
    PUSH32(esp, 0x635);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B009Bu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B009B: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    ecx = MEM32(esp + 0x404);
    PUSH32(esp, 0x000B00ADu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B00AD: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_000B00B6: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B00DE; /* jne: not equal / not zero */

loc_000B00BD: ;
    PUSH32(esp, 0x638);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F74);
    ecx = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B00DBu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B00DB: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B00DE: ;
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x414);
    ecx = esi;
    PUSH32(esp, 0x000B00EDu); RECOMP_ABI_CALL(0x000B0A10u, sub_000B0A10); /* call 0x000B0A10 */

loc_000B00ED: ;
    edi = eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0105; /* je: equal / zero */

loc_000B00F3: ;
    ecx = MEM32(esi + 0x14);
    eax = MEM32(esp + 0x418);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x2C); PUSH32(esp, 0x000B0103u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B0100u); } /* indirect call */
    }

loc_000B0103: ;
    goto loc_000B011F;

loc_000B0105: ;
    esi = MEM32(esi + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0116; /* je: equal / zero */

loc_000B010C: ;
    PUSH32(esp, ebx);
    ebx = MEM32(esi + 0x28);
    PUSH32(esp, 0x000B0115u); RECOMP_ABI_CALL(0x000AFE90u, sub_000AFE90); /* call 0x000AFE90 */

loc_000B0115: ;
    POP32(esp, ebx);

loc_000B0116: ;
    eax = esp + 8;
    PUSH32(esp, 0x000B011Fu); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B011F: ;
    ecx = MEM32(esp + 0x40C);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    PUSH32(esp, 0x000B012Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B012F: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000B0070
 * Original: 0x000B0070 - 0x000B0138 (200 bytes, 57 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0070(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B0070: ;
    MEM32(esp + 0x408) = eax;
    MEM32(esp + 4) = esi;
    if (_flags /* jne: not equal / not zero */) goto loc_000B00B6;

loc_000B007D: ;
    PUSH32(esp, 0x635);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B009Bu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B009B: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    ecx = MEM32(esp + 0x404);
    PUSH32(esp, 0x000B00ADu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B00AD: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_000B00B6: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B00DE; /* jne: not equal / not zero */

loc_000B00BD: ;
    PUSH32(esp, 0x638);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F74);
    ecx = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B00DBu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B00DB: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B00DE: ;
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x414);
    ecx = esi;
    PUSH32(esp, 0x000B00EDu); RECOMP_ABI_CALL(0x000B0A10u, sub_000B0A10); /* call 0x000B0A10 */

loc_000B00ED: ;
    edi = eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0105; /* je: equal / zero */

loc_000B00F3: ;
    ecx = MEM32(esi + 0x14);
    eax = MEM32(esp + 0x418);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x2C); PUSH32(esp, 0x000B0103u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B0100u); } /* indirect call */
    }

loc_000B0103: ;
    goto loc_000B011F;

loc_000B0105: ;
    esi = MEM32(esi + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0116; /* je: equal / zero */

loc_000B010C: ;
    PUSH32(esp, ebx);
    ebx = MEM32(esi + 0x28);
    PUSH32(esp, 0x000B0115u); RECOMP_ABI_CALL(0x000AFE90u, sub_000AFE90); /* call 0x000AFE90 */

loc_000B0115: ;
    POP32(esp, ebx);

loc_000B0116: ;
    eax = esp + 8;
    PUSH32(esp, 0x000B011Fu); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B011F: ;
    ecx = MEM32(esp + 0x40C);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    PUSH32(esp, 0x000B012Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B012F: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000B007B
 * Original: 0x000B007B - 0x000B0138 (189 bytes, 55 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B007B(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B007B: ;
    if (_flags /* jne: not equal / not zero */) goto loc_000B00B6;

loc_000B007D: ;
    PUSH32(esp, 0x635);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B009Bu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B009B: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    ecx = MEM32(esp + 0x404);
    PUSH32(esp, 0x000B00ADu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B00AD: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_000B00B6: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B00DE; /* jne: not equal / not zero */

loc_000B00BD: ;
    PUSH32(esp, 0x638);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F74);
    ecx = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B00DBu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B00DB: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B00DE: ;
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x414);
    ecx = esi;
    PUSH32(esp, 0x000B00EDu); RECOMP_ABI_CALL(0x000B0A10u, sub_000B0A10); /* call 0x000B0A10 */

loc_000B00ED: ;
    edi = eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0105; /* je: equal / zero */

loc_000B00F3: ;
    ecx = MEM32(esi + 0x14);
    eax = MEM32(esp + 0x418);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x2C); PUSH32(esp, 0x000B0103u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B0100u); } /* indirect call */
    }

loc_000B0103: ;
    goto loc_000B011F;

loc_000B0105: ;
    esi = MEM32(esi + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0116; /* je: equal / zero */

loc_000B010C: ;
    PUSH32(esp, ebx);
    ebx = MEM32(esi + 0x28);
    PUSH32(esp, 0x000B0115u); RECOMP_ABI_CALL(0x000AFE90u, sub_000AFE90); /* call 0x000AFE90 */

loc_000B0115: ;
    POP32(esp, ebx);

loc_000B0116: ;
    eax = esp + 8;
    PUSH32(esp, 0x000B011Fu); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B011F: ;
    ecx = MEM32(esp + 0x40C);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    PUSH32(esp, 0x000B012Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B012F: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000B007D
 * Original: 0x000B007D - 0x000B0138 (187 bytes, 54 insns)
 * Category: game_audio
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B007D(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B007D: ;
    PUSH32(esp, 0x635);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B009Bu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B009B: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    ecx = MEM32(esp + 0x404);
    PUSH32(esp, 0x000B00ADu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B00AD: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

    PUSH32(esp, 0x638);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F74);
    ecx = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B00DBu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B00DB: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B00DE: ;
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x414);
    ecx = esi;
    PUSH32(esp, 0x000B00EDu); RECOMP_ABI_CALL(0x000B0A10u, sub_000B0A10); /* call 0x000B0A10 */

loc_000B00ED: ;
    edi = eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0105; /* je: equal / zero */

loc_000B00F3: ;
    ecx = MEM32(esi + 0x14);
    eax = MEM32(esp + 0x418);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x2C); PUSH32(esp, 0x000B0103u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B0100u); } /* indirect call */
    }

loc_000B0103: ;
    goto loc_000B011F;

loc_000B0105: ;
    esi = MEM32(esi + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0116; /* je: equal / zero */

loc_000B010C: ;
    PUSH32(esp, ebx);
    ebx = MEM32(esi + 0x28);
    PUSH32(esp, 0x000B0115u); RECOMP_ABI_CALL(0x000AFE90u, sub_000AFE90); /* call 0x000AFE90 */

loc_000B0115: ;
    POP32(esp, ebx);

loc_000B0116: ;
    eax = esp + 8;
    PUSH32(esp, 0x000B011Fu); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B011F: ;
    ecx = MEM32(esp + 0x40C);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    PUSH32(esp, 0x000B012Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B012F: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000B0140
 * Original: 0x000B0140 - 0x000B01D8 (152 bytes, 39 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0140(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B0140: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B018F; /* jne: not equal / not zero */

loc_000B0156: ;
    PUSH32(esp, 0x675);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B0174u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0174: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B0177: ;
    eax = 0xFFFF0000u;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B0188u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0188: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B018F: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B01B7; /* jne: not equal / not zero */

loc_000B0196: ;
    PUSH32(esp, 0x678);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F74);
    ecx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B01B4u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B01B4: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B01B7: ;
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0177; /* je: equal / zero */

loc_000B01BE: ;
    ecx = eax;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x1C); PUSH32(esp, 0x000B01C5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B01C2u); } /* indirect call */
    }

loc_000B01C5: ;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B01D1u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B01D1: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B01E0
 * Original: 0x000B01E0 - 0x000B0314 (308 bytes, 81 insns)
 * Category: game_audio
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B01E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B01E0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B0231; /* jne: not equal / not zero */

loc_000B01F6: ;
    PUSH32(esp, 0x690);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B0214u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0214: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0xFFFF0000u;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B0228u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0228: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_000B0231: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B0259; /* jne: not equal / not zero */

loc_000B0238: ;
    PUSH32(esp, 0x693);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F74);
    ecx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B0256u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0256: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B0259: ;
    _fa = (uint32_t)(MEM32(esi)) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi), 2 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B027F; /* je: equal / zero */

loc_000B025E: ;
    PUSH32(esp, 0x694);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7D9C);
    edx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B027Cu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B027C: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B027F: ;
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B02A7; /* jne: not equal / not zero */

loc_000B0286: ;
    PUSH32(esp, 0x695);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7ED8);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B02A4u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B02A4: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B02A7: ;
    ecx = MEM32(esp + 0x408);
    _fa = (uint32_t)(MEM32(ecx + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx + 4), 1 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B02F2; /* jne: not equal / not zero */

loc_000B02B4: ;
    eax = MEM32(ecx + 0x20);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B02F2; /* jne: not equal / not zero */

loc_000B02BB: ;
    eax = MEM32(ecx);
    ecx = eax;
    ecx = ecx >> 0x10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, ecx);
    eax = eax & 0xFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    PUSH32(esp, eax);
    edx = esp + 8;
    PUSH32(esp, 0x3B7DC0);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B02D8u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B02D8: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B02DB: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B02E9u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B02E9: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_000B02F2: ;
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B02DB; /* je: equal / zero */

loc_000B02F9: ;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B02FFu); RECOMP_ABI_CALL(0x000B62B0u, sub_000B62B0); /* call 0x000B62B0 */

loc_000B02FF: ;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B030Bu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B030B: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000B0320
 * Original: 0x000B0320 - 0x000B0452 (306 bytes, 82 insns)
 * Category: game_audio
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0320(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B0320: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x414);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM32(esp + 0x408) = eax;
    MEM32(esp + 4) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_000B0379; /* jne: not equal / not zero */

loc_000B0342: ;
    PUSH32(esp, 0x6D5);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B0360u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0360: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, ebp);
    ecx = MEM32(esp + 0x404);
    PUSH32(esp, 0x000B0370u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0370: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_000B0379: ;
    eax = MEM32(ebp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B03A1; /* jne: not equal / not zero */

loc_000B0380: ;
    PUSH32(esp, 0x6D8);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F74);
    ecx = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B039Eu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B039E: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B03A1: ;
    _fa = (uint32_t)(MEM32(ebp)) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebp), 2 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B03C8; /* je: equal / zero */

loc_000B03A7: ;
    PUSH32(esp, 0x6D9);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7D9C);
    edx = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B03C5u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B03C5: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B03C8: ;
    eax = MEM32(ebp + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B03F0; /* jne: not equal / not zero */

loc_000B03CF: ;
    PUSH32(esp, 0x6DA);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7ED8);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B03EDu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B03ED: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B03F0: ;
    eax = MEM32(ebp + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0433; /* je: equal / zero */

loc_000B03F7: ;
    PUSH32(esp, ebx);
    ebx = MEM32(eax + 0x28);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000B0402u); RECOMP_ABI_CALL(0x000AFE90u, sub_000AFE90); /* call 0x000AFE90 */

loc_000B0402: ;
    edi = MEM32(esp + 0x41C);
    esi = ebp;
    PUSH32(esp, 0x000B0410u); RECOMP_ABI_CALL(0x000B0C30u, sub_000B0C30); /* call 0x000B0C30 */

loc_000B0410: ;
    esi = MEM32(ebp + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0430; /* je: equal / zero */

loc_000B0417: ;
    edi = esi;
    PUSH32(esp, 0x000B041Eu); RECOMP_ABI_CALL(0x000B6580u, sub_000B6580); /* call 0x000B6580 */

loc_000B041E: ;
    MEM32(esi) = 0x3B8938;
    PUSH32(esp, 0x000B0429u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B0429: ;
    MEM32(ebp + 0x14) = 0;

loc_000B0430: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_000B0433: ;
    eax = esp + 4;
    PUSH32(esp, 0x000B043Cu); RECOMP_ABI_CALL(0x000AF470u, sub_000AF470); /* call 0x000AF470 */

loc_000B043C: ;
    ecx = MEM32(esp + 0x408);
    POP32(esp, ebp);
    PUSH32(esp, 0x000B0449u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0449: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000B0460
 * Original: 0x000B0460 - 0x000B0542 (226 bytes, 59 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0460(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B0460: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B04AA; /* jne: not equal / not zero */

loc_000B0476: ;
    PUSH32(esp, 0x6F7);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B0494u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0494: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B04A3u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B04A3: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B04AA: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B04D2; /* jne: not equal / not zero */

loc_000B04B1: ;
    PUSH32(esp, 0x6FA);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F74);
    ecx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B04CFu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B04CF: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B04D2: ;
    _fa = (uint32_t)(MEM32(esi)) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi), 2 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B04F8; /* je: equal / zero */

loc_000B04D7: ;
    PUSH32(esp, 0x6FB);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7D9C);
    edx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B04F5u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B04F5: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B04F8: ;
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B0527; /* jne: not equal / not zero */

loc_000B04FF: ;
    PUSH32(esp, 0x6FC);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7ED8);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B051Du); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B051D: ;
    eax = MEM32(esi + 0x14);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B052F; /* je: equal / zero */

loc_000B0527: ;
    ecx = MEM32(esi + 0x14);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000B052Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B052Cu); } /* indirect call */
    }

loc_000B052F: ;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B053Bu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B053B: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B0550
 * Original: 0x000B0550 - 0x000B0632 (226 bytes, 59 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0550(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B0550: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B059A; /* jne: not equal / not zero */

loc_000B0566: ;
    PUSH32(esp, 0x711);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B0584u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0584: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B0593u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0593: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B059A: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B05C2; /* jne: not equal / not zero */

loc_000B05A1: ;
    PUSH32(esp, 0x714);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F74);
    ecx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B05BFu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B05BF: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B05C2: ;
    _fa = (uint32_t)(MEM32(esi)) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi), 2 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B05E8; /* je: equal / zero */

loc_000B05C7: ;
    PUSH32(esp, 0x715);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7D9C);
    edx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B05E5u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B05E5: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B05E8: ;
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B0617; /* jne: not equal / not zero */

loc_000B05EF: ;
    PUSH32(esp, 0x716);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7ED8);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B060Du); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B060D: ;
    eax = MEM32(esi + 0x14);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B061F; /* je: equal / zero */

loc_000B0617: ;
    ecx = MEM32(esi + 0x14);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xC); PUSH32(esp, 0x000B061Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B061Cu); } /* indirect call */
    }

loc_000B061F: ;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B062Bu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B062B: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B0640
 * Original: 0x000B0640 - 0x000B0693 (83 bytes, 21 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0640(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B0640: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x404) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B067A; /* jne: not equal / not zero */

loc_000B0659: ;
    PUSH32(esp, 0x73C);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B4C04);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B0677u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0677: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B067A: ;
    PUSH32(esp, 0x000B067Fu); RECOMP_ABI_CALL(0x000A18D0u, sub_000A18D0); /* call 0x000A18D0 */

loc_000B067F: ;
    ecx = MEM32(esp + 0x404);
    POP32(esp, esi);
    PUSH32(esp, 0x000B068Cu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B068C: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B06A0
 * Original: 0x000B06A0 - 0x000B072A (138 bytes, 33 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B06A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B06A0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    eax = MEM32(esp + 0x408);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B06D8; /* jne: not equal / not zero */

loc_000B06BD: ;
    PUSH32(esp, 0x74A);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B42D0);
    PUSH32(esp, 0x3BD2C4);
    eax = esp + 0x10;
    PUSH32(esp, eax);
    goto loc_000B070D;

loc_000B06D8: ;
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xD) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 4), 0xD (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B06F4; /* jne: not equal / not zero */

loc_000B06DE: ;
    eax = MEM32(eax + 0x20);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B06EDu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B06ED: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B06F4: ;
    PUSH32(esp, 0x754);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B42D0);
    PUSH32(esp, 0x3BD2C4);
    ecx = esp + 0x10;
    PUSH32(esp, ecx);

loc_000B070D: ;
    PUSH32(esp, 0x000B0712u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0712: ;
    ecx = MEM32(esp + 0x414);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000B0723u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0723: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B0730
 * Original: 0x000B0730 - 0x000B0840 (272 bytes, 73 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0730(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B0730: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B0767; /* jne: not equal / not zero */

loc_000B0746: ;
    PUSH32(esp, 0x75B);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B4C04);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B0764u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0764: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B0767: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B07A8; /* jne: not equal / not zero */

loc_000B076B: ;
    PUSH32(esp, 0x75F);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B42D0);
    ecx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B0789u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0789: ;
    eax = MEM32(esi);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax | 0x4C4B400;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(esi) = eax;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B07A1u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B07A1: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B07A8: ;
    _fa = (uint32_t)(MEM32(edi + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xD) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + 4), 0xD (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B07CF; /* je: equal / zero */

loc_000B07AE: ;
    PUSH32(esp, 0x764);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7D78);
    edx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B07CCu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B07CC: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B07CF: ;
    eax = MEM32(edi + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B0807; /* jne: not equal / not zero */

loc_000B07D6: ;
    eax = MEM32(edi);
    PUSH32(esp, eax);
    ecx = esp + 4;
    PUSH32(esp, 0x3B57F0);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B07E8u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B07E8: ;
    eax = MEM32(esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax | 0x4C4B400;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(esi) = eax;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B0800u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0800: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B0807: ;
    eax = MEM32(edi + 0x24);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    eax = MEM32(esi);
    if (CMP_EQ(_fa, _fb)) goto loc_000B0828; /* je: equal / zero */

loc_000B0810: ;
    eax = eax | 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(esi) = eax;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B0821u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0821: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B0828: ;
    ecx = MEM32(esp + 0x400);
    eax = eax | 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(esi) = eax;
    PUSH32(esp, 0x000B0839u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0839: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B0840
 * Original: 0x000B0840 - 0x000B08EC (172 bytes, 48 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0840(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B0840: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B0871; /* jne: not equal / not zero */

loc_000B0856: ;
    PUSH32(esp, 0x77A);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B42D0);
    PUSH32(esp, 0x3BD2C4);
    eax = esp + 0x10;
    PUSH32(esp, eax);
    goto loc_000B08CE;

loc_000B0871: ;
    _fa = (uint32_t)(MEM32(ecx + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xD) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx + 4), 0xD (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B08B5; /* jne: not equal / not zero */

loc_000B0877: ;
    edx = MEM32(ecx + 0x60);
    ecx = MEM32(ecx + 0x64);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000B08D9; /* jle: less or equal (signed <=) */

loc_000B0883: ;
    PUSH32(esp, esi);
    _fb = (uint32_t)(6) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 6;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = ecx;
    /* nop */

loc_000B0890: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edx));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), LO16(eax) (16-bit) */
    if (CMP_A(_fa, _fb)) eax = ecx; /* cmova */
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x14;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000B0890; /* jne: not equal / not zero */

loc_000B08A1: ;
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B08AEu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B08AE: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B08B5: ;
    PUSH32(esp, 0x78C);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B42D0);
    PUSH32(esp, 0x3BD2C4);
    ecx = esp + 0x10;
    PUSH32(esp, ecx);

loc_000B08CE: ;
    PUSH32(esp, 0x000B08D3u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B08D3: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO16(eax, 0); /* xor self */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* xor result */

loc_000B08D9: ;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B08E5u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B08E5: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B08F0
 * Original: 0x000B08F0 - 0x000B093B (75 bytes, 31 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B08F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B08F0: ;
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0939; /* je: equal / zero */

loc_000B08F7: ;
    eax = MEM32(esi + 4);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000B0928; /* je: equal / zero */

loc_000B08FD: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000B0920; /* je: equal / zero */

loc_000B0902: ;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000B0923; /* je: equal / zero */

loc_000B0907: ;
    PUSH32(esp, 0x840);
    ecx = 0x3B8078;
    edx = 0x3B42D0;
    PUSH32(esp, 0x000B091Bu); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000B091B: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    esp += 4; return; /* ret */

loc_000B0920: ;
    MEM32(esi + 0x28) = edi;

loc_000B0923: ;
    MEM32(esi + 4) = edi;
    POP32(esp, edi);
    esp += 4; return; /* ret */

loc_000B0928: ;
    PUSH32(esp, 0x000B092Du); RECOMP_ABI_CALL(0x000AF020u, sub_000AF020); /* call 0x000AF020 */

loc_000B092D: ;
    edx = MEM32(eax);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x68); PUSH32(esp, 0x000B0936u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B0933u); } /* indirect call */
    }

loc_000B0936: ;
    MEM32(esi + 0x38) = edi;

loc_000B0939: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B0940
 * Original: 0x000B0940 - 0x000B0A0E (206 bytes, 59 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0940(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B0940: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    _fa = (uint32_t)(MEM32(esi + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xD) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 4), 0xD (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0979; /* je: equal / zero */

loc_000B0958: ;
    PUSH32(esp, 0x88A);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7D54);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B0976u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0976: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B0979: ;
    ecx = MEM32(esi);
    MEM32(edi) = ecx;
    edx = MEM32(esi + 4);
    MEM32(edi + 4) = edx;
    eax = MEM32(esi + 0x14);
    MEM32(edi + 8) = eax;
    ecx = MEM32(esi + 0x18);
    MEM32(edi + 0x10) = ecx;
    edx = MEM32(esi + 0x1C);
    MEM32(edi + 0x14) = edx;
    eax = MEM32(esi + 0x20);
    MEM32(edi + 0x18) = eax;
    ecx = MEM32(esi + 0x24);
    MEM32(edi + 0x1C) = ecx;
    edx = MEM32(esi + 0x28);
    MEM32(edi + 0x20) = edx;
    eax = MEM32(esi + 0x60);
    MEM32(edi + 0x58) = eax;
    ecx = MEM32(esi + 0x64);
    MEM32(edi + 0x5C) = ecx;
    edx = MEM32(esi + 0x2C);
    MEM32(edi + 0x24) = edx;
    eax = MEM32(esi + 0x1C);
    MEM32(edi + 0x54) = eax;
    eax = MEM32(esi + 0x2C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B09F1; /* je: equal / zero */

loc_000B09C6: ;
    PUSH32(esp, 0x25);
    ecx = esi + 0x30;
    PUSH32(esp, ecx);
    edx = edi + 0x28;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B09D5u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B09D5: ;
    eax = MEM32(esi + 0x58);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(edi + 0x50) = eax;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B09EAu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B09EA: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B09F1: ;
    ecx = MEM32(esp + 0x408);
    MEM32(edi + 0x28) = ecx;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B0A07u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0A07: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B0A10
 * Original: 0x000B0A10 - 0x000B0B2C (284 bytes, 89 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0A10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B0A10: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    MEM32(esp + 0x40C) = eax;
    MEM32(esp + 8) = 1;
    if (CMP_NE(_fa, _fb)) goto loc_000B0A6C; /* jne: not equal / not zero */

loc_000B0A34: ;
    PUSH32(esp, 0x8BD);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0x18;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B0A52u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0A52: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B0A55: ;
    POP32(esp, esi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    ecx = MEM32(esp + 0x404);
    PUSH32(esp, 0x000B0A65u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0A65: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B0A6C: ;
    _fa = (uint32_t)(MEM32(esi + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 4), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B0A99; /* jne: not equal / not zero */

loc_000B0A71: ;
    PUSH32(esp, 0x8C0);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F74);
    ecx = esp + 0x18;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B0A8Fu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0A8F: ;
    eax = MEM32(esi + 4);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0A55; /* je: equal / zero */

loc_000B0A99: ;
    _fa = (uint32_t)(MEM32(esi + 8)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 8), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0AB0; /* je: equal / zero */

loc_000B0A9E: ;
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0AB0; /* je: equal / zero */

loc_000B0AA5: ;
    ecx = eax;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x28); PUSH32(esp, 0x000B0AACu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B0AA9u); } /* indirect call */
    }

loc_000B0AAC: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0B13; /* je: equal / zero */

loc_000B0AB0: ;
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    PUSH32(esp, ebp);
    ebp = esi + 0x14;
    MEM32(esp + 0xC) = ebx;
    if (CMP_EQ(_fa, _fb)) goto loc_000B0B12; /* je: equal / zero */

loc_000B0ABF: ;
    PUSH32(esp, 0x000B0AC4u); RECOMP_ABI_CALL(0x000B0C30u, sub_000B0C30); /* call 0x000B0C30 */

loc_000B0AC4: ;
    _fa = (uint32_t)(MEM32(esi + 8)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 8), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0B12; /* je: equal / zero */

loc_000B0AC9: ;
    esi = MEM32(esi);
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esi = esi - ebx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000B0B0B; /* je: equal / zero */

loc_000B0ACF: ;
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000B0B02; /* je: equal / zero */

loc_000B0AD2: ;
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000B0AEE; /* je: equal / zero */

loc_000B0AD5: ;
    PUSH32(esp, 0x8DC);
    ecx = 0x3B8078;
    edx = 0x3B42D0;
    PUSH32(esp, 0x000B0AE9u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000B0AE9: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000B0B12;

loc_000B0AEE: ;
    eax = MEM32(ebp);
    ebx = MEM32(eax + 0x28);
    PUSH32(esp, 0x000B0AF9u); RECOMP_ABI_CALL(0x000AFE90u, sub_000AFE90); /* call 0x000AFE90 */

loc_000B0AF9: ;
    ebx = ebp;
    PUSH32(esp, 0x000B0B00u); RECOMP_ABI_CALL(0x000B5E30u, sub_000B5E30); /* call 0x000B5E30 */

loc_000B0B00: ;
    goto loc_000B0B12;

loc_000B0B02: ;
    ebx = ebp;
    PUSH32(esp, 0x000B0B09u); RECOMP_ABI_CALL(0x000B7E50u, sub_000B7E50); /* call 0x000B7E50 */

loc_000B0B09: ;
    goto loc_000B0B12;

loc_000B0B0B: ;
    esi = ebp;
    PUSH32(esp, 0x000B0B12u); RECOMP_ABI_CALL(0x000B9370u, sub_000B9370); /* call 0x000B9370 */

loc_000B0B12: ;
    POP32(esp, ebp);

loc_000B0B13: ;
    ecx = MEM32(esp + 0x40C);
    eax = MEM32(esp + 8);
    POP32(esp, esi);
    POP32(esp, ebx);
    PUSH32(esp, 0x000B0B25u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0B25: ;
    _fb = (uint32_t)(0x408) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x408;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B0B30
 * Original: 0x000B0B30 - 0x000B0C24 (244 bytes, 67 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0B30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B0B30: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B0B7C; /* jne: not equal / not zero */

loc_000B0B46: ;
    PUSH32(esp, 0x8E9);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B0B64u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0B64: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B0B75u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0B75: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B0B7C: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B0BAB; /* jne: not equal / not zero */

loc_000B0B83: ;
    PUSH32(esp, 0x8EC);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F74);
    ecx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B0BA1u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0BA1: ;
    eax = MEM32(esi + 4);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0C0F; /* je: equal / zero */

loc_000B0BAB: ;
    ecx = MEM32(esi + 0x14);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x24); PUSH32(esp, 0x000B0BB3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B0BB0u); } /* indirect call */
    }

loc_000B0BB3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0BF8; /* je: equal / zero */

loc_000B0BB7: ;
    ecx = MEM32(esi + 0x10);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0BD0; /* je: equal / zero */

loc_000B0BBE: ;
    ecx = MEM32(edi + 0x98);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0BD0; /* je: equal / zero */

loc_000B0BC8: ;
    ecx = MEM32(edi + 0x90);
    goto loc_000B0BD3;

loc_000B0BD0: ;
    ecx = MEM32(edi + 0x48);

loc_000B0BD3: ;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x000B0BD8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B0BD6u); } /* indirect call */
    }

loc_000B0BD8: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    MEM32(esi + 0x18) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000B0BF8; /* je: equal / zero */

loc_000B0BE0: ;
    eax = 1;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B0BF1u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0BF1: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B0BF8: ;
    PUSH32(esp, 0x902);
    ecx = 0x3B8078;
    edx = 0x3B42D0;
    PUSH32(esp, 0x000B0C0Cu); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000B0C0C: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B0C0F: ;
    ecx = MEM32(esp + 0x400);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000B0C1Du); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0C1D: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B0C30
 * Original: 0x000B0C30 - 0x000B0D24 (244 bytes, 67 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0C30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B0C30: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B0C7C; /* jne: not equal / not zero */

loc_000B0C46: ;
    PUSH32(esp, 0x90B);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7EFC);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B0C64u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0C64: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B0C75u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0C75: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B0C7C: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B0CAB; /* jne: not equal / not zero */

loc_000B0C83: ;
    PUSH32(esp, 0x90E);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B7F74);
    ecx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B0CA1u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0CA1: ;
    eax = MEM32(esi + 4);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0D0F; /* je: equal / zero */

loc_000B0CAB: ;
    ecx = MEM32(esi + 0x14);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x24); PUSH32(esp, 0x000B0CB3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B0CB0u); } /* indirect call */
    }

loc_000B0CB3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0CF8; /* je: equal / zero */

loc_000B0CB7: ;
    eax = MEM32(edi + 0x98);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0CD0; /* je: equal / zero */

loc_000B0CC1: ;
    eax = MEM32(esi + 0x10);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0CD0; /* je: equal / zero */

loc_000B0CC8: ;
    ecx = MEM32(edi + 0x90);
    goto loc_000B0CD3;

loc_000B0CD0: ;
    ecx = MEM32(edi + 0x48);

loc_000B0CD3: ;
    edx = MEM32(esi + 0x18);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x000B0CDCu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B0CD9u); } /* indirect call */
    }

loc_000B0CDC: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0CF8; /* je: equal / zero */

loc_000B0CE0: ;
    eax = 1;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B0CF1u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0CF1: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B0CF8: ;
    PUSH32(esp, 0x921);
    ecx = 0x3B8078;
    edx = 0x3B42D0;
    PUSH32(esp, 0x000B0D0Cu); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000B0D0C: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B0D0F: ;
    ecx = MEM32(esp + 0x400);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000B0D1Du); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0D1D: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B0D30
 * Original: 0x000B0D30 - 0x000B0DDC (172 bytes, 48 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0D30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B0D30: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    eax = MEM32(ecx + 4);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000B0DBF; /* je: equal / zero */

loc_000B0D4B: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000B0DA2; /* je: equal / zero */

loc_000B0D50: ;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000B0D8C; /* je: equal / zero */

loc_000B0D55: ;
    PUSH32(esp, 0x92D);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B0D73u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0D73: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esi;
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B0D85u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0D85: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B0D8C: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B0D9Bu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0D9B: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B0DA2: ;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B0DA8u); RECOMP_ABI_CALL(0x000B06A0u, sub_000B06A0); /* call 0x000B06A0 */

loc_000B0DA8: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B0DB8u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0DB8: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B0DBF: ;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B0DC5u); RECOMP_ABI_CALL(0x000A1A10u, sub_000A1A10); /* call 0x000A1A10 */

loc_000B0DC5: ;
    ecx = MEM32(esp + 0x408);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    PUSH32(esp, 0x000B0DD5u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0DD5: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B0DE0
 * Original: 0x000B0DE0 - 0x000B0ED2 (242 bytes, 72 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B0DE0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B0DE0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    PUSH32(esp, edi);
    MEM32(esp + 0x408) = eax;
    edi = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000B0E1D; /* jne: not equal / not zero */

loc_000B0DFC: ;
    PUSH32(esp, 0x934);
    PUSH32(esp, 0x3B8078);
    PUSH32(esp, 0x3B4C04);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B0E1Au); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0E1A: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B0E1D: ;
    eax = MEM32(edi + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B0E57; /* jne: not equal / not zero */

loc_000B0E24: ;
    ecx = MEM32(edi);
    PUSH32(esp, ecx);
    edx = esp + 0xC;
    PUSH32(esp, 0x3B57F0);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B0E36u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B0E36: ;
    eax = MEM32(esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax | 0x4C4B400;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, edi);
    MEM32(esi) = eax;
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B0E50u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0E50: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B0E57: ;
    eax = MEM32(edi + 4);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000B0EB6; /* je: equal / zero */

loc_000B0E5D: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000B0E9C; /* je: equal / zero */

loc_000B0E62: ;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000B0EBD; /* je: equal / zero */

loc_000B0E67: ;
    PUSH32(esp, 0x94D);
    ecx = 0x3B8078;
    edx = 0x3B42D0;
    PUSH32(esp, 0x000B0E7Bu); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000B0E7B: ;
    eax = MEM32(esi);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax | 0x4C4B400;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, edi);
    MEM32(esi) = eax;
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B0E95u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0E95: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B0E9C: ;
    PUSH32(esp, 0x000B0EA1u); RECOMP_ABI_CALL(0x000B0730u, sub_000B0730); /* call 0x000B0730 */

loc_000B0EA1: ;
    POP32(esp, edi);
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B0EAFu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0EAF: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B0EB6: ;
    ecx = esi;
    PUSH32(esp, 0x000B0EBDu); RECOMP_ABI_CALL(0x000B0640u, sub_000B0640); /* call 0x000B0640 */

loc_000B0EBD: ;
    ecx = MEM32(esp + 0x408);
    POP32(esp, edi);
    POP32(esp, esi);
    PUSH32(esp, 0x000B0ECBu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B0ECB: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B0EE0
 * Original: 0x000B0EE0 - 0x000B0F2E (78 bytes, 34 insns)
 * CC: cdecl, 4 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_000B0EE0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B0EE0: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    eax = edi;
    PUSH32(esp, 0x000B0EEFu); RECOMP_ABI_CALL(0x000B0F70u, sub_000B0F70); /* call 0x000B0F70 */

loc_000B0EEF: ;
    eax = MEM32(esp + 0xC);
    esi = MEM32(eax + 0x7C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0F29; /* je: equal / zero */

loc_000B0EFA: ;
    /* nop */

loc_000B0F00: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0F22; /* je: equal / zero */

loc_000B0F07: ;
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0F22; /* je: equal / zero */

loc_000B0F0E: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    ecx = eax;
    eax = MEM32(esp + 0x1C);
    edx = MEM32(ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x20);
    PUSH32(esp, eax);
    PUSH32(esp, ebp);
    { uint32_t _icall_target = MEM32(edx + 0x30); PUSH32(esp, 0x000B0F22u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B0F1Fu); } /* indirect call */
    }

loc_000B0F22: ;
    esi = MEM32(esi + 0x1C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B0F00; /* jne: not equal / not zero */

loc_000B0F29: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 20; return; /* ret 16 */

}

/**
 * sub_000B0F30
 * Original: 0x000B0F30 - 0x000B0F6E (62 bytes, 29 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_000B0F30(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B0F30: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x7C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0F69; /* je: equal / zero */

loc_000B0F3D: ;
    /* nop */

loc_000B0F40: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0F62; /* je: equal / zero */

loc_000B0F47: ;
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0F62; /* je: equal / zero */

loc_000B0F4E: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, ebx);
    ecx = eax;
    eax = MEM32(esp + 0x18);
    edx = MEM32(ecx);
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x1C);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x34); PUSH32(esp, 0x000B0F62u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B0F5Fu); } /* indirect call */
    }

loc_000B0F62: ;
    esi = MEM32(esi + 0x1C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B0F40; /* jne: not equal / not zero */

loc_000B0F69: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_000B0F70
 * Original: 0x000B0F70 - 0x000B1002 (146 bytes, 58 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_000B0F70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B0F70: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = eax;
    PUSH32(esp, 0x000B0F7Eu); RECOMP_ABI_CALL(0x000AC530u, sub_000AC530); /* call 0x000AC530 */

loc_000B0F7E: ;
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B0FFC; /* je: equal / zero */

loc_000B0F84: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000B0FFC; /* jl: less (signed <) */

loc_000B0F88: ;
    PUSH32(esp, ebx);
    ebx = MEM32(esi + 4);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ebx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000B0FF2; /* jl: less (signed <) */

loc_000B0F90: ;
    ecx = MEM32(esi);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    eax = ebp + 1;
    MEM32(esi + 4) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B0FBC; /* jne: not equal / not zero */

loc_000B0F9C: ;
    edi = eax * 4;
    eax = MEM32(0x3FC60C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B0FB1; /* jne: not equal / not zero */

loc_000B0FAC: ;
    PUSH32(esp, 0x000B0FB1u); RECOMP_ABI_CALL(0x00092EA0u, sub_00092EA0); /* call 0x00092EA0 */

loc_000B0FB1: ;
    edx = edi;
    ecx = eax;
    PUSH32(esp, 0x000B0FBAu); RECOMP_ABI_CALL(0x00015830u, sub_00015830); /* call 0x00015830 */

loc_000B0FBA: ;
    goto loc_000B0FC9;

loc_000B0FBC: ;
    eax = eax << 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B0FC6u); RECOMP_ABI_CALL(0x000D52F0u, sub_000D52F0); /* call 0x000D52F0 */

loc_000B0FC6: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B0FC9: ;
    ecx = MEM32(esi + 4);
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    MEM32(esi) = eax;
    eax = ebx;
    if (CMP_AE(_fa, _fb)) goto loc_000B0FF2; /* jae: above or equal (unsigned >=) */

loc_000B0FD5: ;
    goto loc_000B0FE0;

    /* nop */
    edi = edi;

loc_000B0FE0: ;
    edx = MEM32(esi);
    MEM32(edx + eax * 4) = 0;
    ecx = MEM32(esi + 4);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000B0FE0; /* jb: below (unsigned <) */

loc_000B0FF2: ;
    edx = MEM32(esi);
    eax = MEM32(esp + 0x14);
    MEM32(edx + ebp * 4) = eax;
    POP32(esp, ebx);

loc_000B0FFC: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000B1010
 * Original: 0x000B1010 - 0x000B1080 (112 bytes, 39 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1010(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1010: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp) = 0;
    PUSH32(esp, 0x000B101Fu); RECOMP_ABI_CALL(0x000AF020u, sub_000AF020); /* call 0x000AF020 */

loc_000B101F: ;
    edx = MEM32(eax);
    ecx = esp + 4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esp + 4;
    PUSH32(esp, ecx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x1C); PUSH32(esp, 0x000B1030u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B102Du); } /* indirect call */
    }

loc_000B1030: ;
    ecx = MEM32(0x6A3C44);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1048; /* je: equal / zero */

loc_000B103C: ;
    PUSH32(esp, 0x000B1041u); RECOMP_ABI_CALL(0x000AF020u, sub_000AF020); /* call 0x000AF020 */

loc_000B1041: ;
    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x2C); PUSH32(esp, 0x000B1048u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B1045u); } /* indirect call */
    }

loc_000B1048: ;
    ecx = MEM32(esp);
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 8);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B1057u); RECOMP_ABI_CALL(0x000B6C60u, sub_000B6C60); /* call 0x000B6C60 */

loc_000B1057: ;
    PUSH32(esp, 0x000B105Cu); RECOMP_ABI_CALL(0x000AC290u, sub_000AC290); /* call 0x000AC290 */

loc_000B105C: ;
    PUSH32(esp, 0x000B1061u); RECOMP_ABI_CALL(0x000AC330u, sub_000AC330); /* call 0x000AC330 */

loc_000B1061: ;
    ecx = MEM32(0x6A3C44);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000B107A; /* je: equal / zero */

loc_000B106C: ;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000B1071u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B106Eu); } /* indirect call */
    }

loc_000B1071: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 1 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B107A; /* jne: not equal / not zero */

loc_000B1076: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B107A: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B1080
 * Original: 0x000B1080 - 0x000B10FF (127 bytes, 35 insns)
 * Category: game_audio
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1080(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1080: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, edi);
    edi = ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0x404) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B10BA; /* jne: not equal / not zero */

loc_000B1099: ;
    PUSH32(esp, 0xF1);
    PUSH32(esp, 0x3B411C);
    PUSH32(esp, 0x3B40F0);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B10B7u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B10B7: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B10BA: ;
    ecx = MEM32(edi + 4);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B10C5u); RECOMP_ABI_CALL(0x000C09A0u, sub_000C09A0); /* call 0x000C09A0 */

loc_000B10C5: ;
    ecx = MEM32(esp + 0x410);
    edx = MEM32(esp + 0x40C);
    MEM32(eax + 8) = edx;
    MEM32(eax + 0xC) = ecx;
    ecx = MEM32(edi + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B10E4; /* je: equal / zero */

loc_000B10E0: ;
    MEM32(ecx) = eax;
    goto loc_000B10E6;

loc_000B10E4: ;
    MEM32(edi) = eax;

loc_000B10E6: ;
    ecx = MEM32(esp + 0x404);
    MEM32(edi + 4) = eax;
    POP32(esp, edi);
    PUSH32(esp, 0x000B10F6u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B10F6: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000B1100
 * Original: 0x000B1100 - 0x000B1166 (102 bytes, 29 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1100(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1100: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, edi);
    edi = ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0x40C) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B113A; /* jne: not equal / not zero */

loc_000B1119: ;
    PUSH32(esp, 0x1BD);
    PUSH32(esp, 0x3B411C);
    PUSH32(esp, 0x3B40F0);
    eax = esp + 0x18;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B1137u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B1137: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B113A: ;
    eax = MEM32(edi + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1152; /* je: equal / zero */

loc_000B1141: ;
    ecx = esp + 4;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B114Bu); RECOMP_ABI_CALL(0x0009A8D0u, sub_0009A8D0); /* call 0x0009A8D0 */

loc_000B114B: ;
    eax = MEM32(edi + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B1141; /* jne: not equal / not zero */

loc_000B1152: ;
    ecx = MEM32(esp + 0x40C);
    POP32(esp, edi);
    PUSH32(esp, 0x000B115Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B115F: ;
    _fb = (uint32_t)(0x40C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B1170
 * Original: 0x000B1170 - 0x000B11B2 (66 bytes, 14 insns)
 * Category: game_vehicle
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1170(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1170: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, 0x72);
    PUSH32(esp, 0x3B81B8);
    MEM32(esp + 0x408) = eax;
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B119Du); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B119D: ;
    ecx = MEM32(esp + 0x414);
    PUSH32(esp, 0x000B11A9u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B11A9: ;
    _fb = (uint32_t)(0x418) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x418;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000B11C0
 * Original: 0x000B11C0 - 0x000B1202 (66 bytes, 14 insns)
 * Category: game_vehicle
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B11C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B11C0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, 0x76);
    PUSH32(esp, 0x3B81B8);
    MEM32(esp + 0x408) = eax;
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B11EDu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B11ED: ;
    ecx = MEM32(esp + 0x414);
    PUSH32(esp, 0x000B11F9u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B11F9: ;
    _fb = (uint32_t)(0x418) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x418;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000B1210
 * Original: 0x000B1210 - 0x000B1255 (69 bytes, 15 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1210(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1210: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, 0x78);
    PUSH32(esp, 0x3B81B8);
    MEM32(esp + 0x408) = eax;
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B123Du); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B123D: ;
    ecx = MEM32(esp + 0x414);
    eax = 0xFFFF0000u;
    PUSH32(esp, 0x000B124Eu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B124E: ;
    _fb = (uint32_t)(0x418) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x418;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B1260
 * Original: 0x000B1260 - 0x000B12A2 (66 bytes, 14 insns)
 * Category: game_vehicle
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1260(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1260: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, 0x7A);
    PUSH32(esp, 0x3B81B8);
    MEM32(esp + 0x408) = eax;
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B128Du); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B128D: ;
    ecx = MEM32(esp + 0x414);
    PUSH32(esp, 0x000B1299u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B1299: ;
    _fb = (uint32_t)(0x418) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x418;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000B12B0
 * Original: 0x000B12B0 - 0x000B12F5 (69 bytes, 15 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B12B0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B12B0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, 0x7C);
    PUSH32(esp, 0x3B81B8);
    MEM32(esp + 0x408) = eax;
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B12DDu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B12DD: ;
    ecx = MEM32(esp + 0x414);
    eax = 0xFFFF0000u;
    PUSH32(esp, 0x000B12EEu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B12EE: ;
    _fb = (uint32_t)(0x418) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x418;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B1300
 * Original: 0x000B1300 - 0x000B1348 (72 bytes, 15 insns)
 * Category: game_vehicle
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1300(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1300: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, 0x89);
    PUSH32(esp, 0x3B81B8);
    MEM32(esp + 0x408) = eax;
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B1330u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B1330: ;
    ecx = MEM32(esp + 0x414);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, 0x000B133Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B133F: ;
    _fb = (uint32_t)(0x418) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x418;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_000B1350
 * Original: 0x000B1350 - 0x000B1398 (72 bytes, 15 insns)
 * Category: game_vehicle
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1350(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1350: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, 0x8B);
    PUSH32(esp, 0x3B81B8);
    MEM32(esp + 0x408) = eax;
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B1380u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B1380: ;
    ecx = MEM32(esp + 0x414);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, 0x000B138Fu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B138F: ;
    _fb = (uint32_t)(0x418) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x418;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_000B13A0
 * Original: 0x000B13A0 - 0x000B13A8 (8 bytes, 2 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B13A0(void)
{

loc_000B13A0: ;
    MEM32(ecx + 8) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_000B13B0
 * Original: 0x000B13B0 - 0x000B148B (219 bytes, 76 insns)
 * Category: game_audio
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_000B13B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B13B0: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0x80C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x80C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x808) = eax;
    PUSH32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(esp + 8) = 0;
    ecx = 0xFF;
    edi = esp + 0xA;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    MEM16(edi) = LO16(eax); edi += RECOMP_DF_STEP(2); /* stosw */
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1444; /* je: equal / zero */

loc_000B13E6: ;
    ecx = MEM32(eax + 4);
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000B13FD; /* je: equal / zero */

loc_000B13EC: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - 0xC;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_000B1421; /* jne: not equal / not zero */

loc_000B13F1: ;
    ecx = MEM32(eax + 0x24);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1421; /* je: equal / zero */

loc_000B13F8: ;
    ecx = eax + 0x28;
    goto loc_000B140A;

loc_000B13FD: ;
    ecx = MEM32(eax + 0x34);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1421; /* je: equal / zero */

loc_000B1404: ;
    eax = MEM32(esi + 4);
    ecx = eax + 0x38;

loc_000B140A: ;
    edx = MEM32(eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, ebx);
    eax = esp + 0x14;
    PUSH32(esp, 0x3B8184);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000B141Eu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B141E: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B1421: ;
    SET_LO8(eax, MEM8(esp + 8));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B1457; /* jne: not equal / not zero */

loc_000B1429: ;
    ecx = MEM32(esi + 4);
    edx = MEM32(ecx);
    PUSH32(esp, edx);
    PUSH32(esp, ebx);
    eax = esp + 0x10;
    PUSH32(esp, 0x3B8158);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000B143Fu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B143F: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000B1457;

loc_000B1444: ;
    PUSH32(esp, ebx);
    ecx = esp + 0xC;
    PUSH32(esp, 0x3B8124);
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000B1454u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B1454: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B1457: ;
    edx = MEM32(ebp + 0x10);
    eax = MEM32(ebp + 0xC);
    ecx = MEM32(ebp + 8);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    edx = esp + 0x414;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000B1475u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B1475: ;
    ecx = MEM32(esp + 0x820);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000B1484u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B1484: ;
    POP32(esp, edi);
    esp = ebp;
    POP32(esp, ebp);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_000B1490
 * Original: 0x000B1490 - 0x000B1495 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1490(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B1490: ;
    g_seh_ebp = ebp; sub_000D5310(); return; /* tail jmp 0x000D5310 */

}

/**
 * sub_000B14A0
 * Original: 0x000B14A0 - 0x000B14BB (27 bytes, 9 insns)
 * Category: game_vtable
 * CC: thiscall, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B14A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B14A0: ;
    _fa = (uint32_t)(MEM8(esp + 4)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esp + 4), 1 (8-bit) */
    PUSH32(esp, esi);
    esi = ecx;
    MEM32(esi) = 0x3B80E0;
    if (TEST_Z(_fa, _fb)) goto loc_000B14B5; /* je: equal / zero */

loc_000B14B0: ;
    PUSH32(esp, 0x000B14B5u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B14B5: ;
    eax = esi;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000B14C0
 * Original: 0x000B14C0 - 0x000B14C7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B14C0(void)
{

loc_000B14C0: ;
    MEM32(ecx) = 0x3B80E0;
    esp += 4; return; /* ret */

}

/**
 * sub_000B14D0
 * Original: 0x000B14D0 - 0x000B1504 (52 bytes, 23 insns)
 * Category: game_vtable
 * CC: thiscall, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B14D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B14D0: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0xC);
    esi = ecx;
    eax = MEM32(esi);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x000B14DEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B14DBu); } /* indirect call */
    }

loc_000B14DE: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B14E7; /* jne: not equal / not zero */

loc_000B14E2: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

loc_000B14E7: ;
    ecx = MEM32(edi);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x10;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi) = ecx;
    edx = MEM32(edi + 4);
    MEM32(esi + 4) = edx;
    eax = MEM32(edi + 8);
    MEM32(esi + 8) = eax;
    POP32(esp, edi);
    eax = 1;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000B1510
 * Original: 0x000B1510 - 0x000B1541 (49 bytes, 16 insns)
 * Category: game_vtable
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1510(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1510: ;
    eax = MEM32(esp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1534; /* je: equal / zero */

loc_000B1518: ;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1534; /* je: equal / zero */

loc_000B151D: ;
    _fa = (uint32_t)(MEM16(eax + 4)) & 0xFFFFu; _fb = (uint32_t)(0x10) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 4), 0x10 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B1534; /* jne: not equal / not zero */

loc_000B1524: ;
    SET_LO16(eax, MEM16(eax + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 1 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1539; /* je: equal / zero */

loc_000B152E: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(2) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 2 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1539; /* je: equal / zero */

loc_000B1534: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 8; return; /* ret 4 */

loc_000B1539: ;
    eax = 1;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000B1550
 * Original: 0x000B1550 - 0x000B155C (12 bytes, 5 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1550(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1550: ;
    edx = MEM32(ecx + 8);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 2 (32-bit) */
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    esp += 4; return; /* ret */

}

/**
 * sub_000B1560
 * Original: 0x000B1560 - 0x000B15B6 (86 bytes, 43 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1560(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1560: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000B1568; /* jge: greater or equal (signed >=) */

loc_000B1566: ;
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */

loc_000B1568: ;
    edx = eax;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000B1573; /* jge: greater or equal (signed >=) */

loc_000B1571: ;
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */

loc_000B1573: ;
    ecx = eax;
    eax = MEM32(esi + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000B157E; /* jge: greater or equal (signed >=) */

loc_000B157C: ;
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */

loc_000B157E: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000B1584; /* jge: greater or equal (signed >=) */

loc_000B1582: ;
    edx = (uint32_t)(-(int32_t)edx);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */

loc_000B1584: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000B158A; /* jge: greater or equal (signed >=) */

loc_000B1588: ;
    ecx = (uint32_t)(-(int32_t)ecx);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */

loc_000B158A: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000B1596; /* jge: greater or equal (signed >=) */

loc_000B158E: ;
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((1) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = edx;
    goto loc_000B159A;

loc_000B1596: ;
    ecx = (uint32_t)(((int32_t)(int32_t)(ecx)) >> ((1) & 31u));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B159A: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000B15A0; /* jge: greater or equal (signed >=) */

loc_000B159E: ;
    ecx = (uint32_t)(-(int32_t)ecx);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */

loc_000B15A0: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000B15A6; /* jge: greater or equal (signed >=) */

loc_000B15A4: ;
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */

loc_000B15A6: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000B15B1; /* jge: greater or equal (signed >=) */

loc_000B15AA: ;
    ecx = (uint32_t)(((int32_t)(int32_t)(ecx)) >> ((1) & 31u));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ecx;
    esp += 4; return; /* ret */

loc_000B15B1: ;
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((1) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B15C0
 * Original: 0x000B15C0 - 0x000B15F1 (49 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B15C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B15C0: ;
    eax = MEM32(esi + 8);
    ecx = MEM32(edi + 8);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B15CEu); RECOMP_ABI_CALL(0x000ACF70u, sub_000ACF70); /* call 0x000ACF70 */

loc_000B15CE: ;
    edx = MEM32(esi + 4);
    ebx = eax;
    eax = MEM32(edi + 4);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B15DDu); RECOMP_ABI_CALL(0x000ACF70u, sub_000ACF70); /* call 0x000ACF70 */

loc_000B15DD: ;
    ecx = MEM32(esi);
    edx = MEM32(edi);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + eax;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000B15EAu); RECOMP_ABI_CALL(0x000ACF70u, sub_000ACF70); /* call 0x000ACF70 */

loc_000B15EA: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ebx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000B1600
 * Original: 0x000B1600 - 0x000B169B (155 bytes, 37 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1600(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1600: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 8) = 1;
    MEM32(esp + 0x10) = 0xBB80;
    MEM16(esp + 0xE) = 2;
    MEM16(esp + 0xC) = 0x10;
    MEM32(0x6A3C40) = edi;
    MEM32(0x3FF1E4) = edi;
    MEM32(0x3FF1E8) = edi;
    MEM32(0x3FF1EC) = edi;
    PUSH32(esp, 0x000B1644u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B1644: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B1658u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B1658: ;
    eax = esp + 0x14;
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x28);
    PUSH32(esp, 0x3FF1F0);
    MEM32(0x6A3B58) = 0x43;
    PUSH32(esp, 0x000B1675u); RECOMP_ABI_CALL(0x000AEE00u, sub_000AEE00); /* call 0x000AEE00 */

loc_000B1675: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B1681; /* jne: not equal / not zero */

loc_000B167C: ;
    esi = 1;

loc_000B1681: ;
    ecx = MEM32(0x6A3B5C);
    PUSH32(esp, ecx);
    MEM32(0x6A3B60) = edi;
    PUSH32(esp, 0x000B1693u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B1693: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B16A0
 * Original: 0x000B16A0 - 0x000B1705 (101 bytes, 24 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B16A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B16A0: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000B16A7u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B16A7: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B16BBu); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B16BB: ;
    esi = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x4E;
    edi = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_000B16ED; /* je: equal / zero */

loc_000B16D4: ;
    PUSH32(esp, 0x000B16D9u); RECOMP_ABI_CALL(0x000AF260u, sub_000AF260); /* call 0x000AF260 */

loc_000B16D9: ;
    PUSH32(esp, 0x000B16DEu); RECOMP_ABI_CALL(0x000AEF50u, sub_000AEF50); /* call 0x000AEF50 */

loc_000B16DE: ;
    PUSH32(esp, 0x000B16E3u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B16E3: ;
    MEM32(0x3FF1F0) = 0;

loc_000B16ED: ;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B1702u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B1702: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B1710
 * Original: 0x000B1710 - 0x000B179B (139 bytes, 37 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1710(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1710: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x40C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x404) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B174F; /* jne: not equal / not zero */

loc_000B172E: ;
    PUSH32(esp, 0xB2);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x3B7424);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B174Cu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B174C: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B174F: ;
    _fa = (uint32_t)(MEM32(esi + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 4), 1 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1776; /* je: equal / zero */

loc_000B1755: ;
    PUSH32(esp, 0xB3);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x3B8260);
    ecx = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B1773u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B1773: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B1776: ;
    ecx = esi;
    PUSH32(esp, 0x000B177Du); RECOMP_ABI_CALL(0x000B0D30u, sub_000B0D30); /* call 0x000B0D30 */

loc_000B177D: ;
    ecx = MEM32(esp + 0x404);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    POP32(esp, esi);
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    eax = edx;
    PUSH32(esp, 0x000B1794u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B1794: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B17A0
 * Original: 0x000B17A0 - 0x000B1848 (168 bytes, 43 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B17A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B17A0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x40C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x404) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B17DF; /* jne: not equal / not zero */

loc_000B17BE: ;
    PUSH32(esp, 0xD7);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x3B7424);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B17DCu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B17DC: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B17DF: ;
    _fa = (uint32_t)(MEM32(esi + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 4), 1 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1806; /* je: equal / zero */

loc_000B17E5: ;
    PUSH32(esp, 0xD8);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x3B8260);
    ecx = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B1803u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B1803: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B1806: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B182B; /* jne: not equal / not zero */

loc_000B180A: ;
    PUSH32(esp, 0xD9);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x3B4C04);
    edx = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B1828u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B1828: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B182B: ;
    ecx = edi;
    edx = esi;
    PUSH32(esp, 0x000B1834u); RECOMP_ABI_CALL(0x000B0DE0u, sub_000B0DE0); /* call 0x000B0DE0 */

loc_000B1834: ;
    ecx = MEM32(esp + 0x404);
    POP32(esp, esi);
    PUSH32(esp, 0x000B1841u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B1841: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B1850
 * Original: 0x000B1850 - 0x000B18B9 (105 bytes, 29 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1850(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1850: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B18B5; /* je: equal / zero */

loc_000B1859: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B185Fu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B185F: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B1873u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B1873: ;
    eax = MEM32(esp + 0x1C);
    ecx = MEM32(esp + 0x18);
    edx = MEM32(esp + 0x14);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = MEM32(0x3FF1F0);
    PUSH32(esp, edx);
    MEM32(0x6A3B58) = 0xE3;
    PUSH32(esp, 0x000B189Au); RECOMP_ABI_CALL(0x000AF4D0u, sub_000AF4D0); /* call 0x000AF4D0 */

loc_000B189A: ;
    esi = eax;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B18B1u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B18B1: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B18B5: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B18C0
 * Original: 0x000B18C0 - 0x000B1911 (81 bytes, 19 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B18C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B18C0: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000B18C6u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B18C6: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B18DAu); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B18DA: ;
    edi = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(0x6A3B58) = 0xEF;
    if (CMP_EQ(_fa, _fb)) goto loc_000B18FA; /* je: equal / zero */

loc_000B18F1: ;
    ecx = MEM32(esp + 8);
    PUSH32(esp, 0x000B18FAu); RECOMP_ABI_CALL(0x000AF8D0u, sub_000AF8D0); /* call 0x000AF8D0 */

loc_000B18FA: ;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B190Fu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B190F: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B1920
 * Original: 0x000B1920 - 0x000B1971 (81 bytes, 19 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1920(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1920: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000B1926u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B1926: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B193Au); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B193A: ;
    edi = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(0x6A3B58) = 0xF7;
    if (CMP_EQ(_fa, _fb)) goto loc_000B195A; /* je: equal / zero */

loc_000B1951: ;
    ecx = MEM32(esp + 8);
    PUSH32(esp, 0x000B195Au); RECOMP_ABI_CALL(0x000AF990u, sub_000AF990); /* call 0x000AF990 */

loc_000B195A: ;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B196Fu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B196F: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B1980
 * Original: 0x000B1980 - 0x000B19CF (79 bytes, 17 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1980(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1980: ;
    PUSH32(esp, 0x000B1985u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B1985: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B1999u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B1999: ;
    edx = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(0x6A3B58) = 0xFF;
    if (CMP_EQ(_fa, _fb)) goto loc_000B19B9; /* je: equal / zero */

loc_000B19B0: ;
    ecx = MEM32(esp + 4);
    PUSH32(esp, 0x000B19B9u); RECOMP_ABI_CALL(0x000AFA50u, sub_000AFA50); /* call 0x000AFA50 */

loc_000B19B9: ;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B19CEu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B19CE: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B19D0
 * Original: 0x000B19D0 - 0x000B1A2D (93 bytes, 24 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000B19D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B19D0: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1A2A; /* je: equal / zero */

loc_000B19D9: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B19DFu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B19DF: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B19F3u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B19F3: ;
    ecx = MEM32(esp + 0x14);
    edx = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(0x6A3B58) = 0x10A;
    PUSH32(esp, 0x000B1A0Fu); RECOMP_ABI_CALL(0x000AFC10u, sub_000AFC10); /* call 0x000AFC10 */

loc_000B1A0F: ;
    esi = eax;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B1A26u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B1A26: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B1A2A: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B1A30
 * Original: 0x000B1A30 - 0x000B1A91 (97 bytes, 25 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000B1A30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1A30: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1A8E; /* je: equal / zero */

loc_000B1A39: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B1A3Fu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B1A3F: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B1A53u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B1A53: ;
    ecx = MEM32(esp + 0x18);
    esi = MEM32(esp + 0x14);
    edx = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(0x6A3B58) = 0x118;
    PUSH32(esp, 0x000B1A73u); RECOMP_ABI_CALL(0x000AFCB0u, sub_000AFCB0); /* call 0x000AFCB0 */

loc_000B1A73: ;
    esi = eax;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B1A8Au); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B1A8A: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B1A8E: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B1AA0
 * Original: 0x000B1AA0 - 0x000B1AC5 (37 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1AA0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1AA0: ;
    PUSH32(esp, esi);
    esi = edx;
    PUSH32(esp, edi);
    edi = ecx;
    ecx = MEM32(esi + 0xC);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(edi + 0x60) = ecx;
    edx = MEM32(esi + 0x20);
    PUSH32(esp, eax);
    MEM32(edi + 0x64) = edx;
    PUSH32(esp, 0x000B1ABAu); RECOMP_ABI_CALL(0x000B0940u, sub_000B0940); /* call 0x000B0940 */

loc_000B1ABA: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    eax = 1;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B1AD0
 * Original: 0x000B1AD0 - 0x000B1B29 (89 bytes, 22 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1AD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1AD0: ;
    PUSH32(esp, 0x000B1AD5u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B1AD5: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B1AE9u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B1AE9: ;
    eax = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x152;
    if (CMP_EQ(_fa, _fb)) goto loc_000B1B13; /* je: equal / zero */

loc_000B1AFF: ;
    ecx = MEM32(0x6A3C44);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1B13; /* je: equal / zero */

loc_000B1B09: ;
    edx = MEM32(esp + 4);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0x38); PUSH32(esp, 0x000B1B13u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B1B10u); } /* indirect call */
    }

loc_000B1B13: ;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B1B28u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B1B28: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B1B30
 * Original: 0x000B1B30 - 0x000B1B96 (102 bytes, 30 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000B1B30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1B30: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1B93; /* je: equal / zero */

loc_000B1B39: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B1B3Fu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B1B3F: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B1B53u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B1B53: ;
    ecx = MEM32(0x6A3C44);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x166;
    if (CMP_EQ(_fa, _fb)) goto loc_000B1B78; /* je: equal / zero */

loc_000B1B6A: ;
    edx = MEM32(esp + 8);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0x58); PUSH32(esp, 0x000B1B74u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B1B71u); } /* indirect call */
    }

loc_000B1B74: ;
    esi = eax;
    goto loc_000B1B7A;

loc_000B1B78: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000B1B7A: ;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B1B8Fu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B1B8F: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B1B93: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B1BA0
 * Original: 0x000B1BA0 - 0x000B1BF9 (89 bytes, 22 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1BA0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1BA0: ;
    PUSH32(esp, 0x000B1BA5u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B1BA5: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B1BB9u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B1BB9: ;
    eax = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x17D;
    if (CMP_EQ(_fa, _fb)) goto loc_000B1BE3; /* je: equal / zero */

loc_000B1BCF: ;
    ecx = MEM32(0x6A3C44);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1BE3; /* je: equal / zero */

loc_000B1BD9: ;
    edx = MEM32(esp + 4);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0x54); PUSH32(esp, 0x000B1BE3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B1BE0u); } /* indirect call */
    }

loc_000B1BE3: ;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B1BF8u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B1BF8: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B1C00
 * Original: 0x000B1C00 - 0x000B1C5E (94 bytes, 25 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1C00(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1C00: ;
    ecx = MEM32(0x3FF1F0);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1C5D; /* je: equal / zero */

loc_000B1C0D: ;
    PUSH32(esp, esi);
    eax = edi;
    PUSH32(esp, 0x000B1C15u); RECOMP_ABI_CALL(0x000AE900u, sub_000AE900); /* call 0x000AE900 */

loc_000B1C15: ;
    esi = eax;
    PUSH32(esp, 0x000B1C1Cu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B1C1C: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B1C30u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B1C30: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edi);
    MEM32(0x6A3B58) = 0x18E;
    PUSH32(esp, 0x000B1C43u); RECOMP_ABI_CALL(0x000AFD60u, sub_000AFD60); /* call 0x000AFD60 */

loc_000B1C43: ;
    esi = eax;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B1C5Au); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B1C5A: ;
    eax = esi;
    POP32(esp, esi);

loc_000B1C5D: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B1C60
 * Original: 0x000B1C60 - 0x000B1CBE (94 bytes, 22 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1C60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1C60: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1CBD; /* je: equal / zero */

loc_000B1C69: ;
    eax = MEM32(esp + 4);
    PUSH32(esp, 0x000B1C72u); RECOMP_ABI_CALL(0x000AEA80u, sub_000AEA80); /* call 0x000AEA80 */

loc_000B1C72: ;
    PUSH32(esp, 0x000B1C77u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B1C77: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B1C8Bu); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B1C8B: ;
    ecx = MEM32(0x6A3C44);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x1A6;
    if (CMP_EQ(_fa, _fb)) goto loc_000B1CA7; /* je: equal / zero */

loc_000B1CA2: ;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x000B1CA7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B1CA4u); } /* indirect call */
    }

loc_000B1CA7: ;
    ecx = MEM32(0x6A3B5C);
    PUSH32(esp, ecx);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B1CBDu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B1CBD: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B1CC0
 * Original: 0x000B1CC0 - 0x000B1D21 (97 bytes, 25 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1CC0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1CC0: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1D1B; /* je: equal / zero */

loc_000B1CC9: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B1CCFu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B1CCF: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B1CE3u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B1CE3: ;
    eax = MEM32(0x3FF1F0);
    ecx = MEM32(esp + 0x14);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    MEM32(0x6A3B58) = 0x1B1;
    PUSH32(esp, 0x000B1CFFu); RECOMP_ABI_CALL(0x000AFB40u, sub_000AFB40); /* call 0x000AFB40 */

loc_000B1CFF: ;
    ecx = MEM32(0x6A3B5C);
    PUSH32(esp, ecx);
    esi = eax;
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B1D17u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B1D17: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B1D1B: ;
    eax = 0xFFFF0000u;
    esp += 4; return; /* ret */

}

/**
 * sub_000B1D30
 * Original: 0x000B1D30 - 0x000B1DAA (122 bytes, 30 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1D30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000B1D30: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B1D36u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B1D36: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B1D4Au); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B1D4A: ;
    eax = MEM32(esp + 0x14);
    fp_push((double)SMEM32(eax + 0x6C)); /* fild */
    eax = MEM32(eax + 0x2C);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x6A3B58) = 0x1C5;
    fp_push(MEMF(esp + 8)); /* fld float */
    MEM32(esp + 8) = eax;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    if (CMP_GE(_fas, _fbs)) goto loc_000B1D7B; /* jge: greater or equal (signed >=) */

loc_000B1D75: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x3BD7A4)); /* fadd dword ptr [0x3bd7a4] */

loc_000B1D7B: ;
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 8)); /* fdiv dword ptr [esp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x3BD808)); /* fmul dword ptr [0x3bd808] */
    PUSH32(esp, 0x000B1D8Eu); RECOMP_ABI_CALL(0x0031A878u, sub_0031A878); /* call 0x0031A878 */

loc_000B1D8E: ;
    ecx = MEM32(0x6A3B5C);
    PUSH32(esp, ecx);
    esi = eax;
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B1DA6u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B1DA6: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000B1DB0
 * Original: 0x000B1DB0 - 0x000B1E2A (122 bytes, 34 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1DB0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1DB0: ;
    PUSH32(esp, 0x000B1DB5u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B1DB5: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B1DC9u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B1DC9: ;
    ecx = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x1EE;
    if (CMP_EQ(_fa, _fb)) goto loc_000B1DF4; /* je: equal / zero */

loc_000B1DE0: ;
    PUSH32(esp, 0x000B1DE5u); RECOMP_ABI_CALL(0x000B73E0u, sub_000B73E0); /* call 0x000B73E0 */

loc_000B1DE5: ;
    ecx = MEM32(0x6A3C44);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1DF4; /* je: equal / zero */

loc_000B1DEF: ;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x34); PUSH32(esp, 0x000B1DF4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B1DF1u); } /* indirect call */
    }

loc_000B1DF4: ;
    ecx = MEM32(0x6A3B5C);
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B1E0Bu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B1E0B: ;
    edx = MEM32(0x6A3C4C);
    esi = MEM32(edx);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1E28; /* je: equal / zero */

loc_000B1E17: ;
    eax = esi;
    eax = MEM32(eax + 8);
    esi = MEM32(esi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B1E24u); RECOMP_ABI_CALL(0x000C0670u, sub_000C0670); /* call 0x000C0670 */

loc_000B1E24: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B1E17; /* jne: not equal / not zero */

loc_000B1E28: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B1E30
 * Original: 0x000B1E30 - 0x000B1E7F (79 bytes, 17 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1E30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1E30: ;
    PUSH32(esp, 0x000B1E35u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B1E35: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B1E49u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B1E49: ;
    eax = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x208;
    if (CMP_EQ(_fa, _fb)) goto loc_000B1E68; /* je: equal / zero */

loc_000B1E5F: ;
    eax = MEM32(esp + 4);
    MEM32(0x6A3C54) = eax;

loc_000B1E68: ;
    ecx = MEM32(0x6A3B5C);
    PUSH32(esp, ecx);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B1E7Eu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B1E7E: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B1E80
 * Original: 0x000B1E80 - 0x000B1ECF (79 bytes, 17 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1E80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1E80: ;
    PUSH32(esp, 0x000B1E85u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B1E85: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B1E99u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B1E99: ;
    eax = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x210;
    if (CMP_EQ(_fa, _fb)) goto loc_000B1EB8; /* je: equal / zero */

loc_000B1EAF: ;
    eax = MEM32(esp + 4);
    MEM32(0x6A3C50) = eax;

loc_000B1EB8: ;
    ecx = MEM32(0x6A3B5C);
    PUSH32(esp, ecx);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B1ECEu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B1ECE: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B1ED0
 * Original: 0x000B1ED0 - 0x000B1F44 (116 bytes, 33 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1ED0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1ED0: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1F40; /* je: equal / zero */

loc_000B1ED9: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B1EDFu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B1EDF: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B1EF3u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B1EF3: ;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(esp + 0x20);
    edx = MEM32(esp + 0x1C);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x10);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x10);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = MEM32(0x3FF1F0);
    MEM32(0x6A3B58) = 0x21B;
    PUSH32(esp, 0x000B1F24u); RECOMP_ABI_CALL(0x000AFED0u, sub_000AFED0); /* call 0x000AFED0 */

loc_000B1F24: ;
    edx = MEM32(0x6A3B5C);
    PUSH32(esp, edx);
    esi = eax;
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B1F3Cu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B1F3C: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B1F40: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B1F50
 * Original: 0x000B1F50 - 0x000B1FB4 (100 bytes, 27 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000B1F50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1F50: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B1FB1; /* je: equal / zero */

loc_000B1F59: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B1F5Fu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B1F5F: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B1F73u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B1F73: ;
    eax = MEM32(esp + 0x18);
    ecx = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x10);
    MEM32(0x6A3B58) = 0x229;
    PUSH32(esp, 0x000B1F95u); RECOMP_ABI_CALL(0x000B0060u, sub_000B0060); /* call 0x000B0060 */

loc_000B1F95: ;
    edx = MEM32(0x6A3B5C);
    PUSH32(esp, edx);
    esi = eax;
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B1FADu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B1FAD: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B1FB1: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B1FC0
 * Original: 0x000B1FC0 - 0x000B201A (90 bytes, 23 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B1FC0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B1FC0: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B2014; /* je: equal / zero */

loc_000B1FC9: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B1FCFu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B1FCF: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B1FE3u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B1FE3: ;
    esi = MEM32(esp + 0x14);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(0x6A3B58) = 0x245;
    PUSH32(esp, 0x000B1FF9u); RECOMP_ABI_CALL(0x000B0140u, sub_000B0140); /* call 0x000B0140 */

loc_000B1FF9: ;
    esi = eax;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2010u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2010: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B2014: ;
    eax = 0xFFFF0000u;
    esp += 4; return; /* ret */

}

/**
 * sub_000B2020
 * Original: 0x000B2020 - 0x000B207D (93 bytes, 25 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000B2020(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2020: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B207A; /* je: equal / zero */

loc_000B2029: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B202Fu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B202F: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B2043u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B2043: ;
    eax = MEM32(esp + 0x18);
    esi = MEM32(esp + 0x14);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    MEM32(0x6A3B58) = 0x253;
    PUSH32(esp, 0x000B205Eu); RECOMP_ABI_CALL(0x000B01E0u, sub_000B01E0); /* call 0x000B01E0 */

loc_000B205E: ;
    ecx = MEM32(0x6A3B5C);
    PUSH32(esp, ecx);
    esi = eax;
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2076u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2076: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B207A: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B2080
 * Original: 0x000B2080 - 0x000B20DA (90 bytes, 22 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2080(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2080: ;
    PUSH32(esp, 0x000B2085u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2085: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B2099u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B2099: ;
    eax = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x26D;
    if (CMP_EQ(_fa, _fb)) goto loc_000B20C3; /* je: equal / zero */

loc_000B20AF: ;
    ecx = MEM32(esp + 0xC);
    edx = MEM32(esp + 8);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 8);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B20C3u); RECOMP_ABI_CALL(0x000B0F30u, sub_000B0F30); /* call 0x000B0F30 */

loc_000B20C3: ;
    edx = MEM32(0x6A3B5C);
    PUSH32(esp, edx);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B20D9u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B20D9: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B20E0
 * Original: 0x000B20E0 - 0x000B2131 (81 bytes, 19 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B20E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B20E0: ;
    PUSH32(esp, 0x000B20E5u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B20E5: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B20F9u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B20F9: ;
    eax = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x275;
    if (CMP_EQ(_fa, _fb)) goto loc_000B211A; /* je: equal / zero */

loc_000B210F: ;
    ecx = MEM32(esp + 4);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B211Au); RECOMP_ABI_CALL(0x000B0320u, sub_000B0320); /* call 0x000B0320 */

loc_000B211A: ;
    edx = MEM32(0x6A3B5C);
    PUSH32(esp, edx);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2130u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2130: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B2140
 * Original: 0x000B2140 - 0x000B218A (74 bytes, 16 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2140(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2140: ;
    PUSH32(esp, 0x000B2145u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2145: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B2159u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B2159: ;
    eax = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x27D;
    if (CMP_EQ(_fa, _fb)) goto loc_000B2174; /* je: equal / zero */

loc_000B216F: ;
    PUSH32(esp, 0x000B2174u); RECOMP_ABI_CALL(0x000B0460u, sub_000B0460); /* call 0x000B0460 */

loc_000B2174: ;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2189u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2189: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B2190
 * Original: 0x000B2190 - 0x000B21DA (74 bytes, 16 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2190(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2190: ;
    PUSH32(esp, 0x000B2195u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2195: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B21A9u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B21A9: ;
    eax = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x285;
    if (CMP_EQ(_fa, _fb)) goto loc_000B21C4; /* je: equal / zero */

loc_000B21BF: ;
    PUSH32(esp, 0x000B21C4u); RECOMP_ABI_CALL(0x000B0550u, sub_000B0550); /* call 0x000B0550 */

loc_000B21C4: ;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B21D9u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B21D9: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B21E0
 * Original: 0x000B21E0 - 0x000B2243 (99 bytes, 25 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B21E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B21E0: ;
    PUSH32(esp, 0x000B21E5u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B21E5: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B21F9u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B21F9: ;
    eax = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x29D;
    if (CMP_EQ(_fa, _fb)) goto loc_000B222D; /* je: equal / zero */

loc_000B220F: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B222D; /* je: equal / zero */

loc_000B2213: ;
    PUSH32(esp, esi);
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B2225; /* je: equal / zero */

loc_000B221A: ;
    PUSH32(esp, 0x000B221Fu); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B221F: ;
    MEM32(edi) = 0;

loc_000B2225: ;
    MEM32(edi + 4) = 0;
    POP32(esp, esi);

loc_000B222D: ;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2242u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2242: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B2250
 * Original: 0x000B2250 - 0x000B22DB (139 bytes, 37 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2250(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2250: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x40C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x404) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B228F; /* jne: not equal / not zero */

loc_000B226E: ;
    PUSH32(esp, 0x2B6);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x3B7424);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B228Cu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B228C: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B228F: ;
    _fa = (uint32_t)(MEM32(esi + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xD) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 4), 0xD (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B22B6; /* je: equal / zero */

loc_000B2295: ;
    PUSH32(esp, 0x2B7);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x3B8238);
    ecx = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B22B3u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B22B3: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B22B6: ;
    ecx = esi;
    PUSH32(esp, 0x000B22BDu); RECOMP_ABI_CALL(0x000B0D30u, sub_000B0D30); /* call 0x000B0D30 */

loc_000B22BD: ;
    ecx = MEM32(esp + 0x404);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    POP32(esp, esi);
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    eax = edx;
    PUSH32(esp, 0x000B22D4u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B22D4: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B226E
 * Original: 0x000B226E - 0x000B22DB (109 bytes, 30 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B226E(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B226E: ;
    PUSH32(esp, 0x2B6);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x3B7424);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B228Cu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B228C: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(MEM32(esi + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xD) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 4), 0xD (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B22B6; /* je: equal / zero */

loc_000B2295: ;
    PUSH32(esp, 0x2B7);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x3B8238);
    ecx = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B22B3u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B22B3: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B22B6: ;
    ecx = esi;
    PUSH32(esp, 0x000B22BDu); RECOMP_ABI_CALL(0x000B0D30u, sub_000B0D30); /* call 0x000B0D30 */

loc_000B22BD: ;
    ecx = MEM32(esp + 0x404);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    POP32(esp, esi);
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    eax = edx;
    PUSH32(esp, 0x000B22D4u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B22D4: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B22E0
 * Original: 0x000B22E0 - 0x000B2388 (168 bytes, 44 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B22E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B22E0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x410);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0x408) = eax;
    esi = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000B2322; /* jne: not equal / not zero */

loc_000B2301: ;
    PUSH32(esp, 0x2DD);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x3B7424);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B231Fu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B231F: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B2322: ;
    _fa = (uint32_t)(MEM32(edi + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xD) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + 4), 0xD (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B2349; /* je: equal / zero */

loc_000B2328: ;
    PUSH32(esp, 0x2DE);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x3B8238);
    ecx = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B2346u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B2346: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B2349: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B236E; /* jne: not equal / not zero */

loc_000B234D: ;
    PUSH32(esp, 0x2DF);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x3B4C04);
    edx = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B236Bu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B236B: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B236E: ;
    PUSH32(esp, 0x000B2373u); RECOMP_ABI_CALL(0x000B0730u, sub_000B0730); /* call 0x000B0730 */

loc_000B2373: ;
    ecx = MEM32(esp + 0x408);
    POP32(esp, edi);
    POP32(esp, esi);
    PUSH32(esp, 0x000B2381u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B2381: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B2390
 * Original: 0x000B2390 - 0x000B23F5 (101 bytes, 27 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2390(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B2390: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) { g_seh_ebp = ebp; sub_000B23F5(); return; } /* je: equal / zero */

loc_000B2399: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B239Fu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B239F: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B23B3u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B23B3: ;
    eax = MEM32(esp + 0x1C);
    ecx = MEM32(esp + 0x18);
    edx = MEM32(esp + 0x14);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = MEM32(0x3FF1F0);
    PUSH32(esp, edx);
    MEM32(0x6A3B58) = 0x2E8;
    PUSH32(esp, 0x000B23DAu); RECOMP_ABI_CALL(0x000AF4D0u, sub_000AF4D0); /* call 0x000AF4D0 */

loc_000B23DA: ;
    esi = eax;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B23F1u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B23F1: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B23F5
 * Original: 0x000B23F5 - 0x000B23F9 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B23F5(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B23F5: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B2400
 * Original: 0x000B2400 - 0x000B2418 (24 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2400(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2400: ;
    eax = MEM32(esp + 4);
    eax = MEM32(eax + 0x60);
    ecx = MEM32(eax + 0x10);
    PUSH32(esp, esi);
    esi = MEM32(eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B2413u); RECOMP_ABI_CALL(0x000AD130u, sub_000AD130); /* call 0x000AD130 */

loc_000B2413: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B2420
 * Original: 0x000B2420 - 0x000B2471 (81 bytes, 19 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2420(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2420: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000B2426u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2426: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B243Au); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B243A: ;
    edi = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x2FC;
    if (CMP_EQ(_fa, _fb)) goto loc_000B245A; /* je: equal / zero */

loc_000B2451: ;
    ecx = MEM32(esp + 8);
    PUSH32(esp, 0x000B245Au); RECOMP_ABI_CALL(0x000AF8D0u, sub_000AF8D0); /* call 0x000AF8D0 */

loc_000B245A: ;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B246Fu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B246F: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B2480
 * Original: 0x000B2480 - 0x000B24D1 (81 bytes, 19 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2480(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2480: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000B2486u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2486: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B249Au); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B249A: ;
    edi = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x304;
    if (CMP_EQ(_fa, _fb)) goto loc_000B24BA; /* je: equal / zero */

loc_000B24B1: ;
    ecx = MEM32(esp + 8);
    PUSH32(esp, 0x000B24BAu); RECOMP_ABI_CALL(0x000AF990u, sub_000AF990); /* call 0x000AF990 */

loc_000B24BA: ;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B24CFu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B24CF: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B24E0
 * Original: 0x000B24E0 - 0x000B252F (79 bytes, 17 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B24E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B24E0: ;
    PUSH32(esp, 0x000B24E5u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B24E5: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B24F9u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B24F9: ;
    edx = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x30C;
    if (CMP_EQ(_fa, _fb)) goto loc_000B2519; /* je: equal / zero */

loc_000B2510: ;
    ecx = MEM32(esp + 4);
    PUSH32(esp, 0x000B2519u); RECOMP_ABI_CALL(0x000AFA50u, sub_000AFA50); /* call 0x000AFA50 */

loc_000B2519: ;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B252Eu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B252E: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B2530
 * Original: 0x000B2530 - 0x000B258D (93 bytes, 24 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000B2530(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2530: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B258A; /* je: equal / zero */

loc_000B2539: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B253Fu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B253F: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B2553u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B2553: ;
    ecx = MEM32(esp + 0x14);
    edx = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(0x6A3B58) = 0x317;
    PUSH32(esp, 0x000B256Fu); RECOMP_ABI_CALL(0x000AFC10u, sub_000AFC10); /* call 0x000AFC10 */

loc_000B256F: ;
    esi = eax;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2586u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2586: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B258A: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B2590
 * Original: 0x000B2590 - 0x000B25F1 (97 bytes, 25 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000B2590(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2590: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B25EE; /* je: equal / zero */

loc_000B2599: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B259Fu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B259F: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B25B3u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B25B3: ;
    ecx = MEM32(esp + 0x18);
    esi = MEM32(esp + 0x14);
    edx = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(0x6A3B58) = 0x325;
    PUSH32(esp, 0x000B25D3u); RECOMP_ABI_CALL(0x000AFCB0u, sub_000AFCB0); /* call 0x000AFCB0 */

loc_000B25D3: ;
    esi = eax;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B25EAu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B25EA: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B25EE: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B2600
 * Original: 0x000B2600 - 0x000B2661 (97 bytes, 25 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2600(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2600: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B265B; /* je: equal / zero */

loc_000B2609: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B260Fu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B260F: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B2623u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B2623: ;
    eax = MEM32(0x3FF1F0);
    ecx = MEM32(esp + 0x14);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    MEM32(0x6A3B58) = 0x333;
    PUSH32(esp, 0x000B263Fu); RECOMP_ABI_CALL(0x000AFB40u, sub_000AFB40); /* call 0x000AFB40 */

loc_000B263F: ;
    ecx = MEM32(0x6A3B5C);
    PUSH32(esp, ecx);
    esi = eax;
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2657u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2657: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B265B: ;
    eax = 0xFFFF0000u;
    esp += 4; return; /* ret */

}

/**
 * sub_000B2628
 * Original: 0x000B2628 - 0x000B2661 (57 bytes, 15 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2628(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2628: ;
    ecx = MEM32(esp + 0x14);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    MEM32(0x6A3B58) = 0x333;
    PUSH32(esp, 0x000B263Fu); RECOMP_ABI_CALL(0x000AFB40u, sub_000AFB40); /* call 0x000AFB40 */

loc_000B263F: ;
    ecx = MEM32(0x6A3B5C);
    PUSH32(esp, ecx);
    esi = eax;
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2657u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2657: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B2670
 * Original: 0x000B2670 - 0x000B26FB (139 bytes, 37 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2670(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2670: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x40C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x404) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B26AF; /* jne: not equal / not zero */

loc_000B268E: ;
    PUSH32(esp, 0x34F);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x3B7424);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B26ACu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B26AC: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B26AF: ;
    _fa = (uint32_t)(MEM32(esi + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 4), 0xF (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B26D6; /* je: equal / zero */

loc_000B26B5: ;
    PUSH32(esp, 0x350);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x3B8214);
    ecx = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B26D3u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B26D3: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B26D6: ;
    ecx = esi;
    PUSH32(esp, 0x000B26DDu); RECOMP_ABI_CALL(0x000B0D30u, sub_000B0D30); /* call 0x000B0D30 */

loc_000B26DD: ;
    ecx = MEM32(esp + 0x404);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    POP32(esp, esi);
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    eax = edx;
    PUSH32(esp, 0x000B26F4u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B26F4: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B2700
 * Original: 0x000B2700 - 0x000B27A8 (168 bytes, 43 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2700(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2700: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x40C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x404) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B273F; /* jne: not equal / not zero */

loc_000B271E: ;
    PUSH32(esp, 0x375);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x3B7424);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B273Cu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B273C: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B273F: ;
    _fa = (uint32_t)(MEM32(esi + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 4), 0xF (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B2766; /* je: equal / zero */

loc_000B2745: ;
    PUSH32(esp, 0x376);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x3B8214);
    ecx = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B2763u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B2763: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B2766: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B278B; /* jne: not equal / not zero */

loc_000B276A: ;
    PUSH32(esp, 0x377);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x3B4C04);
    edx = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B2788u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B2788: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B278B: ;
    ecx = edi;
    edx = esi;
    PUSH32(esp, 0x000B2794u); RECOMP_ABI_CALL(0x000B0DE0u, sub_000B0DE0); /* call 0x000B0DE0 */

loc_000B2794: ;
    ecx = MEM32(esp + 0x404);
    POP32(esp, esi);
    PUSH32(esp, 0x000B27A1u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B27A1: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B27B0
 * Original: 0x000B27B0 - 0x000B2819 (105 bytes, 29 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B27B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B27B0: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B2815; /* je: equal / zero */

loc_000B27B9: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B27BFu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B27BF: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B27D3u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B27D3: ;
    eax = MEM32(esp + 0x1C);
    ecx = MEM32(esp + 0x18);
    edx = MEM32(esp + 0x14);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = MEM32(0x3FF1F0);
    PUSH32(esp, edx);
    MEM32(0x6A3B58) = 0x380;
    PUSH32(esp, 0x000B27FAu); RECOMP_ABI_CALL(0x000AF4D0u, sub_000AF4D0); /* call 0x000AF4D0 */

loc_000B27FA: ;
    esi = eax;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2811u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2811: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B2815: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B2820
 * Original: 0x000B2820 - 0x000B2871 (81 bytes, 19 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2820(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2820: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000B2826u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2826: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B283Au); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B283A: ;
    edi = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x390;
    if (CMP_EQ(_fa, _fb)) goto loc_000B285A; /* je: equal / zero */

loc_000B2851: ;
    ecx = MEM32(esp + 8);
    PUSH32(esp, 0x000B285Au); RECOMP_ABI_CALL(0x000AF8D0u, sub_000AF8D0); /* call 0x000AF8D0 */

loc_000B285A: ;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B286Fu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B286F: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B2880
 * Original: 0x000B2880 - 0x000B28D1 (81 bytes, 19 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2880(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2880: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000B2886u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2886: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B289Au); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B289A: ;
    edi = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x398;
    if (CMP_EQ(_fa, _fb)) goto loc_000B28BA; /* je: equal / zero */

loc_000B28B1: ;
    ecx = MEM32(esp + 8);
    PUSH32(esp, 0x000B28BAu); RECOMP_ABI_CALL(0x000AF990u, sub_000AF990); /* call 0x000AF990 */

loc_000B28BA: ;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B28CFu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B28CF: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B28E0
 * Original: 0x000B28E0 - 0x000B292F (79 bytes, 17 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B28E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B28E0: ;
    PUSH32(esp, 0x000B28E5u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B28E5: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B28F9u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B28F9: ;
    edx = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x3A0;
    if (CMP_EQ(_fa, _fb)) goto loc_000B2919; /* je: equal / zero */

loc_000B2910: ;
    ecx = MEM32(esp + 4);
    PUSH32(esp, 0x000B2919u); RECOMP_ABI_CALL(0x000AFA50u, sub_000AFA50); /* call 0x000AFA50 */

loc_000B2919: ;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B292Eu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B292E: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B2930
 * Original: 0x000B2930 - 0x000B298D (93 bytes, 24 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000B2930(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2930: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B298A; /* je: equal / zero */

loc_000B2939: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B293Fu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B293F: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B2953u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B2953: ;
    ecx = MEM32(esp + 0x14);
    edx = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(0x6A3B58) = 0x3AD;
    PUSH32(esp, 0x000B296Fu); RECOMP_ABI_CALL(0x000AFC10u, sub_000AFC10); /* call 0x000AFC10 */

loc_000B296F: ;
    esi = eax;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2986u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2986: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B298A: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B2990
 * Original: 0x000B2990 - 0x000B29F1 (97 bytes, 25 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000B2990(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2990: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B29EE; /* je: equal / zero */

loc_000B2999: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B299Fu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B299F: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B29B3u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B29B3: ;
    ecx = MEM32(esp + 0x18);
    esi = MEM32(esp + 0x14);
    edx = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(0x6A3B58) = 0x3BB;
    PUSH32(esp, 0x000B29D3u); RECOMP_ABI_CALL(0x000AFCB0u, sub_000AFCB0); /* call 0x000AFCB0 */

loc_000B29D3: ;
    esi = eax;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B29EAu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B29EA: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B29EE: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B29F1
 * Original: 0x000B29F1 - 0x000B2A00 (15 bytes, 15 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B29F1(void)
{

loc_000B29F1: ;
    (void)0;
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
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_000B2A00
 * Original: 0x000B2A00 - 0x000B2A61 (97 bytes, 25 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2A00(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2A00: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B2A5B; /* je: equal / zero */

loc_000B2A09: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B2A0Fu); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2A0F: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B2A23u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B2A23: ;
    eax = MEM32(0x3FF1F0);
    ecx = MEM32(esp + 0x14);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    MEM32(0x6A3B58) = 0x3C9;
    PUSH32(esp, 0x000B2A3Fu); RECOMP_ABI_CALL(0x000AFB40u, sub_000AFB40); /* call 0x000AFB40 */

loc_000B2A3F: ;
    ecx = MEM32(0x6A3B5C);
    PUSH32(esp, ecx);
    esi = eax;
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2A57u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2A57: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B2A5B: ;
    eax = 0xFFFF0000u;
    esp += 4; return; /* ret */

}

/**
 * sub_000B2A70
 * Original: 0x000B2A70 - 0x000B2ACB (91 bytes, 23 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2A70(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2A70: ;
    PUSH32(esp, 0x000B2A75u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2A75: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B2A89u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B2A89: ;
    eax = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x435;
    if (CMP_EQ(_fa, _fb)) goto loc_000B2AB4; /* je: equal / zero */

loc_000B2A9F: ;
    ecx = MEM32(esp + 0xC);
    edx = MEM32(esp + 8);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 8);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B2AB4u); RECOMP_ABI_CALL(0x000B0EE0u, sub_000B0EE0); /* call 0x000B0EE0 */

loc_000B2AB4: ;
    edx = MEM32(0x6A3B5C);
    PUSH32(esp, edx);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2ACAu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2ACA: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B2AD0
 * Original: 0x000B2AD0 - 0x000B2B1D (77 bytes, 19 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2AD0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2AD0: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B2AD6u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2AD6: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B2AEAu); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B2AEA: ;
    eax = MEM32(esp + 0x14);
    PUSH32(esp, eax);
    MEM32(0x6A3B58) = 0x44C;
    PUSH32(esp, 0x000B2AFEu); RECOMP_ABI_CALL(0x000A1A10u, sub_000A1A10); /* call 0x000A1A10 */

loc_000B2AFE: ;
    ecx = MEM32(0x6A3B5C);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, ecx);
    esi = eax;
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2B19u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2B19: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B2B20
 * Original: 0x000B2B20 - 0x000B2B6E (78 bytes, 19 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2B20(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2B20: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B2B26u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2B26: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B2B3Au); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B2B3A: ;
    eax = MEM32(esp + 0x14);
    PUSH32(esp, eax);
    MEM32(0x6A3B58) = 0x455;
    PUSH32(esp, 0x000B2B4Eu); RECOMP_ABI_CALL(0x000A1830u, sub_000A1830); /* call 0x000A1830 */

loc_000B2B4E: ;
    ecx = MEM32(0x6A3B5C);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, ecx);
    MEM32(0x6A3B60) = 0;
    esi = eax;
    PUSH32(esp, 0x000B2B69u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2B69: ;
    SET_LO16(eax, LO16(esi));
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B2B70
 * Original: 0x000B2B70 - 0x000B2BB1 (65 bytes, 13 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2B70(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2B70: ;
    PUSH32(esp, 0x000B2B75u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2B75: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B2B89u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B2B89: ;
    eax = MEM32(0x6A3B5C);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    MEM32(0x6A3B58) = 0x45E;
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2BABu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2BAB: ;
    eax = 1;
    esp += 4; return; /* ret */

}

/**
 * sub_000B2BBB
 * Original: 0x000B2BBB - 0x000B2BC0 (5 bytes, 5 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2BBB(void)
{

loc_000B2BBB: ;
    (void)0;
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_000B2BC0
 * Original: 0x000B2BC0 - 0x000B2C08 (72 bytes, 17 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2BC0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2BC0: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B2BC6u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2BC6: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B2BDAu); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B2BDA: ;
    ecx = MEM32(0x6A3B5C);
    eax = MEM32(esp + 0x14);
    esi = MEM32(eax + 0x24);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, ecx);
    MEM32(0x6A3B58) = 0x467;
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2C04u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2C04: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B2C10
 * Original: 0x000B2C10 - 0x000B2C5D (77 bytes, 19 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2C10(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2C10: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B2C16u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2C16: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B2C2Au); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B2C2A: ;
    eax = MEM32(esp + 0x14);
    PUSH32(esp, eax);
    MEM32(0x6A3B58) = 0x475;
    PUSH32(esp, 0x000B2C3Eu); RECOMP_ABI_CALL(0x000B06A0u, sub_000B06A0); /* call 0x000B06A0 */

loc_000B2C3E: ;
    ecx = MEM32(0x6A3B5C);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, ecx);
    esi = eax;
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2C59u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2C59: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B2C60
 * Original: 0x000B2C60 - 0x000B2CA1 (65 bytes, 13 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2C60(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2C60: ;
    PUSH32(esp, 0x000B2C65u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2C65: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B2C79u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B2C79: ;
    eax = MEM32(0x6A3B5C);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    MEM32(0x6A3B58) = 0x47E;
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2C9Bu); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2C9B: ;
    eax = 1;
    esp += 4; return; /* ret */

}

/**
 * sub_000B2CB0
 * Original: 0x000B2CB0 - 0x000B2CFC (76 bytes, 18 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2CB0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2CB0: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000B2CB6u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2CB6: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B2CCAu); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B2CCA: ;
    ecx = MEM32(esp + 0x14);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(0x6A3B58) = 0x487;
    PUSH32(esp, 0x000B2CE0u); RECOMP_ABI_CALL(0x000B0840u, sub_000B0840); /* call 0x000B0840 */

loc_000B2CE0: ;
    MEM32(0x6A3B60) = 0;
    esi = eax;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B2CF7u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2CF7: ;
    SET_LO16(eax, LO16(esi));
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B2D00
 * Original: 0x000B2D00 - 0x000B2D5E (94 bytes, 25 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2D00(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2D00: ;
    eax = MEM32(0x3FF1F0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B2D58; /* je: equal / zero */

loc_000B2D09: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000B2D10u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2D10: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B2D24u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B2D24: ;
    edi = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(0x6A3B58) = 0x4D0;
    PUSH32(esp, 0x000B2D3Cu); RECOMP_ABI_CALL(0x000B1010u, sub_000B1010); /* call 0x000B1010 */

loc_000B2D3C: ;
    esi = eax;
    eax = MEM32(0x6A3B5C);
    PUSH32(esp, eax);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2D53u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2D53: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B2D58: ;
    eax = 1;
    esp += 4; return; /* ret */

}

/**
 * sub_000B2D60
 * Original: 0x000B2D60 - 0x000B2DB5 (85 bytes, 20 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2D60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2D60: ;
    PUSH32(esp, 0x000B2D65u); RECOMP_ABI_CALL(0x000AA430u, sub_000AA430); /* call 0x000AA430 */

loc_000B2D65: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x3B8288);
    PUSH32(esp, 0x6A3A58);
    PUSH32(esp, 0x000B2D79u); RECOMP_ABI_CALL(0x0031A320u, sub_0031A320); /* call 0x0031A320 */

loc_000B2D79: ;
    eax = MEM32(0x3FF1F0);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x6A3B58) = 0x4E6;
    if (CMP_EQ(_fa, _fb)) goto loc_000B2D9E; /* je: equal / zero */

loc_000B2D8F: ;
    ecx = MEM32(0x6A3C44);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B2D9E; /* je: equal / zero */

loc_000B2D99: ;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x000B2D9Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B2D9Bu); } /* indirect call */
    }

loc_000B2D9E: ;
    ecx = MEM32(0x6A3B5C);
    PUSH32(esp, ecx);
    MEM32(0x6A3B60) = 0;
    PUSH32(esp, 0x000B2DB4u); RECOMP_ABI_CALL(0x003129ACu, sub_003129AC); /* call 0x003129AC */

loc_000B2DB4: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B2DC0
 * Original: 0x000B2DC0 - 0x000B2DFB (59 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2DC0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2DC0: ;
    eax = MEM32(0x3FC60C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B2DCE; /* jne: not equal / not zero */

loc_000B2DC9: ;
    PUSH32(esp, 0x000B2DCEu); RECOMP_ABI_CALL(0x00092EA0u, sub_00092EA0); /* call 0x00092EA0 */

loc_000B2DCE: ;
    edx = 0x14;
    ecx = eax;
    PUSH32(esp, 0x000B2DDAu); RECOMP_ABI_CALL(0x00015830u, sub_00015830); /* call 0x00015830 */

loc_000B2DDA: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B2DDF; /* jne: not equal / not zero */

loc_000B2DDE: ;
    esp += 4; return; /* ret */

loc_000B2DDF: ;
    ecx = MEM32(esp + 4);
    edx = MEM32(esp + 8);
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0xC);
    MEM32(eax + 4) = edx;
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = 0x112233;
    esp += 4; return; /* ret */

}

/**
 * sub_000B2E00
 * Original: 0x000B2E00 - 0x000B2E3E (62 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000B2E00(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B2E00: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B2E3B; /* je: equal / zero */

loc_000B2E04: ;
    _fa = (uint32_t)(MEM32(eax + 0xC)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x112233) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0xC), 0x112233 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B2E3B; /* jne: not equal / not zero */

loc_000B2E0D: ;
    ecx = MEM32(eax + 8);
    PUSH32(esp, esi);
    esi = MEM32(eax);
    edx = ecx;
    PUSH32(esp, edi);
    edi = MEM32(eax + 4);
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    ecx = edx;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    { uint64_t _n = (uint64_t)ecx * 1u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*1u) = MEM8(esi + _i*1u); }
      esi += ecx * 1u; edi += ecx * 1u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(1);
      for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*_st) = MEM8(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsb */
    esi = eax;
    MEM32(eax + 0xC) = 0x44556677;
    PUSH32(esp, 0x000B2E33u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B2E33: ;
    POP32(esp, edi);
    eax = 3;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B2E3B: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B2E40
 * Original: 0x000B2E40 - 0x000B2ED3 (147 bytes, 34 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2E40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B2E40: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    eax = MEM32(esp + 0x410);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 3 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000B2E9D; /* ja: above (unsigned >) */

loc_000B2E5E: ;
    edi = edi;

loc_000B2E60: ;
    { uint32_t _jt = MEM32(eax * 4 + 0xB2ED4); /* switch: 4 entries, 2 targets */
    if (_jt == 0x000B2E67u) goto loc_000B2E67;
    if (_jt == 0x000B2E6Eu) goto loc_000B2E6E;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000B2E67: ;
    eax = 1;
    goto loc_000B2E60;

loc_000B2E6E: ;
    eax = MEM32(0x3FC60C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B2E7C; /* jne: not equal / not zero */

loc_000B2E77: ;
    PUSH32(esp, 0x000B2E7Cu); RECOMP_ABI_CALL(0x00092EA0u, sub_00092EA0); /* call 0x00092EA0 */

loc_000B2E7C: ;
    edx = MEM32(esp + 0x408);
    ecx = eax;
    PUSH32(esp, 0x000B2E8Au); RECOMP_ABI_CALL(0x00015830u, sub_00015830); /* call 0x00015830 */

loc_000B2E8A: ;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B2E96u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B2E96: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B2E9D: ;
    PUSH32(esp, 0x88);
    PUSH32(esp, 0x3B82E8);
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B2EBBu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B2EBB: ;
    ecx = MEM32(esp + 0x414);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000B2ECCu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B2ECC: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B2EF0
 * Original: 0x000B2EF0 - 0x000B2F77 (135 bytes, 32 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2EF0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B2EF0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    eax = MEM32(esp + 0x40C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 3 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000B2F43; /* ja: above (unsigned >) */

loc_000B2F0E: ;
    edi = edi;

loc_000B2F10: ;
    { uint32_t _jt = MEM32(eax * 4 + 0xB2F78); /* switch: 4 entries, 2 targets */
    if (_jt == 0x000B2F17u) goto loc_000B2F17;
    if (_jt == 0x000B2F1Eu) goto loc_000B2F1E;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000B2F17: ;
    eax = 1;
    goto loc_000B2F10;

loc_000B2F1E: ;
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x40C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B2F2F; /* je: equal / zero */

loc_000B2F2A: ;
    PUSH32(esp, 0x000B2F2Fu); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B2F2F: ;
    POP32(esp, esi);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B2F3Cu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B2F3C: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B2F43: ;
    PUSH32(esp, 0xAC);
    PUSH32(esp, 0x3B82E8);
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B2F61u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B2F61: ;
    ecx = MEM32(esp + 0x414);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000B2F70u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B2F70: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B2F90
 * Original: 0x000B2F90 - 0x000B3057 (199 bytes, 58 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B2F90(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B2F90: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    eax = MEM32(0x3FC60C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x40C);
    PUSH32(esp, esi);
    if (CMP_NE(_fa, _fb)) goto loc_000B2FB9; /* jne: not equal / not zero */

loc_000B2FB4: ;
    PUSH32(esp, 0x000B2FB9u); RECOMP_ABI_CALL(0x00092EA0u, sub_00092EA0); /* call 0x00092EA0 */

loc_000B2FB9: ;
    edx = 0xC;
    ecx = eax;
    PUSH32(esp, 0x000B2FC5u); RECOMP_ABI_CALL(0x00015830u, sub_00015830); /* call 0x00015830 */

loc_000B2FC5: ;
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3040; /* je: equal / zero */

loc_000B2FCB: ;
    eax = MEM32(esp + 0x414);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 3 (32-bit) */
    MEM32(esi) = 0x11223344;
    MEM32(esi + 4) = eax;
    if (CMP_A(_fa, _fb)) goto loc_000B301A; /* ja: above (unsigned >) */

loc_000B2FE0: ;
    { uint32_t _jt = MEM32(eax * 4 + 0xB3058); /* switch: 4 entries, 2 targets */
    if (_jt == 0x000B2FE7u) goto loc_000B2FE7;
    if (_jt == 0x000B2FF1u) goto loc_000B2FF1;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000B2FE7: ;
    PUSH32(esp, edi);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x000B2FEFu); RECOMP_ABI_CALL(0x000B3230u, sub_000B3230); /* call 0x000B3230 */

loc_000B2FEF: ;
    goto loc_000B2FF9;

loc_000B2FF1: ;
    PUSH32(esp, edi);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x000B2FF9u); RECOMP_ABI_CALL(0x000B2DC0u, sub_000B2DC0); /* call 0x000B2DC0 */

loc_000B2FF9: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esi + 8) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000B303B; /* je: equal / zero */

loc_000B3003: ;
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B3013u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B3013: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B301A: ;
    PUSH32(esp, 0xDF);
    PUSH32(esp, 0x3B82E8);
    PUSH32(esp, 0x3B42D0);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B3038u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B3038: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B303B: ;
    PUSH32(esp, 0x000B3040u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B3040: ;
    ecx = MEM32(esp + 0x408);
    POP32(esp, esi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebp);
    PUSH32(esp, 0x000B3050u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B3050: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B3070
 * Original: 0x000B3070 - 0x000B30EE (126 bytes, 44 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3070(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B3070: ;
    PUSH32(esp, esi);
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B30EA; /* je: equal / zero */

loc_000B3077: ;
    _fa = (uint32_t)(MEM32(esi)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x11223344) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi), 0x11223344 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B30EA; /* jne: not equal / not zero */

loc_000B307F: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 3 (32-bit) */
    PUSH32(esp, edi);
    if (CMP_A(_fa, _fb)) goto loc_000B30C1; /* ja: above (unsigned >) */

loc_000B3088: ;
    { uint32_t _jt = MEM32(eax * 4 + 0xB30F0); /* switch: 4 entries, 2 targets */
    if (_jt == 0x000B308Fu) goto loc_000B308F;
    if (_jt == 0x000B30B7u) goto loc_000B30B7;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000B308F: ;
    eax = MEM32(esi + 8);
    PUSH32(esp, 0x000B3097u); RECOMP_ABI_CALL(0x000B32B0u, sub_000B32B0); /* call 0x000B32B0 */

loc_000B3097: ;
    edi = eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 1 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B30A7; /* je: equal / zero */

loc_000B309E: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B30A7; /* je: equal / zero */

loc_000B30A2: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B30B2; /* jne: not equal / not zero */

loc_000B30A7: ;
    MEM32(esi) = 0x55667788;
    PUSH32(esp, 0x000B30B2u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B30B2: ;
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B30B7: ;
    eax = MEM32(esi + 8);
    PUSH32(esp, 0x000B30BFu); RECOMP_ABI_CALL(0x000B2E00u, sub_000B2E00); /* call 0x000B2E00 */

loc_000B30BF: ;
    goto loc_000B3097;

loc_000B30C1: ;
    PUSH32(esp, 0x11D);
    ecx = 0x3B82E8;
    edx = 0x3B42D0;
    PUSH32(esp, 0x000B30D5u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000B30D5: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esi) = 0x55667788;
    PUSH32(esp, 0x000B30E5u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B30E5: ;
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B30EA: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B30EE
 * Original: 0x000B30EE - 0x000B3100 (18 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B30EE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B30EE: ;
    edi = edi;

    g_seh_ebp = ebp; sub_000B3100(); return; /* fallthrough 0x000B3100 */

}

/**
 * sub_000B3100
 * Original: 0x000B3100 - 0x000B31C6 (198 bytes, 45 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3100(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B3100: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    eax = MEM32(esp + 0x414);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 3 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000B3190; /* ja: above (unsigned >) */

loc_000B311E: ;
    { uint32_t _jt = MEM32(eax * 4 + 0xB31C8); /* switch: 4 entries, 2 targets */
    if (_jt == 0x000B3125u) goto loc_000B3125;
    if (_jt == 0x000B315Au) goto loc_000B315A;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000B3125: ;
    eax = MEM32(esp + 0x410);
    ecx = MEM32(esp + 0x40C);
    edx = MEM32(esp + 0x408);
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B3144u); RECOMP_ABI_CALL(0x000B3100u, sub_000B3100); /* call 0x000B3100 */

loc_000B3144: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B3153u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B3153: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B315A: ;
    ecx = MEM32(esp + 0x408);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B31B1; /* je: equal / zero */

loc_000B3166: ;
    eax = MEM32(esp + 0x40C);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x414);
    PUSH32(esp, 0x000B317Au); RECOMP_ABI_CALL(0x000D5540u, sub_000D5540); /* call 0x000D5540 */

loc_000B317A: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B3189u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B3189: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B3190: ;
    PUSH32(esp, 0x150);
    PUSH32(esp, 0x3B82E8);
    PUSH32(esp, 0x3B42D0);
    ecx = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B31AEu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B31AE: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B31B1: ;
    ecx = MEM32(esp + 0x400);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000B31BFu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B31BF: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B31C6
 * Original: 0x000B31C6 - 0x000B31E0 (26 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B31C6(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B31C6: ;
    edi = edi;
    eax = eax & 0x5A000B31;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(ebx) = MEM32(ebx) ^ ecx;
    _fa = (uint32_t)(MEM32(ebx)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(HI8(eax)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    MEM8(0x25000B31) = MEM8(0x25000B31) + HI8(eax);
    _fa = (uint32_t)(MEM8(0x25000B31)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    MEM32(ebx) = MEM32(ebx) ^ ecx;
    _fa = (uint32_t)(MEM32(ebx)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(LO8(ecx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_HI8(eax, HI8(eax) + LO8(ecx));
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */
    /* int3: debug-trap slide byte, stepped over */

}

/**
 * sub_000B31E0
 * Original: 0x000B31E0 - 0x000B322E (78 bytes, 30 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B31E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B31E0: ;
    ecx = MEM32(eax + 4);
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000B3216; /* je: equal / zero */

loc_000B31E6: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - 0xC;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000B3205; /* je: equal / zero */

loc_000B31EB: ;
    PUSH32(esp, 0x2C);

loc_000B31ED: ;
    ecx = 0x3B8340;
    edx = 0x3B42D0;
    PUSH32(esp, 0x000B31FCu); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000B31FC: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0xFFFFFFFEu;
    esp += 4; return; /* ret */

loc_000B3205: ;
    ecx = MEM32(eax + 0x2C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3210; /* je: equal / zero */

loc_000B320C: ;
    PUSH32(esp, 0x26);
    goto loc_000B31ED;

loc_000B3210: ;
    eax = 1;
    esp += 4; return; /* ret */

loc_000B3216: ;
    ecx = MEM32(eax + 0x24);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3221; /* je: equal / zero */

loc_000B321D: ;
    PUSH32(esp, 0x1A);
    goto loc_000B31ED;

loc_000B3221: ;
    edx = MEM32(eax + 0x28);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    eax = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_000B3230
 * Original: 0x000B3230 - 0x000B32A4 (116 bytes, 38 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3230(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B3230: ;
    eax = MEM32(0x3FC60C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B323E; /* jne: not equal / not zero */

loc_000B3239: ;
    PUSH32(esp, 0x000B323Eu); RECOMP_ABI_CALL(0x00092EA0u, sub_00092EA0); /* call 0x00092EA0 */

loc_000B323E: ;
    PUSH32(esp, esi);
    edx = 8;
    ecx = eax;
    PUSH32(esp, 0x000B324Bu); RECOMP_ABI_CALL(0x00015830u, sub_00015830); /* call 0x00015830 */

loc_000B324B: ;
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B329C; /* je: equal / zero */

loc_000B3251: ;
    MEM32(esi) = 0x11223344;
    eax = MEM32(0x3FC60C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3265; /* jne: not equal / not zero */

loc_000B3260: ;
    PUSH32(esp, 0x000B3265u); RECOMP_ABI_CALL(0x00092EA0u, sub_00092EA0); /* call 0x00092EA0 */

loc_000B3265: ;
    edx = 0x14;
    ecx = eax;
    PUSH32(esp, 0x000B3271u); RECOMP_ABI_CALL(0x00015830u, sub_00015830); /* call 0x00015830 */

loc_000B3271: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3290; /* je: equal / zero */

loc_000B3275: ;
    ecx = MEM32(esp + 8);
    edx = MEM32(esp + 0xC);
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x10);
    MEM32(eax + 4) = edx;
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = 0x112233;

loc_000B3290: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esi + 4) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B32A0; /* jne: not equal / not zero */

loc_000B3297: ;
    PUSH32(esp, 0x000B329Cu); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B329C: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B32A0: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B3237
 * Original: 0x000B3237 - 0x000B32A4 (109 bytes, 36 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3237(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B3237: ;
    if (_flags /* jne: not equal / not zero */) goto loc_000B323E;

loc_000B3239: ;
    PUSH32(esp, 0x000B323Eu); RECOMP_ABI_CALL(0x00092EA0u, sub_00092EA0); /* call 0x00092EA0 */

loc_000B323E: ;
    PUSH32(esp, esi);
    edx = 8;
    ecx = eax;
    PUSH32(esp, 0x000B324Bu); RECOMP_ABI_CALL(0x00015830u, sub_00015830); /* call 0x00015830 */

loc_000B324B: ;
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B329C; /* je: equal / zero */

loc_000B3251: ;
    MEM32(esi) = 0x11223344;
    eax = MEM32(0x3FC60C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3265; /* jne: not equal / not zero */

loc_000B3260: ;
    PUSH32(esp, 0x000B3265u); RECOMP_ABI_CALL(0x00092EA0u, sub_00092EA0); /* call 0x00092EA0 */

loc_000B3265: ;
    edx = 0x14;
    ecx = eax;
    PUSH32(esp, 0x000B3271u); RECOMP_ABI_CALL(0x00015830u, sub_00015830); /* call 0x00015830 */

loc_000B3271: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3290; /* je: equal / zero */

loc_000B3275: ;
    ecx = MEM32(esp + 8);
    edx = MEM32(esp + 0xC);
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x10);
    MEM32(eax + 4) = edx;
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = 0x112233;

loc_000B3290: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esi + 4) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B32A0; /* jne: not equal / not zero */

loc_000B3297: ;
    PUSH32(esp, 0x000B329Cu); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B329C: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B32A0: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B32B0
 * Original: 0x000B32B0 - 0x000B32EC (60 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B32B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B32B0: ;
    PUSH32(esp, esi);
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B32E8; /* je: equal / zero */

loc_000B32B7: ;
    _fa = (uint32_t)(MEM32(esi)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x11223344) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi), 0x11223344 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B32E8; /* jne: not equal / not zero */

loc_000B32BF: ;
    eax = MEM32(esi + 4);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000B32C8u); RECOMP_ABI_CALL(0x000B2E00u, sub_000B2E00); /* call 0x000B2E00 */

loc_000B32C8: ;
    edi = eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 1 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B32D8; /* je: equal / zero */

loc_000B32CF: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B32D8; /* je: equal / zero */

loc_000B32D3: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B32E3; /* jne: not equal / not zero */

loc_000B32D8: ;
    MEM32(esi) = 0x55667788;
    PUSH32(esp, 0x000B32E3u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B32E3: ;
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B32E8: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B32F0
 * Original: 0x000B32F0 - 0x000B341D (301 bytes, 94 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B32F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B32F0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    eax = MEM32(esi + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B332A; /* jne: not equal / not zero */

loc_000B3309: ;
    PUSH32(esp, 0x8C);
    PUSH32(esp, 0x3B84C0);
    PUSH32(esp, 0x3B84A8);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B3327u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B3327: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B332A: ;
    eax = MEM32(esi + 0xC);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esi + 0xC) = eax;
    ecx = eax;
    eax = MEM32(esi);
    edx = MEM32(eax + 0x10);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B33CD; /* je: equal / zero */

loc_000B3340: ;
    edx = MEM32(esi + 0x14);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B33CD; /* jne: not equal / not zero */

loc_000B334B: ;
    edx = MEM32(eax + 0x18);
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000B336A; /* jbe: below or equal (unsigned <=) */

loc_000B3353: ;
    PUSH32(esp, 0x94);
    ecx = 0x3B84C0;
    edx = 0x3B8450;
    PUSH32(esp, 0x000B3367u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000B3367: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B336A: ;
    eax = MEM32(esi);
    ecx = MEM32(eax + 0x18);
    edx = MEM32(esi + 0xC);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B33D2; /* jne: not equal / not zero */

loc_000B3377: ;
    ecx = MEM32(eax + 0x1C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3381; /* je: equal / zero */

loc_000B337E: ;
    MEM32(esi + 0x10) = MEM32(esi + 0x10) + 1;
    _fa = (uint32_t)(MEM32(esi + 0x10)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000B3381: ;
    edx = MEM32(eax + 0x1C);
    eax = MEM32(esi + 0x10);
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000B33A3; /* jbe: below or equal (unsigned <=) */

loc_000B338C: ;
    PUSH32(esp, 0x9D);
    ecx = 0x3B84C0;
    edx = 0x3B83F8;
    PUSH32(esp, 0x000B33A0u); RECOMP_ABI_CALL(0x000D50C0u, sub_000D50C0); /* call 0x000D50C0 */

loc_000B33A0: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B33A3: ;
    eax = MEM32(esi);
    ecx = MEM32(eax + 0x1C);
    edx = MEM32(esi + 0x10);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B33BF; /* jne: not equal / not zero */

loc_000B33B0: ;
    edx = MEM32(esi + 0xC);
    MEM32(esi + 0x14) = 1;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(eax + 0x20)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, MEM32(eax + 0x20) (32-bit) */
    goto loc_000B33D0;

loc_000B33BF: ;
    ecx = MEM32(eax + 0x14);
    MEM32(esi + 0xC) = ecx;
    edx = MEM32(eax + 0x28);
    MEM32(esi + 0x74) = edx;
    goto loc_000B33D2;

loc_000B33CD: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(eax + 0x20)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(eax + 0x20) (32-bit) */

loc_000B33D0: ;
    if (CMP_AE(_fa, _fb)) goto loc_000B33FC; /* jae: above or equal (unsigned >=) */

loc_000B33D2: ;
    edx = MEM32(eax + 0x2C);
    ecx = MEM32(esi + 0xC);
    eax = edx + ecx * 4;
    ecx = MEM32(esi + 4);
    eax = MEM32(eax);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    edx = esi + 0x1C;
    PUSH32(esp, edx);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B33EFu); RECOMP_ABI_CALL(0x000AB450u, sub_000AB450); /* call 0x000AB450 */

loc_000B33EF: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    MEM32(esi + 8) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B340A; /* jne: not equal / not zero */

loc_000B33FA: ;
    goto loc_000B3403;

loc_000B33FC: ;
    MEM32(esi + 8) = 0xFFFFFFFFu;

loc_000B3403: ;
    MEM32(esi + 0x18) = 0;

loc_000B340A: ;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B3416u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B3416: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B3420
 * Original: 0x000B3420 - 0x000B346F (79 bytes, 18 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3420(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B3420: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 0x400) = eax;
    eax = MEM32(0x3FF1FC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B345C; /* je: equal / zero */

loc_000B343B: ;
    PUSH32(esp, 0x102);
    PUSH32(esp, 0x3B84C0);
    PUSH32(esp, 0x3B83B8);
    eax = esp + 0xC;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B3459u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B3459: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B345C: ;
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B3468u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B3468: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B3470
 * Original: 0x000B3470 - 0x000B34F5 (133 bytes, 35 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3470(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B3470: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x40C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x404) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B34AF; /* jne: not equal / not zero */

loc_000B348E: ;
    PUSH32(esp, 0x118);
    PUSH32(esp, 0x3B84C0);
    PUSH32(esp, 0x3B7424);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B34ACu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B34AC: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B34AF: ;
    _fa = (uint32_t)(MEM32(esi + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 4), 4 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B34D6; /* je: equal / zero */

loc_000B34B5: ;
    PUSH32(esp, 0x119);
    PUSH32(esp, 0x3B84C0);
    PUSH32(esp, 0x3B8394);
    ecx = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B34D3u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B34D3: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B34D6: ;
    edx = MEM32(esi + 0x10);
    ecx = MEM32(esp + 0x404);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    POP32(esp, esi);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, 0x000B34EEu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B34EE: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B3500
 * Original: 0x000B3500 - 0x000B35AE (174 bytes, 53 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3500(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B3500: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x40C);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x414);
    PUSH32(esp, esi);
    MEM32(esp + 0x40C) = eax;
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_000B3549; /* jne: not equal / not zero */

loc_000B3528: ;
    PUSH32(esp, 0x140);
    PUSH32(esp, 0x3B84C0);
    PUSH32(esp, 0x3B7424);
    eax = esp + 0x1C;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B3546u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B3546: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B3549: ;
    _fa = (uint32_t)(MEM32(ebx + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx + 4), 4 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3570; /* je: equal / zero */

loc_000B354F: ;
    PUSH32(esp, 0x141);
    PUSH32(esp, 0x3B84C0);
    PUSH32(esp, 0x3B8394);
    ecx = esp + 0x1C;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B356Du); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B356D: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B3570: ;
    eax = MEM32(ebx + 0x30);
    edi = MEM32(ebx + 0x2C);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000B3597; /* jle: less or equal (signed <=) */

loc_000B357C: ;
    /* nop */

loc_000B3580: ;
    edx = MEM32(edi);
    PUSH32(esp, ebp);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B3589u); RECOMP_ABI_CALL(0x000AB240u, sub_000AB240); /* call 0x000AB240 */

loc_000B3589: ;
    eax = MEM32(ebx + 0x30);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000B3580; /* jl: less (signed <) */

loc_000B3597: ;
    ecx = MEM32(esp + 0x410);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    PUSH32(esp, 0x000B35A7u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B35A7: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B35B0
 * Original: 0x000B35B0 - 0x000B3717 (359 bytes, 117 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B35B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B35B0: ;
    eax = MEM32(0x3FC60C);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B35C5; /* jne: not equal / not zero */

loc_000B35C0: ;
    PUSH32(esp, 0x000B35C5u); RECOMP_ABI_CALL(0x00092EA0u, sub_00092EA0); /* call 0x00092EA0 */

loc_000B35C5: ;
    edx = 0x84;
    ecx = eax;
    PUSH32(esp, 0x000B35D1u); RECOMP_ABI_CALL(0x00015830u, sub_00015830); /* call 0x00015830 */

loc_000B35D1: ;
    ebx = eax;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ebp (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B35E0; /* jne: not equal / not zero */

loc_000B35D7: ;
    POP32(esp, ebp);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B35E0: ;
    MEM32(ebx + 0x7C) = ebp;
    MEM32(ebx + 0x80) = ebp;
    MEM32(ebx + 0x78) = ebp;
    eax = MEM32(0x3FF1F8);
    MEM32(ebx + 0x7C) = eax;
    MEM32(ebx + 0x80) = 0x3FF1F4;
    _fa = (uint32_t)(MEM32(0x3FF1F4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x3FF1F4), ebp (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B360E; /* jne: not equal / not zero */

loc_000B3606: ;
    MEM32(0x3FF1F4) = ebx;
    goto loc_000B3617;

loc_000B360E: ;
    ecx = MEM32(0x3FF1F8);
    MEM32(ecx + 0x78) = ebx;

loc_000B3617: ;
    eax = MEM32(esp + 0x64);
    edx = MEM32(esp + 0x6C);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x6C);
    MEM32(0x3FF1F8) = ebx;
    PUSH32(esp, edi);
    MEM32(0x3FF1FC) = MEM32(0x3FF1FC) + 1;
    _fa = (uint32_t)(MEM32(0x3FF1FC)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(ebx) = eax;
    MEM32(ebx + 4) = edx;
    MEM32(ebx + 0xC) = ebp;
    MEM32(ebx + 0x10) = ebp;
    MEM32(ebx + 0x14) = ebp;
    MEM32(ebx + 8) = 0xFFFFFFFFu;
    MEM32(ebx + 0x74) = ebp;
    edx = MEM32(eax + 0x2C);
    ecx = 0x16;
    edi = esp + 0x10;
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    ecx = MEM32(ebx);
    eax = MEM32(esp + 0x14);
    _fb = (uint32_t)(MEM32(ecx + 8)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + MEM32(ecx + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFA00000u) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFA00000u (32-bit) */
    MEM32(esp + 0x14) = eax;
    if (CMP_GE(_fas, _fbs)) goto loc_000B3673; /* jge: greater or equal (signed >=) */

loc_000B366B: ;
    MEM32(esp + 0x14) = 0xFFA00000u;

loc_000B3673: ;
    eax = MEM32(esp + 0x74);
    PUSH32(esp, ebp);
    ecx = 0x16;
    esi = esp + 0x14;
    edi = ebx + 0x1C;
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    edx = MEM32(edx);
    PUSH32(esp, eax);
    ecx = esp + 0x18;
    PUSH32(esp, ecx);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B3696u); RECOMP_ABI_CALL(0x000AB450u, sub_000AB450); /* call 0x000AB450 */

loc_000B3696: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    MEM32(ebx + 8) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B3706; /* jne: not equal / not zero */

loc_000B36A1: ;
    eax = MEM32(ebx + 0x78);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B36AE; /* je: equal / zero */

loc_000B36A8: ;
    ecx = MEM32(ebx + 0x7C);
    MEM32(eax + 0x7C) = ecx;

loc_000B36AE: ;
    eax = MEM32(ebx + 0x7C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B36BB; /* je: equal / zero */

loc_000B36B5: ;
    edx = MEM32(ebx + 0x78);
    MEM32(eax + 0x78) = edx;

loc_000B36BB: ;
    eax = MEM32(ebx + 0x80);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B36E8; /* je: equal / zero */

loc_000B36C5: ;
    MEM32(eax + 8) = MEM32(eax + 8) - 1;
    _fa = (uint32_t)(MEM32(eax + 8)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = MEM32(ebx + 0x80);
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B36D7; /* jne: not equal / not zero */

loc_000B36D2: ;
    ecx = MEM32(ebx + 0x78);
    MEM32(eax) = ecx;

loc_000B36D7: ;
    eax = MEM32(ebx + 0x80);
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 4), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B36E8; /* jne: not equal / not zero */

loc_000B36E2: ;
    edx = MEM32(ebx + 0x7C);
    MEM32(eax + 4) = edx;

loc_000B36E8: ;
    esi = ebx;
    MEM32(ebx + 0x78) = ebp;
    MEM32(ebx + 0x7C) = ebp;
    MEM32(ebx + 0x80) = ebp;
    PUSH32(esp, 0x000B36FBu); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B36FB: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B3706: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(ebx + 0x18) = 1;
    eax = ebx;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B3689
 * Original: 0x000B3689 - 0x000B3717 (142 bytes, 53 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3689(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B3689: ;
    ecx = esp + 0x18;
    PUSH32(esp, ecx);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B3696u); RECOMP_ABI_CALL(0x000AB450u, sub_000AB450); /* call 0x000AB450 */

loc_000B3696: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    MEM32(ebx + 8) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000B3706; /* jne: not equal / not zero */

loc_000B36A1: ;
    eax = MEM32(ebx + 0x78);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B36AE; /* je: equal / zero */

loc_000B36A8: ;
    ecx = MEM32(ebx + 0x7C);
    MEM32(eax + 0x7C) = ecx;

loc_000B36AE: ;
    eax = MEM32(ebx + 0x7C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B36BB; /* je: equal / zero */

loc_000B36B5: ;
    edx = MEM32(ebx + 0x78);
    MEM32(eax + 0x78) = edx;

loc_000B36BB: ;
    eax = MEM32(ebx + 0x80);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B36E8; /* je: equal / zero */

loc_000B36C5: ;
    MEM32(eax + 8) = MEM32(eax + 8) - 1;
    _fa = (uint32_t)(MEM32(eax + 8)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = MEM32(ebx + 0x80);
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B36D7; /* jne: not equal / not zero */

loc_000B36D2: ;
    ecx = MEM32(ebx + 0x78);
    MEM32(eax) = ecx;

loc_000B36D7: ;
    eax = MEM32(ebx + 0x80);
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 4), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B36E8; /* jne: not equal / not zero */

loc_000B36E2: ;
    edx = MEM32(ebx + 0x7C);
    MEM32(eax + 4) = edx;

loc_000B36E8: ;
    esi = ebx;
    MEM32(ebx + 0x78) = ebp;
    MEM32(ebx + 0x7C) = ebp;
    MEM32(ebx + 0x80) = ebp;
    PUSH32(esp, 0x000B36FBu); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B36FB: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B3706: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(ebx + 0x18) = 1;
    eax = ebx;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B3720
 * Original: 0x000B3720 - 0x000B3875 (341 bytes, 118 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3720(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B3720: ;
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x60);
    eax = MEM32(ebx + 0x18);
    PUSH32(esp, ebp);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    PUSH32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_000B3794; /* je: equal / zero */

loc_000B3733: ;
    edx = MEM32(esp + 0x6C);
    PUSH32(esp, edi);
    ecx = 0x16;
    esi = edx;
    edi = esp + 0x10;
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    ecx = MEM32(ebx);
    eax = MEM32(esp + 0x14);
    _fb = (uint32_t)(MEM32(ecx + 8)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + MEM32(ecx + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFA00000u) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFA00000u (32-bit) */
    MEM32(esp + 0x14) = eax;
    if (CMP_GE(_fas, _fbs)) goto loc_000B3761; /* jge: greater or equal (signed >=) */

loc_000B3759: ;
    MEM32(esp + 0x14) = 0xFFA00000u;

loc_000B3761: ;
    _fa = (uint32_t)(MEM32(ebx + 0x68)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx + 0x68), ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3780; /* je: equal / zero */

loc_000B3766: ;
    _fa = (uint32_t)(MEM32(edx + 0x4C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edx + 0x4C), ebp (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3780; /* jne: not equal / not zero */

loc_000B376B: ;
    edx = MEM32(ebx + 0x68);
    eax = MEM32(ebx + 0x6C);
    ecx = MEM32(ebx + 0x70);
    MEM32(esp + 0x5C) = edx;
    MEM32(esp + 0x60) = eax;
    MEM32(esp + 0x64) = ecx;

loc_000B3780: ;
    ecx = 0x16;
    esi = esp + 0x10;
    edi = ebx + 0x1C;
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    _fa = (uint32_t)(MEM32(ebx + 0x18)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx + 0x18), ebp (32-bit) */
    POP32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_000B37E1; /* jne: not equal / not zero */

loc_000B3794: ;
    eax = MEM32(ebx + 0x78);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B37A1; /* je: equal / zero */

loc_000B379B: ;
    edx = MEM32(ebx + 0x7C);
    MEM32(eax + 0x7C) = edx;

loc_000B37A1: ;
    eax = MEM32(ebx + 0x7C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B37AE; /* je: equal / zero */

loc_000B37A8: ;
    ecx = MEM32(ebx + 0x78);
    MEM32(eax + 0x78) = ecx;

loc_000B37AE: ;
    eax = MEM32(ebx + 0x80);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B384D; /* je: equal / zero */

loc_000B37BC: ;
    MEM32(eax + 8) = MEM32(eax + 8) - 1;
    _fa = (uint32_t)(MEM32(eax + 8)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = MEM32(ebx + 0x80);
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B37CE; /* jne: not equal / not zero */

loc_000B37C9: ;
    edx = MEM32(ebx + 0x78);
    MEM32(eax) = edx;

loc_000B37CE: ;
    eax = MEM32(ebx + 0x80);
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 4), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B384D; /* jne: not equal / not zero */

loc_000B37D9: ;
    ecx = MEM32(ebx + 0x7C);
    MEM32(eax + 4) = ecx;
    goto loc_000B384D;

loc_000B37E1: ;
    edx = MEM32(esp + 0x70);
    ecx = MEM32(ebx + 8);
    PUSH32(esp, edx);
    eax = esp + 0x10;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B37F3u); RECOMP_ABI_CALL(0x000AB5F0u, sub_000AB5F0); /* call 0x000AB5F0 */

loc_000B37F3: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3869; /* jne: not equal / not zero */

loc_000B37FA: ;
    esi = ebx;
    PUSH32(esp, 0x000B3801u); RECOMP_ABI_CALL(0x000B32F0u, sub_000B32F0); /* call 0x000B32F0 */

loc_000B3801: ;
    _fa = (uint32_t)(MEM32(ebx + 0x18)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx + 0x18), ebp (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3869; /* jne: not equal / not zero */

loc_000B3806: ;
    eax = MEM32(ebx + 0x78);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3813; /* je: equal / zero */

loc_000B380D: ;
    ecx = MEM32(ebx + 0x7C);
    MEM32(eax + 0x7C) = ecx;

loc_000B3813: ;
    eax = MEM32(ebx + 0x7C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3820; /* je: equal / zero */

loc_000B381A: ;
    edx = MEM32(ebx + 0x78);
    MEM32(eax + 0x78) = edx;

loc_000B3820: ;
    eax = MEM32(ebx + 0x80);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B384D; /* je: equal / zero */

loc_000B382A: ;
    MEM32(eax + 8) = MEM32(eax + 8) - 1;
    _fa = (uint32_t)(MEM32(eax + 8)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = MEM32(ebx + 0x80);
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B383C; /* jne: not equal / not zero */

loc_000B3837: ;
    ecx = MEM32(ebx + 0x78);
    MEM32(eax) = ecx;

loc_000B383C: ;
    eax = MEM32(ebx + 0x80);
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 4), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B384D; /* jne: not equal / not zero */

loc_000B3847: ;
    edx = MEM32(ebx + 0x7C);
    MEM32(eax + 4) = edx;

loc_000B384D: ;
    esi = ebx;
    MEM32(ebx + 0x78) = ebp;
    MEM32(ebx + 0x7C) = ebp;
    MEM32(ebx + 0x80) = ebp;
    PUSH32(esp, 0x000B3860u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B3860: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B3869: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 1;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B37CE
 * Original: 0x000B37CE - 0x000B3875 (167 bytes, 60 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B37CE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B37CE: ;
    eax = MEM32(ebx + 0x80);
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 4), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B384D; /* jne: not equal / not zero */

loc_000B37D9: ;
    ecx = MEM32(ebx + 0x7C);
    MEM32(eax + 4) = ecx;
    goto loc_000B384D;

    edx = MEM32(esp + 0x70);
    ecx = MEM32(ebx + 8);
    PUSH32(esp, edx);
    eax = esp + 0x10;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B37F3u); RECOMP_ABI_CALL(0x000AB5F0u, sub_000AB5F0); /* call 0x000AB5F0 */

loc_000B37F3: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3869; /* jne: not equal / not zero */

loc_000B37FA: ;
    esi = ebx;
    PUSH32(esp, 0x000B3801u); RECOMP_ABI_CALL(0x000B32F0u, sub_000B32F0); /* call 0x000B32F0 */

loc_000B3801: ;
    _fa = (uint32_t)(MEM32(ebx + 0x18)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx + 0x18), ebp (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3869; /* jne: not equal / not zero */

loc_000B3806: ;
    eax = MEM32(ebx + 0x78);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3813; /* je: equal / zero */

loc_000B380D: ;
    ecx = MEM32(ebx + 0x7C);
    MEM32(eax + 0x7C) = ecx;

loc_000B3813: ;
    eax = MEM32(ebx + 0x7C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3820; /* je: equal / zero */

loc_000B381A: ;
    edx = MEM32(ebx + 0x78);
    MEM32(eax + 0x78) = edx;

loc_000B3820: ;
    eax = MEM32(ebx + 0x80);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B384D; /* je: equal / zero */

loc_000B382A: ;
    MEM32(eax + 8) = MEM32(eax + 8) - 1;
    _fa = (uint32_t)(MEM32(eax + 8)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = MEM32(ebx + 0x80);
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B383C; /* jne: not equal / not zero */

loc_000B3837: ;
    ecx = MEM32(ebx + 0x78);
    MEM32(eax) = ecx;

loc_000B383C: ;
    eax = MEM32(ebx + 0x80);
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 4), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B384D; /* jne: not equal / not zero */

loc_000B3847: ;
    edx = MEM32(ebx + 0x7C);
    MEM32(eax + 4) = edx;

loc_000B384D: ;
    esi = ebx;
    MEM32(ebx + 0x78) = ebp;
    MEM32(ebx + 0x7C) = ebp;
    MEM32(ebx + 0x80) = ebp;
    PUSH32(esp, 0x000B3860u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B3860: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B3869: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 1;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B3876
 * Original: 0x000B3876 - 0x000B3880 (10 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3876(void)
{

loc_000B3876: ;
    (void)0;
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
 * sub_000B3880
 * Original: 0x000B3880 - 0x000B390E (142 bytes, 45 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3880(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B3880: ;
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);

loc_000B3885: ;
    eax = MEM32(esi + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B389F; /* je: equal / zero */

loc_000B388C: ;
    ecx = MEM32(esi + 8);
    PUSH32(esp, 0x000B3894u); RECOMP_ABI_CALL(0x000AB6A0u, sub_000AB6A0); /* call 0x000AB6A0 */

loc_000B3894: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3907; /* jne: not equal / not zero */

loc_000B3898: ;
    PUSH32(esp, 0x000B389Du); RECOMP_ABI_CALL(0x000B32F0u, sub_000B32F0); /* call 0x000B32F0 */

loc_000B389D: ;
    goto loc_000B3885;

loc_000B389F: ;
    eax = MEM32(esi + 0x78);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B38AC; /* je: equal / zero */

loc_000B38A6: ;
    ecx = MEM32(esi + 0x7C);
    MEM32(eax + 0x7C) = ecx;

loc_000B38AC: ;
    eax = MEM32(esi + 0x7C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B38B9; /* je: equal / zero */

loc_000B38B3: ;
    edx = MEM32(esi + 0x78);
    MEM32(eax + 0x78) = edx;

loc_000B38B9: ;
    eax = MEM32(esi + 0x80);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B38E6; /* je: equal / zero */

loc_000B38C3: ;
    MEM32(eax + 8) = MEM32(eax + 8) - 1;
    _fa = (uint32_t)(MEM32(eax + 8)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = MEM32(esi + 0x80);
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B38D5; /* jne: not equal / not zero */

loc_000B38D0: ;
    ecx = MEM32(esi + 0x78);
    MEM32(eax) = ecx;

loc_000B38D5: ;
    eax = MEM32(esi + 0x80);
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 4), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B38E6; /* jne: not equal / not zero */

loc_000B38E0: ;
    edx = MEM32(esi + 0x7C);
    MEM32(eax + 4) = edx;

loc_000B38E6: ;
    MEM32(esi + 0x78) = 0;
    MEM32(esi + 0x7C) = 0;
    MEM32(esi + 0x80) = 0;
    PUSH32(esp, 0x000B3903u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B3903: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B3907: ;
    eax = 1;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B3910
 * Original: 0x000B3910 - 0x000B39CD (189 bytes, 55 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3910(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B3910: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x40C);
    MEM32(esp + 0x404) = eax;
    eax = MEM32(esi + 0x18);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3955; /* jne: not equal / not zero */

loc_000B3934: ;
    PUSH32(esp, 0x203);
    PUSH32(esp, 0x3B84C0);
    PUSH32(esp, 0x3B84A8);
    eax = esp + 0x14;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B3952u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B3952: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B3955: ;
    ecx = MEM32(esi + 8);
    MEM32(esi + 0x18) = edi;
    PUSH32(esp, 0x000B3960u); RECOMP_ABI_CALL(0x000AB740u, sub_000AB740); /* call 0x000AB740 */

loc_000B3960: ;
    eax = MEM32(esi + 0x78);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B396D; /* je: equal / zero */

loc_000B3967: ;
    ecx = MEM32(esi + 0x7C);
    MEM32(eax + 0x7C) = ecx;

loc_000B396D: ;
    eax = MEM32(esi + 0x7C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B397A; /* je: equal / zero */

loc_000B3974: ;
    edx = MEM32(esi + 0x78);
    MEM32(eax + 0x78) = edx;

loc_000B397A: ;
    eax = MEM32(esi + 0x80);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B39A7; /* je: equal / zero */

loc_000B3984: ;
    MEM32(eax + 8) = MEM32(eax + 8) - 1;
    _fa = (uint32_t)(MEM32(eax + 8)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = MEM32(esi + 0x80);
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3996; /* jne: not equal / not zero */

loc_000B3991: ;
    ecx = MEM32(esi + 0x78);
    MEM32(eax) = ecx;

loc_000B3996: ;
    eax = MEM32(esi + 0x80);
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 4), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B39A7; /* jne: not equal / not zero */

loc_000B39A1: ;
    edx = MEM32(esi + 0x7C);
    MEM32(eax + 4) = edx;

loc_000B39A7: ;
    MEM32(esi + 0x78) = edi;
    MEM32(esi + 0x7C) = edi;
    MEM32(esi + 0x80) = edi;
    PUSH32(esp, 0x000B39B8u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B39B8: ;
    ecx = MEM32(esp + 0x408);
    POP32(esp, edi);
    POP32(esp, esi);
    PUSH32(esp, 0x000B39C6u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B39C6: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B39D0
 * Original: 0x000B39D0 - 0x000B3A32 (98 bytes, 25 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B39D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B39D0: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x40C);
    MEM32(esp + 0x404) = eax;
    eax = MEM32(esi + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3A12; /* jne: not equal / not zero */

loc_000B39F1: ;
    PUSH32(esp, 0x221);
    PUSH32(esp, 0x3B84C0);
    PUSH32(esp, 0x3B84A8);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B3A0Fu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B3A0F: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B3A12: ;
    ecx = MEM32(esi + 8);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B3A1Bu); RECOMP_ABI_CALL(0x000AB7D0u, sub_000AB7D0); /* call 0x000AB7D0 */

loc_000B3A1B: ;
    ecx = MEM32(esp + 0x408);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    PUSH32(esp, 0x000B3A2Bu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B3A2B: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B3A40
 * Original: 0x000B3A40 - 0x000B3AA2 (98 bytes, 25 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3A40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B3A40: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x40C);
    MEM32(esp + 0x404) = eax;
    eax = MEM32(esi + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3A82; /* jne: not equal / not zero */

loc_000B3A61: ;
    PUSH32(esp, 0x238);
    PUSH32(esp, 0x3B84C0);
    PUSH32(esp, 0x3B84A8);
    eax = esp + 0x10;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B3A7Fu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B3A7F: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B3A82: ;
    ecx = MEM32(esi + 8);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B3A8Bu); RECOMP_ABI_CALL(0x000AB860u, sub_000AB860); /* call 0x000AB860 */

loc_000B3A8B: ;
    ecx = MEM32(esp + 0x408);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    PUSH32(esp, 0x000B3A9Bu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B3A9B: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B3AB0
 * Original: 0x000B3AB0 - 0x000B3AB6 (6 bytes, 2 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3AB0(void)
{

loc_000B3AB0: ;
    eax = 0xFFFF0000u;
    esp += 4; return; /* ret */

}

/**
 * sub_000B3AC0
 * Original: 0x000B3AC0 - 0x000B3B75 (181 bytes, 69 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3AC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B3AC0: ;
    eax = MEM32(ebx + 0xC);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi + 0x2C) = eax;
    eax = MEM32(ebx + 0x28);
    PUSH32(esp, ebp);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x2C);
    MEM32(esi + 0x30) = eax;
    if (CMP_LE(_fas, _fbs)) goto loc_000B3B33; /* jle: less or equal (signed <=) */

loc_000B3AD9: ;
    edx = MEM32(0x6A3828);
    /* nop */

loc_000B3AE0: ;
    ecx = MEM32(0x6A39BC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    eax = MEM32(edi);
    if (CMP_EQ(_fa, _fb)) goto loc_000B3B24; /* je: equal / zero */

loc_000B3AEC: ;
    ecx = MEM32(0x3C51C8);
    _fb = (uint32_t)(0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - 0;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000B3B0B; /* je: equal / zero */

loc_000B3AF7: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000B3B24; /* jne: not equal / not zero */

loc_000B3AFA: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B3B00u); RECOMP_ABI_CALL(0x000A7AA0u, sub_000A7AA0); /* call 0x000A7AA0 */

loc_000B3B00: ;
    edx = MEM32(0x6A3828);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000B3B26;

loc_000B3B0B: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3B24; /* je: equal / zero */

loc_000B3B0F: ;
    ecx = MEM32(edx + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3B24; /* je: equal / zero */

loc_000B3B16: ;
    ecx = MEM32(ecx + 0x20);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3B24; /* je: equal / zero */

loc_000B3B1D: ;
    eax = eax << 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000B3B26;

loc_000B3B24: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000B3B26: ;
    MEM32(edi) = eax;
    eax = MEM32(esi + 0x30);
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000B3AE0; /* jl: less (signed <) */

loc_000B3B33: ;
    ecx = MEM32(ebx);
    MEM32(esi) = ecx;
    edx = MEM32(ebx + 4);
    MEM32(esi + 4) = edx;
    eax = MEM32(ebx + 0x14);
    MEM32(esi + 8) = eax;
    ecx = MEM32(ebx + 0x18);
    MEM32(esi + 0x10) = ecx;
    edx = MEM32(ebx + 0x1C);
    MEM32(esi + 0x14) = edx;
    eax = MEM32(ebx + 0x20);
    MEM32(esi + 0x18) = eax;
    ecx = MEM32(ebx + 0x24);
    MEM32(esi + 0x1C) = ecx;
    edx = MEM32(ebx + 0x28);
    MEM32(esi + 0x20) = edx;
    eax = MEM32(ebx + 0x2C);
    MEM32(esi + 0x24) = eax;
    ecx = MEM32(ebx + 0x30);
    POP32(esp, edi);
    MEM32(esi + 0x28) = ecx;
    eax = 1;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

}

/**
 * sub_000B3B80
 * Original: 0x000B3B80 - 0x000B3C7A (250 bytes, 87 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3B80(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B3B80: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    MEM32(esp + 4) = eax;
    eax = 0xFFFFFFFEu;
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x10);
    MEM32(esp + 0x10) = eax;
    MEM32(esp + 4) = eax;
    eax = MEM32(ebx + 0x20);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, esi);
    if (CMP_L(_fas, _fbs)) goto loc_000B3BB8; /* jl: less (signed <) */

loc_000B3BA6: ;
    edx = MEM32(ebx + 0x24);
    ecx = eax + eax * 2;
    esi = MEM32(edx + ecx * 4 + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3BB8; /* jne: not equal / not zero */

loc_000B3BB4: ;
    MEM32(esp + 8) = eax;

loc_000B3BB8: ;
    eax = MEM32(ebx + 0x1C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000B3BD3; /* jl: less (signed <) */

loc_000B3BBF: ;
    edx = MEM32(ebx + 0x24);
    ecx = eax + eax * 2;
    esi = MEM32(edx + ecx * 4 + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3BE7; /* jne: not equal / not zero */

loc_000B3BCD: ;
    MEM32(esp + 0x14) = eax;
    goto loc_000B3BE7;

loc_000B3BD3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3BE7; /* jne: not equal / not zero */

loc_000B3BD8: ;
    eax = MEM32(ebx + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3BE7; /* jne: not equal / not zero */

loc_000B3BDF: ;
    MEM32(esp + 0x14) = 0xFFFFFFFFu;

loc_000B3BE7: ;
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000B3BEEu); RECOMP_ABI_CALL(0x0031B0B3u, sub_0031B0B3); /* call 0x0031B0B3 */

loc_000B3BEE: ;
    ecx = MEM32(ebx + 0x14);
    xmm0.f[0] = (float)(int32_t)eax; /* cvtsi2ss */
    xmm0.f[0] = xmm0.f[0] / MEMF(0x3BD7EC); /* divss */
    xmm0.f[0] = xmm0.f[0] * MEMF(0x3BD808); /* mulss */
    eax = (int32_t)xmm0.f[0]; /* cvttss2si */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((8) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    eax = eax << 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000B3C1A; /* jge: greater or equal (signed >=) */

loc_000B3C13: ;
    _fa = (uint32_t)(MEM32(esp + 0x1C)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esp + 0x1C), 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3C5A; /* jne: not equal / not zero */

loc_000B3C1A: ;
    esi = MEM32(ebx + 0x28);
    ebp = MEM32(ebx + 0x24);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    edx = ebp;
    if (CMP_LE(_fas, _fbs)) goto loc_000B3C47; /* jle: less or equal (signed <=) */

loc_000B3C2A: ;
    /* nop */

loc_000B3C30: ;
    edi = MEM32(edx + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_000B3C3D; /* jg: greater (signed >) */

loc_000B3C37: ;
    _fa = (uint32_t)(MEM32(esp + 0x10)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esp + 0x10), ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3C56; /* jne: not equal / not zero */

loc_000B3C3D: ;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0xC;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000B3C30; /* jl: less (signed <) */

loc_000B3C47: ;
    eax = MEM32(esp + 0x1C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3C5A; /* je: equal / zero */

loc_000B3C4F: ;
    eax = MEM32(ebp);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000B3C5F;

loc_000B3C56: ;
    eax = MEM32(edx);
    goto loc_000B3C5F;

loc_000B3C5A: ;
    ecx = ecx | 0xFFFFFFFFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000B3C5F: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0xFFFFFFFFu (32-bit) */
    POP32(esp, edi);
    MEM32(ebx + 0x1C) = ecx;
    POP32(esp, ebp);
    if (CMP_EQ(_fa, _fb)) goto loc_000B3C6C; /* je: equal / zero */

loc_000B3C69: ;
    MEM32(ebx + 0x20) = ecx;

loc_000B3C6C: ;
    ecx = MEM32(esp + 0xC);
    POP32(esp, esi);
    POP32(esp, ebx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00324F52(); return; /* tail jmp 0x00324F52 */

}

/**
 * sub_000B3C80
 * Original: 0x000B3C80 - 0x000B3D6D (237 bytes, 77 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3C80(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B3C80: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x414);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x40C) = eax;
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_000B3CC4; /* jne: not equal / not zero */

loc_000B3CA3: ;
    PUSH32(esp, 0xA6);
    PUSH32(esp, 0x3B8538);
    PUSH32(esp, 0x3B7424);
    eax = esp + 0x1C;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B3CC1u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B3CC1: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B3CC4: ;
    _fa = (uint32_t)(MEM32(esi + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 4), 0xA (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3CEB; /* je: equal / zero */

loc_000B3CCA: ;
    PUSH32(esp, 0xA7);
    PUSH32(esp, 0x3B8538);
    PUSH32(esp, 0x3B8510);
    ecx = esp + 0x1C;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B3CE8u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B3CE8: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B3CEB: ;
    eax = MEM32(esi + 0x28);
    ebx = MEM32(esi + 0x24);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000B3D51; /* jle: less or equal (signed <=) */

loc_000B3CF7: ;
    edx = MEM32(ebx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B3CFFu); RECOMP_ABI_CALL(0x000AB090u, sub_000AB090); /* call 0x000AB090 */

loc_000B3CFF: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000B3D0D; /* je: equal / zero */

loc_000B3D05: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000B3D35; /* je: equal / zero */

loc_000B3D08: ;
    ebp = 1;

loc_000B3D0D: ;
    eax = MEM32(esi + 0x28);
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0xC;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000B3CF7; /* jl: less (signed <) */

loc_000B3D18: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3D51; /* je: equal / zero */

loc_000B3D1C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B3D2Eu); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B3D2E: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B3D35: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 2;
    POP32(esp, ebx);
    ecx = MEM32(esp + 0x400);
    PUSH32(esp, 0x000B3D4Au); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B3D4A: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B3D51: ;
    ecx = MEM32(esp + 0x410);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 1;
    POP32(esp, ebx);
    PUSH32(esp, 0x000B3D66u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B3D66: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B3D70
 * Original: 0x000B3D70 - 0x000B3E1E (174 bytes, 53 insns)
 * Category: game_vehicle
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3D70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B3D70: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x3C1544);
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x40C);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x414);
    PUSH32(esp, esi);
    MEM32(esp + 0x40C) = eax;
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_000B3DB9; /* jne: not equal / not zero */

loc_000B3D98: ;
    PUSH32(esp, 0xE4);
    PUSH32(esp, 0x3B8538);
    PUSH32(esp, 0x3B7424);
    eax = esp + 0x1C;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B3DB6u); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B3DB6: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B3DB9: ;
    _fa = (uint32_t)(MEM32(ebx + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx + 4), 0xA (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3DE0; /* je: equal / zero */

loc_000B3DBF: ;
    PUSH32(esp, 0xE5);
    PUSH32(esp, 0x3B8538);
    PUSH32(esp, 0x3B8510);
    ecx = esp + 0x1C;
    PUSH32(esp, 0x3BD2C4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000B3DDDu); RECOMP_ABI_CALL(0x00319CB6u, sub_00319CB6); /* call 0x00319CB6 */

loc_000B3DDD: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000B3DE0: ;
    eax = MEM32(ebx + 0x28);
    edi = MEM32(ebx + 0x24);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000B3E07; /* jle: less or equal (signed <=) */

loc_000B3DEC: ;
    /* nop */

loc_000B3DF0: ;
    edx = MEM32(edi);
    PUSH32(esp, ebp);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B3DF9u); RECOMP_ABI_CALL(0x000AB240u, sub_000AB240); /* call 0x000AB240 */

loc_000B3DF9: ;
    eax = MEM32(ebx + 0x28);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0xC;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000B3DF0; /* jl: less (signed <) */

loc_000B3E07: ;
    ecx = MEM32(esp + 0x410);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    PUSH32(esp, 0x000B3E17u); RECOMP_ABI_CALL(0x00324F52u, sub_00324F52); /* call 0x00324F52 */

loc_000B3E17: ;
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B3E20
 * Original: 0x000B3E20 - 0x000B3EE8 (200 bytes, 71 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3E20(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B3E20: ;
    eax = MEM32(0x3FC60C);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3E31; /* jne: not equal / not zero */

loc_000B3E2C: ;
    PUSH32(esp, 0x000B3E31u); RECOMP_ABI_CALL(0x00092EA0u, sub_00092EA0); /* call 0x00092EA0 */

loc_000B3E31: ;
    PUSH32(esp, ebx);
    edx = 0xC;
    ecx = eax;
    PUSH32(esp, 0x000B3E3Eu); RECOMP_ABI_CALL(0x00015830u, sub_00015830); /* call 0x00015830 */

loc_000B3E3E: ;
    ebx = eax;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3E4C; /* jne: not equal / not zero */

loc_000B3E44: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B3E4C: ;
    eax = MEM32(esp + 0x64);
    PUSH32(esp, eax);
    MEM32(ebx + 4) = eax;
    MEM32(ebx + 8) = 0;
    PUSH32(esp, 0x000B3E60u); RECOMP_ABI_CALL(0x000B3B80u, sub_000B3B80); /* call 0x000B3B80 */

loc_000B3E60: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3ED4; /* je: equal / zero */

loc_000B3E67: ;
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x6C);
    PUSH32(esp, edi);
    ecx = 0x16;
    edi = esp + 0xC;
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    edx = MEM32(ebx + 4);
    ecx = MEM32(esp + 0x10);
    _fb = (uint32_t)(MEM32(edx + 8)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + MEM32(edx + 8);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFA00000u) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0xFFA00000u (32-bit) */
    MEM32(esp + 0x10) = ecx;
    if (CMP_GE(_fas, _fbs)) goto loc_000B3E96; /* jge: greater or equal (signed >=) */

loc_000B3E8E: ;
    MEM32(esp + 0x10) = 0xFFA00000u;

loc_000B3E96: ;
    ecx = MEM32(esp + 0x78);
    edx = MEM32(esp + 0x74);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x70);
    ecx = esp + 0x14;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B3EB0u); RECOMP_ABI_CALL(0x000AB450u, sub_000AB450); /* call 0x000AB450 */

loc_000B3EB0: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    MEM32(ebx) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000B3EC3; /* je: equal / zero */

loc_000B3EBA: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = ebx;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B3EC3: ;
    esi = ebx;
    PUSH32(esp, 0x000B3ECAu); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B3ECA: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B3ED4: ;
    MEM32(ebx) = 0xFFFFFFFFu;
    MEM32(ebx + 8) = 1;
    eax = ebx;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B3EF0
 * Original: 0x000B3EF0 - 0x000B3F60 (112 bytes, 41 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3EF0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B3EF0: ;
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x60);
    eax = MEM32(ebx + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, esi);
    if (CMP_NE(_fa, _fb)) goto loc_000B3F51; /* jne: not equal / not zero */

loc_000B3F00: ;
    esi = MEM32(esp + 0x68);
    PUSH32(esp, edi);
    ecx = 0x16;
    edi = esp + 0xC;
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    ecx = MEM32(ebx + 4);
    eax = MEM32(esp + 0x10);
    _fb = (uint32_t)(MEM32(ecx + 8)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + MEM32(ecx + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFA00000u) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFA00000u (32-bit) */
    MEM32(esp + 0x10) = eax;
    POP32(esp, edi);
    if (CMP_GE(_fas, _fbs)) goto loc_000B3F2E; /* jge: greater or equal (signed >=) */

loc_000B3F26: ;
    MEM32(esp + 0xC) = 0xFFA00000u;

loc_000B3F2E: ;
    edx = MEM32(esp + 0x6C);
    ecx = MEM32(ebx);
    PUSH32(esp, edx);
    eax = esp + 0xC;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B3F3Fu); RECOMP_ABI_CALL(0x000AB5F0u, sub_000AB5F0); /* call 0x000AB5F0 */

loc_000B3F3F: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3F51; /* je: equal / zero */

loc_000B3F46: ;
    POP32(esp, esi);
    eax = 1;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000B3F51: ;
    esi = ebx;
    PUSH32(esp, 0x000B3F58u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B3F58: ;
    POP32(esp, esi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000B3F60
 * Original: 0x000B3F60 - 0x000B3F87 (39 bytes, 16 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3F60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B3F60: ;
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    eax = MEM32(esi + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3F7E; /* jne: not equal / not zero */

loc_000B3F6C: ;
    ecx = MEM32(esi);
    PUSH32(esp, 0x000B3F73u); RECOMP_ABI_CALL(0x000AB6A0u, sub_000AB6A0); /* call 0x000AB6A0 */

loc_000B3F73: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000B3F7E; /* je: equal / zero */

loc_000B3F77: ;
    eax = 1;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000B3F7E: ;
    PUSH32(esp, 0x000B3F83u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B3F83: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B3F90
 * Original: 0x000B3F90 - 0x000B3FAA (26 bytes, 10 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3F90(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000B3F90: ;
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    eax = MEM32(esi + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3FA3; /* jne: not equal / not zero */

loc_000B3F9C: ;
    ecx = MEM32(esi);
    PUSH32(esp, 0x000B3FA3u); RECOMP_ABI_CALL(0x000AB740u, sub_000AB740); /* call 0x000AB740 */

loc_000B3FA3: ;
    PUSH32(esp, 0x000B3FA8u); RECOMP_ABI_CALL(0x000D5310u, sub_000D5310); /* call 0x000D5310 */

loc_000B3FA8: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000B3FB0
 * Original: 0x000B3FB0 - 0x000B3FC7 (23 bytes, 8 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3FB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B3FB0: ;
    eax = MEM32(esp + 4);
    ecx = MEM32(eax + 8);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3FC6; /* jne: not equal / not zero */

loc_000B3FBB: ;
    eax = MEM32(eax);
    MEM32(esp + 4) = eax;
    g_seh_ebp = ebp; sub_000AB7D0(); return; /* tail jmp 0x000AB7D0 */

loc_000B3FC6: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B3FD0
 * Original: 0x000B3FD0 - 0x000B3FE7 (23 bytes, 8 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3FD0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B3FD0: ;
    eax = MEM32(esp + 4);
    ecx = MEM32(eax + 8);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B3FE6; /* jne: not equal / not zero */

loc_000B3FDB: ;
    eax = MEM32(eax);
    MEM32(esp + 4) = eax;
    g_seh_ebp = ebp; sub_000AB860(); return; /* tail jmp 0x000AB860 */

loc_000B3FE6: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000B3FF0
 * Original: 0x000B3FF0 - 0x000B4008 (24 bytes, 8 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000B3FF0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000B3FF0: ;
    eax = MEM32(esp + 4);
    ecx = MEM32(eax + 8);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000B4002; /* jne: not equal / not zero */

loc_000B3FFB: ;
    ecx = MEM32(eax);
    g_seh_ebp = ebp; sub_000ABEC0(); return; /* tail jmp 0x000ABEC0 */

loc_000B4002: ;
    eax = 0xFFFF0000u;
    esp += 4; return; /* ret */

}
