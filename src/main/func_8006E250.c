#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct G {
    u8 p0[8]; f32 posY; u8 p1[8]; s32 f14; s32 f18; u8 p2[0x28]; f32 baseY; u8 p3[0x1C]; s32 timer; u8 p4[0x14]; s32 sceneState; s32 phase;
    u8 p5[4]; s32 swing;
} G;
extern void syncActorPrevPos();
extern s32 checkActorStageChange(G *);
extern void animStepKeys(G *);
extern s32 tickActorTimerExpired(G *);
extern f32 approachF32(f32, f32, f32);

/* Raises the actor from below its base height to its top, holds there while the swing angle goes up and back, then lowers it again. Phases: 0 rest, 1 swing up, 2 rise, 3 swing down. */
void func_8006E250(G *actor) {
    f32 nextY;

    if (actor->sceneState == 0) {
        actor->f14 = -0x3F9C;
        actor->sceneState = 1;
        actor->f18 = 0;
        actor->phase = 0;
        actor->swing = 0;
        actor->timer = 0xA;
        syncActorPrevPos();
    }
    if (checkActorStageChange(actor) == 0) {
        animStepKeys(actor);
        switch (actor->phase) {
        case 0:
            if (tickActorTimerExpired(actor) != 0) {
                actor->timer = 0xA;
                nextY = approachF32(actor->baseY - 300.0f, actor->posY, 20.0f);
                actor->posY = nextY;
                if (nextY == (actor->baseY - 300.0f)) {
                    actor->phase = 1;
                    return;
                }
            }
            break;
        case 1:
            if (tickActorTimerExpired(actor) != 0) {
                actor->timer = 5;
                actor->swing += 0x800;
                if (actor->swing == 0x8000) {
                    actor->phase = 2;
                    return;
                }
            }
            break;
        case 2:
            if (tickActorTimerExpired(actor) != 0) {
                actor->timer = 0xA;
                nextY = approachF32(actor->baseY, actor->posY, 20.0f);
                actor->posY = nextY;
                if (nextY == actor->baseY) {
                    actor->phase = 3;
                    return;
                }
            }
            break;
        case 3:
            if (tickActorTimerExpired(actor) != 0) {
                actor->timer = 5;
                actor->swing -= 0x800;
                if (actor->swing == 0) {
                    actor->phase = 0;
                }
            }
            break;
        }
    }
}

