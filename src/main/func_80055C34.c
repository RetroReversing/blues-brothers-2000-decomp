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

s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK syncActorPrevPos(void *);                      /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK initSpline(s32, M2C_UNK);                /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern M2C_UNK chaserAssetsLoaded;
extern M2C_UNK updateChaserActor;
extern M2C_UNK loadChaserAssets;
extern M2C_UNK updateSplineRoamer;

/* Spawns model 0xB as a chaser; if the source has a spline path it switches to roaming that path. */ void *func_80055C34(s32 poseSource) {
    s32 splineId;
    void *actor;

    runOnceCallback(&loadChaserAssets, &chaserAssetsLoaded);
    actor = spawnModelActor(0xB, 0, 0, 0);
    M2C_FIELD(actor, s32 *, 0) = 0x1001;
    actorSetAnim(actor, 0x4A, 0x100);
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateChaserActor;
    refreshActorState(actor, poseSource);
    splineId = M2C_FIELD(actor, s32 *, 0x70);
    if (splineId != 0) {
        initSpline(splineId, 1);
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateSplineRoamer;
        actorSetAnim(actor, 0x4B, 0x100);
        M2C_FIELD(actor, s32 *, 0x64) = randomRange(0, 0x1F4);
    }
    syncActorPrevPos(actor);
    return actor;
}

