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

s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK syncActorPrevPos(void *);                      /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, void *);           /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern M2C_UNK gStageSpawnInitFlag;
extern M2C_UNK updateChasingEnemy;
extern M2C_UNK loadEnemyAssets;

/* Spawns enemy model 0x13 with its draw flags, AI callback, anim and timers, and copies pose from source. */ void *func_80059A44(s32 source) {
    void *enemy;

    runOnceCallback(&loadEnemyAssets, (char *)&gStageSpawnInitFlag + 1);
    enemy = spawnModelActor(0x13, 0, 0, 0);
    M2C_FIELD(enemy, s32 *, 0x58) = packDrawFlags(1, 1, 1, 3, 0, 0, 1, 0);
    M2C_FIELD(enemy, s32 *, 0) = 0x1010;
    actorSetAnim(enemy, 0x39, 0x100);
    refreshActorState(enemy, source);
    M2C_FIELD(enemy, s32 *, 0x64) = randomRange(0x14, 0x78);
    M2C_FIELD(enemy, M2C_UNK **, 0x9C) = &updateChasingEnemy;
    M2C_FIELD(enemy, s32 *, 0x5C) = 0x80;
    M2C_FIELD(enemy, s32 *, 0x68) = 0xD;
    syncActorPrevPos(enemy);
    return enemy;
}

