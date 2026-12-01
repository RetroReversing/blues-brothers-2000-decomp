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
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern M2C_UNK D_8014AA54;
extern M2C_UNK loadCamCueAssets;
extern M2C_UNK updateCamCueActor;

/* Spawns the camera cue actor (model 0x52) with its idle animation and state 0x1012, copies state from sourceActor, and installs updateCamCueActor as its update callback. Loads the cue assets on first use. */ void *func_8007A7D8(s32 sourceActor) {
    void *actor;

    runOnceCallback(&loadCamCueAssets, &D_8014AA54);
    actor = spawnModelActor(0x52, 0, 0, 0);
    actorSetAnim(actor, 0x162, 0x100);
    refreshActorState(actor, sourceActor);
    M2C_FIELD(actor, s32 *, 0) = 0x1012;
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateCamCueActor;
    return actor;
}


