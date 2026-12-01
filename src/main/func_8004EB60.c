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

s32 spawnDebrisPiece();                                /* extern */
s32 spawnDebrisBurst();                                /* extern */
s32 spawnPickupGlow();                                /* extern */
s32 spawnCollectEffect();                                /* extern */
s32 spawnActorPositionEffect();                                /* extern */
s32 spawnActorPositionEffectAlt();                                /* extern */
s32 spawnSpinImageEffect();                                /* extern */
s32 spawnEffectNear();                                /* extern */

/* Spawns the effect that matches the actor's effect kind at offset 0x6C: debris burst, pickup glow, collect effect or one of the other effect spawners, falling back to a debris piece. */ s32 func_8004EB60(void *actor) {
    s32 kind;

    kind = M2C_FIELD(actor, s32 *, 0x6C);
    switch (kind) {
    case 1:
        return spawnDebrisBurst();
    case 2:
        return spawnPickupGlow();
    case 3:
        return spawnCollectEffect();
    case 5:
        return spawnActorPositionEffect();
    case 7:
        return spawnActorPositionEffectAlt();
    case 6:
        return 0;
    case 4:
        return spawnSpinImageEffect();
    case 13:
    case 14:
        return spawnEffectNear();
    default:
        return spawnDebrisPiece();
    }
}

