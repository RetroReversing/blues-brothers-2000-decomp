#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void *getImageAsset();
s32 strcmpIgnoreCase();
s32 relocateDialogData();
s32 debugPrintf();
extern char storyLoadFailMsg[];
extern char dialogNotFoundFmt[];

/* Finds a line of dialog in a story block by its id and returns the matching entry's value (0 if the story or dialog is missing). */
s16 func_80052A68(s32 storyId, s32 dialogId)
{
    s32 i;
    void *story;
    void *entry;

    story = getImageAsset(storyId);
    if (story == NULL) {
        debugPrintf(storyLoadFailMsg);
        return 0;
    }
    relocateDialogData(story);
    entry = *((void **) (((char *) story) + 8));
    if (dialogId != 0) {
        i = 0;
        if (*((s16 *) (((char *) story) + 4)) > 0) {
            do {
                if (strcmpIgnoreCase(*((s32 *) (((char *) entry) + 0)), dialogId) == 0) {
                    return *((s16 *) (((char *) entry) + 0xA));
                }
                do { i += 1; } while (0);
                entry += 0xC;
            } while (i < *((s16 *) (((char *) story) + 4)));
        }
        debugPrintf(dialogNotFoundFmt, dialogId);
    }
    return 0;
}
