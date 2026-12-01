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

M2C_UNK spawnSparkle(void *);                      /* extern */
M2C_UNK spawnEffectByKind(void *);                      /* extern */
void *spawnSecondarySparkle(void *);                        /* extern */
void effectAnimCallback(void *);

/* On first use converts the size at +0x94 to words and marks it initialised. When flag bit 2 at +0xC0 is set, spawns a child effect at this position, runs the effect dispatch and four sparkles, then calls the update callback at +0xA0. */ void func_8000EA6C(void *effect) {
    s32 i;
    s32 sizeBytes;
    void *child;

    if (M2C_FIELD(effect, s32 *, 0x7C) == 0) {
        sizeBytes = M2C_FIELD(effect, s32 *, 0x94);
        M2C_FIELD(effect, s32 *, 0) = 0x129;
        if (sizeBytes < 0) {
            sizeBytes += 3;
        }
        M2C_FIELD(effect, s32 *, 0x94) = (s32) (sizeBytes >> 2);
        M2C_FIELD(effect, s32 *, 0x7C) = 1;
    }
    if (M2C_FIELD(effect, s32 *, 0xC0) & 2) {
        child = spawnSecondarySparkle(effect);
        M2C_FIELD(child, f32 *, 4) = M2C_FIELD(effect, f32 *, 4);
        M2C_FIELD(child, f32 *, 8) = M2C_FIELD(effect, f32 *, 8);
        M2C_FIELD(child, f32 *, 0xC) = M2C_FIELD(effect, f32 *, 0xC);
        M2C_FIELD(child, M2C_UNK **, 0x9C) = &effectAnimCallback;
        M2C_FIELD(child, s32 *, 0) = 0x101;
        spawnEffectByKind(effect);
        i = 0;
        do {
            do { spawnSparkle(effect); } while (0);
            do { i += 1; } while (0);
        } while (i < 4);
        M2C_FIELD(effect, M2C_UNK (**)(void *), 0xA0)(effect);
    }
}


