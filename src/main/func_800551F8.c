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
M2C_UNK syncActorPrevPos(void *);                      /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(void *, void *);              /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern M2C_UNK gPickupInitFlag;
extern M2C_UNK func_80054714;
extern M2C_UNK updateTombDialogTrigger;

/* Spawns the tomb dialog trigger actor, sets its initial state and draw flags, and returns it. */ s32 func_800551F8(s32 spawnArg) {
    void *actor;

    runOnceCallback((char *)&func_80054714 + 0xC, (char *)&gPickupInitFlag + 3);
    actor = spawnModelActor(0xE, 0, 0, 0);
    M2C_FIELD(actor, s32 *, 0) = 0x1000;
    actorSetAnim(actor, 0x45, 0x100);
    refreshActorState(actor, spawnArg);
    M2C_FIELD(actor, s32 *, 0x5C) = 0x80;
    M2C_FIELD(actor, s32 *, 0x58) = packDrawFlags(1, 1, 1, 3, 0, 0, 1, 0);
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateTombDialogTrigger;
    M2C_FIELD(actor, s32 *, 0x78) = 0x7D0;
    syncActorPrevPos(actor);
    return (s32) actor;
}

