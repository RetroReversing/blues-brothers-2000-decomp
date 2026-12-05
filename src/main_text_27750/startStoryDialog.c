#include "common_local_source_158913790917.h"

#define FLD(e, T, off) (*(T *)((u8 *)(e) + (off)))
void *findActorByKey(s32, s32);
s32 getComboStageIndex(void);
void emptyInitHook(s32, s32);
void clearPlayerTimers(void);
u8 *getImageAsset(s32);
void debugPrintf(char *, ...);
void loadAssetOrGeometry(s32, s32, s32);
void *spawnEffectObj(s32, s32, s32, s32);
void relocateDialogData(u8 *);
s32 strcmpBytes(char *, char *);
void actorSetAnimIfChanged(u8 *, s32, s32);
void showMessageBoxStep(void);
void updateHintBanner(void);
void runDialogStep(void);
void animStepKeys(void);
extern char storyLoadFailMsg[];
extern char D_8000811C[];
extern u8 *gPlayerActor;
extern u8 *gCameraRig;
extern s32 gCurrentSoundId;
extern s32 D_8014AA90;
extern f32 *gModTargetActor;
extern s32 D_8014AA98;
extern s32 gWaitCancelled;
extern s32 D_8014AAA0;
extern s32 gPauseAllowed;
extern s32 gPadPressed;
extern s32 padButtons;
extern s32 D_80140228;

/* Starts a story/dialog scene: finds the record named storyName in the loaded story data, spawns its dialog actor at startPos, and takes over the camera. Returns 0 if a scene is already running or the story can't start. */ s32 startStoryDialog(s32 assetId, char *storyName, f32 *startPos) {
    s32 found = 0;
    u8 *dialogActor;
    u8 *storyData;
    u8 *storyRecord;
    s32 i;
    s32 *cue;
    u8 *camTarget;
    s32 savedCamFn;
    u8 *camRig;

    if (findActorByKey(0x800, 0) != 0) {
        return 0;
    }
    camTarget = gPlayerActor;
    i = 0;
    if (FLD(camTarget, s32, 0) == 3) {
        if (FLD(camTarget, f32, 0x50) <= 0.0f) {
            i = FLD(camTarget, s32, 0x90) == 1;
        }
    }
    if (!i) {
        if (getComboStageIndex() == -1) {
            return 0;
        }
    }
    D_8014AA90 = gCurrentSoundId;
    gWaitCancelled = 0;
    gModTargetActor = 0;
    gPauseAllowed = 0;
    gPadPressed = 0;
    padButtons = 0;
    gCurrentSoundId = 0x12345678;
    emptyInitHook(2, D_8014AA90);
    D_80140228 = 0;
    do { clearPlayerTimers(); camRig = gCameraRig; FLD(camRig, s32, 0xC0) = 2; storyData = getImageAsset(assetId); } while (0);
    if (storyData == NULL) {
        debugPrintf(storyLoadFailMsg);
    }
    loadAssetOrGeometry(0x88, 0x560, 0);
    if (D_8014AAA0 != 0) {
        loadAssetOrGeometry(0x89, D_8014AAA0, 0);
    }
    if (findActorByKey(0x801, 0) == NULL) {
        FLD(spawnEffectObj(0x801, 0, 0, 0), void *, 0x9C) = showMessageBoxStep;
    }
    if (findActorByKey(0x802, 0) == NULL) {
        FLD(spawnEffectObj(0x802, 0, 0, 0), void *, 0x9C) = updateHintBanner;
    }
    dialogActor = findActorByKey(0x803, 0);
    if (dialogActor == NULL) {
        FLD(spawnEffectObj(0x803, 0, 0, 0), void *, 0x9C) = updateHintBanner;
    } else {
        FLD(dialogActor, s32, 0x7C) = 0;
    }
    relocateDialogData(storyData);
    storyRecord = FLD(storyData, u8 *, 8);
    if (storyName != NULL) {
        {
            for (i = 0; i < FLD(storyData, s16, 4); i++, storyRecord += 12) {
                if (strcmpBytes(storyName, FLD(storyRecord, char *, 0)) == 0) {
                    found = 1;
                    dialogActor = spawnEffectObj(0x800, 0, 0, 0);
                    if (startPos != NULL) {
                        FLD(dialogActor, f32, 4) = startPos[1];
                        FLD(dialogActor, f32, 8) = startPos[2];
                        gModTargetActor = startPos;
                        FLD(dialogActor, f32, 0xC) = startPos[3];
                        FLD(dialogActor, f32 *, 0xA4) = startPos;
                    }
                    camRig = gCameraRig;
                    FLD(camRig, s32, 0xD8) = FLD(camRig, s32, 0x9C);
                    camTarget = gPlayerActor;
                    FLD(dialogActor, u8 *, 0x70) = storyData;
                    FLD(dialogActor, u8 *, 0x74) = storyRecord;
                    FLD(dialogActor, void *, 0x9C) = runDialogStep;
                    FLD(dialogActor, s32, 0x64) = 0xC8;
                    FLD(dialogActor, s32, 0xD8) = 0;
                    savedCamFn = FLD(camTarget, s32, 0x9C);
                    FLD(camTarget, void *, 0x9C) = animStepKeys;
                    FLD(camTarget, s32, 0x4C) = 0;
                    FLD(camTarget, s32, 0x50) = 0;
                    FLD(camTarget, s32, 0x54) = 0;
                    FLD(camTarget, s32, 0xD8) = savedCamFn;
                    actorSetAnimIfChanged(camTarget, 1, 0x100);
                    break;
                }
            }
        }
    }
    if (found == 0) {
        debugPrintf(D_8000811C, storyName);
    }
    cue = FLD(storyRecord, s32 *, 4);
    while (cue[0] != -1) {
        if (cue[0] == 0) {
            D_8014AA98 = 0;
            break;
        }
        if (cue[0] == 1) {
            D_8014AA98 = 1;
            break;
        }
        cue += 2;
    }
    gCurrentSoundId = D_8014AA90;
    return 1;
}
