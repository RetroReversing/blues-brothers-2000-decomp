#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ s32 f10;
    /* 0x14 */ s32 f14;
    /* 0x18 */ s32 f18;
    /* 0x1C */ u8 pad1C[0x30];
    /* 0x4C */ f32 f4C;
    /* 0x50 */ f32 f50;
    /* 0x54 */ f32 f54;
    /* 0x58 */ s32 f58;
    /* 0x5C */ s32 f5C;
    /* 0x60 */ s32 f60;
    /* 0x64 */ s32 f64;
    /* 0x68 */ s32 f68;
    /* 0x6C */ s32 f6C;
    /* 0x70 */ s32 f70;
    /* 0x74 */ s32 f74;
    /* 0x78 */ s32 f78;
    /* 0x7C */ s32 f7C;
    /* 0x80 */ s32 f80;
    /* 0x84 */ s32 f84;
    /* 0x88 */ u8 pad88[0x10];
    /* 0x98 */ void *f98;
    /* 0x9C */ void *f9C;
    /* 0xA0 */ void *fA0;
};
s16 fixedCos(u16);
s16 fixedSin(u16);
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
Obj *spawnEffectObj(s32, s32, s32, s32);
s32 randomRange(s32, s32);
s32 randomAngleStep(void);
void updateSparkle();
void drawImageSprite();
extern s32 gPuffImageIds[];
extern f32 D_80000864;
extern f32 D_80000868;

/* Spawns a small sparkle effect at a source object, jittered in position and given a random spin and lifetime, and returns it. */ Obj *func_80015C30(Obj *source) {
    Obj *sparkle;
    u16 angle;

    sparkle = spawnEffectObj(0x101, source->x, source->y, source->z);
    sparkle->f64 = 200;
    sparkle->f98 = drawImageSprite;
    sparkle->f60 = gPuffImageIds[0];
    sparkle->f9C = updateSparkle;
    sparkle->f70 = 30;
    sparkle->f7C = 1;
    sparkle->f74 = 0;
    sparkle->f78 = 0xFFFFFF;
    sparkle->f58 = packDrawFlags(0, 1, 1, 3, 0, 0, 2, 0);
    sparkle->f68 = 0xE;
    sparkle->f5C = 0xFF;
    sparkle->f18 = 0xC000;
    sparkle->f64 = 200;
    sparkle->f10 = source->f10 + 0x8000;
    sparkle->f84 = 3;
    sparkle->y += D_80000864;
    sparkle->f18 = randomRange(0, 0xFFFF);
    angle = randomAngleStep();
    sparkle->x += (fixedSin(angle) * 15) >> 13;
    sparkle->z += (fixedCos(angle) * 15) >> 13;
    sparkle->y += randomRange(0, 10);
    sparkle->f80 = -randomRange(0, 3);
    sparkle->f4C = source->f4C;
    sparkle->f54 = source->f54;
    sparkle->f9C = sparkle->fA0;
    sparkle->f50 = D_80000868;
    return sparkle;
}

