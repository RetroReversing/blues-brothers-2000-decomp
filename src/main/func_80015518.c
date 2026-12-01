#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    f32 x00;
    f32 x;      /* 0x04 */
    f32 y;      /* 0x08 */
    f32 z;      /* 0x0C */
    s32 angle;  /* 0x10 */
    u8 pad14[4];
    s32 x18;    /* 0x18 */
    u8 pad1C[0x24];
    f32 cx;     /* 0x40 */
    f32 cy;
    f32 cz;     /* 0x48 */
    u8 pad4C[0x10];
    s32 timer;  /* 0x5C */
    u8 pad60[0x20];
    s32 radius; /* 0x80 */
    u8 pad84[0x1C];
    void (*func)(struct Obj *); /* 0xA0 */
} Obj;

s16 fixedCos(u16);
s16 fixedSin(u16);
extern s32 gCamSpeedScale;

/* Advances an orbiting effect one frame: it circles its centre with growing radius and rising height, and calls its end func when the timer runs out. */ void func_80015518(Obj *effect) {
    effect->x18 += 0x4B4;
    effect->x = effect->cx + ((effect->radius * fixedCos(effect->angle)) >> 15);
    effect->z = effect->cz + ((effect->radius * fixedSin(effect->angle)) >> 15);
    effect->y += 20.0f;
    effect->radius += 10;
    effect->angle += 0x1000;
    effect->timer -= gCamSpeedScale * 4;
    if (effect->timer <= 0) {
        effect->func(effect);
    }
}

