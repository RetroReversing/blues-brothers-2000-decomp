#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

extern s32 gPrevBeatPhase;

/* Stores the current beat phase and returns 1 if it moved past the given mark since the last call (the combo beat check). */ s32 func_80082688(s32 phase, s32 mark) {
    s32 prevPhase;

    prevPhase = gPrevBeatPhase;
    gPrevBeatPhase = phase;
    if (prevPhase < mark) {
        if (phase >= mark) {
            return 1;
        }
    }
    return 0;
}

