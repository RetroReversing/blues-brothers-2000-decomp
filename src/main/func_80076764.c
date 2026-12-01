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
M2C_UNK tickSpawnCountdown(M2C_UNK *, void *, void *);   /* extern */
M2C_UNK refreshActorState(void *, void *);              /* extern */
extern M2C_UNK D_8014AA6E;
extern M2C_UNK setupDoppelgangerSpawn;
extern M2C_UNK updateDoppelgangerSpawner;

/* Runs the doppelganger one-time setup, spawns its image effect for the owner, and arms updateDoppelgangerSpawner on the new actor, copying the owner's id. */ void *func_80076764(void *owner) {
    void *actor;
    s32 ownerId;

    tickSpawnCountdown(&setupDoppelgangerSpawn, (char *)&D_8014AA6E + 1, owner);
    actor = spawnImageEffect(M2C_FIELD(owner, s32 *, 0xBC) + 0x1D6);
    refreshActorState(actor, owner);
    { M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateDoppelgangerSpawner; }
    { M2C_FIELD(actor, s32 *, 0x6C) = 0; }
    ownerId = (s32) M2C_FIELD(owner, s32 *, 0xBC);
    { M2C_FIELD(actor, s32 *, 0x64) = 0x64; }
    M2C_FIELD(actor, s32 *, 0xBC) = ownerId;
    return actor;
}


