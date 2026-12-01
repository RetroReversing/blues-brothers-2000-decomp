#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u8 pad_0[0x64];
    s32 f64;
    u8 pad_68[4];
    s32 f6C;
    u8 pad_70[0xC];
    s32 f7C;
    u8 pad_80[0xC];
    s32 f8C;
    s32 f90;
} Obj800724CC;

s32 gameFlagOp(s32, s32);
s32 loadSoundByIndex(s32);
s32 tickActorTimerExpired(void *);
void loadCameraDistEntry(void *);
void setCameraTargetIdle(void);
void setStoryDialogFlag(s32);
s32 lookupStoryDialog(s32, char *);
void startStoryDialog(s32, char *, void *);
void spawnStartCarSplineEffects(void);
extern Obj800724CC *gCameraRig;
extern s32 gFogColorR;
extern s32 gFogColorG;
extern s32 gFogColorB;
extern s32 gPauseAllowed;
extern void *gPlayerActor;
extern s32 D_800BD0FC;

/* Intro cutscene state: on first run sets the sky fog colour and waits for the "inter1" story dialog, which starts once the flag gate opens; it also switches the camera rig to mode 2 when the camera target is far enough along the z axis. */ /* Intro cutscene state: on first run sets the sky fog colour and waits for the "inter1" story dialog, which starts once the flag gate opens; it also swings the camera rig when the camera target is far enough along the z axis. */ void func_800724CC(Obj800724CC *cutscene) {
    s32 dialogId;
    char *dialogName = "inter1";

    if (cutscene->f7C == 0) {
        cutscene->f7C = 1;
        gFogColorR = 0x96;
        gFogColorG = 0xB6;
        gFogColorB = 0xC6;
        cutscene->f90 = 0;
        cutscene->f8C = 0;
        cutscene->f6C = 0;
        cutscene->f64 = 0x96;
        spawnStartCarSplineEffects();
        if (D_800BD0FC == 0) {
            cutscene->f7C = 0xA;
        }
    }
    if (cutscene->f7C == 0xA) {
        if (gameFlagOp(0x100, 0x28) != 0) {
            cutscene->f7C = 1;
            return;
        }
        setCameraTargetIdle();
        gPauseAllowed = 0;
        dialogId = loadSoundByIndex(0xE63);
        if (lookupStoryDialog(dialogId, dialogName) == 0 && tickActorTimerExpired(cutscene) != 0) {
            setStoryDialogFlag(0);
            startStoryDialog(dialogId, dialogName, cutscene);
            cutscene->f7C = 1;
            gameFlagOp(0x200, 0x28);
        }
    }
    if (1000.0f < ((f32 *)gPlayerActor)[2]) {
        if (cutscene->f6C == 0) {
            cutscene->f6C = 1;
            gCameraRig->f6C = 2;
            loadCameraDistEntry(gCameraRig);
        }
    } else {
        cutscene->f6C = 0;
    }
}

