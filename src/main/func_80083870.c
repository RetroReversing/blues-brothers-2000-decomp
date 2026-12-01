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

s32 updateCameraAimAtTarget();
s32 splineEvalPos(void *, s32, f32);            /* extern */
s32 splineEvalTangent(s32 *, s32, f32);         /* extern */
extern f64 D_80009980;
extern f32 D_80009988;
extern char gSplinePointCount[];

/* Advances the actor along its spline by its speed (field 0xB4), wraps at the end of the segment, and updates its position and tangent before calling updateCameraAimAtTarget. */ void func_80083870(void *actor) {
    char tangent[0x10];
    f32 t;
    f32 lastT;

    t = (f32) ((f64) M2C_FIELD(actor, f32 *, 0xB4) + D_80009980);
    M2C_FIELD(actor, f32 *, 0xB4) = t;
    lastT = (f32) *(s32 *)((M2C_FIELD(actor, s32 *, 0x70) * 4) + gSplinePointCount) - 1.0f;
    if (lastT <= t) {
        M2C_FIELD(actor, f32 *, 0xB4) = (f32) (t - lastT);
    }
    splineEvalPos(actor + 4, M2C_FIELD(actor, s32 *, 0x70), M2C_FIELD(actor, f32 *, 0xB4));
    splineEvalTangent(tangent, M2C_FIELD(actor, s32 *, 0x70), M2C_FIELD(actor, f32 *, 0xB4));
    updateCameraAimAtTarget(actor);
}


