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
M2C_UNK runOnceCallback(M2C_UNK *, void *);           /* extern */
M2C_UNK applySourceMotion(void *, s32);                 /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern s32 gWaveTextDrawFlags;
extern M2C_UNK gStageSpawnInitFlag;
extern M2C_UNK loadHazardAssets;

/* Spawns a hazard model actor (model 0xF), loads its assets once, copies motion and state from sourceActor when given, and returns the actor. */ s32 func_8007B880(s32 sourceActor) {
    void *actor;

    runOnceCallback(&loadHazardAssets, (char *)&gStageSpawnInitFlag + 3);
    actor = spawnModelActor(0xF, 0, 0, 0);
    actorSetAnim(actor, 0x5C, 0x100);
    M2C_FIELD(actor, s32 *, 0x58) = packDrawFlags(1, 1, 2, 3, gWaveTextDrawFlags, 0, 1, 0);
    refreshActorState(actor, sourceActor);
    applySourceMotion(actor, sourceActor);
    M2C_FIELD(actor, s32 *, 0) = 0x1028;
    M2C_FIELD(actor, s32 *, 0x74) = 0x5B;
    M2C_FIELD(actor, s32 *, 0x88) = 0x10E;
    return (s32) actor;
}

