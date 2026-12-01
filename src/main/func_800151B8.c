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
extern M2C_UNK updatePickupEffect;
/* Spawns a pickup glow image effect at the owner's position with a random spin angle, a 200-tick lifetime and the pickup-effect update callback. */
s32 func_800151B8(void *owner) {
    void *glow;

    glow = spawnImageEffect(0x93);
    M2C_FIELD(glow, f32 *, 4) = (f32) M2C_FIELD(owner, f32 *, 4);
    M2C_FIELD(glow, f32 *, 8) = (f32) M2C_FIELD(owner, f32 *, 8);
    M2C_FIELD(glow, f32 *, 0xC) = (f32) M2C_FIELD(owner, f32 *, 0xC);
    M2C_FIELD(glow, s32 *, 0x10) = randomAngleStep();
    M2C_FIELD(glow, M2C_UNK **, 0x9C) = &updatePickupEffect;
    M2C_FIELD(glow, s32 *, 0x64) = 0xC8;
    M2C_FIELD(glow, s32 *, 0x58) = packDrawFlags(1, 1, 0, 3, 0, 0, 1, 0);
    syncActorPrevPos(glow);
    return (s32) glow;
}
