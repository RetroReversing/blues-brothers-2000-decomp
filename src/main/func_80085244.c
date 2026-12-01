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

extern f32 D_80009A94;
extern f64 D_80009A98;
extern M2C_UNK updateActorStateMachine;
extern M2C_UNK updateSplineActor;

/* Copies motion settings from source into actor (speed at +0x74 scaled by 50 into +0x104, rate at +0x78 scaled by 0.01 into +0xAC), then picks the spline or state-machine update callback based on source+0x70. */ void func_80085244(void *actor, void *source) {
    s32 sourceSpeed;
    s32 sourceRate;

    if (source != NULL) {
        sourceSpeed = M2C_FIELD(source, s32 *, 0x74);
        if (sourceSpeed >= 2) {
            M2C_FIELD(actor, f32 *, 0x104) = (f32) ((f32) sourceSpeed * 50.0f);
        }
        sourceRate = M2C_FIELD(source, s32 *, 0x78);
        if (sourceRate >= 2) {
            M2C_FIELD(actor, f32 *, 0xAC) = (f32) ((f64) sourceRate * D_80009A98);
        }
        if (M2C_FIELD(source, s32 *, 0x70) != 0) {
            M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateSplineActor;
            return;
        }
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateActorStateMachine;
    }
}

