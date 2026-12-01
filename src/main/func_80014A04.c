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

void *spawnCollectEffect(s32);                           /* extern */
extern s32 gPlayerActor;
extern M2C_UNK updatePickupCollectAnim;

/* Spawns a collect effect for the player actor and sets its per-frame callback at 0x9C to updatePickupCollectAnim. */ void func_80014A04(void) {
    M2C_FIELD(spawnCollectEffect(gPlayerActor), M2C_UNK **, 0x9C) = &updatePickupCollectAnim;
}

