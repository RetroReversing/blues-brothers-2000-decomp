#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void syncActorPrevPos(void *);
s32 tickActorTimerExpired(void *);
void func_80023078(void);
void snapCameraToActor(void *);
void updatePlayerCameraOrbit(void *);
void updateCameraOrbitMode(void);
void updateCameraFollow(void);
u8 *spawnCameraEffectDefault(s32);
void updateCameraHandoff(void);
void updateChaseActor(void);
void updateCameraSplineTrigger(void);
f32 splineClosestT(s32, void *, void *, s32);
s32 splineEvalPos(void *, s32, f32);
extern f32 D_800094B4;
extern f32 D_800094B8;
extern f64 D_800094C0;
extern u8 *gCameraRig[];
extern u8 *gPlayerActor[];
extern s32 D_800B9560[];

/* Per-frame update of the camera spline follower: keeps the rig on the spline path and hands off when the path ends. */
void func_8007ACD4(u8 *cam) {
    u8 *rig;
    u8 *src;
    u8 *obj;
    f32 closestT;
    f32 splineT;

    if (*(f32 *)(cam + 0x104) == D_800094B4) {
        rig = gCameraRig[0];
        *(void **)(rig + 0x9C) = updatePlayerCameraOrbit;
        syncActorPrevPos(rig);
        *(void **)(cam + 0x9C) = updateCameraSplineTrigger;
        *(void **)(cam + 0x98) = (u8 *)func_80023078 + 8;
    }
    if (*(u8 **)(cam + 0xA8) == NULL) {
        rig = gCameraRig[0];
        *(s32 *)(cam + 0xC0) = 0;
        *(f32 *)(cam + 0xDC) = 0.0f;
        *(s32 *)(cam + 0xB0) = 0;
        *(s32 *)(rig + 0xC0) = 0;
        if (*(void **)(rig + 0x9C) != updateCameraOrbitMode) {
            *(void **)(rig + 0x9C) = updateCameraFollow;
        }
        if (tickActorTimerExpired(cam) != 0) {
            src = *(u8 **)(cam + 0x6C);
            obj = spawnCameraEffectDefault(0);
            *(void **)(obj + 0x9C) = updateChaseActor;
            *(f32 *)(obj + 4) = *(f32 *)(src + 4);
            *(f32 *)(obj + 8) = *(f32 *)(src + 8);
            *(f32 *)(obj + 0xC) = *(f32 *)(src + 0xC);
            *(s32 **)(obj + 0xC8) = D_800B9560;
            *(u8 **)(cam + 0xA8) = obj;
            *(s32 *)(cam + 0xC0) = 0;
        }
    } else {
        *(s32 *)(cam + 0x64) = 200;
    }
    rig = gCameraRig[0];
    if (*(void **)(rig + 0x9C) != updateCameraOrbitMode) {
        *(void **)(rig + 0x9C) = updateCameraOrbitMode;
    }
    closestT = splineClosestT(1, gPlayerActor[0] + 4, cam + 0x104, 0);
    splineT = closestT + D_800094B8;
    *(f32 *)(cam + 0x100) = closestT;
    *(f32 *)(cam + 0xDC) = splineT;
    if (splineT < 0.0) {
        *(f32 *)(cam + 0xDC) = 0.0f;
    }
    if (*(f32 *)(cam + 0xDC) > D_800094C0) {
        *(s32 *)(cam + 0xC0) = 1;
    }
    if (splineEvalPos(gCameraRig[0] + 4, 1, *(f32 *)(cam + 0xDC)) != 0) {
        rig = gCameraRig[0];
        *(void **)(rig + 0x9C) = updatePlayerCameraOrbit;
        syncActorPrevPos(rig);
        snapCameraToActor(gCameraRig[0]);
        updatePlayerCameraOrbit(gCameraRig[0]);
        *(void **)(cam + 0x9C) = updateCameraHandoff;
    }
}
