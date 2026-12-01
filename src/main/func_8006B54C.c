#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 allCourtPickupsCollected(void);
s32 findActorByKey(s32, s32);
s32 loadSoundByIndex(s32);
f32 actorDistToCamTarget(void *, void *);
void setScreenFade(s32, s32);
void animStepKeys(void);
void setStoryDialogFlag(s32);
void startStoryDialog(s32, void *, void *);
extern s32 kCabCourt3Name;
extern s32 kCabCourt2Name;
extern s32 gPauseAllowed;
void updateCameraModeState(void);
void updateFadeOutTransition(void);

/* Courtroom cabinet state machine: starts the cab_court dialog when the player gets close, then waits for the dialog to end before handing back control. */ void func_8006B54C(s32 *trigger) {
    f32 distToCam;
    s32 dialogHandle;

    animStepKeys();
    distToCam = actorDistToCamTarget(trigger, trigger + 4);
    dialogHandle = loadSoundByIndex(0xE2D);
    switch (trigger[0x7C / 4]) {
    case 0:
        if (distToCam < 400.0f) {
            setStoryDialogFlag(0x55F);
            if (allCourtPickupsCollected() == 0) {
                trigger[0x7C / 4] = 2;
                startStoryDialog(dialogHandle, &kCabCourt2Name, trigger);
            } else {
                startStoryDialog(dialogHandle, &kCabCourt3Name, trigger);
                trigger[0x7C / 4] = 3;
            }
        }
        break;
    case 1:
    case 2:
        if (findActorByKey(0x800, 0) == 0) {
            trigger[0x9C / 4] = (s32)updateFadeOutTransition;
            setScreenFade(1, 0);
            gPauseAllowed = 1;
            trigger[0x70 / 4] = 2;
        }
        break;
    case 3:
        if (findActorByKey(0x800, 0) == 0) {
            trigger[0x78 / 4] = -1;
            trigger[0] = 0x101;
            trigger[0x9C / 4] = (s32)updateCameraModeState;
        }
        break;
    }
}

