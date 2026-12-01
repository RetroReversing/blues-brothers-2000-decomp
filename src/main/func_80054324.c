#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void *spawnEffectObj();
s32 findActorByKey();
void *getImageAsset();
s32 strcmpIgnoreCase();
void relocateDialogData();
void debugPrintf();
extern char storyLoadFailMsg[];
extern char D_8000811C[];
extern s32 padButtons;
extern s32 gPadPressed;
extern s32 D_80140228;
extern s32 gModTargetActor;
extern s32 gWaitCancelled;
extern s32 updateCmdPairSequence;

/* Loads story asset storyId (clearing input and pad state first), then spawns a dialog actor for the first entry whose name matches dialogName. */
void func_80054324(s32 storyId, s32 dialogName)
{
    s32 *entry;
    s32 i;
    s32 found;
    void *story;
    void *dialogObj;

    found = 0;
    if (findActorByKey(0x800, 0) == 0) {
        gWaitCancelled = 0;
        gModTargetActor = 0;
        D_80140228 = 0;
        gPadPressed = 0;
        padButtons = 0;
        story = getImageAsset(storyId);
        if (story == NULL) {
            debugPrintf(storyLoadFailMsg);
        }
        relocateDialogData(story);
        entry = *((s32 **) ((char *) story + 8));
        if (dialogName != 0) {
            if (found < *((s16 *) ((char *) story + 4))) {
                i = 0;
                do {
                    if (strcmpIgnoreCase(*entry, dialogName) == 0) {
                        found = 1;
                        dialogObj = spawnEffectObj(0x800, 0, 0, 0);
                        *((void **) ((char *) dialogObj + 0x70)) = story;
                        *((s32 **) ((char *) dialogObj + 0x74)) = entry;
                        *((s32 *) ((char *) dialogObj + 0x9C)) = (s32) &updateCmdPairSequence;
                        *((s32 *) ((char *) dialogObj + 0x64)) = 0xC8;
                        *((s32 *) ((char *) dialogObj + 0xD8)) = 0;
                        break;
                    }
                    do { entry += 3; } while (0);
                    i += 1;
                } while (i < *((s16 *) ((char *) story + 4)));
            }
        }
        if (found == 0) {
            debugPrintf(D_8000811C, dialogName);
        }
    }
}
