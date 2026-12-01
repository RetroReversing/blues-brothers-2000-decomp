#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
f32 actorDistToCamTarget();
f32 absF32(f32);
s32 playerTakeHit();
s32 advanceAnimFrame();
s32 actorSetAnim();
extern void *gPlayerActor;
extern s32 updatePursuitWander;
/* Approach state of a pursuer: starts the approach animation once, lunges and hits the player when close and in range, and switches to wandering when the animation ends. */ void func_800790B4(void *actor)
{
    f32 distToPlayer;
    f32 heightGap;
    f32 animFrame;

    distToPlayer = actorDistToCamTarget(actor, 0);
    heightGap = absF32((*((f32 *) (((s8 *) gPlayerActor) + 8))) - (*((f32 *) (((s8 *) actor) + 8))));
    if ((*((s32 *) (((s8 *) actor) + 0x7C))) == 0)
    {
        actorSetAnim(actor, 0x107, 0x100);
        *((s32 *) (((s8 *) actor) + 0x7C)) = 1;
        *((s32 *) (((s8 *) actor) + 0x8C)) = 0;
    }
    animFrame = *((f32 *) (((s8 *) actor) + 0xDC));
    if ((8.0f < animFrame) && ((*((s32 *) (((s8 *) actor) + 0x8C))) == 0) && (distToPlayer < 300.0f) && (heightGap < 100.0f))
    {
        playerTakeHit(actor);
        *((s32 *) (((s8 *) actor) + 0x8C)) = 1;
    }
    if (advanceAnimFrame(actor))
    {
        *((s32 **) (((s8 *) actor) + 0x9C)) = &updatePursuitWander;
        *((s32 *) (((s8 *) actor) + 0x8C)) = 1;
    }
}

