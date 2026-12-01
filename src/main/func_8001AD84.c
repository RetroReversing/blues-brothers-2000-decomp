#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void *findActorByKey(s32, s32);
f32 getPlayerDistanceInRange(void *, f32, s32);
s32 isPlayerVulnerable(void *, s32, s32, s32);
void actorSetAnim(void *, s32, s32, void *);
void debugPrintf(char *);
extern char D_80000BEC[];
extern void *gCameraRig;
extern s32 gPauseAllowed;
extern void *gPlayerActor;
extern s32 settleActorOnFloor;
extern s32 func_80023078;
extern s32 updateCameraAimAtTarget;
extern s32 animStepKeys;

typedef struct { u8 pad_0[4]; f32 x; f32 y; f32 z; } Vec;

/* When the target is within range and vulnerable, hands the camera over to the cool-camera path; logs "no cool camera" if the camera path actor is missing. */ /* When the target is within range and vulnerable, hands the camera over to the cool-camera path; otherwise logs "no cool camera". */ void func_8001AD84(void *actor) {
    f32 range;
    void *node;
    void *aux;
    void *camTarget;
    void *rig;

    range = 500.0f;
    if (getPlayerDistanceInRange(actor, range, 0) < range && *(s32 *)((s8 *)gPlayerActor + 0xB8) == 5 && isPlayerVulnerable(actor, 0, 1, 0) != 0) {
        *(void **)((s8 *)actor + 0x9C) = (s8 *)&func_80023078 + 8;
        node = findActorByKey(0x137, 0);
        if (node != NULL) {
            *(void **)((s8 *)node + 0x9C) = &settleActorOnFloor;
        }
        node = findActorByKey(0x11F, 0);
        if (node != NULL) {
            ((Vec *)gCameraRig)->x = ((Vec *)node)->x;
            ((Vec *)gCameraRig)->y = ((Vec *)node)->y;
            ((Vec *)gCameraRig)->z = ((Vec *)node)->z;
            *(void **)((s8 *)gCameraRig + 0xD8) = *(void **)((s8 *)gCameraRig + 0x9C);
            *(void **)((s8 *)gCameraRig + 0x9C) = &updateCameraAimAtTarget;
            aux = findActorByKey(0x1002, 0);
gPauseAllowed = 0;
camTarget = gPlayerActor;
*(void **)((s8 *)gCameraRig + 0xA8) = aux;
rig = gCameraRig;
            actorSetAnim(camTarget, 1, 0x100, rig);
            *(void **)((s8 *)gPlayerActor + 0x9C) = &animStepKeys;
            *(s32 *)((s8 *)findActorByKey(6, 0) + 0x68) = -1;
            return;
        }
        debugPrintf(D_80000BEC);
    }
}

