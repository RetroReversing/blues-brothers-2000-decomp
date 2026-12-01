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

s32 splineEvalPos();
s32 splineEvalTangent();

/* Samples the actor's spline at its current position and tangent, writing the position into the actor. */ void func_80083830(void *actor) {
    u8 tangent[0x10];

    splineEvalPos(actor + 4, M2C_FIELD(actor, s32 *, 0x70), M2C_FIELD(actor, s32 *, 0xB4));
    splineEvalTangent(tangent, M2C_FIELD(actor, s32 *, 0x70), M2C_FIELD(actor, s32 *, 0xB4));
}

