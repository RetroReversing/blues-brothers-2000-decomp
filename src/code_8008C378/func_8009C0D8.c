#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Scans the linked list of voices at player+0 for the one whose time at +0x10 is closest to
 * (and not before) player+0x20. Stores that voice in *nextVoice and returns its time. */
s32 func_8009C0D8(void *player, void **nextVoice)
{
    s32 bestTime;
    void *voice;

    *nextVoice = NULL;
    voice = *(void **)((s8 *)player + 0);
    bestTime = 0x7FFFFFFF;
    if (voice != NULL)
    {
        do
        {
            if ((*(s32 *)((s8 *)voice + 0x10) - *(s32 *)((s8 *)player + 0x20)) < bestTime)
            {
                *nextVoice = voice;
                bestTime = *(s32 *)((s8 *)voice + 0x10) - *(s32 *)((s8 *)player + 0x20);
            }
            voice = *(void **)((s8 *)voice + 0);
        } while (voice != NULL);
    }
    return *(s32 *)((s8 *)*nextVoice + 0x10);
}
