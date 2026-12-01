#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s16 fixedCos(u16);
s16 fixedSin(u16);
f32 getCameraTargetDist(void *, f32, s32);
s32 animStepKeys(void);
extern f32 D_800008B4;
extern f32 D_800008B8;
extern u8 *gPlayerActor;

/* When the camera is within triggerRadius of its target, launches the target forward and up at 45 degrees, then marks this trigger as used. */ void func_800169B0(u8 *trigger) {
    f32 launchSpeed;
    f32 triggerRadius;
    f32 upSpeed;
    s32 animDone;

    animDone = animStepKeys();
    launchSpeed = 5000.0f;
    if (animDone == 1) {
        *(s32 *)(trigger + 0xC0) = 0;
    }
    triggerRadius = 200.0f;
    if (getCameraTargetDist(trigger, triggerRadius, 0) < triggerRadius) {
        *(f32 *)(gPlayerActor + 0x4C) = (((s32)(fixedSin(*(u16 *)(gPlayerActor + 0x12)) * launchSpeed) >> 15) * fixedCos(0x2000)) >> 15;
        *(f32 *)(gPlayerActor + 0x54) = (((s32)(fixedCos(*(u16 *)(gPlayerActor + 0x12)) * launchSpeed) >> 15) * fixedCos(0x2000)) >> 15;
        upSpeed = fixedSin(0x2000) * launchSpeed;
        *(s32 *)(gPlayerActor + 0xAC) = 0;
        *(s32 *)(gPlayerActor + 0xB0) = 0;
        *(s32 *)(gPlayerActor + 0xB4) = 0;
        *(f32 *)(gPlayerActor + 0x50) = (s32)upSpeed >> 15;
        *(s32 *)(trigger + 0xC0) = 1;
    }
}

