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

void *spawnEffectObj(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 loadSoundEffect(M2C_UNK);                         /* extern */
extern M2C_UNK updateActorFadeSequence;
extern M2C_UNK drawPickupStatsPage;

/* Spawns the pickup effect object, sets its sound and fade/stats callbacks, and returns it. */ void * func_8001B91C(void) {
    void *effect;

    effect = spawnEffectObj(0x101, 0, 0, 0);
    M2C_FIELD(effect, s32 *, 0x60) = loadSoundEffect(0xD84);
    M2C_FIELD(effect, M2C_UNK **, 0x9C) = &updateActorFadeSequence;
    M2C_FIELD(effect, M2C_UNK **, 0x98) = &drawPickupStatsPage;
    M2C_FIELD(effect, s32 *, 0x5C) = 0;
    M2C_FIELD(effect, s32 *, 0x68) = 0xD;
    return effect;
}

