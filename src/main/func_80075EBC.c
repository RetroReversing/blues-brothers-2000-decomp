#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void renderActorModel(void);
void updateModelBoneActors(void *);

/* Draws the truck model and counts frames in the field at +0x7C; on the second frame it updates the truck's bone actors. Always returns 0. */
s32 func_80075EBC(void *truck) {
    s32 frameCount;

    renderActorModel();
    frameCount = *(s32 *)((s8 *)truck + 0x7C) + 1;
    *(s32 *)((s8 *)truck + 0x7C) = frameCount;
    if (frameCount == 2) {
        updateModelBoneActors(truck);
    }
    return 0;
}
