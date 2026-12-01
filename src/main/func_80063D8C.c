#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to select_set_text_default in V-RALLY-PAL (matched), with its names changed by decompdecomp */
void spinYawByCamSpeed(void);
void updateCollectiblePickup(s32);

/* Resets the select-screen defaults, then sets the select text to the given id. */
/* Per-frame update for an Elroom-dropped pickup once it has landed: spins it and runs its pickup logic. */ void func_80063D8C(s32 actor) {
    spinYawByCamSpeed();
    updateCollectiblePickup(actor);
}

