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
extern M2C_UNK D_8014AA30;
extern M2C_UNK updateWaveTextWait;
extern M2C_UNK loadWaveTextFxAssets;

/* Spawns the wave-text model actor (model 0x1D) with animation 0x89 and state 0x102A, and its wait callback. When a source actor is given, it copies that actor's X, Y and Z position. */ void *func_8005102C(void *source) {
    void *actor;

    runOnceCallback(&loadWaveTextFxAssets, &D_8014AA30);
    actor = spawnModelActor(0x1D, 0, 0, 0);
    actorSetAnim(actor, 0x89, 0x100);
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateWaveTextWait;
    M2C_FIELD(actor, s32 *, 0) = 0x102A;
    if (source != NULL) {
        M2C_FIELD(actor, f32 *, 4) = (f32) M2C_FIELD(source, f32 *, 4);
        M2C_FIELD(actor, f32 *, 8) = (f32) M2C_FIELD(source, f32 *, 8);
        M2C_FIELD(actor, f32 *, 0xC) = (f32) M2C_FIELD(source, f32 *, 0xC);
    }
    return actor;
}

