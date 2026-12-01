#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

void *spawnSoundSpriteEffect(s32, s32, s32, s32, s32, s32, s32); /* extern */
void *getEffectPoolFallback();                              /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
extern s32 gEffectImageId;
extern s32 kPickupImageIds;

/* Spawns one random effect at the source actor: a large burst about half the time, otherwise a rising, spinning pickup sparkle. Returns the effect object. */
void *func_80017CF0(s32 source) {
    s32 yawBurst;
    s32 yawPickup;
    void *effect;

    effect = getEffectPoolFallback();
    if (effect != NULL) {
        return effect;
    }
    if (randomRange(0, 0x64) >= 0x33) {
        yawBurst = randomRange(0, 0xFFFF);
        effect = spawnSoundSpriteEffect(source, gEffectImageId, yawBurst, randomRange(-0x7D0, 0x7D0) + 0x2AF8, 0x3E8, 0, 0x1F4);
    } else {
        yawPickup = randomRange(0, 0xFFFF);
        effect = spawnSoundSpriteEffect(source, kPickupImageIds, yawPickup, randomRange(-0x1F4, -0x7D0) + 0x4000, 0x4B0, 0, 0);
        M2C_FIELD(effect, s32 *, 0x18) = 0x4000;
    }
    M2C_FIELD(effect, s32 *, 0x78) = randomRange(0, 0x7EFF81);
    return effect;
}

