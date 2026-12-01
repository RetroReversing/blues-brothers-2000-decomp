#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Pos { u8 p0[4]; f32 x; f32 y; f32 z; } Pos;
typedef struct Obj {
    u8 p0[0x18]; s32 f18; u8 p1[0x30]; f32 f4C; f32 f50; f32 f54; s32 f58; s32 f5C; s32 f60; s32 f64; s32 f68;
    u8 p3[4]; s32 f70; s32 f74; s32 f78; s32 f7C; u8 p4[0x18]; void *f98; void *f9C;
} Obj;
extern s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
extern Obj *spawnEffectObj(s32, s32, s32, s32);
extern s32 randomRange(s32, s32);
extern void syncActorPrevPos(Obj *);
extern s32 D_800BCFAC;
extern void updateWanderMotion(void);
extern void drawImageSprite(void);

/* Spawns a small sprite at origin that drifts with random velocity and wanders, using drawImageSprite and updateWanderMotion. */
Obj *func_80012B3C(Pos *origin) {
    Obj *sprite;

    sprite = spawnEffectObj(1, (s32) origin->x, (s32) origin->y, (s32) origin->z);
    sprite->f64 = 0xC8;
    sprite->f98 = drawImageSprite;
    sprite->f9C = updateWanderMotion;
    sprite->f78 = 0xFFFFFF;
    sprite->f60 = D_800BCFAC;
    sprite->f74 = 0;
    sprite->f70 = 0x28;
    sprite->f7C = 1;
    sprite->f58 = packDrawFlags(0, 1, 1, 3, 0, 0, 1, 0);
    sprite->f68 = 0xD;
    sprite->f5C = 0xFF;
    sprite->f18 = 0xC000;
    sprite->f4C = (f32) randomRange(0x14, 0x46);
    sprite->f50 = (f32) randomRange(0x14, 0x46);
    sprite->f54 = (f32) randomRange(0x14, 0x46);
    syncActorPrevPos(sprite);
    return sprite;
}
