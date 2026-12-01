#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s16 fixedCos(u16);
s16 fixedSin(u16);
extern s32 gCamSpeedScale;

typedef struct Obj {
    u8 pad0[4];
    f32 x;              /* 0x04 */
    f32 y;              /* 0x08 */
    f32 z;              /* 0x0C */
    union { s32 unk10; struct { u16 hi; u16 angle; } a; } u10;   /* 0x10 */
    u8 pad14[0x18 - 0x14];
    s32 phase;          /* 0x18 */
    u8 pad1C[0x40 - 0x1C];
    f32 baseX;          /* 0x40 */
    u8 pad44[4];
    f32 baseZ;          /* 0x48 */
    u8 pad4C[0x5C - 0x4C];
    s32 timer;          /* 0x5C */
    u8 pad60[0x80 - 0x60];
    s32 radius;         /* 0x80 */
    u8 pad84[0xA0 - 0x84];
    void (*cb)(struct Obj *);  /* 0xA0 */
} Obj;

/* Moves one sprite effect around its base point on a growing spiral, raising it as it goes; when its timer runs out it calls its done callback. */
void func_80015870(Obj *sprite) {
    sprite->phase += gCamSpeedScale * 300;
    sprite->x = sprite->baseX + (f32)((sprite->radius * fixedCos(sprite->u10.a.angle)) >> 15);
    sprite->z = sprite->baseZ + (f32)((sprite->radius * fixedSin(sprite->u10.a.angle)) >> 15);
    sprite->radius += 10;
    sprite->u10.unk10 += gCamSpeedScale << 9;
    sprite->y += (f32)(gCamSpeedScale * 5);
    sprite->timer -= gCamSpeedScale * 4;
    if (sprite->timer <= 0) {
        sprite->cb(sprite);
    }
}
