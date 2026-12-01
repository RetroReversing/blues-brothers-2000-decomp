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
M2C_UNK runOnceCallback(M2C_UNK *, void *);           /* extern */
M2C_UNK applySourceMotion(void *, s32);                 /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern M2C_UNK D_8014AA70;
extern M2C_UNK loadPursuitMotionAssets;

/* Spawns a pursuit actor (model 0x4B) with its animation, copies motion from chaseParam, sets its id and returns it. */ void *func_80076F18(s32 chaseParam) {
    void *actor;

    runOnceCallback(&loadPursuitMotionAssets, (char *)&D_8014AA70 + 3);
    actor = spawnModelActor(0x4B, 0, 0, 0);
    actorSetAnim(actor, 0x150, 0x100);
    refreshActorState(actor, chaseParam);
    applySourceMotion(actor, chaseParam);
    M2C_FIELD(actor, s32 *, 0x74) = 0x150;
    M2C_FIELD(actor, s32 *, 0) = 0x1024;
    M2C_FIELD(actor, s32 *, 0x88) = 0x46;
    return actor;
}


