#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj { u8 pad0[4]; f32 x, y, z; s32 unk10; u8 pad14[0x9C - 0x14]; void *unk9C; u8 padA0[0xC0 - 0xA0]; s32 unkC0; } Obj;

void clearCameraBlock(void);
void setScreenFade(s32, s32);
void setCurrentSoundId(s32);
s32 loadSoundEffect(s32);
void loadStageSlotAssets(void);
Obj *spawnEffectObj(s32, s32, s32, s32);
Obj *spawnControlledActor(void);
void initPlayerCamera(Obj *);
void initLevel(void);
Obj *spawnHudEffect(void);
Obj *findActorByKey(s32, s32);
void sampleFrameTime(void);
void stageFrameHook(void);
extern s32 D_800B9C70;
extern s32 gStageClock[];
extern s32 gPickupMax;
extern s32 D_800A9538;
extern s32 gSaveCharacter;
extern f32 D_800AB400;
extern Obj *gCameraRig;
extern Obj *gPlayerActor;
void emptyStageSetupHook(void);
void animStepKeys(void);
void updatePlayerControl(void);
void updatePauseMenuInput(void);
extern s32 D_800BCFA8;
extern s32 D_800BCFAC;
extern s32 D_800BCFB4;
extern s32 D_800BD028[];
extern s32 D_800BD064;
extern s32 gComboWinOffAsset;
extern s32 D_800BD080;
extern s32 gPuffImageIds[];
extern s32 gEffectImageId;
extern s32 D_800BD118;
extern s32 D_800BD160;
extern s32 kPickupImageIds[];
extern s32 deathBurstImages[];
extern s32 gImageEffectTexId;
extern s32 gParticleImageId;
extern s32 gComboWinOnAsset;
extern s32 spriteFrameTable[];
extern s32 D_800BD240[];
extern s32 gPuffImageId;

/* Stage setup: resets per-stage counters and looks up the asset indices for the stage, then spawns its camera and actors. */ void func_8000CF30(void) {
    Obj *actor;
    u8 unused[0x20];

    clearCameraBlock();
    setScreenFade(1, 0);
    D_800B9C70 = 1;
    setCurrentSoundId(0x10C);
    gStageClock[1] = 0;
    gStageClock[2] = 0;
    gStageClock[3] = 0;
    gStageClock[4] = 0;
    if (gStageClock[0] <= 0) {
        gStageClock[0] = 3;
    }
    gStageClock[5] = gPickupMax;
    gStageClock[9] = 0;
    D_800A9538++;
    if (gSaveCharacter != 0) {
        gStageClock[1] = 99;
        gStageClock[2] = 99;
        gStageClock[3] = 99;
        gStageClock[4] = 99;
    }
    gStageClock[10] = 0;
    gComboWinOnAsset = loadSoundEffect(0x1EA);
    gComboWinOffAsset = loadSoundEffect(0x1BF);
    D_800BCFB4 = loadSoundEffect(0x13F);
    D_800BCFA8 = loadSoundEffect(0x187);
    D_800BD240[0] = loadSoundEffect(0x134);
    D_800BD240[1] = loadSoundEffect(0x12B);
    D_800BD240[2] = loadSoundEffect(0x12C);
    D_800BD240[3] = loadSoundEffect(0x12D);
    D_800BD240[4] = loadSoundEffect(0x12E);
    D_800BD240[5] = loadSoundEffect(0x12F);
    D_800BD240[6] = loadSoundEffect(0x130);
    D_800BD240[7] = loadSoundEffect(0x131);
    D_800BD240[8] = loadSoundEffect(0x132);
    D_800BD240[9] = loadSoundEffect(0x133);
    D_800BD240[10] = loadSoundEffect(0x148);
    spriteFrameTable[0] = loadSoundEffect(0x17E);
    spriteFrameTable[1] = loadSoundEffect(0x17F);
    spriteFrameTable[2] = loadSoundEffect(0x180);
    spriteFrameTable[3] = loadSoundEffect(0x181);
    spriteFrameTable[4] = loadSoundEffect(0x182);
    spriteFrameTable[5] = loadSoundEffect(0x183);
    spriteFrameTable[6] = loadSoundEffect(0x184);
    spriteFrameTable[7] = loadSoundEffect(0x185);
    D_800BCFAC = loadSoundEffect(0x186);
    D_800BD160 = loadSoundEffect(0x208);
    D_800BD028[0] = loadSoundEffect(0xD90);
    D_800BD028[1] = loadSoundEffect(0xD96);
    D_800BD028[2] = loadSoundEffect(0xD91);
    D_800BD028[4] = loadSoundEffect(0xD95);
    D_800BD028[5] = loadSoundEffect(0xD99);
    gImageEffectTexId = loadSoundEffect(0x18D);
    gPuffImageId = loadSoundEffect(0x14F);
    gPuffImageIds[0] = loadSoundEffect(0x11E);
    gPuffImageIds[1] = loadSoundEffect(0x11F);
    gPuffImageIds[2] = loadSoundEffect(0x120);
    gPuffImageIds[3] = loadSoundEffect(0x121);
    gPuffImageIds[4] = loadSoundEffect(0x122);
    gPuffImageIds[5] = loadSoundEffect(0x13E);
    gPuffImageIds[6] = loadSoundEffect(0x140);
    gPuffImageIds[7] = loadSoundEffect(0x141);
    gPuffImageIds[8] = loadSoundEffect(0x142);
    deathBurstImages[0] = loadSoundEffect(0x143);
    deathBurstImages[1] = loadSoundEffect(0x145);
    deathBurstImages[2] = loadSoundEffect(0x146);
    deathBurstImages[3] = loadSoundEffect(0x144);
    D_800BD080 = loadSoundEffect(0x1B9);
    kPickupImageIds[0] = loadSoundEffect(0x1BB);
    kPickupImageIds[1] = loadSoundEffect(0x1C5);
    gParticleImageId = loadSoundEffect(0x20B);
    gEffectImageId = loadSoundEffect(0x1BA);
    loadSoundEffect(0xD84);
    D_800BD118 = loadSoundEffect(0xD85);
    D_800BD064 = loadSoundEffect(0xDA0);
    loadStageSlotAssets();
    D_800AB400 = 90.0f;
    actor = spawnEffectObj(0x8000, 0, 0, 0);
    actor->unk9C = emptyStageSetupHook;
    gPlayerActor = spawnControlledActor();
    gPlayerActor->unk10 = 0x8000;
    initPlayerCamera(gCameraRig);
    initLevel();
    gPlayerActor->unk9C = animStepKeys;
    spawnHudEffect()->x = -200.0f;
    gPlayerActor->unk9C = updatePlayerControl;
    actor = findActorByKey(0x8000, 0);
    if (actor != NULL) {
        actor->unk9C = updatePauseMenuInput;
    }
    actor = findActorByKey(6, 0);
    if (actor != NULL) {
        actor->unkC0 = 1;
    }
    sampleFrameTime();
    stageFrameHook();
}

