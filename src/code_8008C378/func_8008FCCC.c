#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* adapted from similar verified C in alSynAllocFX in PENNY RACERS (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK initDelayFx(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK alMainBusSetParam(s32, M2C_UNK, s32);           /* extern */
M2C_UNK alFilterSetSource(s32, M2C_UNK, s32);           /* extern */

/* Initialises the FX slot at fxIndex in the synth's 0x4C-byte FX table, then returns a pointer to that slot's data. */ s32 func_8008FCCC(void *synth, s16 fxIndex, M2C_UNK arg2, M2C_UNK arg3) {
    s32 fxBase;
    s32 fxOffset;

    fxOffset = fxIndex * 0x4C;
    initDelayFx(M2C_FIELD(synth, s32 *, 0x34) + fxOffset + 0x20, arg2, arg3);
    fxBase = M2C_FIELD(synth, s32 *, 0x34) + fxOffset;
    alFilterSetSource(fxBase + 0x20, 1, fxBase);
    alMainBusSetParam(M2C_FIELD(synth, s32 *, 0x30), 2, M2C_FIELD(synth, s32 *, 0x34) + fxOffset + 0x20);
    return M2C_FIELD(synth, s32 *, 0x34) + fxOffset + 0x20;
}

