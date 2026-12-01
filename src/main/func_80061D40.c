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
extern s32 gWaveTextEnabled;
extern M2C_UNK D_8014AA4A;
extern M2C_UNK drawImageEffectObj;
extern M2C_UNK updateSpiderAi;
extern M2C_UNK loadSpiderAssets;
extern M2C_UNK updateRaiseLowerActor;

/* Spawns a spider actor with its idle animation and AI, or the wave-text variant when that effect is enabled. */ void *func_80061D40(s32 spawnArg) {
    void *actor;

    runOnceCallback(&loadSpiderAssets, &D_8014AA4A);
    actor = spawnModelActor(0x14, 0, 0, 0);
    actorSetAnim(actor, 0x98, 0x100);
    refreshActorState(actor, spawnArg);
    if (gWaveTextEnabled != 0) {
        M2C_FIELD(actor, M2C_UNK **, 0x98) = &drawImageEffectObj;
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateRaiseLowerActor;
        M2C_FIELD(actor, s32 *, 0xBC) = 4;
    } else {
        applySourceMotion(actor, spawnArg);
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateSpiderAi;
        M2C_FIELD(actor, s32 *, 0) = 0x101A;
        M2C_FIELD(actor, s32 *, 0x74) = 0x97;
    }
    return actor;
}

