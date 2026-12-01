#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

void *spawnModelActor(M2C_UNK, s32, s32, s32);        /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK gChaserAssetsLoaded;
extern M2C_UNK updateChaserEnemy;
extern M2C_UNK loadChaserEnemyAssets;

/* Spawns a chaser enemy at the source actor's position, loading its assets first, then sets its animation and starts it in the 0x1016 state. */ /* Spawns a chaser enemy at the source actor's position, loading its assets first, and sets it to start in the chase-ready state. */ void *func_8005F8FC(void *source) {
    s32 y;
    s32 z;
    s32 x;
    void *enemy;

    if (source != NULL) {
        x = (s32) M2C_FIELD(source, f32 *, 4);
        y = (s32) M2C_FIELD(source, f32 *, 8);
        z = (s32) M2C_FIELD(source, f32 *, 0xC);
    }
    runOnceCallback(&loadChaserEnemyAssets, &gChaserAssetsLoaded);
    enemy = spawnModelActor(0x2E, x, y, z);
    actorSetAnimIfChanged(enemy, 0x74, 0x100);
    M2C_FIELD(enemy, M2C_UNK **, 0x9C) = &updateChaserEnemy;
    M2C_FIELD(enemy, s32 *, 0) = 0x1016;
    return enemy;
}


