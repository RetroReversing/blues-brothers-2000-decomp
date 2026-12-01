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

s32 heapAlloc(M2C_UNK);                         /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern M2C_UNK D_8014AA79;
extern M2C_UNK loadElroomActorAssets;
extern M2C_UNK updateActorAnimState;
extern M2C_UNK renderActorCamera;
extern M2C_UNK freeActorAndBlock;

/* Spawns the Elroom camera actor: loads its model and animation, sets its state, allocates its 0xC0-byte scene-node buffer, and installs the update, render and free callbacks. */ s32 func_80052444(s32 state) {
    void *actor;

    runOnceCallback(&loadElroomActorAssets, &D_8014AA79);
    actor = spawnModelActor(0x75, 0, 0, 0);
    actorSetAnim(actor, 0x1BE, 0x100);
    refreshActorState(actor, state);
    M2C_FIELD(actor, s32 *, 0x8C) = heapAlloc(0xC0);
    M2C_FIELD(actor, M2C_UNK **, 0xA0) = &freeActorAndBlock;
    M2C_FIELD(actor, M2C_UNK **, 0x98) = &renderActorCamera;
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateActorAnimState;
    return (s32) actor;
}

