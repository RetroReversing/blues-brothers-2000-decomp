#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s16 fixedCos(u16);
s32 randomRange(s32, s32);
void recordFrameVelocity(void *);
extern s32 gTextWaveTime;

#define F(p, t, o) (*(t *)((char *)(p) + (o)))

/* Bobs the sprite on a wave, moves its linked child with it, and sets up its random period and phase on first use. */ void func_80013B9C(void *sprite) {
    void *child;
    s32 phase;
    s32 waveCos;

    if (F(sprite, s32, 0xC0) == 0) {
        F(sprite, s32, 0x78) = randomRange(0x28, 0x3C);
        F(sprite, s32, 0x8C) = randomRange(0, 0x8000);
        F(sprite, s32, 0xC0) = 1;
        F(sprite, s32, 0) = 0x142;
    }
    phase = gTextWaveTime * F(sprite, s32, 0x78);
    F(sprite, f32, 0x4C) = -F(sprite, f32, 4);
    F(sprite, f32, 0x54) = -F(sprite, f32, 0xC);
    waveCos = fixedCos(F(sprite, u16, 0x8E) + phase);
    {
        s32 m2 = gTextWaveTime * F(sprite, s32, 0x78);
        F(sprite, f32, 4) = F(sprite, f32, 0x40) + ((waveCos * 125) >> 13);
        F(sprite, f32, 0xC) = F(sprite, f32, 0x48) - ((fixedCos(F(sprite, u16, 0x8E) + m2) * 125) >> 13);
    }
    F(sprite, f32, 0x4C) += F(sprite, f32, 4);
    F(sprite, f32, 0x54) += F(sprite, f32, 0xC);
    child = F(sprite, void *, 0xA8);
    if (child != 0) {
        F(child, f32, 4) += F(sprite, f32, 0x4C);
        F(child, f32, 0xC) += F(sprite, f32, 0x54);
        recordFrameVelocity((char *)sprite + 0x4C);
    }
    F(sprite, f32, 8) = F(sprite, f32, 0x44) + ((fixedCos(F(sprite, u16, 0x8E) + gTextWaveTime * 20) * 25) >> 14);
}

