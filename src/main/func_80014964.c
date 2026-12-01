#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
extern void *gPlayerActor;
extern M2C_UNK reloadEffectActorAssets;
extern M2C_UNK freeObjPoolEntry;
M2C_UNK actorTimeoutHandler(void *);                /* extern */
void *spawnPickupMarker(void *);                    /* extern */
/* Puts the player actor into its pickup-wait state with a 50-tick timer, then spawns a pickup marker 175 units above the player and gives it the same timeout handler. */
void func_80014964(void) {
    void *marker;

    M2C_FIELD(gPlayerActor, s32 *, 0) = 0x101;
    M2C_FIELD(gPlayerActor, M2C_UNK **, 0xD8) = &reloadEffectActorAssets;
    M2C_FIELD(gPlayerActor, M2C_UNK (**)(void *), 0x9C) = actorTimeoutHandler;
    M2C_FIELD(gPlayerActor, s32 *, 0x68) = -1;
    M2C_FIELD(gPlayerActor, s32 *, 0x64) = 0x32;
    marker = spawnPickupMarker(gPlayerActor);
    M2C_FIELD(marker, f32 *, 8) = (f32) (M2C_FIELD(marker, f32 *, 8) + 175.0f);
    M2C_FIELD(marker, M2C_UNK (**)(void *), 0x9C)(marker);
    M2C_FIELD(marker, M2C_UNK (**)(void *), 0x9C) = actorTimeoutHandler;
    M2C_FIELD(marker, M2C_UNK **, 0xD8) = &freeObjPoolEntry;
    M2C_FIELD(marker, s32 *, 0x64) = 0x32;
}
