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

M2C_UNK initSpline(s32, M2C_UNK);                /* extern */
extern M2C_UNK updateSplineRoamer;

/* If the actor has a spline index at 0x70, builds that closed spline and sets the update hook at 0x9C to updateSplineRoamer. */ void func_80055BF4(void *actor) {
    s32 splineIdx;

    splineIdx = M2C_FIELD(actor, s32 *, 0x70);
    if (splineIdx != 0) {
        initSpline(splineIdx, 1);
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateSplineRoamer;
    }
}

