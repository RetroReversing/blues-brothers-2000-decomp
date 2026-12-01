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
void *spawnEffectObj(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK loadAssetOrGeometry(M2C_UNK, s32, M2C_UNK);       /* extern */
void *spawnImageEffect(M2C_UNK);                       /* extern */
extern M2C_UNK emitRotatedObjectGfx;

/* Spawns an image effect that shows the image assets for imageId, rotated by emitRotatedObjectGfx; with imageId 0 it spawns a plain effect object. */ void *func_80015A90(s32 imageId) {
    void *effect;

    if (imageId == 0) {
        return spawnEffectObj(1, 0, 0, 0);
    }
    loadAssetOrGeometry(0x9A, imageId, 0);
    effect = spawnImageEffect(0x9A);
    M2C_FIELD(effect, M2C_UNK **, 0x98) = &emitRotatedObjectGfx;
    M2C_FIELD(effect, s32 *, 0x34) = 0x140;
    M2C_FIELD(effect, s32 *, 0x38) = 0x140;
    M2C_FIELD(effect, s32 *, 0x3C) = 0x140;
    M2C_FIELD(effect, s32 *, 0x68) = 0;
    M2C_FIELD(effect, s32 *, 0x58) = packDrawFlags(0, 1, 0, 3, 0, 0, 1, 0);
    return effect;
}

