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

void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK applySourceMotion(void *, s32);                 /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern M2C_UNK D_8014AA74;
extern M2C_UNK loadPursuitSoundAssets;

/* Spawns a pursuit model actor, applies motion from param, and sets its animation id and type. */ /* Spawns a pursuit model actor, sets its animation and motion from param, and tags it with the sound slot's type. */ void *func_80076FB0(s32 param) {
    void *actor;

    runOnceCallback(&loadPursuitSoundAssets, &D_8014AA74);
    actor = spawnModelActor(0x4C, 0, 0, 0);
    actorSetAnim(actor, 0x157, 0x100);
    refreshActorState(actor, param);
    applySourceMotion(actor, param);
    M2C_FIELD(actor, s32 *, 0x74) = 0x157;
    M2C_FIELD(actor, s32 *, 0) = 0x1024;
    return actor;
}

