#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#define F(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 randomRange(s32, s32);
void actorSetVelocityFromYaw(void *, s32);
s32 tickActorTimerExpired();
f32 getCameraTargetDist(void *, f32, s32 *);
void actorApplyVelocity(void *);
void chaserBeginChase(void *);
void animStepKeys(void *);
extern s32 gCamSpeedScale;
extern void *gPlayerActor;

/* Per-frame update for a chaser: when its timer runs out it uses its state callback, otherwise it steers toward the player at a speed based on distance, and catches the player once it is close enough. */ void func_8007AEBC(void *chaser) {
    s32 targetYaw;
    f32 dist;
    f32 dz;
    s32 speed;

    if (tickActorTimerExpired() != 0) {
        F(chaser, void (**)(void *), 0xA0)(chaser);
        return;
    }
    F(chaser, s32 *, 0x5C) += gCamSpeedScale * 8;
    if (F(chaser, s32 *, 0x5C) >= 0x100) {
        F(chaser, s32 *, 0x5C) = 0xFF;
    }
    animStepKeys(chaser);
    dist = getCameraTargetDist(chaser, 500.0f, &targetYaw);
    F(chaser, s32 *, 0x10) = targetYaw + randomRange(-300, 300);
    speed = 0x8A;
    if (dist < 140.0f) {
        speed = 0;
    }
    dz = F(gPlayerActor, f32 *, 8) - F(chaser, f32 *, 8);
    actorSetVelocityFromYaw(chaser, speed);
    actorApplyVelocity(chaser);
    if (dist < 150.0f && dz < 150.0f) {
        F(gPlayerActor, s32 *, 0xF0) = randomRange(0x80, 0xFF);
        chaserBeginChase(gPlayerActor);
    }
}

