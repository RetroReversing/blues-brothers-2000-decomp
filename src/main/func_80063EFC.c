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

M2C_UNK actorSetVelocityFromYaw(void *, M2C_UNK);             /* extern */
s32 tickActorTimerExpired();                                /* extern */
M2C_UNK actorApplyVelocity(void *);                      /* extern */
f32 findFloorHeight(void *);                          /* extern */
M2C_UNK animStepKeys(void *);                      /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK armElroomActor();                            /* extern */
M2C_UNK fireActorEvents(void *);                      /* extern */
extern f32 D_80008B48;

/* Per-frame update for an Elroom actor: ticks its timer, moves it along its yaw, follows the floor height, and calls its callback at +0xA0 once it passes z = -1000. */ void func_80063EFC(void *actor) {
    if (tickActorTimerExpired() != 0) {
        armElroomActor();
    }
    actorSetAnimIfChanged(actor, 0xDF, 0x100);
    M2C_FIELD(actor, f32 *, 8) = findFloorHeight(actor);
    animStepKeys(actor);
    fireActorEvents(actor);
    actorSetVelocityFromYaw(actor, 0xA0);
    actorApplyVelocity(actor);
    if (M2C_FIELD(actor, f32 *, 0xC) < D_80008B48) {
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0xA0)(actor);
    }
}

