#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct O7EE88 {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad10[0xC0 - 0x10];
    s32 fC0;
} O7EE88;
s32 checkCamTargetCue(O7EE88 *);
f32 actorDistToCamTarget(O7EE88 *, s32);
extern O7EE88 *gPlayerActor;

/* Pushes the player clear of a camera target within 800 units and flags the target when the player is within 1500 units. */ s32 func_8007EE88(O7EE88 *camTarget) {
    f32 dist;
    f32 pushAmount;
    f32 dx;
    f32 dz;
    O7EE88 *player;

    dist = actorDistToCamTarget(camTarget, 0);
    camTarget->fC0 = 0;
    if (dist == 0.0) {
        return 0;
    }
    {
        if (dist < 800.0) {
            pushAmount = 800.0 - dist;
            player = gPlayerActor;
            dx = (camTarget->f4 - player->f4) * pushAmount / dist;
            dz = (camTarget->fC - player->fC) * pushAmount / dist;
            player->f4 -= dx;
            player->fC -= dz;
            camTarget->fC0 |= 1;
        }
        if (dist < 1500.0f && checkCamTargetCue(camTarget) != 0) {
            camTarget->fC0 |= 0xF;
        }
    }
    return 0;
}

