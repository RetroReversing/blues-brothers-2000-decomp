#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
int abs(int);
extern void *gPlayerActor;
extern void updateActorTimer();
extern void playSpatialSound();

/* Proximity trigger: when the player is near this actor (a horizontal box check and a radius check), switches the actor to updateActorTimer with a 100-tick timer and plays spatial sound 0x23. */
void func_8000E4AC(void *actor) {
    s32 dX, dZ, absDz;
    f32 fX, fZ;

    fX = ((f32 *)gPlayerActor)[1] - ((f32 *)actor)[1];
    fZ = ((f32 *)gPlayerActor)[3] - ((f32 *)actor)[3];
    dX = fX;
    dZ = fZ;
    if (abs(dX) < 0x4A39) {
        absDz = abs(dZ);

        if (absDz < 0x4A39 && dX * dX + dZ * dZ <= 0x270FFF) {
            *(void **)((s8 *)actor + 0x9C) = updateActorTimer;
            *(s32 *)((s8 *)actor + 0x64) = 0x64;
            playSpatialSound(0x23, 0xFA0, actor);
        }
    }
}
