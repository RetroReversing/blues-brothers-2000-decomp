#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
void *spawnEffectObj(M2C_UNK, s32, s32, s32);        /* extern */
s32 loadSoundEffect(M2C_UNK);                         /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK updateSpriteEffectJitter;
extern M2C_UNK drawImageSprite;

/* Spawns a sprite effect at the source position with a sound and a random offset of up to 150 units on X and Z. */ /* Spawns a sprite effect at the source position with a sound, a 200-tick life, and a random offset of up to 150 units on X and Z. */ void *func_80012110(void *source) {
    f32 jitteredZ;
    void *effect;

    effect = spawnEffectObj(1, (s32) M2C_FIELD(source, f32 *, 4), (s32) M2C_FIELD(source, f32 *, 8), (s32) M2C_FIELD(source, f32 *, 0xC));
    M2C_FIELD(effect, s32 *, 0x64) = 0xC8;
    M2C_FIELD(effect, M2C_UNK **, 0x98) = &drawImageSprite;
    M2C_FIELD(effect, s32 *, 0x60) = loadSoundEffect(0x188);
    M2C_FIELD(effect, M2C_UNK **, 0x9C) = &updateSpriteEffectJitter;
    M2C_FIELD(effect, s32 *, 0x7C) = 1;
    M2C_FIELD(effect, s32 *, 0x70) = 0xC8;
    M2C_FIELD(effect, s32 *, 0x74) = 0;
    M2C_FIELD(effect, s32 *, 0x78) = 0xFFFFFF;
    M2C_FIELD(effect, s32 *, 0x58) = packDrawFlags(0, 1, 1, 3, 0, 0, 2, 0);
    M2C_FIELD(effect, f32 *, 4) = (f32) (M2C_FIELD(effect, f32 *, 4) + (f32) randomRange(-0x96, 0x96));
    jitteredZ = M2C_FIELD(effect, f32 *, 0xC) + (f32) randomRange(-0x96, 0x96);
    M2C_FIELD(effect, s32 *, 0x68) = 0xD;
    M2C_FIELD(effect, f32 *, 0xC) = jitteredZ;
    return effect;
}


