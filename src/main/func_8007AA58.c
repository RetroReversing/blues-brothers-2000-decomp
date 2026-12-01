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
extern M2C_UNK D_8014AA46;
extern M2C_UNK loadDialogNpcAssets;
extern M2C_UNK updateDialogNpc;

/* Spawns a dialog NPC with its idle animation and update callback. */ void *func_8007AA58(s32 spawnArg) {
    void *actor;

    runOnceCallback(&loadDialogNpcAssets, &D_8014AA46);
    actor = spawnModelActor(0xA, 0, 0, 0);
    actorSetAnim(actor, 0x69, 0x100);
    M2C_FIELD(actor, s32 *, 0) = 0x1005;
    refreshActorState(actor, spawnArg);
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateDialogNpc;
    return actor;
}

