#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
struct Obj {
    s32 unk0;
    f32 x, y, z;
    s32 unk10;
    u8 pad14[0x50 - 0x14];
    s32 unk50;
    u8 pad54[0x58 - 0x54];
    s32 unk58;
    u8 pad5C[0x68 - 0x5C];
    s32 unk68;
    u8 pad6C[0x70 - 0x6C];
    s32 unk70;
    u8 pad74[0x80 - 0x74];
    s32 unk80;
    u8 pad84[0x90 - 0x84];
    s32 unk90;
    s32 unk94;
    u8 pad98[0x9C - 0x98];
    void *unk9C;
    u8 padA0[0xA8 - 0xA0];
    Obj *unkA8;
    u8 padAC[0xF8 - 0xAC];
    s32 unkF8;
};

s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
Obj *findActorByKey(s32, s32);
s32 loadSoundEffect(s32);
s32 loadSoundByIndex(s32);
void memsetBytes(void *, s32, s32);
void sendAudioCommand(s32, s32);
void resetMainCameraRig(void);
void actorSetAnim(Obj *, s32, s32);
void setStoryDialogFlag(s32);
s32 startStoryDialog(s32, void *, Obj *);
void initSpline(s32, s32);
Obj *spawnBrotherActor(s32);
extern u8 D_80009BD8[];
extern Obj *gCameraRig;
extern s32 gPauseAllowed;
extern Obj *gPlayerActor;
extern s32 gBrotherSfxHandles[];
extern s32 D_80171990;
extern s32 D_80171994;
extern s32 D_80171998;
extern s32 D_8017199C;
extern s32 D_801719A0;
extern s32 D_801719A4;
extern Obj *gComboActorA;
extern Obj *gComboActorB;
extern u8 gComboWinFlagsA[];
extern u8 gComboWinFlagsB[];
extern s32 D_801719DC;
extern s32 gComboMissCount;
extern s32 D_80171A38;
extern s32 D_80171A3C;
extern s32 D_80171A40;
extern s32 D_80171A4C;
extern s32 gBrotherActorTypes[];
extern u8 func_80023078[];
void updateFollowCamera(void);
void stepAnimation(void);
void waitComboActorsClear(void);

/* Sets up the brothers' scene: starts the splines and draw lists, spawns the two brother actors and the camera target, and loads the scene's sound and animation assets. */ void func_800877C8(Obj *sceneObj) {
    Obj *actor;

    gCameraRig->unk70 = 1;
    initSpline(1, 0);
    initSpline(2, 1);
    initSpline(3, 1);
    initSpline(4, 1);
    initSpline(5, 1);
    memsetBytes(gComboWinFlagsA, 0, 0x14);
    memsetBytes(gComboWinFlagsB, 0, 0x14);
    sceneObj->unk80 = 0;
    gComboMissCount = 30;
    actor = spawnBrotherActor(gBrotherActorTypes[0]);
    gComboActorA = actor;
    actor->unk10 = 0x8000;
    actor->unk9C = stepAnimation;
    actor->x = -200.0f;
    actor->y = 293.0f;
    actor->z = -567.0f;
    sceneObj->unkA8 = actor;
    actor->unk0 = 0x1023;
    actor->unkF8 |= 1;
    actorSetAnim(actor, 0x18A, 0x100);
    actor = spawnBrotherActor(gBrotherActorTypes[1]);
    gComboActorB = actor;
    actor->unk10 = 0x8000;
    actor->unk9C = stepAnimation;
    actor->x = 200.0f;
    actor->y = 293.0f;
    actor->z = -567.0f;
    actor->unk0 = 0x1023;
    actor->unkF8 |= 1;
    actor->unk58 = packDrawFlags(1, 1, 2, 3, 0, 0, 1, 0);
    actorSetAnim(actor, 0x19A, 0x100);
    gPlayerActor->unk9C = func_80023078 + 8;
    gPlayerActor->unk68 = -1;
    gPlayerActor->x = 0.0f;
    gPlayerActor->y = 293.0f;
    gPlayerActor->z = -567.0f;
    gPlayerActor->unk50 = 0;
    gPlayerActor->unk90 = 1;
    gPlayerActor->unkF8 |= 0x40;
    actor = findActorByKey(6, 0);
    if (actor != NULL) {
        actor->unk68 = -1;
    }
    D_80171A38 = loadSoundEffect(0x221);
    D_80171A3C = loadSoundEffect(0x222);
    D_80171990 = loadSoundEffect(0x1F7);
    D_801719A4 = loadSoundEffect(0x1F8);
    D_80171A40 = loadSoundEffect(0x1F9);
    D_80171998 = loadSoundEffect(0x1F6);
    D_8017199C = loadSoundEffect(0x1FD);
    D_801719DC = loadSoundEffect(0x1FE);
    D_80171A4C = loadSoundEffect(0x1FF);
    D_801719A0 = loadSoundEffect(0x1FC);
    sceneObj->unk94 = 0x24;
    sendAudioCommand(0xE, 0x83);
    resetMainCameraRig();
    gCameraRig->unk9C = updateFollowCamera;
    if (D_80171994 == 0) {
        setStoryDialogFlag(0x56B);
        startStoryDialog(loadSoundByIndex(0xE81), D_80009BD8, sceneObj);
    }
    sceneObj->unk9C = waitComboActorsClear;
    gPauseAllowed = 1;
    loadSoundEffect(0x21C);
    loadSoundEffect(0x21D);
    loadSoundEffect(0x21E);
    loadSoundEffect(0x21F);
    loadSoundEffect(0x220);
    loadSoundEffect(0x20A);
    if (D_80171994 == 0) {
        gBrotherSfxHandles[0] = loadSoundEffect(0x202);
        gBrotherSfxHandles[1] = loadSoundEffect(0x201);
    }
}

