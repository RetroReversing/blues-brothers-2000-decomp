#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s32 spawnSizedSpriteEffect(s32, s32, s32, M2C_UNK, s32, s32); /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_8014AA64;
extern M2C_UNK updatePhaseBurst;
extern M2C_UNK loadPhaseBurstAssets;

/* Spawns the phase burst actor and its sprite effect, copying pos into the actor when pos is not NULL. */ void *func_80071970(void *pos) {
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv2;
    void *actor;

    runOnceCallback(&loadPhaseBurstAssets, &D_8014AA64);
    actor = spawnModelActor(0x46, 0, 0, 0);
    actorSetAnim(actor, 0x149, 0x100);
    M2C_FIELD(actor, s32 *, 0) = 0x135;
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updatePhaseBurst;
    M2C_FIELD(actor, s32 *, 0x90) = 3;
    if (pos != NULL) {
        M2C_FIELD(actor, f32 *, 4) = M2C_FIELD(pos, f32 *, 4);
        M2C_FIELD(actor, f32 *, 8) = M2C_FIELD(pos, f32 *, 8);
        M2C_FIELD(actor, f32 *, 0xC) = M2C_FIELD(pos, f32 *, 0xC);
        M2C_FIELD(actor, s32 *, 0xA8) = spawnSizedSpriteEffect((s32) M2C_FIELD(actor, f32 *, 4), (s32) M2C_FIELD(actor, f32 *, 8), (s32) M2C_FIELD(actor, f32 *, 0xC), 0x86, 0x1F4, 0);
    }
    return actor;
}

