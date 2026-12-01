#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void actorDistToCamTarget(void *, void *);
s32 animStepKeys(void *);
void actorSetAnimIfChanged(void *, s32, s32);
s32 findActorByKey(s32, s32);
s32 loadSoundByIndex(s32);
void setCameraTargetIdle(void);
void setStoryDialogFlag(s32);
s32 startStoryDialog(s32, char *, void *);
extern char D_800092C8[];
extern char D_800092D0[];
extern u8 *gGameState;

/* Per-frame update for a story actor: toggles its animation, then once the story counter reaches 2 plays the three-step dialog sequence and advances the counter when it finishes. */ s32 func_80077788(u8 *actor) {
    s32 dialogId = 0xEB1;

    actorDistToCamTarget(actor, actor + 0x10);
    if (animStepKeys(actor) != 0) {
        if (*(s32 *) (actor + 0x78) == 5) {
            *(s32 *) (actor + 0x78) = 0;
        } else {
            *(s32 *) (actor + 0x78) = 5;
        }
        actorSetAnimIfChanged(actor, *(s32 *) (actor + 0x74) + *(s32 *) (actor + 0x78), 0x100);
    }
    if (*(s32 *) (gGameState + 0x7C) < 2) {
        return 0;
    }
    switch (*(s32 *) (actor + 0x90)) {
        case 0:
            setStoryDialogFlag(0x566);
            if (startStoryDialog(loadSoundByIndex(dialogId), D_800092C8, actor) == 0) {
                setCameraTargetIdle();
                return 0;
            }
            *(s32 *) (actor + 0x90) += 1;
            break;
        case 1:
            setStoryDialogFlag(0x565);
            if (startStoryDialog(loadSoundByIndex(dialogId), D_800092D0, actor) != 0) {
                *(s32 *) (actor + 0x90) += 1;
            }
            break;
        case 2:
            if (findActorByKey(0x800, 0) == 0) {
                *(s32 *) (gGameState + 0x7C) += 1;
                return 1;
            }
            break;
    }
    return 0;
}

