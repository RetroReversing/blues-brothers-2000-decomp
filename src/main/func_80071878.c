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
extern M2C_UNK D_8014AA62;
extern M2C_UNK updatePhaseBurst;
extern M2C_UNK loadPhaseBurstAltAssets;

/* Alternate phase-burst spawn: like spawnPhaseBurstActor but uses model 0x45, animation 0x147 and phase 2, placed at the source actor's position when one is given. */ void *func_80071878(void *source) {
    void *actor;

    runOnceCallback(&loadPhaseBurstAltAssets, (char *)&D_8014AA62 + 1);
    actor = spawnModelActor(0x45, 0, 0, 0);
    actorSetAnim(actor, 0x147, 0x100);
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updatePhaseBurst;
    M2C_FIELD(actor, s32 *, 0x90) = 2;
    M2C_FIELD(actor, s32 *, 0) = 0x135;
    if (source != NULL) {
        M2C_FIELD(actor, f32 *, 4) = (f32) M2C_FIELD(source, f32 *, 4);
        M2C_FIELD(actor, f32 *, 8) = (f32) M2C_FIELD(source, f32 *, 8);
        M2C_FIELD(actor, f32 *, 0xC) = (f32) M2C_FIELD(source, f32 *, 0xC);
    }
    return actor;
}

