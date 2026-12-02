#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    u8 pad4[0x14 - 0x4];
    s32 unk14;
    u8 pad18[0x1C - 0x18];
    s32 unk1C;
    s32 unk20;
} Game_C874;

typedef struct {
    s32 unk0;
    u8 pad4[0x20 - 0x4];
    s32 unk20;
    u8 pad24;
    u8 unk25;
    u8 unk26;
    u8 unk27;
    s32 unk28;
    s32 unk2C;
    u8 pad30[0x34 - 0x30];
    s32 unk34;
    s32 unk38;
} Level_C874;

typedef struct {
    u8 pad0[0x1C];
    Level_C874 *levels;
} World_C874;

typedef struct {
    s32 unk0;
    u8 pad4[0x10 - 0x4];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 pad1C[0x34 - 0x1C];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u8 pad40[0x4C - 0x40];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    u8 pad58[0x5C - 0x58];
    s32 unk5C;
    u8 pad60[0x68 - 0x60];
    s32 unk68;
    u8 pad6C[0x7C - 0x6C];
    s32 unk7C;
    s32 unk80;
    u8 pad84[0x90 - 0x84];
    s32 unk90;
    u8 pad94[0x98 - 0x94];
    void *unk98;
    void *unk9C;
    u8 padA0[0xAC - 0xA0];
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    s32 unkB8;
    u8 padBC[0xC0 - 0xBC];
    s32 unkC0;
    s32 unkC4;
    u8 padC8[0xE0 - 0xC8];
    s32 unkE0;
    s32 unkE4;
    u8 padE8[0xF0 - 0xE8];
    s32 unkF0;
    u8 padF4[0xF8 - 0xF4];
    s32 unkF8;
} Actor_C874;

void warmUpIsqrtCache(void);
void setPlayerDefaultTimer(void);
void spawnTriggerCounter(void);
void initLevelCamera(void);
void spawnRotatingImageEffect(s32);
void destroyActorsWithKey(s32);
void releaseObjsInKeyRange(s32, s32);
Actor_C874 *findActorByKey(s32, s32);
s32 countLiveObjects(s32);
s32 getEffectPool(void);
void setCurrentSoundId(s32);
void stopSoundById(s32);
s32 getImageEffectParam(s32);
void loadAssetOrGeometry(s32, s32, s32);
void sendSyncMessage(s32);
void emptyInitHook(s32);
void sendAudioCommand(s32, s32);
void syncActorPrevPos(Actor_C874 *);
void setScreenFade(s32, s32);
void initPlayerCamera(s32);
void loadLevelAssets(s32);
void setCamSnapPoint(Actor_C874 *, s32);
void setCameraRangeForMode(void);
void actorSetAnim(Actor_C874 *, s32, s32);
void clearSplineTables(void);
s32 spawnLevelObjects(s32, s32);
void clearPlatformState(void);
void setStoryDialogFlag(s32);
void setLevelEndPending(void);
void debugPrintf(char *, ...);
extern char D_80000484[];
extern World_C874 D_800AA134[];
extern s32 D_800AB408;
extern s32 D_800AB9C8;
extern s32 gCameraRig;
extern Actor_C874 *gGameState;
extern s32 gFogNear;
extern s32 gFogColorR;
extern s32 gFogColorG;
extern s32 gFogColorB;
extern s32 D_800B4C28;
extern s32 D_800B4CE4;
extern s32 D_800B4D2C;
extern s32 gPauseAllowed;
extern s32 gWaveTextDrawFlags;
extern s32 gAudioVolume[];
extern s32 gPlatformIdCounter;
extern s32 gFrameScale;
extern Actor_C874 *gPlayerActor;
extern Game_C874 gStageClock;
extern s32 gAltActorStateFlag;
extern s32 gStickX;
extern s32 gStickY;
extern s32 D_8013FFBC;
extern s32 gPursuitActive;
extern s32 D_80140228;
extern s32 gPlayerHurtTimer;
extern s32 gFrameTimeStamp;
extern s32 gCullRange;
void drawHud(void);
extern u8 D_80023080[];
void updatePlayerControl(void);
void renderActorModel(void);

/* Resets game and level state, spawns the level's actors and objects, and sets up the level's scene and sound. */ void func_8000C874(void) {
    Level_C874 *level;
    Actor_C874 *actor;
    s32 result;

    level = D_800AA134[gStageClock.unk20].levels;
    sendSyncMessage(0);
    sendSyncMessage(0);
    sendSyncMessage(0);
    D_800B4CE4 = 0;
    gAltActorStateFlag = 0;
    gPursuitActive = 0;
    D_800B4D2C = 0;
    D_800AB9C8 = 0;
    D_80140228 = 0;
    gCullRange = 8000;
    D_800AB408 = 0;
    gFogNear = 995;
    D_800B4C28 = 30000;
    gPlayerActor->unk0 = 3;
    gPlayerActor->unkB8 = 1;
    gPlayerActor->unkE4 = getImageEffectParam(1);
    gPlayerActor->unkF8 = 0;
    gPlayerActor->unk98 = renderActorModel;
    if (gStageClock.unk14 <= 0) {
        gStageClock.unk14 = 2;
    }
    if (gStageClock.unk0 <= 0) {
        gStageClock.unk0 = 3;
    }
    gPlayerActor->unkF0 = 0;
    destroyActorsWithKey(1);
    releaseObjsInKeyRange(0x100, 0x1031);
    if (countLiveObjects(0) >= 7) {
        debugPrintf(D_80000484, countLiveObjects(0));
    }
    warmUpIsqrtCache();
    gFrameTimeStamp = getEffectPool();
    level += gStageClock.unk1C;
    stopSoundById(0x12345678);
    stopSoundById(0x110);
    setCurrentSoundId(0x110);
    clearPlatformState();
    clearSplineTables();
    emptyInitHook(1);
    setStoryDialogFlag(0);
    loadAssetOrGeometry(0x82, 0xDBC, 0);
    loadAssetOrGeometry(0x90, 0xDA2, 0);
    loadAssetOrGeometry(0x92, 0xDC5, 0);
    loadAssetOrGeometry(0x93, 0xC8F, 0);
    loadAssetOrGeometry(0x94, 0xE08, 0);
    loadAssetOrGeometry(0x95, 0xDC0, 0);
    loadAssetOrGeometry(0xA4, 0xCDE, 0);
    loadAssetOrGeometry(0xA5, 0xCDF, 0);
    loadAssetOrGeometry(0xA6, 0xCE0, 0);
    loadAssetOrGeometry(0xA1, 0x3F3, 0);
    loadAssetOrGeometry(0x7C, 0x68F, 0);
    loadAssetOrGeometry(0x98, 0xDDC, 0);
    loadAssetOrGeometry(0x9B, 0xDC7, 2);
    loadAssetOrGeometry(0xA2, 0xDBA, 0);
    loadAssetOrGeometry(0x87, 0xCDB, 0);
    switch (gStageClock.unk20) {
    case 0:
        loadAssetOrGeometry(0x96, 0xE05, 0);
        break;
    case 1:
        loadAssetOrGeometry(0xA8, 0xC92, 0);
        loadAssetOrGeometry(0x96, 0xD97, 0);
        break;
    case 2:
        loadAssetOrGeometry(0x97, 0xDD7, 0);
        loadAssetOrGeometry(0x96, 0xE05, 0);
        break;
    case 3:
        loadAssetOrGeometry(0x96, 0xD98, 0);
        break;
    }
    gStickX = 0;
    gStickY = 0;
    gPlayerActor->unk0 = 3;
    gPlayerActor->unk3C = 0x100;
    gPlayerActor->unk38 = 0x100;
    gPlayerActor->unk34 = 0x100;
    gPlayerActor->unk9C = updatePlayerControl;
    gPlayerActor->unk4C = 0;
    gPlayerActor->unk50 = 0;
    gPlayerActor->unk54 = 0;
    gPlayerActor->unkAC = 0;
    gPlayerActor->unkB0 = 0;
    gPlayerActor->unkB4 = 0;
    gPlayerActor->unkC4 = 0;
    gPlayerActor->unkE0 = 0;
    gPlayerActor->unk18 = 0;
    gPlayerActor->unk14 = 0;
    gPlayerActor->unk5C = 0xFF;
    gPlayerActor->unk68 = 3;
    actorSetAnim(gPlayerActor, 1, 0x100);
    gPlayerHurtTimer = 0;
    actor = findActorByKey(6, 0);
    if (actor != NULL) {
        actor->unk68 = 0xF;
        actor->unk98 = drawHud;
        actor->unk90 = 0;
    }
    gPauseAllowed = 1;
    gFrameScale = 0;
    initPlayerCamera(gCameraRig);
    D_8013FFBC = 0;
    gGameState->unkC0 = 0;
    gGameState->unk9C = (void *)level->unk28;
    gGameState->unk98 = D_80023080;
    gGameState->unk7C = 0;
    gGameState->unk80 = 0;
    gPlatformIdCounter = 0;
    if (level->unk34 != 0) {
        spawnRotatingImageEffect(level->unk34);
    }
    gWaveTextDrawFlags = level->unk20;
    gFogColorR = level->unk27;
    gFogColorG = level->unk26;
    gFogColorB = level->unk25;
    initLevelCamera();
    result = spawnLevelObjects(level->unk0, level->unk2C);
    level->unk2C = result;
    if (result != 0) {
        loadLevelAssets(result);
    }
    syncActorPrevPos(gPlayerActor);
    setCamSnapPoint(gPlayerActor, gPlayerActor->unk10);
    gFrameScale = 0;
    setScreenFade(0, 0);
    setCameraRangeForMode();
    sendAudioCommand(0, gAudioVolume[0] * 0x147);
    sendAudioCommand(1, gAudioVolume[1] * 0x147);
    sendAudioCommand(0xC, 0x80);
    if (level->unk38 != -1) {
        sendAudioCommand(3, level->unk38);
    }
    setLevelEndPending();
    setPlayerDefaultTimer();
    spawnTriggerCounter();
}

