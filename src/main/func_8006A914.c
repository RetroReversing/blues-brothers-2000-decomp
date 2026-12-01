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

s32 tickActorTimerExpired();                                /* extern */
M2C_UNK actorDistToCamTarget(void *, M2C_UNK *);           /* extern */
M2C_UNK animStepKeys(void *);                      /* extern */
M2C_UNK actorSetAnimIfChanged(void *, s32, M2C_UNK);        /* extern */
s32 updateChaseAI(void *);                          /* extern */

/* Counts down the actor's wait timer; when it expires, runs the chase AI, otherwise plays the idle animation and steps it. */ s32 func_8006A914(void *actor) {
    s32 result;
    M2C_UNK yawToPlayer;

    if (tickActorTimerExpired() != 0) {
        M2C_FIELD(actor, s32 *, 0x64) = 0;
        result = updateChaseAI(actor);
    } else {
        actorDistToCamTarget(actor, &yawToPlayer);
        do { actorSetAnimIfChanged(actor, M2C_FIELD(actor, s32 *, 0x74), 0x100); } while (0);
        animStepKeys(actor);
        result = 0;
    }
    return result;
}

