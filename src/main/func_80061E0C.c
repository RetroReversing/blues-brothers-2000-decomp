#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK syncActorPrevPos(void *);                      /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
extern f32 gEffectYOffset;
extern M2C_UNK D_8014AA53;
extern M2C_UNK func_80060E44;
extern M2C_UNK loadEffectAssets;

/* Spawns the effect actor, placing it at the source actor's position (raised by gEffectYOffset) or at the origin when source is NULL. */ void *func_80061E0C(void *source) {
    void *effect;

    runOnceCallback(&loadEffectAssets, &D_8014AA53);
    effect = spawnModelActor(0x53, 0, 0, 0);
    actorSetAnim(effect, 0x9C, 0x100);
    M2C_FIELD(effect, s32 *, 0) = 0x1025;
    M2C_FIELD(effect, void **, 0x9C) = (void *) ((char *)&func_80060E44 + 0xC);
    if (source != NULL) {
        M2C_FIELD(effect, f32 *, 4) = (f32) M2C_FIELD(source, f32 *, 4);
        M2C_FIELD(effect, f32 *, 8) = (f32) (M2C_FIELD(source, f32 *, 8) + gEffectYOffset);
        M2C_FIELD(effect, f32 *, 0xC) = (f32) M2C_FIELD(source, f32 *, 0xC);
    }
    syncActorPrevPos(effect);
    return effect;
}

