#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
f32 actorDistToCamTarget(void *, s32 *);
s32 wrapAngle16(s32);
void actorSetAnimIfChanged(void *, s32, s32);
void playerTakeHit(void *);
s32 animStepKeys(void *);
s32 randomRange(s32, s32);
s32 advanceAnimFrame(void *);

/* Spline actor attack state: plays the attack animation, lands a hit when the player is in front and within reach, and when the animation finishes re-arms its timer and returns 3 if the actor is not facing the player, otherwise switches to the follow-up animation. */ /* Spline actor attack state: keeps the attack animation playing, lands a hit when the player is in front and within reach, then re-arms its timer and returns 3 once the player is out of view or the animation finishes facing away. */ s32 func_8006A7A0(u8 *actor) {
    s32 camAngle;
    f32 camDist;
    s32 facing;
    s32 near;
    s32 angleDelta;

    camDist = actorDistToCamTarget(actor, &camAngle);
    angleDelta = wrapAngle16(camAngle - *(s32 *) (actor + 0x10));
    facing = abs(angleDelta);
    facing = facing < 2000;
    *(s32 *) (actor + 0x78) = 4;
    actorSetAnimIfChanged(actor, *(s32 *) (actor + 0x74) + *(s32 *) (actor + 0x78), 0x100);
    if (*(s32 *) (actor + 0xD0) == *(s32 *) (actor + 0x74) + *(s32 *) (actor + 0x78)) {
        if (camDist < 300.0f && 13.0f < *(f32 *) (actor + 0xDC) && *(f32 *) (actor + 0xDC) < 19.0f) {
            if (*(s32 *) (actor + 0x80) == 0 && facing) {
                *(s32 *) (actor + 0x80) = 1;
                playerTakeHit(actor);
            }
        } else {
            *(s32 *) (actor + 0x80) = 0;
        }
    }
    angleDelta = wrapAngle16(camAngle - *(s32 *) (actor + 0x10));
    facing = abs(angleDelta);
    facing = facing < 0x4000;
    if (animStepKeys(actor) != 0) {
        *(s32 *) (actor + 0x64) = randomRange(0x32, 0x8C);
        if (!facing) {
            return 3;
        }
        *(s32 *) (actor + 0x78) = 8;
        *(void **) (actor + 0xD8) = advanceAnimFrame;
        actorSetAnimIfChanged(actor, *(s32 *) (actor + 0x74) + *(s32 *) (actor + 0x78), 0x100);
    }
    return 0;
}

