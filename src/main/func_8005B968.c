#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 approachS32(s32, s32, s32);
f32 approachF32(f32, f32, f32);
void syncActorPrevPos(void);
void actorSetAnimIfChanged(void *, s32, s32);

typedef struct Obj {
    s32 state;          /* 0x00 */
    u8 pad04[0xC];
    s32 angle;          /* 0x10 */
    u8 pad14[0x38];
    f32 x4C;            /* 0x4C */
    u8 pad50[4];
    f32 x54;            /* 0x54 */
    u8 pad58[4];
    s32 x5C;            /* 0x5C */
    u8 pad60[0x1C];
    s32 x7C;            /* 0x7C */
    s32 x80;
    s32 x84;            /* 0x84 */
    s32 x88;            /* 0x88 */
    s32 x8C;            /* 0x8C */
    u8 pad90[0x10];
    void (*func)(struct Obj *); /* 0xA0 */
    s32 *xA4;           /* 0xA4 */
    u8 padA8[0x34];
    f32 xDC;            /* 0xDC */
} Obj;

/* Actor state for braking to a stop: on entry it sets up the brake animation, then each frame it eases speed and heading to zero and hands over to the actor's exit callback when it has stopped or been stopped. */ void func_8005B968(Obj *actor) {
    f32 brakeSpeed;

    actor->angle = actor->x8C;
    if (actor->x7C == 0) {
        syncActorPrevPos();
        actor->x7C = 1;
        actor->x88 = 1;
        actorSetAnimIfChanged(actor, 0xC9, 0x100);
        actor->state = 0x101;
        return;
    }
    brakeSpeed = 90.0f;
    actor->x4C = approachF32(0.0f, actor->x4C, brakeSpeed);
    actor->x54 = approachF32(0.0f, actor->x54, brakeSpeed);
    actor->angle = approachS32(0x8000, actor->angle, 0x5DC);
    if (actor->xDC >= 20.0f) {
        actor->x5C -= 0x12;
    }
    if (actor->x5C < 0x12 || actor->x84 != 0) {
        actor->xA4[0xA8 / 4] = 0;
        actor->func(actor);
    }
}

