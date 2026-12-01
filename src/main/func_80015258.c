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
extern M2C_UNK updatePickupCollect;
/* Spawns the collect effect image at the owner's position with a random spin angle, a 1000-tick lifetime and the pickup-collect update callback. */
s32 func_80015258(void *owner) {
    void *effect;

    effect = spawnImageEffect(0x94);
    M2C_FIELD(effect, f32 *, 4) = (f32) M2C_FIELD(owner, f32 *, 4);
    M2C_FIELD(effect, f32 *, 8) = (f32) M2C_FIELD(owner, f32 *, 8);
    M2C_FIELD(effect, f32 *, 0xC) = (f32) M2C_FIELD(owner, f32 *, 0xC);
    M2C_FIELD(effect, s32 *, 0x10) = randomAngleStep();
    M2C_FIELD(effect, M2C_UNK **, 0x9C) = &updatePickupCollect;
    M2C_FIELD(effect, s32 *, 0x64) = 0x3E8;
    M2C_FIELD(effect, s32 *, 0x58) = packDrawFlags(1, 1, 0, 3, 0, 1, 1, 0);
    syncActorPrevPos(effect);
    return (s32) effect;
}
