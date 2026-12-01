#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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
f32 actorDistToCamTarget(void *, s32 *);                   /* extern */
M2C_UNK actorApplyVelocity(void *);                      /* extern */
M2C_UNK animStepKeys();                            /* extern */
void *getActorInfo(void *);                        /* extern */
s32 findBoxNearActor(void *, s32, M2C_UNK);            /* extern */
extern f32 D_80009B00;

/* Chase state for a spline actor: turns it toward the camera target and moves it forward. Returns 2 once it is close enough to attack, 1 when no box is near it, and 0 while one is. */
s32 func_80085B8C(void *actor) {
    s32 yawToCamTarget;
    f32 distToCamTarget;

    animStepKeys();
    distToCamTarget = actorDistToCamTarget(actor, &yawToCamTarget);
    M2C_FIELD(actor, s32 *, 0x10) = yawToCamTarget;
    actorSetVelocityFromYaw(actor, 0x22B);
    actorApplyVelocity(actor);
    if (distToCamTarget <= ((f32) M2C_FIELD(getActorInfo(actor), s16 *, 2) + D_80009B00)) {
        return 2;
    }
    return findBoxNearActor(actor, M2C_FIELD(actor, s32 *, 0xF4), 0) == 0;
}
