#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void *spawnModelActor(s32, s32, s32, s32);
s32 actorSetAnim(void *, s32, s32);
s32 runOnceCallback(s32 *, void *);
s32 refreshActorState(void *, s32);
extern s32 D_8014AA5C;
extern s32 loadLunchAssets;
extern s32 updateLunchActor;

/* Spawns the lunch actor for the intro scene: sets its animation and update
 * callback, doubles its three scale fields (0x34..0x3C), and sets a state. */
s32 func_80068A34(s32 arg0) {
    void *actor;

    runOnceCallback(&loadLunchAssets, (char *)&D_8014AA5C + 1);
    actor = spawnModelActor(0x37, 0, 0, 0);
    actorSetAnim(actor, 0x112, 0x100);
    *(s32 *)((s8 *)actor + 0) = 0x1012;
    *(s32 *)((s8 *)actor + 0x9C) = (s32)&updateLunchActor;
    *(s32 *)((s8 *)actor + 0x34) = (s32) (*(s32 *)((s8 *)actor + 0x34) * 2);
    *(s32 *)((s8 *)actor + 0x38) = (s32) (*(s32 *)((s8 *)actor + 0x38) * 2);
    *(s32 *)((s8 *)actor + 0x3C) = (s32) (*(s32 *)((s8 *)actor + 0x3C) * 2);
    refreshActorState(actor, arg0);
    *(s32 *)((s8 *)actor + 0xFC) = 4;
    return (s32) actor;
}
