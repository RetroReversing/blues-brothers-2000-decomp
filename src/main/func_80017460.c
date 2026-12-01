#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 checkCamTargetCue(void *);
void sendAudioCommand(s32, s32);
f32 getCameraTargetDist(void *, f32, s32);
extern s32 updateApproachBurst;

/* Arms the approach burst: once the actor is within 300 units of its camera target and the cue fires, it sends the two queued commands and switches its update to updateApproachBurst. */
void func_80017460(void *actor) {
    f32 triggerDist;

    triggerDist = 300.0f;
    if ((getCameraTargetDist(actor, triggerDist, 0) < triggerDist) && (checkCamTargetCue(actor) != 0)) {
        *(s32 *)((s8 *)actor + 0xC0) = 2;
    }
    if (*(s32 *)((s8 *)actor + 0xC0) == 2) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x4D);
        *(s32 **)((s8 *)actor + 0x9C) = &updateApproachBurst;
    }
}

