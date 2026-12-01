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

void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, void *);           /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern M2C_UNK storyAssetsLoaded;
extern M2C_UNK loadBadTruckAssets;
extern M2C_UNK renderBadTruck;
extern M2C_UNK updateBadTruckTimer;

/* Spawns the second bad-truck model actor (model 0x7B) with its animation and state, using the same timer and render callbacks as spawnBadTruckModelA. */ s32 func_80075FEC(s32 spawnArg) {
    void *truck;

    runOnceCallback(&loadBadTruckAssets, (char *)&storyAssetsLoaded + 1);
    truck = spawnModelActor(0x7B, 0, 0, 0);
    actorSetAnim(truck, 0x1C3, 0x100);
    refreshActorState(truck, spawnArg);
    M2C_FIELD(truck, s32 *, 0) = 0x101;
    M2C_FIELD(truck, M2C_UNK **, 0x9C) = &updateBadTruckTimer;
    M2C_FIELD(truck, M2C_UNK **, 0x98) = &renderBadTruck;
    return (s32) truck;
}

