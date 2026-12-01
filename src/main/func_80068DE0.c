#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to select_set_text_default in V-RALLY-PAL (matched), with its names changed by decompdecomp */
void lunchCheckDistanceTrigger(void);
void advanceAnimFrame(s32);

/* Resets the select-screen defaults, then sets the select text to the given id. */
/* Per-frame state for the lunch actor while it waits: checks its distance triggers, then advances its animation. */ void func_80068DE0(s32 actor) {
    lunchCheckDistanceTrigger();
    advanceAnimFrame(actor);
}

