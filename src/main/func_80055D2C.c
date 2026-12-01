#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 cameraGetMode(void);
void *spawnModelActor(s32, s32, s32, s32);
s32 actorSetAnim(void *, s32, s32);
s32 runOnceCallback(s32 *, s32 *);
s32 spawnEffectNear(s32);
s32 applySourceMotion(void *, s32);
s32 refreshActorState(void *, s32);
extern s32 D_8014AA47;
extern s32 loadCameraEffectAssets;

/* Spawns the camera effect actor. In camera mode 0x30 it only spawns a near
 * effect. Otherwise it runs the one-time setup callback, then creates a model
 * actor with animation 0x8B and sets its type and timer fields. */
void *func_80055D2C(s32 arg0) {
    void *actor;

    if (cameraGetMode() == 0x30) {
        spawnEffectNear(arg0);
        return;
    }
    runOnceCallback(&loadCameraEffectAssets, &D_8014AA47);
    actor = spawnModelActor(0x1E, 0, 0, 0);
    actorSetAnim(actor, 0x8B, 0x100);
    refreshActorState(actor, arg0);
    applySourceMotion(actor, arg0);
    *(s32 *)((s8 *)actor + 0x74) = 0x8B;
    *(s32 *)((s8 *)actor + 0) = 0x1006;
    *(s32 *)((s8 *)actor + 0x88) = 0x6E;
    return actor;
}
