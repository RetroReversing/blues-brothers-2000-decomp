#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ s32 f10;
    /* 0x14 */ u8 pad14[0x20];
    /* 0x34 */ s32 f34;
    /* 0x38 */ s32 f38;
    /* 0x3C */ s32 f3C;
    /* 0x40 */ f32 x0;
    /* 0x44 */ f32 y0;
    /* 0x48 */ u8 pad48[0x34];
    /* 0x7C */ s32 f7C;
    /* 0x80 */ u8 pad80[0xC];
    /* 0x8C */ s32 f8C;
    /* 0x90 */ u8 pad90[4];
    /* 0x94 */ s32 f94;
} Obj;
s16 fixedCos(u16);
s16 fixedSin(u16);
void checkPickupCollect(Obj *);
extern s32 gTextWaveTime;

/* Per-frame update for the pickup sprite: spins and bobs it on a time-based wave, then checks whether the camera target has collected it. */ void func_800118A4(Obj *effect) {
    s32 time;
    u16 angle;

    time = gTextWaveTime + effect->f8C;
    if (effect->f7C == 0) {
        effect->f94 /= 4;
        effect->f7C = 1;
        effect->f0 = 0x101;
    }
    angle = time * 1500;
    effect->f38 = (fixedCos(angle) >> 11) + 0x100;
    effect->f3C = (fixedSin(angle) >> 11) + 0x100;
    effect->f34 = (fixedSin(angle) >> 11) + 0x100;
    effect->f10 = (((fixedSin((time * 100) & 0xFFFC) * 45) >> 12) * 0xFFFF) / 360;
    effect->y = effect->y0 + ((fixedSin((gTextWaveTime * 100) & 0xFFFC) * 25) >> 15);
    checkPickupCollect(effect);
}

