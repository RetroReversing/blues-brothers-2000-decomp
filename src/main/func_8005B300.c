#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Sub { u8 p0[0xA8]; s32 fA8; } Sub;
typedef struct Obj Obj;
typedef void (*Fn)(Obj *);
typedef s32 (*FnI)(Obj *);
struct Obj {
    u8 p0[4]; f32 x; f32 z; u8 p1[4]; s32 f10; u8 p2[0x70]; s32 f84; s32 f88; s32 f8C; s32 f90; u8 p3[0xC];
    FnI fA0; Sub *fA4; u8 p4[0x30]; Fn fD8;
};
typedef struct Pos { u8 p0[4]; f32 x; f32 z; } Pos;
extern void actorApplyVelocity(Obj *);
extern f32 absF32(f32);
extern s32 animStepKeys(Obj *);
extern s32 advanceAnimFrame(Obj *);
extern void actorStateBrake(Obj *);
extern s32 updateDistanceCull();
extern Pos *gPlayerActor;
extern f32 gPursuitRange;
extern s32 D_801700D4;
extern void actorStateChase(Obj *);

/* Per-frame update for an actor that is not near the camera. If the camera
 * target is too far away in z the actor is turned around; otherwise it steps
 * its animation, moves, and runs its current state callback. */
void func_8005B300(Obj *actor) {
    Fn stateFn;
    f32 dx;
    s32 savedF10;

    if (updateDistanceCull() == 0) {
        dx = gPlayerActor->x - actor->x;
        if (750.0f < absF32(gPlayerActor->z - actor->z)) {
            actor->fA4->fA8 = 0;
            actor->fA0(actor);
            return;
        }
        savedF10 = actor->f10;
        actor->f90 = (s32) gPursuitRange;
        actor->f10 = D_801700D4;
        actor->f8C = savedF10;
        if ((actor->fD8 == actorStateChase) && (1750.0f < absF32(dx))) {
            actor->fD8 = actorStateBrake;
        }
        if (actor->f88 != 0) {
            actor->f84 = advanceAnimFrame(actor);
        } else {
            actor->f84 = animStepKeys(actor);
        }
        actorApplyVelocity(actor);
        stateFn = actor->fD8;
        if (stateFn != NULL) {
            stateFn(actor);
        }
    }
}
