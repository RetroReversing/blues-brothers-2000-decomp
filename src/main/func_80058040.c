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

M2C_UNK syncActorPrevPos(void *);                      /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK refreshActorState(void *, void *);              /* extern */
extern M2C_UNK D_8014AA5B;
extern M2C_UNK updateChaseEnemy;
extern M2C_UNK updateTargetPatrol;
extern M2C_UNK loadChaseEnemyAssets;

/* Spawns a chasing enemy (model 0x33); if a parent actor is given, it inherits the parent's mode, position state and timer. */ void *func_80058040(void *parent) {
    s32 parentMode;
    void *enemy;

    runOnceCallback(&loadChaseEnemyAssets, &D_8014AA5B);
    enemy = spawnModelActor(0x33, 0, 0, 0);
    actorSetAnimIfChanged(enemy, 0xC0, 0x100);
    M2C_FIELD(enemy, M2C_UNK **, 0x9C) = &updateChaseEnemy;
    M2C_FIELD(enemy, s32 *, 0) = 0x100A;
    if (parent != NULL) {
        parentMode = M2C_FIELD(parent, s32 *, 0x70);
        if (parentMode != 0) {
            M2C_FIELD(enemy, s32 *, 0x70) = parentMode;
            M2C_FIELD(enemy, M2C_UNK **, 0x9C) = &updateTargetPatrol;
        }
    }
    refreshActorState(enemy, parent);
    syncActorPrevPos(enemy);
    if (parent != NULL) {
        M2C_FIELD(enemy, s32 *, 0x74) = (s32) M2C_FIELD(parent, s32 *, 0x74);
    }
    M2C_FIELD(enemy, s32 *, 0x6C) = 0;
    return enemy;
}

