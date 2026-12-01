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
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern M2C_UNK gMarcoLoadOnce;
extern M2C_UNK loadMarcoPursuitAssets;
extern M2C_UNK updateMarcoApproach;

/* Spawns the Marco pursuit actor: loads its assets once, creates model 0x71 with anim 0x164,
 * refreshes its state from the caller's argument, and installs updateMarcoApproach as its hook. */
void *func_80056BB0(s32 initParam) {
    void *actor;

    runOnceCallback(&loadMarcoPursuitAssets, (char *)&gMarcoLoadOnce + 1);
    actor = spawnModelActor(0x71, 0, 0, 0);
    actorSetAnim(actor, 0x164, 0x100);
    refreshActorState(actor, initParam);
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateMarcoApproach;
    return actor;
}

