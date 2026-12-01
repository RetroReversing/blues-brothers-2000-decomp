#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void actorSetAnimIfChanged(void *, s32, s32);
void actorSetAnim(void *, s32, s32);
s32 updateSplineChaser(void *);
extern s32 gChaseActive;
extern f32 gPursuitRange;

typedef struct {
    u8 pad0[0x34];
    s32 unk34, unk38, unk3C;
    u8 pad40[0x74 - 0x40];
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    u8 pad80[0xAC - 0x80];
    f32 unkAC;
    u8 padB0[4];
    s32 unkB4;
    u8 padB8[4];
    s32 unkBC;
} Obj;

/* Chase actor update: on first run starts the chase animation and spline chase, then swaps between the 0x8D and 0x8F animations based on gPursuitRange. */ void func_8007ABE0(Obj *actor) {
    s32 speed;

    if (actor->unk7C == 0) {
        actor->unk7C = 1;
        actorSetAnim(actor, 0x8D, 0x100);
        speed = actor->unk34 * 4.5f;
        actor->unk74 = 0;
        actor->unkBC = 0;
        actor->unkB4 = 0;
        gChaseActive = 1;
        actor->unk34 = speed;
        actor->unk38 = speed;
        actor->unk3C = actor->unk34;
        actor->unkAC = 0.011f;
    }
    if (updateSplineChaser(actor) == 0) {
        if (gPursuitRange < 650.0) {
            actorSetAnimIfChanged(actor, 0x8F, 0x109);
        }
        if (gPursuitRange > 750.0f) {
            actorSetAnimIfChanged(actor, 0x8D, 0x109);
        }
    }
}

