#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0x18];
    s32 f18;
    u8 pad1C[0x40];
    s32 f5C;
    u8 pad60[0x10];
    s32 f70;
    u8 pad74[0x2C];
    void (*fA0)(struct Obj *);
} Obj;
extern s32 gFrameScale;

/* Per-frame update for an image effect: spins it, fades its alpha (f70) with the countdown (f5C), and calls its expire callback when the countdown runs out. */ void func_80015E24(Obj *effect) {
    effect->f5C -= gFrameScale * 8;
    effect->f18 += 0x400;
    effect->f70 = effect->f5C * 90 / 255;
    if (effect->f5C <= 0) {
        effect->fA0(effect);
    }
}

