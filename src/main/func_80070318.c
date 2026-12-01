#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK spawnRotatingImageEffect(M2C_UNK);                     /* extern */
s32 spawnEffectObj(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK setCurrentSoundId(M2C_UNK);                     /* extern */
s32 loadSoundEffect(s32);                             /* extern */
M2C_UNK loadAssetOrGeometry(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, s32);                /* extern */
M2C_UNK setScreenFade(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK loadHudSoundEffects();                            /* extern */
M2C_UNK spawnLevelObjects(M2C_UNK);                     /* extern */
M2C_UNK setLevelEndPending();                            /* extern */
M2C_UNK sampleFrameTime();                            /* extern */
extern s32 D_800AB408;
extern s32 D_800AB9C8;
extern void *gGameState;
extern s32 gFogColorR;
extern s32 gFogColorG;
extern s32 gFogColorB;
extern s32 levelEndPhase;
extern s32 gWaveTextDrawFlags;
extern s32 gWaveTextEnabled;
extern s32 gAudioVolume[];
extern s32 D_800B81E0[];
extern s32 gEffectSoundSlots[];
extern s32 D_800B9C70;
extern s32 gFrameScale;
extern s32 gCamSpeedScale;
extern s32 gPlayerActor;
extern s32 gCourtIndex;
extern s32 D_800BD274;
extern s32 padButtons;
extern s32 D_80140228;
extern s32 gEffectSoundIds[];
extern M2C_UNK updateCameraModeSelect;

/* Resets gameplay globals, starts the audio and effect objects, and loads the level's sound and model banks. */
void func_80070318(void *state) {
    s32 charIdx;

    charIdx = 1;
    M2C_FIELD(state, s32 *, 0x78) = 0;
    sendAudioCommand(0x1F, 0);
    sendAudioCommand(4, 0);
    sendAudioCommand(0, gAudioVolume[0] * 327);
    sendAudioCommand(1, gAudioVolume[1] * 327);
    sendAudioCommand(0xC, 0x80);
    D_800AB408 = 0;
    D_800BD274 = 0x41;
    D_800AB9C8 = 0;
    D_80140228 = 0;
    gWaveTextEnabled = 1;
    padButtons = 0;
    setCurrentSoundId(0x10F);
    setScreenFade(0, 0);
    D_800B9C70 = 1;
    gFogColorB = 0x40;
    gFogColorR = 0;
    gFogColorG = 0;
    gWaveTextDrawFlags = 0;
    gPlayerActor = spawnEffectObj(1, 0, 0, 0);
    spawnLevelObjects(0xABE);
    loadAssetOrGeometry(0x9C, 0x458, 0);
    loadAssetOrGeometry(0x87, 0xCE3, 0);
    loadAssetOrGeometry(0x95, 0xDC0, 0);
    loadAssetOrGeometry(0x98, 0xDDC, 0);
    loadAssetOrGeometry(0x1D6, 0xDCB, 0);
    loadAssetOrGeometry(0x90, 0xDA2, 0);
    spawnRotatingImageEffect(0x456);
    gEffectSoundIds[0] = loadSoundEffect(0x190);
    gEffectSoundIds[1] = loadSoundEffect(0x1C4);
    gEffectSoundIds[2] = loadSoundEffect(0x1E3);
    gEffectSoundIds[3] = loadSoundEffect(0x1E4);
    gEffectSoundIds[4] = 0;
    gEffectSoundIds[5] = 0;
    gEffectSoundIds[6] = 0;
    gEffectSoundIds[7] = 0;
    gEffectSoundIds[8] = 0;
    if (levelEndPhase == 2) {
        charIdx += gCourtIndex;
    }
    gEffectSoundSlots[0] = loadSoundEffect(D_800B81E0[0]);
    gEffectSoundSlots[3] = loadSoundEffect(D_800B81E0[charIdx]);
    loadHudSoundEffects();
    M2C_FIELD(gGameState, M2C_UNK **, 0x9C) = &updateCameraModeSelect;
    M2C_FIELD(gGameState, s32 *, 0x7C) = 0;
    setLevelEndPending();
    sampleFrameTime();
    gFrameScale = 2;
    gCamSpeedScale = 2;
    sendAudioCommand(3, 8);
}
