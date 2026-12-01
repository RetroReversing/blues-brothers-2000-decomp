#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void *spawnModelActor();
s32 actorSetAnim();
s32 runOnceCallback();
s32 spawnEffectNear(s32);
s32 applySourceMotion();
s32 refreshActorState();
extern s32 gStageClock;
extern s32 gStageSpawnInitFlag;
extern s32 loadStageSpawnAssets;

/* Spawns a stage actor at source's position, or falls back to a near effect when the stage cycle is past its early stage. */ void *func_80056CC0(s32 source) {
    void *actor;
    void *stageCycle;

    stageCycle = &gStageClock;
    if (((*(s32 *)((s8 *)stageCycle + 0x20)) == 0) && ((*(s32 *)((s8 *)stageCycle + 0x1C)) >= 6)) {
        spawnEffectNear(source);
        return;
    }
    runOnceCallback(&loadStageSpawnAssets, &gStageSpawnInitFlag);
    actor = spawnModelActor(0x24, 0, 0, 0);
    actorSetAnim(actor, 0xD1, 0x100);
    refreshActorState(actor, source);
    applySourceMotion(actor, source);
    (*(s32 *)((s8 *)actor + 0)) = 0x1007;
    (*(s32 *)((s8 *)actor + 0x74)) = 0xD0;
    return actor;
}




