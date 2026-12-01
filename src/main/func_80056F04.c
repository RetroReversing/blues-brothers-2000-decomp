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
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK initSpline(s32, M2C_UNK);                /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern s32 gWaveTextDrawFlags;
extern s32 gWaveTextEnabled;
extern M2C_UNK gWaveTextOnceFlag;
extern M2C_UNK loadWaveTextAssets;
extern M2C_UNK updateSplineActorPath;
extern M2C_UNK updateWaveTextMotion;
extern M2C_UNK updateActorStateMachine;

/* Spawns the wave-text model actor with its animation, draw flags and update callback; a spline id, if set, switches it to path following. */ void *func_80056F04(s32 stateArg) {
    s32 splineId;
    void *actor;

    runOnceCallback(&loadWaveTextAssets, &gWaveTextOnceFlag);
    actor = spawnModelActor(0x1B, 0, 0, 0);
    actorSetAnim(actor, 0xA3, 0x100);
    M2C_FIELD(actor, s32 *, 0) = 0x1008;
    M2C_FIELD(actor, s32 *, 0x58) = packDrawFlags(1, 1, 2, 3, gWaveTextDrawFlags, 0, 1, 0);
    refreshActorState(actor, stateArg);
    if (gWaveTextEnabled != 0) {
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateWaveTextMotion;
        M2C_FIELD(actor, s32 *, 0xBC) = 4;
        M2C_FIELD(actor, s32 *, 0x6C) = 1;
        return actor;
    }
    M2C_FIELD(actor, s32 *, 0x74) = 0xA2;
    splineId = M2C_FIELD(actor, s32 *, 0x70);
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateActorStateMachine;
    if (splineId != 0) {
        initSpline(splineId, 1);
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateSplineActorPath;
    }
    return actor;
}

