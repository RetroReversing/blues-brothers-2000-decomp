#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 p0[0x10]; s32 f10; u8 p1[0x5C]; s32 f70; s32 f74; s32 f78; u8 p2[4]; s32 f80; u8 p3[0xC]; s32 f90;
    u8 p4[0x44]; void *fD8; f32 fDC;
} Obj;
extern s32 approachAngle(s32, s32, s32);
extern s32 wrapAngle16(s32);
extern s32 playerTakeHit(Obj *);
extern s32 isPlayerVulnerable(Obj *, s32, s32, s32);
extern s32 advanceAnimFrame(Obj *);
extern s32 actorSetAnimIfChanged(Obj *, s32, s32);
extern s32 gCamSpeedScale;

/* Turns the actor toward its target each frame; when aligned and in range it lands one hit, then ends when the animation finishes. */ s32 func_80051958(Obj *actor) {
    f32 dist;
    s32 angleDiff;

    actor->f10 = approachAngle(actor->f90, actor->f10, gCamSpeedScale << 9);
    if ((isPlayerVulnerable(actor, 0, 0, 0) != 0) && (actor->f80 == 0)) {
        dist = actor->fDC;
        if ((8.0f < dist) && (dist < 14.0f)) {
            angleDiff = wrapAngle16(actor->f90 - actor->f10);
            if (angleDiff < 0) {
                angleDiff = -angleDiff;
            }
            if (angleDiff < 0x2328) {
                actor->f80 = 1;
                playerTakeHit(actor);
            }
        }
    }
    if (advanceAnimFrame(actor) != 0) {
        if (actor->f80 == 0) {
            return 1;
        }
        actor->f78 = 7;
        actor->f80 = 0;
        actor->fD8 = advanceAnimFrame;
        actorSetAnimIfChanged(actor, actor->f74 + actor->f78, 0x100);
        return 0;
    }
    return 0;
}

