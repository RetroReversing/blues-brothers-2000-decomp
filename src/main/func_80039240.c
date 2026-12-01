#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[8];
    f32 y;
    u8 padC[4];
    s32 angle;
    u8 pad14[0x4C - 0x14];
    f32 velX;
    u8 pad50[4];
    f32 velZ;
    u8 pad58[0x9C - 0x58];
    void *handler;
} Obj;

extern void actorSetAnimIfChanged(Obj *, s32, s32);
extern s32 animStepKeys(Obj *);
extern s16 fixedSin(u16);
extern s16 fixedCos(u16);
extern void actorApplyVelocity(Obj *);
extern f32 findFloorHeight(Obj *);
extern void setCamSnapPoint(Obj *, s32);
extern void updatePlayerControl(void);

/* Drives the player car forward along its heading at a fixed speed while its intro animation plays, snapping to the floor; when the animation ends, it hands control to updatePlayerControl. */
void func_80039240(Obj *o) {
    s32 animDone;
    s32 speed;

    actorSetAnimIfChanged(o, 2, 0x100);
    animDone = animStepKeys(o);
    speed = 400;
    o->velX = (fixedSin(*(u16 *)((u8 *)o + 0x12)) * speed) >> 15;
    o->velZ = (fixedCos(*(u16 *)((u8 *)o + 0x12)) * speed) >> 15;
    actorApplyVelocity(o);
    o->y = findFloorHeight(o);
    if (animDone != 0) {
        setCamSnapPoint(o, o->angle);
        o->handler = updatePlayerControl;
    }
}
