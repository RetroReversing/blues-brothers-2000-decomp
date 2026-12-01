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

void *spawnEffectObj(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK runOnceCallback(void *, M2C_UNK *);           /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern M2C_UNK D_8014AA5A;
extern M2C_UNK func_8005AE84;
extern M2C_UNK triggerWaitGateWhenNear;

/* Spawns an effect object that runs triggerWaitGateWhenNear each frame, copies the pose from sourceActor, and returns it. */ void *func_8005AF60(s32 sourceActor) {
    void *actor;

    runOnceCallback((char *)&func_8005AE84 + 0xC, &D_8014AA5A);
    actor = spawnEffectObj(1, 0, 0, 0);
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &triggerWaitGateWhenNear;
    M2C_FIELD(actor, s32 *, 0x68) = -1;
    refreshActorState(actor, sourceActor);
    return actor;
}

