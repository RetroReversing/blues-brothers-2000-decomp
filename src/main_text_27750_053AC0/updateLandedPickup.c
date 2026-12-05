#include "common.h"

/* identical to select_set_text_default in V-RALLY-PAL (matched), with its names changed by decompdecomp */
void spinYawByCamSpeed(void);
void updateCollectiblePickup(s32);

/* Resets the select-screen defaults, then sets the select text to the given id. */
/* Per-frame update for an Elroom-dropped pickup once it has landed: spins it and runs its pickup logic. */ void updateLandedPickup(s32 actor) {
    spinYawByCamSpeed();
    updateCollectiblePickup(actor);
}
