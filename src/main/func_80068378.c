#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj68378 {
    s32 kind;
    f32 x, y, z;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 pad1C[0x58 - 0x1C];
    s32 unk58;
    u8 pad5C[0x64 - 0x5C];
    s32 unk64;
    u8 pad68[0x70 - 0x68];
    s32 unk70;
    s32 unk74;
    u8 pad78[0x7C - 0x78];
    s32 unk7C;
    u8 pad80[0x84 - 0x80];
    s32 unk84;
    s32 unk88;
    u8 pad8C[0x9C - 0x8C];
    void *unk9C;
    u8 padA0[0xA8 - 0xA0];
    struct Obj68378 *unkA8;
    u8 padAC[0xC0 - 0xAC];
    s32 unkC0;
    u8 padC4[0x108 - 0xC4];
} Obj68378;

typedef struct {
    s32 x, y, z;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Entry68378;

typedef struct {
    u8 pad0[0x34];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
} Player68378;

s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
Obj68378 *spawnEffectObj(s32, s32, s32, s32);
Obj68378 *findActorByKey(s32, Obj68378 *);
void loadAssetOrGeometry(s32, s32, s32);
void syncActorPrevPos(Obj68378 *);
Obj68378 *spawnImageEffect(s32);
Obj68378 *spawnIntroEffect(s32);
void setCameraTargetIdle(void);
void initIntroBubbles(void);
Obj68378 *spawnLunchActor(s32);
Obj68378 *spawnCabActor(Obj68378 *);
void updatePickupItem(void);
void initSceneState(void);
void updateIntroCamera(void);
void cameraUpdateByMode(void);
void updateCafeIntroState(void);
void updateDropPoint(void);
void actorArmPickupRelease(void);
extern Obj68378 *gActorPoolStart;
extern Obj68378 *gActorPoolEnd;
extern Obj68378 *gCameraRig;
extern s32 gPauseAllowed;
extern Entry68378 D_800B8000[];
extern s32 gPlatformIdCounter;
extern Player68378 *gPlayerActor;

/* Sets up the intro scene once: spawns the prop table, the camera and its target actors, then finishes the camera hand-off on later frames. */ void func_80068378(Obj68378 *scene) {
    s32 i;
    s32 spawnId;
    Entry68378 *e;
    Obj68378 *actor;
    Obj68378 *keepActor;
    Obj68378 *targetActor;
    Obj68378 *p;
    Obj68378 *end;

    if (scene->unkC0 == 0) {
        i = 0;
        scene->unkC0 = 1;
        scene->unk64 = 100;
        scene->unk7C = 0;
        scene->unk74 = 0;
        scene->unk88 = 0;
        scene->unk84 = 0;
        gPlayerActor->unk3C = 320;
        gPlayerActor->unk38 = 320;
        gPlayerActor->unk34 = 320;
        initIntroBubbles();
        gPauseAllowed = 0;
        setCameraTargetIdle();
        spawnId = gPlatformIdCounter + 470;
        gPlatformIdCounter++;
        loadAssetOrGeometry(spawnId, 0xDC9, i);
        for (i = 0; i < 14; i++) {
            actor = spawnImageEffect(spawnId);
            actor->x = D_800B8000[i].x;
            actor->y = D_800B8000[i].y;
            actor->z = D_800B8000[i].z;
            actor->unk10 = -(D_800B8000[i].unk10 << 16) / 360;
            actor->unk14 = (D_800B8000[i].unkC << 16) / 360;
            actor->unk18 = (D_800B8000[i].unk14 << 16) / 360;
            actor->unk74 = D_800B8000[i].unk18;
            actor->unk70 = D_800B8000[i].unk1C;
            actor->unk9C = updateDropPoint;
        }
        keepActor = findActorByKey(0x13C, NULL);
        if (keepActor != NULL) {
            keepActor->x = -593.0f;
            keepActor->y = 371.0f;
            keepActor->z = 2101.0f;
        }
        actor = spawnLunchActor(0);
        actor->x = 0.0f;
        actor->y = -35.0f;
        actor->z = 1535.0f;
        keepActor = spawnCabActor(scene);
        keepActor->unk10 = 0x8000;
        keepActor->x = -500.0f;
        keepActor->y = 900.0f;
        keepActor->z = -2080.0f;
        keepActor->unk58 = packDrawFlags(1, 1, 2, 3, 0, 0, 1, 0);
        actor = spawnIntroEffect(0);
        actor->x = 406.0f;
        actor->y = 726.0f;
        actor->z = 1870.0f;
        scene->unk10 = 0x7000;
        actor = spawnEffectObj(1, 0, 0, 0);
        actor->unk9C = initSceneState;
        actor->unk70 = 4;
        actor->y = 800.0f;
        actor->z = -1850.0f;
    }
    if (scene->unk7C == 0) {
        actor = findActorByKey(0x8001, NULL);
        if (actor != NULL) {
            targetActor = findActorByKey(0x1012, NULL);
            if (targetActor != NULL) {
                actor->unk9C = cameraUpdateByMode;
                actor->x = 0.0f;
                actor->unkC0 = 0;
                actor->unkA8 = targetActor;
                actor->y = 815.0f;
                actor->z = -2920.0f;
                syncActorPrevPos(actor);
                scene->unk7C = 1;
            }
        }
        actor = gActorPoolStart;
        scene->unk7C = 1;
        for (; actor <= gActorPoolEnd; actor++) {
            if (actor->unk9C == updatePickupItem) {
                actor->unk9C = actorArmPickupRelease;
                actor->unk7C = 0;
            }
        }
    }
    if (scene->unk7C == 1) {
        scene->unk9C = updateCafeIntroState;
        scene->unk7C = 0;
        scene->unk70 = 0;
    }
    gCameraRig->unkA8 = keepActor;
    gCameraRig->unk9C = updateIntroCamera;
}

