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

void *spawnPickupMarker(s32);                           /* extern */
extern f32 D_80000840;
extern s32 gPlayerActor[];

/* Spawns a pickup marker at the player's actor and raises its height field (offset 8) by the constant at D_80000840 (300.0f). */ void func_800145DC(void) {
    void *marker;

    marker = spawnPickupMarker(gPlayerActor[0]);
    M2C_FIELD(marker, f32 *, 8) = (f32) (M2C_FIELD(marker, f32 *, 8) + D_80000840);
}

