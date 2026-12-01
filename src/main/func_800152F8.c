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
s32 randomAngleStep();                                /* extern */
M2C_UNK syncActorPrevPos(void *);                      /* extern */
void *spawnImageEffect(M2C_UNK);                       /* extern */
extern M2C_UNK updatePickupCollect;

/* Spawns the pickup collect effect (image 0x94), copies the parent's position into it, and sets its update callback and lifetime. */ void *func_800152F8(void *parent) {
    void *effect;

    effect = spawnImageEffect(0x94);
    M2C_FIELD(effect, f32 *, 4) = (f32) M2C_FIELD(parent, f32 *, 4);
    M2C_FIELD(effect, f32 *, 8) = (f32) M2C_FIELD(parent, f32 *, 8);
    M2C_FIELD(effect, f32 *, 0xC) = (f32) M2C_FIELD(parent, f32 *, 0xC);
    M2C_FIELD(effect, s32 *, 0x10) = randomAngleStep();
    M2C_FIELD(effect, M2C_UNK **, 0x9C) = &updatePickupCollect;
    M2C_FIELD(effect, s32 *, 0x64) = 0x3E8;
    M2C_FIELD(effect, s32 *, 0x58) = packDrawFlags(1, 1, 0, 3, 0, 1, 1, 0);
    syncActorPrevPos(effect);
    if (parent != NULL) {
        M2C_FIELD(effect, f32 *, 4) = (f32) M2C_FIELD(parent, f32 *, 4);
        M2C_FIELD(effect, f32 *, 8) = (f32) M2C_FIELD(parent, f32 *, 8);
        M2C_FIELD(effect, f32 *, 0xC) = (f32) M2C_FIELD(parent, f32 *, 0xC);
    }
    return effect;
}

