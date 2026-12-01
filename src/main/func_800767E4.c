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

void *spawnImageEffect(s32);                           /* extern */
M2C_UNK tickSpawnCountdown(M2C_UNK *, M2C_UNK *, void *); /* extern */
M2C_UNK refreshActorState(void *, void *);              /* extern */
extern M2C_UNK D_8014AA70;
extern M2C_UNK loadDoppelgangerAssets;
extern M2C_UNK updateDoppelgangerSpawner;

/* Spawns a doppelganger spawner for the owner: an image effect that uses the owner's id, runs the spawner update and starts with a 100-tick timer. */ void *func_800767E4(void *owner) {
    void *spawner;

    tickSpawnCountdown(&loadDoppelgangerAssets, &D_8014AA70, owner);
    spawner = spawnImageEffect(M2C_FIELD(owner, s32 *, 0xBC) + 0x1D6);
    refreshActorState(spawner, owner);
    M2C_FIELD(spawner, M2C_UNK **, 0x9C) = &updateDoppelgangerSpawner;
    M2C_FIELD(spawner, s32 *, 0x6C) = 1;
    M2C_FIELD(spawner, s32 *, 0xBC) = (s32) M2C_FIELD(owner, s32 *, 0xBC);
    M2C_FIELD(spawner, s32 *, 0x64) = 0x64;
    return spawner;
}


