#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK actorSetVelocityFromYaw(void *, M2C_UNK);             /* extern */
s32 tickRetargetTimer(void *);                          /* extern */
M2C_UNK actorApplyVelocity(void *);                      /* extern */
M2C_UNK animStepKeys(void *);                      /* extern */
s32 findBoxNearActor(void *, s32, f32);            /* extern */
extern f32 D_80009AFC;
extern void *gPlayerActor;
extern void *gFrameTimeStamp;
extern f32 gPursuitRange;
extern M2C_UNK updateSplineApproachState;

/* Spline actor idle state: returns 1 when its timer runs out, otherwise steers, re-checks for nearby boxes and returns a state code for updateSplineActor. */ s32 func_80085A5C(void *actor) {
    s32 nearTarget;
    s32 stateCode;

    if (M2C_FIELD(actor, s32 *, 0x64) <= 0) {
        return 1;
    }
    actorSetVelocityFromYaw(actor, 0x87);
    actorApplyVelocity(actor);
    animStepKeys(actor);
    if (tickRetargetTimer(actor) != 0) {
        if (findBoxNearActor(actor, M2C_FIELD(actor, s32 *, 0xF4), 0.0f) == 0) {
            void *__repair_cached_pointer = gFrameTimeStamp;

            M2C_FIELD_PTR(actor, s32 *, 0x90) = 0x32;
            M2C_FIELD(__repair_cached_pointer, s32 *, 0x88) = 1;
            M2C_FIELD(actor, s32 *, 0x8C) = 0;
            M2C_FIELD(actor, s32 *, 0x10) += randomRange(-0x1000, 0x1000);
            if (findBoxNearActor(actor, M2C_FIELD(actor, s32 *, 0xF4), 100.0f) == 0) {
                M2C_FIELD(actor, M2C_UNK **, 0xD8) = &updateSplineApproachState;
                M2C_FIELD(gFrameTimeStamp, s32 *, 0x88) = 0xA;
                return 0;
            }
            return 2;
        }
        M2C_FIELD(gFrameTimeStamp, s32 *, 0x88) = 2;
        M2C_FIELD(actor, s32 *, 0x90) = 0;
        goto block_7;
    }
block_7:
    if (gPursuitRange < 250.0f) {
        return 3;
    }
    nearTarget = (findBoxNearActor(gPlayerActor, M2C_FIELD(actor, s32 *, 0xF4), 0.0f) != 0);
    stateCode = nearTarget * 4;
    return stateCode;
}


