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

s32 actorSetVelocityFromYaw();
s32 getActorDistToPlayer();
s32 actorApplyVelocity();
f32 findFloorHeight();
s32 animStepKeys();
s32 actorSetAnim();
s32 fireActorEvents();
extern f32 gActorYThreshold;
extern s32 actorStateAnimStep;

/* Per-frame update for a grounded actor: snap to floor, step anim, move, and switch to the anim-only state while its Y is above gActorYThreshold. */ /* Per-frame update for a grounded actor: snap to floor, step anim, move, and switch to the anim-only state once it drops below the threshold. */ void func_80063F98(void *actor) {
    f32 yPos;
    getActorDistToPlayer(actor, 0);
    (*(f32 *)((s8 *)actor + 8)) = findFloorHeight(actor);
    animStepKeys(actor);
    actorSetVelocityFromYaw(actor, 0xA0);
    actorApplyVelocity(actor);
    fireActorEvents(actor);
    yPos = *(f32 *)((s8 *)actor + 0xC);
    if (gActorYThreshold < yPos) {
        actorSetAnim(actor, 0xDE, 0x100);
        (*(s32 **)((s8 *)actor + 0x9C)) = &actorStateAnimStep;
    }
}

