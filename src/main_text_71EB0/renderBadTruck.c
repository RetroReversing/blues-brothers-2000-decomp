#include "common_local_source_158913791383.h"

void renderActorModel(void);
void updateModelBoneActors(void *);

/* Draws the truck model and counts frames in the field at +0x7C; on the second frame it updates the truck's bone actors. Always returns 0. */
s32 renderBadTruck(void *truck) {
    s32 frameCount;

    renderActorModel();
    frameCount = *(s32 *)((s8 *)truck + 0x7C) + 1;
    *(s32 *)((s8 *)truck + 0x7C) = frameCount;
    if (frameCount == 2) {
        updateModelBoneActors(truck);
    }
    return 0;
}
