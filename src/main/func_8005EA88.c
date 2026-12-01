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
extern M2C_UNK D_800B9510;
extern M2C_UNK gCameraAssetsLoaded;
extern M2C_UNK loadCameraAssets;

/* Spawns the Elroom guard actor (model 0x26), sets its animation, copies position from srcActor if given, and returns it. */ void *func_8005EA88(void *srcActor) {
    void *actor;

    runOnceCallback(&loadCameraAssets, &gCameraAssetsLoaded);
    actor = spawnModelActor(0x26, 0, 0, 0);
    M2C_FIELD(actor, s32 *, 0) = 0x100D;
    actorSetAnim(actor, 0xDE, 0x100);
    if (srcActor != NULL) {
        M2C_FIELD(actor, f32 *, 4) = (f32) M2C_FIELD(srcActor, f32 *, 4);
        M2C_FIELD(actor, f32 *, 8) = (f32) M2C_FIELD(srcActor, f32 *, 8);
        M2C_FIELD(actor, f32 *, 0xC) = (f32) M2C_FIELD(srcActor, f32 *, 0xC);
    }
    M2C_FIELD(actor, M2C_UNK **, 0xC8) = &D_800B9510;
    return actor;
}

