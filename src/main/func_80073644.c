#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj73644 {
    s32 kind;
    f32 x, y, z;
    s32 unk10;
    u8 pad14[0x60 - 0x14];
    s32 unk60;
    u8 pad64[0x68 - 0x64];
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    u8 pad74[0x7C - 0x74];
    s32 unk7C;
    u8 pad80[0x90 - 0x80];
    s32 unk90;
    u8 pad94[0x98 - 0x94];
    void *unk98;
    void *unk9C;
    u8 padA0[0xC0 - 0xA0];
    s32 unkC0;
} Obj73644;

s16 fixedSin(u16);
s16 fixedCos(u16);
Obj73644 *spawnEffectObj(s32, s32, s32, s32);
s32 loadSoundEffect(s32);
void loadAssetOrGeometry(s32, s32, s32, ...);
void syncActorPrevPos(Obj73644 *);
f32 findFloorHeight(Obj73644 *);
void setCamSnapPoint(Obj73644 *, s32);
void setCameraTargetIdle(void);
Obj73644 *spawnCabCourtActors(s32);
Obj73644 *spawnCrashActor(s32);
void updatePlayerCameraOrbit(void);
void updatePlayerControl(void);
void updatePursuitCamera(void);
void updateBossCamera(void);
void drawHudIconRow(void);
void updatePursuitPhase(void);
void updateDropSpawner(void);
void updateSplineCameraActor(void);
extern f64 D_80009138;
extern f64 D_80009140;
extern f32 D_80009148;
extern Obj73644 *gCameraRig;
extern s32 gFogColorR;
extern s32 gFogColorG;
extern s32 gFogColorB;
extern s32 gPauseAllowed;
extern s32 gPlatformIdCounter;
extern Obj73644 *gPlayerActor;
extern s32 D_800BD280;
extern s32 D_800BD68C;

/* Camera rig state machine: on the first call it spawns the camera target, the ring of eight markers around the start point and five trailing objects, then moves to state 3; state 3 hands the rig and target over to their follow update functions. */
void func_80073644(Obj73644 *rig) {
    s32 i;
    s32 angle;
    Obj73644 *obj;
    Obj73644 *marker;
    s32 spawnId;

    if (rig->unk7C == 0) {
        spawnId = gPlatformIdCounter;
        rig->unk7C = 1;
        gFogColorB = 0;
        gFogColorG = 0;
        rig->unk90 = 0;
        gFogColorR = 0;
        gCameraRig->unkC0 = 0;
        rig->unk6C = spawnId + 470;
        spawnId++;
        gPlatformIdCounter = spawnId;
        loadAssetOrGeometry(rig->unk6C, 0xDAA, 0);
        rig->unk60 = loadSoundEffect(0x210);
        rig->unk98 = drawHudIconRow;
        rig->unk68 = 14;
        spawnEffectObj(1, 0, 0, 0)->unk9C = updatePursuitCamera;
        obj = spawnCabCourtActors(0);
        obj->x = 20.0f;
        obj->y = 1281.0f;
        obj->z = -5818.0f;
        obj = spawnCrashActor(0);
        obj->x = 20.0f;
        obj->y = 181.0f;
        obj->z = -5818.0f;
        syncActorPrevPos(obj);
        rig->x = obj->x;
        rig->y = obj->y + 500.0f;
        rig->z = obj->z - 2000.0f;
        for (i = 0; i < 8; i++) {
            marker = spawnEffectObj(1, obj->x, obj->y, obj->z);
            angle = (s32)((f32)i * 45.0f * D_80009138 / D_80009140) & 0xFFFF;
            marker->x += (fixedSin(angle) * 75) >> 12;
            marker->z += (fixedCos(angle) * 75) >> 12;
            marker->unk9C = updateDropSpawner;
            marker->y = 365.0f;
        }
        for (i = 1; i < 6; i++) {
            obj = spawnEffectObj(1, 0, 0, 0);
            obj->unk70 = i;
            obj->unk9C = updateSplineCameraActor;
        }
        setCameraTargetIdle();
        gPlayerActor->y = findFloorHeight(gPlayerActor);
        syncActorPrevPos(gPlayerActor);
        setCamSnapPoint(gPlayerActor, gPlayerActor->unk10);
        gPauseAllowed = 0;
        gCameraRig->y = D_800BD68C - 500;
        gCameraRig->z = D_800BD280;
        gCameraRig->unk9C = updateBossCamera;
        return;
    }
    setCameraTargetIdle();
    if (rig->unk7C == 3) {
        rig->unk9C = updatePursuitPhase;
        gPlayerActor->unk9C = updatePlayerControl;
        gCameraRig->unk9C = updatePlayerCameraOrbit;
        gCameraRig->unkC0 = 0;
        gPauseAllowed = 1;
        rig->unk7C++;
    }
}
