#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 findActorByKey(s32, s32);
s32 loadSoundByIndex(s32);
f32 getCameraTargetDist(void *, f32, s32);
void animStepKeys(void *);
void setStoryDialogFlag(s32);
s32 lookupStoryDialog(s32, char *);
s32 startStoryDialog(s32, char *, void *);
void playFrogMouthSound(void *);
extern char D_80009440[];
extern char D_8000944C[];
extern char D_80009458[];
extern f32 D_80009464;
extern u8 *gGameState[];
extern s32 D_800B83C4[];
typedef struct { s32 pad0; s32 arr[7]; s32 idx; } BD0E0;
extern BD0E0 gStageClock;
extern s32 padButtons[];

/* Swamp frog state: on first frame links its partner; while the camera target is in range, plays the frog's dialog lines (one-shot per visit) and sets the story state, then steps the animations. */ void func_8007A3FC(u8 *frog) {
    u8 *linked;
    f32 triggerRange;
    f32 distToTarget;
    s32 speakerId;
    s32 showDialog;
    char *firstClip;

    firstClip = D_80009440;
    if (*(s32 *)(frog + 0x7C) == 0) {
        linked = *(u8 **)(frog + 0xA8);
        *(s32 *)(frog + 0x7C) = 1;
        if (linked != NULL) {
            *(s32 *)(linked + 0x10) = *(s32 *)(frog + 0x10);
            *(s32 *)(linked + 0x68) = 4;
        }
    }
    triggerRange = D_80009464;
    distToTarget = getCameraTargetDist(frog, triggerRange, 0);
    showDialog = 0;
    speakerId = loadSoundByIndex(D_800B83C4[0]);
    if (distToTarget < triggerRange) {
        if (lookupStoryDialog(speakerId, firstClip) == 0 ||
            (*(s32 *)(gGameState[0] + 0x7C) != 6 && (padButtons[0] & 0x4000))) {
            showDialog = 1;
        }
        if (showDialog != 0) {
            setStoryDialogFlag(0x568);
            startStoryDialog(speakerId, firstClip, frog);
        }
        if (*(s32 *)(gGameState[0] + 0x7C) == 6) {
            setStoryDialogFlag(0x568);
            startStoryDialog(speakerId, D_8000944C, frog);
            do { *(s32 *)(gGameState[0] + 0x7C) = 1; } while (0);
        }
        if (gStageClock.arr[gStageClock.idx] >= 10) {
            do { *(s32 *)(gGameState[0] + 0x7C) = 2; } while (0);
        } else if (*(s32 *)(frog + 0x88) == 0 && findActorByKey(0x800, 0) == 0) {
            setStoryDialogFlag(0x568);
            if (startStoryDialog(speakerId, D_80009458, frog) != 0) {
                *(s32 *)(frog + 0x88) = 1;
            }
        }
    } else {
        *(s32 *)(frog + 0x88) = 0;
    }
    animStepKeys(frog);
    animStepKeys(*(void **)(frog + 0xA8));
    playFrogMouthSound(frog);
}

