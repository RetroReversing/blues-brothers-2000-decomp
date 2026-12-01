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
M2C_UNK applySourceMotion(void *, s32);                 /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern M2C_UNK D_8014AA42;
extern M2C_UNK loadSoundSlotTable;

/* Loads the sound slot table once, spawns a model actor, sets its animation to 0xAB, applies the motion and returns the actor. */ void *func_80050F5C(s32 sourceMotion) {
    void *actor;

    runOnceCallback(&loadSoundSlotTable, &D_8014AA42);
    actor = spawnModelActor(0x20, 0, 0, 0);
    actorSetAnim(actor, 0xAB, 0x100);
    refreshActorState(actor, sourceMotion);
    applySourceMotion(actor, sourceMotion);
    M2C_FIELD(actor, s32 *, 0) = 0x101C;
    M2C_FIELD(actor, s32 *, 0x74) = 0xAB;
    return actor;
}

