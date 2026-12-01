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

s32 cameraGetMode();                                /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
void *spawnEffectNear(s32);                           /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern M2C_UNK gCabCafeAssetsLoaded;
extern M2C_UNK loadCabCafeAssets;
extern M2C_UNK updateIdleAnimFlip;

/* Spawns the cab-cafe idle actor (loading its assets once) in camera mode 5; otherwise spawns a nearby effect. A source actor, if given, sets its start position and idle animation. */ void *func_8006B020(s32 hasSource) {
    void *actor;

    if (cameraGetMode() != 5) {
        return spawnEffectNear(hasSource);
    }
    runOnceCallback(&loadCabCafeAssets, &gCabCafeAssetsLoaded);
    actor = spawnModelActor(0x2F, 0, 0, 0);
    M2C_FIELD(actor, s32 *, 0) = 0x1004;
    refreshActorState(actor, hasSource);
    if (hasSource != 0) {
        actorSetAnimIfChanged(actor, 0xB3, 0x100);
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateIdleAnimFlip;
    }
    return actor;
}

