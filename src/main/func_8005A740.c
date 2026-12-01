#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* adapted from similar verified C in spawnWaveEnemy in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
extern u8 gActorInfoTable[];
extern s32 gWaveTextEnabled;
extern M2C_UNK D_8014AA57;
extern M2C_UNK updateWaveEnemyAI;
extern M2C_UNK loadWaveEnemyAssets;
extern M2C_UNK updateWaveTextMotion;

/* Spawns a wave enemy with model 59 and the AI for the current wave-text setting. If source is given, copies its position and field 0x74. */ void *func_8005A740(void *source) {
    u8 *__base_D_800B7B10;
char *__repair_addr;

    void *actor;

    runOnceCallback(&loadWaveEnemyAssets, &D_8014AA57);
    actor = spawnModelActor(59, 0, 0, 0);
    M2C_FIELD(actor, s32 *, 0) = 0x1011;
    if (gWaveTextEnabled != 0) {
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateWaveTextMotion;
        actorSetAnim(actor, 0x6C, 0x80);
        M2C_FIELD(actor, s32 *, 0xBC) = 1;
    } else {
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateWaveEnemyAI;
        actorSetAnim(actor, 0x6D, 0x100);
    }
    if (source != NULL) {
        M2C_FIELD(actor, f32 *, 4) = (f32) M2C_FIELD(source, f32 *, 4);
        M2C_FIELD(actor, f32 *, 8) = (f32) M2C_FIELD(source, f32 *, 8);
        M2C_FIELD(actor, f32 *, 0xC) = (f32) M2C_FIELD(source, f32 *, 0xC);
        M2C_FIELD(actor, s32 *, 0x74) = (s32) M2C_FIELD(source, s32 *, 0x74);
    }
__base_D_800B7B10 = gActorInfoTable;
    __repair_addr = (char *)((((M2C_FIELD(actor, s32 *, 0xB8) - 0xA) * 8) + __base_D_800B7B10));

    M2C_FIELD(actor, s32 *, 0xFC) = (s32) M2C_FIELD(__repair_addr, s16 *, 4);
    return actor;
}

