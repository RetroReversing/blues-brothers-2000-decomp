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

s32 approachAngle(s32, s32, s32);                   /* extern */
s32 approachS32(M2C_UNK, s32, s32);               /* extern */
M2C_UNK setVelocityFromAngles(void *, M2C_UNK);             /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */
M2C_UNK actorDistToCamTarget(void *, s32 *);               /* extern */
M2C_UNK actorApplyVelocity(void *);                      /* extern */
M2C_UNK animStepKeys(void *);                      /* extern */
M2C_UNK enterActorState(void *, M2C_UNK *);           /* extern */
extern s32 gCamSpeedScale;
extern M2C_UNK updateCaponeIdle;

/* Per-frame retreat state for Capone: on its first frame it resets the timer and speed, otherwise it turns toward the camera's angle and backs away, then returns to the idle state when the timer runs out. */ void func_80055068(void *capone) {
    s32 camAngle;

    if (M2C_FIELD(capone, s32 *, 0x7C) != 0) {
        M2C_FIELD(capone, s32 *, 0x64) = 0xC8;
        M2C_FIELD(capone, s32 *, 0x74) = 0;
        M2C_FIELD(capone, s32 *, 0x7C) = 0;
        M2C_FIELD(capone, s32 *, 0x14) = -0xFA0;
        return;
    }
    actorDistToCamTarget(capone, &camAngle);
    M2C_FIELD(capone, s32 *, 0x10) = approachAngle(camAngle, M2C_FIELD(capone, s32 *, 0x10), gCamSpeedScale << 8);
    setVelocityFromAngles(capone, -0x3E8);
    actorApplyVelocity(capone);
    animStepKeys(capone);
    M2C_FIELD(capone, s32 *, 0x5C) = approachS32(0x80, M2C_FIELD(capone, s32 *, 0x5C), gCamSpeedScale * 2);
    if (tickActorTimerExpired(capone) != 0) {
        M2C_FIELD(capone, s32 *, 0x14) = 0;
        enterActorState(capone, &updateCaponeIdle);
    }
}

