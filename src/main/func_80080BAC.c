#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct G G;
typedef void (*Fn)(G *);
struct G {
    s32 f0; f32 f4; f32 f8; f32 fC; s32 f10; s32 f14; u8 p0[0x4C]; s32 f64; s32 f68; u8 p1[4]; s32 f70; u8 p2[8]; s32 f7C;
    u8 p3[0x1C]; Fn f9C;
};
extern G *findCameraSwapTarget(s32);
extern G *spawnEffectObj(s32, s32, s32, s32);
extern G *findActorByKey(s32, G *);
extern s32 wrapAngle16(s32);
extern s32 tickActorTimerExpired(G *);
extern f32 getCameraTargetDist(G *, f32, s32);
extern void snapCameraToActor(G *);
extern void updatePlayerCameraOrbit(G *);
extern f32 findFloorHeight(G *);
extern void actorSetAnim(G *, s32, s32);
extern void updateFadeTextAlpha(G *);
extern void updateWalkingActor(G *);
extern void debugPrintf();
extern G *gCameraRig;
extern s32 gCamSpeedScale;
extern G *gPlayerActor;

/* Fires a quick-cut camera change when the player is close to this trigger: snaps the camera target to the room start point and cuts to the matching quick-cut camera. */ void func_80080BAC(G *trigger) {
    G *found;

    if (trigger->f7C == 0) {
        trigger->f68 = -1;
        trigger->f7C = 1;
        trigger->f0 = 0x900;
    }
    if (225.0f < getCameraTargetDist(trigger, 250.0f, 0)) {
        trigger->f64 = 0;
        return;
    }
    if ((tickActorTimerExpired(trigger) != 0) && !(gPlayerActor->f8 < trigger->f8)) {
        found = findActorByKey(0x901, NULL);
        while (found != NULL) {
            if (found->f70 == trigger->f70) {
                break;
            }
            found = findActorByKey(0x901, found);
        }
        if (found == NULL) {
            debugPrintf("Can't find room startpoint!!");
        }
        gPlayerActor->f4 = found->f4;
        gPlayerActor->f8 = found->f8;
        gPlayerActor->fC = found->fC;
        gCameraRig->f9C = updatePlayerCameraOrbit;
        found = findCameraSwapTarget(trigger->f70);
        if (found != NULL) {
            gCameraRig->f4 = found->f4;
            gCameraRig->f8 = found->f8;
            gCameraRig->fC = found->fC;
            gCameraRig->f10 = found->f10;
            gCameraRig->f14 = found->f14;
            snapCameraToActor(gCameraRig);
            updatePlayerCameraOrbit(gCameraRig);
        } else {
            debugPrintf("Can't find quickcut camera #%d", trigger->f70);
        }
        gPlayerActor->f9C = updateWalkingActor;
        gPlayerActor->f64 = gCamSpeedScale * 0x19;
        gPlayerActor->f8 = findFloorHeight(gPlayerActor);
        gPlayerActor->f10 = wrapAngle16(gCameraRig->f10 + 0x8000);
        actorSetAnim(gPlayerActor, 2, 0x100);
        found = spawnEffectObj(1, 0, 0, 0);
        found->f9C = updateFadeTextAlpha;
        found->f9C(found);
        trigger->f64 = 0x64;
    }
}

