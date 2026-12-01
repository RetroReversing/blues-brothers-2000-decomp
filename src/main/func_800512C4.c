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
extern M2C_UNK D_8014AA4B;
extern M2C_UNK loadAnimatedActorAssets;
extern M2C_UNK updateMarcoDialogDefault;

/* Spawns a model actor (type 0x2B) with animation 0xB2, refreshes its state with refreshArg, and sets its update handler to updateMarcoDialogDefault. */ void *func_800512C4(s32 refreshArg) {
    void *actor;

    runOnceCallback(&loadAnimatedActorAssets, &D_8014AA4B);
    actor = spawnModelActor(0x2B, 0, 0, 0);
    actorSetAnim(actor, 0xB2, 0x100);
    refreshActorState(actor, refreshArg);
    M2C_FIELD(actor, s32 *, 0) = 0x101D;
    M2C_FIELD(actor, s32 *, 0x10) = 0x8000;
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateMarcoDialogDefault;
    return actor;
}


