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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 playSpatialSound();
s32 actorSetVelocityFromYaw();
s32 tickActorTimerExpired();
s32 syncActorPrevPos();
f32 actorDistToCamTarget();
s32 actorApplyVelocity();
s32 animStepKeys();
s32 wrapActorAtBounds();
extern f32 D_80009610;
extern f32 D_80009614;
extern f32 D_80009618;
extern f32 D_8000961C;
extern f32 D_80009620;

/* Steps a flying actor: moves it, plays its sound in two frame windows, and returns 1 when its timer ends or 2 when it nears the camera target. */ s32 func_8007E3A0(void *actor) {
    f32 frame;

    if (M2C_FIELD(actor, s32 *, 0x88) == 0) {
        M2C_FIELD(actor, s32 *, 0x88) = 1;
        M2C_FIELD(actor, s32 *, 0x64) = 0x3E8;
    }
    animStepKeys(actor);
    animStepKeys(M2C_FIELD(actor, void **, 0xA8));
    syncActorPrevPos(actor);
    actorSetVelocityFromYaw(actor, 0x2EE);
    actorApplyVelocity(actor);
    wrapActorAtBounds(actor);
    frame = M2C_FIELD(actor, f32 *, 0xDC);
    if (((2.0f <= frame) && (frame < 4.0f)) || ((18.0f <= frame) && (frame < 20.0f))) {
        playSpatialSound(0xD9, 0x1770, actor);
    }
    if (tickActorTimerExpired(actor) != 0) {
        return 1;
    }
    if (actorDistToCamTarget(actor, 0) < 1500.0f) {
        return 2;
    }
    return 0;
}

