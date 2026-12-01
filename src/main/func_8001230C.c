#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
void *spawnEffectObj(s32, s32, s32, s32);
s32 spawnSizedSpriteEffect(s32, s32, s32, s32, s32, s32);
extern s32 spriteFrameTable[];
extern void spriteEffectUpdate(void);
extern s32 drawQuadSprite;

#define F(p, T, o) (*(T *)((s8 *)(p) + (o)))

/* Spawns a textured quad sprite effect at srcPos, wired to drawQuadSprite and spriteEffectUpdate. */ void *func_8001230C(void *srcPos) {
    void *effect;
    s32 imageIndex;

    effect = spawnEffectObj(1, (s32) F(srcPos, f32, 4), (s32) F(srcPos, f32, 8), (s32) F(srcPos, f32, 0xC));
    F(effect, void *, 0x98) = &drawQuadSprite;
    imageIndex = spriteFrameTable[0];
    F(effect, void *, 0x9C) = &spriteEffectUpdate;
    F(effect, s32, 0x70) = 0x5A;
    F(effect, s32, 0x74) = 0;
    F(effect, s32, 0x78) = 0xFFFFFF;
    F(effect, s32, 0x7C) = 0;
    F(effect, s32, 0x60) = imageIndex;
    F(effect, s32, 0x58) = packDrawFlags(0, 1, 1, 3, 0, 0, 1, 0);
    F(effect, s32, 0x68) = 0xB;
    F(effect, s32, 0x5C) = 0xFF;
    F(effect, s32, 0xA8) = spawnSizedSpriteEffect((s32) F(effect, f32, 4), (s32) F(effect, f32, 8), (s32) F(effect, f32, 0xC), 0x29, 0x3E8, 0);
    return effect;
}

