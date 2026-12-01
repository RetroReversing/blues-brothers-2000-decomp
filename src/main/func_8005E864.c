#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 cameraGetMode(void);
void *spawnModelActor(s32, s32, s32, s32);
void actorSetAnim(void *, s32, s32);
void runOnceCallback(void *, void *);
void refreshActorState(void *, void *);
extern f32 D_80008800;
extern f64 D_80008808;
extern f32 D_80008810;
extern f32 D_80008814;
extern u8 gCameraAssetsLoaded;
void func_8005CAA8(void);
void updateLinkedChaserBehavior(void);
void updateTetheredActorBehavior(void);
void updateChaserBehavior(void);
void loadCameraAssets(void);
void updateSplineDriver(void);

/* Spawns the camera actor and picks its animation and update function from the current camera mode. Some modes also spawn a child marker at the actor's position; the parameters, if given, override the default distance and rate. */ void *func_8005E864(void *params) {
    s32 spawnChild;
    u8 *actor;
    u8 *child;
    s32 distance;
    s32 rate;
    s32 a1;
    s32 a2;

    spawnChild = 0;
    runOnceCallback(loadCameraAssets, &gCameraAssetsLoaded);
    actor = spawnModelActor(0x26, spawnChild, spawnChild, spawnChild);
    *(s32 *)(actor + 0) = 0x100D;
    refreshActorState(actor, params);
    switch (cameraGetMode()) {
    case 7:
        *(void **)(actor + 0x9C) = updateChaserBehavior;
        actorSetAnim(actor, 0xDF, 0x100);
        break;
    case 3:
        *(void **)(actor + 0x9C) = updateTetheredActorBehavior;
        actorSetAnim(actor, 0xE5, 0x70);
        spawnChild = 1;
        break;
    case 1:
        *(void **)(actor + 0x9C) = updateLinkedChaserBehavior;
        actorSetAnim(actor, 0xE5, 0x70);
        spawnChild = 1;
        break;
    case 9:
        actorSetAnim(actor, 0xE7, 0x100);
        spawnChild = 1;
        break;
    default:
        actorSetAnim(actor, 0xDE, 0x100);
        *(s32 *)(actor + 0x74) = 0xDE;
        *(void **)(actor + 0x9C) = updateSplineDriver;
        break;
    }
    if (params != NULL) {
        distance = *(s32 *)((u8 *)params + 0x74);
        if (distance != 0) {
            *(f32 *)(actor + 0x104) = distance * 50.0f;
        }
        rate = *(s32 *)((u8 *)params + 0x78);
        if (rate != 0) {
            *(f32 *)(actor + 0xAC) = rate * 0.015;
        }
    } else {
        *(f32 *)(actor + 0x104) = 400.0f;
        *(f32 *)(actor + 0xAC) = 0.015f;
    }
    if (spawnChild != 0) {
        child = spawnModelActor(0x64, *(f32 *)(actor + 4), *(f32 *)(actor + 8), *(f32 *)(actor + 0xC));
        *(s32 *)(child + 0) = 0x101;
        actorSetAnim(child, 0xE9, 0x100);
        *(void **)(actor + 0xA8) = child;
        *(void **)(child + 0xA4) = actor;
        *(void **)(child + 0x9C) = (u8 *)func_8005CAA8 + 8;
    }
    return actor;
}

