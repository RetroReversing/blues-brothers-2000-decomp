#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef void (*Fn)(void *);
typedef struct Actor {
    s32 x0;
    f32 x4;
    f32 x8;
    f32 xC;
    s32 x10;
    s32 x14;
    u8 pad18[0x64 - 0x18];
    s32 x64;
    s32 x68;
    u8 pad6C[0x70 - 0x6C];
    s32 x70;
    u8 pad74[0x7C - 0x74];
    s32 x7C;
    u8 pad80[0x88 - 0x80];
    s32 x88;
    u8 pad8C[0x9C - 0x8C];
    Fn x9C;
    u8 padA0[0xA8 - 0xA0];
    s32 xA8;
} Actor;
void *findCameraSwapTarget(s32);
void *spawnEffectObj(s32, s32, s32, s32);
void *findActorByKey(s32, void *);
s32 wrapAngle16(s32);
s32 tickActorTimerExpired(void *);
void syncActorPrevPos(void *);
f32 getCameraTargetDist(void *, f32, s32);
void snapCameraToActor(void *);
void updatePlayerCameraOrbit(void *);
f32 findFloorHeight(void *);
void actorSetAnim(void *, s32, s32);
void updateProximityHeight(void *);
void updateFadeTextAlpha(void *);
void debugPrintf(void *);
void updateWalkingActor(void *);
extern u8 D_80009734[];
extern u8 D_80009754[];
extern Actor *gCameraRig;
extern s32 gCamSpeedScale;
extern Actor *gPlayerActor;

/* Per-frame update for a camera quickcut trigger: when the player is far from the trigger it re-arms it, and when close it snaps the camera and rig to the matching start points and cuts to the trigger's camera. */ void func_80080620(Actor *trigger) {
    Actor *marker;

    if (trigger->x7C == 0) {
        trigger->x68 = -1;
        trigger->x7C = 1;
        trigger->x0 = 0x900;
        trigger->x88 = 0;
    }
    if (225.0f < getCameraTargetDist(trigger, 250.0f, 0)) {
        trigger->x64 = 0;
        if (gPlayerActor->x8 - trigger->x8 < -900.0f && trigger->x88 != 0
            && gCameraRig->x9C == (Fn)updateProximityHeight) {
            trigger->x88 = 0;
            snapCameraToActor(gCameraRig);
            updatePlayerCameraOrbit(gCameraRig);
            gCameraRig->x9C = updatePlayerCameraOrbit;
            marker = spawnEffectObj(1, 0, 0, 0);
            marker->x9C = updateFadeTextAlpha;
            marker->x9C(marker);
            trigger->x64 = 300;
        }
    } else if (tickActorTimerExpired(trigger) != 0 && !(gPlayerActor->x8 < trigger->x8)) {
        if (trigger->x88 == 0) {
            for (marker = findActorByKey(0x901, NULL); marker != NULL; marker = findActorByKey(0x901, marker)) {
                if (marker->x70 == trigger->x70) {
                    break;
                }
            }
            if (marker == NULL) {
                debugPrintf(D_80009734);
            }
            gPlayerActor->x4 = marker->x4;
            gPlayerActor->x8 = marker->x8;
            gPlayerActor->xC = marker->xC;
            for (marker = findActorByKey(0x902, NULL); marker != NULL; marker = findActorByKey(0x902, marker)) {
                if (marker->x70 == trigger->x70) {
                    break;
                }
            }
            if (marker == NULL) {
                debugPrintf(D_80009754);
            }
            gCameraRig->x4 = marker->x4;
            gCameraRig->x8 = marker->x8;
            gCameraRig->xC = marker->xC;
            gCameraRig->x9C = updateProximityHeight;
            gCameraRig->xA8 = 0;

            syncActorPrevPos(gCameraRig);
            gCameraRig->x9C(gCameraRig);
        } else {
            gCameraRig->x9C = updatePlayerCameraOrbit;
            marker = findCameraSwapTarget(trigger->x70);
            if (marker != NULL) {
                gCameraRig->x4 = marker->x4;
                gCameraRig->x8 = marker->x8;
                gCameraRig->xC = marker->xC;
                gCameraRig->x10 = marker->x10;
                gCameraRig->x14 = marker->x14;
                snapCameraToActor(gCameraRig);
                updatePlayerCameraOrbit(gCameraRig);
            }
            gPlayerActor->x4 = trigger->x4;
            gPlayerActor->xC = trigger->xC;
            gPlayerActor->x8 = gPlayerActor->x8 + 150.0f;
        }
        gPlayerActor->x9C = updateWalkingActor;
        gPlayerActor->x64 = gCamSpeedScale * 25;
        gPlayerActor->x8 = findFloorHeight(gPlayerActor);
        gPlayerActor->x10 = wrapAngle16(gCameraRig->x10 + 0x8000);
        actorSetAnim(gPlayerActor, 2, 0x100);
        marker = spawnEffectObj(1, 0, 0, 0);
        marker->x9C = updateFadeTextAlpha;
        marker->x9C(marker);
        trigger->x64 = 300;
        trigger->x88 ^= 1;
    }
}

