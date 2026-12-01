#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to select_set_text_default in V-RALLY-PAL (matched), with its names changed by decompdecomp */
void advanceAnimFrame(void);
void fireActorEvents(s32);

/* Resets the select-screen defaults, then sets the select text to the given id. */
/* Advances the animation frame, then fires the actor events for eventId. */ void func_800524E8(s32 eventId) {
    advanceAnimFrame();
    fireActorEvents(eventId);
}

