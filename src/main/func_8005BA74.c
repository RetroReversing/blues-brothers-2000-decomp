#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    s32 x0;
    u8 pad4[0x4C - 4];
    f32 x4C;
    u8 pad50[4];
    f32 x54;
    u8 pad58[4];
    s32 x5C;
    u8 pad60[0x7C - 0x60];
    s32 x7C;
    u8 pad80[4];
    s32 x84;
    s32 x88;
    u8 pad8C[0x9C - 0x8C];
    void *x9C;
    u8 padA0[4];
    struct Obj *xA4;
    s32 xA8;
} Obj;

extern void actorSetAnimIfChanged(Obj *, s32, s32);
extern f32 approachF32(f32, f32, f32);
extern void updateActorInitState(void);

/* Flee state for an actor: on entry sets its flee animation and flags, then slows its motion, counts down its timer, and when the timer runs out or the flag at +0x84 is set, clears +0xA8 on the linked actor at +0xA4 and switches its callback to updateActorInitState. */ /* Flee state for an actor: on entry sets its flee animation and flags, then slows its motion, counts down its timer, and when the timer runs out or the flag at +0x84 is set, clears the link at +0xA4 and switches its callback to updateActorInitState. */ void func_8005BA74(Obj *actor) {
    if (actor->x7C == 0) {
        actor->x7C = 1;
        actor->x88 = 1;
        actorSetAnimIfChanged(actor, 0xCE, 0x100);
        actor->x0 = 0x101;
    }
    actor->x4C = approachF32(0.0f, actor->x4C, 70.0f);
    actor->x54 = approachF32(0.0f, actor->x54, 70.0f);
    actor->x5C -= 9;
    if (actor->x5C < 9 || actor->x84 != 0) {
        if (actor->xA4 != NULL) {
            actor->xA4->xA8 = 0;
        }
        actor->x9C = updateActorInitState;
    }
}

