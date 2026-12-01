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
M2C_UNK syncActorPrevPos(void *);                      /* extern */
void *spawnImageEffect(M2C_UNK);                       /* extern */
extern M2C_UNK stepImageEffect;
extern M2C_UNK drawImageEffect;

/* Spawns an image effect (id 0x9B) at the source's position, with its draw and end callbacks, a 1000-tick lifetime and default size, then syncs its previous position. Returns the new effect. */ void *func_80014EF8(void *source) {
    void *effect;

    effect = spawnImageEffect(0x9B);
    { M2C_FIELD(effect, f32 *, 4) = (f32) M2C_FIELD(source, f32 *, 4); }
    M2C_FIELD(effect, f32 *, 8) = (f32) M2C_FIELD(source, f32 *, 8);
    M2C_FIELD(effect, f32 *, 0xC) = (f32) M2C_FIELD(source, f32 *, 0xC);
    M2C_FIELD(effect, s32 *, 0x64) = 0x3E8;
    M2C_FIELD(effect, s32 *, 0x58) = packDrawFlags(0, 1, 1, 3, 0, 0, 1, 0);
    M2C_FIELD(effect, M2C_UNK **, 0x98) = &drawImageEffect;
    M2C_FIELD(effect, s32 *, 0x68) = 0xE;
    M2C_FIELD(effect, s32 *, 0x5C) = 0xFF;
    M2C_FIELD(effect, s32 *, 0x94) = 0x7D00;
    M2C_FIELD(effect, s32 *, 0x74) = -8;
    M2C_FIELD(effect, s32 *, 0x34) = 0x10;
    M2C_FIELD(effect, s32 *, 0x38) = 0x10;
    M2C_FIELD(effect, s32 *, 0x3C) = 0x10;
    M2C_FIELD(effect, s32 *, 0x88) = 0x10;
    M2C_FIELD(effect, M2C_UNK **, 0x9C) = &stepImageEffect;
    M2C_FIELD(effect, s32 *, 0x78) = 0;
    M2C_FIELD(effect, s32 *, 0) = 0x109;
    syncActorPrevPos(effect);
    return effect;
}

