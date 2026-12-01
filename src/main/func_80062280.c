#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    s32 unk0;
    f32 x;
    f32 y;
    f32 z;
    s32 rot;
    s32 unk14;
    s32 unk18;
    u8 pad1C[0x70 - 0x1C];
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    u8 pad88[0x98 - 0x88];
    void *cb98;
    void *cb9C;
    u8 padA0[0xB8 - 0xA0];
    s32 model;
} Obj;

typedef struct {
    u8 *name;
    u8 pad4[0x24];
} ModelNode;

typedef struct {
    u8 pad0[0xC];
    s16 count;
    u8 padE[6];
    ModelNode *nodes;
} Model;

typedef struct {
    f32 m[4][4];
} Mtx;

typedef struct {
    s32 *unk0;
    Obj *unk4;
    Obj *unk8;
    Obj *unkC;
    Obj *unk10;
    Model *model;
    s32 node[6];
    Mtx mtx[6];
    u8 pad1B0[0x3F4 - 0x1B0];
    s32 unk3F4;
    s32 unk3F8;
} Scene;

extern Scene *D_800B7FE0;
extern Obj *gCameraRig;
extern s32 D_800B9C70;
extern s32 gImageEffectAssets[];
extern char D_800089D0[];
extern char D_800089DC[];
extern char D_800089FC[];
extern char D_80008A10[];
extern char D_80008A38[];
extern char D_80008A40[];
extern char D_80008A60[];
extern char D_80008A70[];
extern char D_80008A94[];
extern char D_80008A9C[];
extern char D_80008ABC[];
extern char D_80008ACC[];

void setCurrentSoundId(s32);
void setScreenFade(s32, s32);
void *heapAlloc(s32);
void memsetBytes(void *, s32, s32);
void loadAssetIntoSlot(s32, s32);
void setSoundSlot(s32, s32, s32);
void loadAssetOrGeometry(s32, s32, s32);
s32 *spawnImageEffect(s32);
Obj *spawnModelActor(s32, s32, s32, s32);
void actorSetAnim(Obj *, s32, s32);
Obj *spawnPulseEffect(void *, Scene *);
Obj *spawnPulseEffectAlt(void *);
Model *getImageAsset(s32);
s32 strcmpBytes(u8 *, char *);
void debugPrintf(char *);
void makeTranslationMatrix(Mtx *, f32, f32, f32);
void sampleFrameTime(void);
void sendAudioCommand(s32, s32);
void updateCameraView(Obj *);
void animStepKeys(Obj *);
void updateIntroActorAnim(Obj *);
void drawSceneActor(Obj *);

/* Builds the intro scene: loads its assets, spawns the camera, character and pulse-effect actors, and looks up the named model nodes into D_800B7FE0 (the scene struct). */ void func_80062280(void) {
    Obj *actor;
    s32 *effectData;
    s32 i;
    f32 unused[8];

    setCurrentSoundId(0x10F);
    setScreenFade(0, 0);
    D_800B9C70 = 1;
    D_800B7FE0 = heapAlloc(0x400);
    memsetBytes(D_800B7FE0, 0, 0x400);
    loadAssetIntoSlot(0x5E, 0x865);
    setSoundSlot(0x165, 0x866, 1);
    loadAssetIntoSlot(0x5F, 0x863);
    setSoundSlot(0x166, 0x864, 1);
    loadAssetIntoSlot(0x60, 0x867);
    setSoundSlot(0x167, 0x868, 1);
    loadAssetIntoSlot(0x61, 0x861);
    setSoundSlot(0x168, 0x862, 1);
    loadAssetIntoSlot(0x62, 0x869);
    setSoundSlot(0x169, 0x86A, 1);
    loadAssetIntoSlot(0x63, 0x86B);
    setSoundSlot(0x16A, 0x86C, 1);
    loadAssetOrGeometry(0xA9, 0x86D, 0x10);
    gCameraRig->x = 0.0f;
    gCameraRig->y = 400.0f;
    gCameraRig->z = -2700.0f;
    gCameraRig->rot = 0;
    gCameraRig->unk14 = 0;
    gCameraRig->unk18 = 0;
    gCameraRig->cb9C = updateCameraView;
    effectData = spawnImageEffect(0xA9);
    D_800B7FE0->unk0 = effectData;
    *effectData = 0x102;
    D_800B7FE0->unk4 = spawnModelActor(0x5E, 0, 0, 0);
    actorSetAnim(D_800B7FE0->unk4, 0x165, 0xEB);
    actor = spawnModelActor(0x5F, 0, 0, 0);
    actorSetAnim(actor, 0x166, 0xEB);
    actor->cb9C = animStepKeys;
    actor = spawnModelActor(0x60, 0, 0, 0);
    actorSetAnim(actor, 0x167, 0xEB);
    actor->cb9C = animStepKeys;
    actor = spawnModelActor(0x61, 0, 0, 0);
    actor->cb9C = animStepKeys;
    actorSetAnim(actor, 0x168, 0xEB);
    actor = spawnModelActor(0x62, 0, 0, 0);
    actor->cb9C = animStepKeys;
    actorSetAnim(actor, 0x169, 0xEB);
    actor = spawnModelActor(0x63, 0, 0, 0);
    actor->cb9C = animStepKeys;
    actorSetAnim(actor, 0x16A, 0xEB);
    D_800B7FE0->unk4->cb9C = updateIntroActorAnim;
    D_800B7FE0->unk4->cb98 = drawSceneActor;
    D_800B7FE0->unk8 = spawnPulseEffect(0, D_800B7FE0);
    D_800B7FE0->unk8->unk70 = 0x46;
    D_800B7FE0->unk8->unk74 = 0x46;
    D_800B7FE0->unk8->unk78 = 0x46;
    D_800B7FE0->unk8->unk7C = 100;
    D_800B7FE0->unk8->unk80 = 50000;
    D_800B7FE0->unk8->unk84 = 0;
    D_800B7FE0->unkC = spawnPulseEffectAlt(0);
    D_800B7FE0->unkC->unk70 = 0xEB;
    D_800B7FE0->unkC->unk74 = 0xEB;
    D_800B7FE0->unkC->unk78 = 0xEB;
    D_800B7FE0->unkC->unk7C = 100;
    D_800B7FE0->unkC->unk80 = 50000;
    D_800B7FE0->unkC->unk84 = 0;
    D_800B7FE0->unk10 = spawnPulseEffectAlt(0);
    D_800B7FE0->unk10->unk70 = 0xEB;
    D_800B7FE0->unk10->unk74 = 0xEB;
    D_800B7FE0->unk10->unk78 = 0xEB;
    D_800B7FE0->unk10->unk7C = 100;
    D_800B7FE0->unk10->unk80 = 50000;
    D_800B7FE0->unk10->unk84 = 0;
    D_800B7FE0->unk3F4 = 0;
    D_800B7FE0->model = getImageAsset(gImageEffectAssets[D_800B7FE0->unk4->model]);
    for (i = 0; i < D_800B7FE0->model->count; i++) {
        if (strcmpBytes(D_800B7FE0->model->nodes[i].name, D_800089D0) == 0) {
            break;
        }
    }
    if (i >= D_800B7FE0->model->count) {
        debugPrintf(D_800089DC);
    }
    D_800B7FE0->node[0] = i;
    for (i = 0; i < D_800B7FE0->model->count; i++) {
        if (strcmpBytes(D_800B7FE0->model->nodes[i].name, D_800089FC) == 0) {
            break;
        }
    }
    if (i >= D_800B7FE0->model->count) {
        debugPrintf(D_80008A10);
    }
    D_800B7FE0->node[1] = i;
    for (i = 0; i < D_800B7FE0->model->count; i++) {
        if (strcmpBytes(D_800B7FE0->model->nodes[i].name, D_80008A38) == 0) {
            break;
        }
    }
    if (i >= D_800B7FE0->model->count) {
        debugPrintf(D_80008A40);
    }
    D_800B7FE0->node[2] = i;
    for (i = 0; i < D_800B7FE0->model->count; i++) {
        if (strcmpBytes(D_800B7FE0->model->nodes[i].name, D_80008A60) == 0) {
            break;
        }
    }
    if (i >= D_800B7FE0->model->count) {
        debugPrintf(D_80008A70);
    }
    D_800B7FE0->node[3] = i;
    for (i = 0; i < D_800B7FE0->model->count; i++) {
        if (strcmpBytes(D_800B7FE0->model->nodes[i].name, D_80008A94) == 0) {
            break;
        }
    }
    if (i >= D_800B7FE0->model->count) {
        debugPrintf(D_80008A9C);
    }
    D_800B7FE0->node[4] = i;
    for (i = 0; i < D_800B7FE0->model->count; i++) {
        if (strcmpBytes(D_800B7FE0->model->nodes[i].name, D_80008ABC) == 0) {
            break;
        }
    }
    if (i >= D_800B7FE0->model->count) {
        debugPrintf(D_80008ACC);
    }
    D_800B7FE0->node[5] = i;
    makeTranslationMatrix(&D_800B7FE0->mtx[0], 0.0f, 1000.0f, -1000.0f);
    makeTranslationMatrix(&D_800B7FE0->mtx[1], 0.0f, 0.0f, 0.0f);
    makeTranslationMatrix(&D_800B7FE0->mtx[2], 0.0f, 2000.0f, 0.0f);
    makeTranslationMatrix(&D_800B7FE0->mtx[3], 0.0f, 0.0f, 0.0f);
    makeTranslationMatrix(&D_800B7FE0->mtx[4], 0.0f, 2000.0f, 0.0f);
    makeTranslationMatrix(&D_800B7FE0->mtx[5], 0.0f, 0.0f, 0.0f);
    sampleFrameTime();
    sendAudioCommand(4, 0);
    sendAudioCommand(0x1F, 0);
    sendAudioCommand(0x1C, 0);
    D_800B7FE0->unk3F8 = 0;
}

