#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 findActorByKey(s32, s32);
s32 loadSoundByIndex(s32);
void animStepKeys(void *);
void setStoryDialogFlag(s32);
s32 lookupStoryDialog(s32, s32 *);
s32 startStoryDialog(s32, s32 *, void *);
extern s32 tauntDialogName;

typedef struct { u8 pad[0x88]; s32 f88; } ObjU;

/* Plays the actor's "taunt" story dialog: on first call it loads the sound and starts the dialog, then each frame steps the actor's keys and returns 1 once actor 0x801 has gone. */ s32 func_80077964(ObjU *actor) {
    s32 dialogSlot;
    s32 *dialogName;

    dialogName = &tauntDialogName;
    if (actor->f88 == 0) {
        dialogSlot = loadSoundByIndex(0xEB1);
        setStoryDialogFlag(0x566);
        if (lookupStoryDialog(dialogSlot, dialogName) != 0) {
            return 1;
        }
        actor->f88 = startStoryDialog(dialogSlot, dialogName, actor);
    }
    animStepKeys(actor);
    return findActorByKey(0x801, 0) == 0;
}

