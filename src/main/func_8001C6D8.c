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

void *spawnImageEffect(M2C_UNK);                       /* extern */
extern M2C_UNK updateTriggerEffect;

/* Spawns a trigger effect (image 0x97) that fires its callback when the camera target gets close, placed at the source actor's position if one is given. */ void *func_8001C6D8(void *sourceActor) {
    void *effect;

    effect = spawnImageEffect(0x97);
    M2C_FIELD(effect, M2C_UNK **, 0x9C) = &updateTriggerEffect;
    M2C_FIELD(effect, s32 *, 0x70) = 3;
    if (sourceActor != NULL) {
        M2C_FIELD(effect, f32 *, 4) = (f32) M2C_FIELD(sourceActor, f32 *, 4);
        M2C_FIELD(effect, f32 *, 8) = (f32) M2C_FIELD(sourceActor, f32 *, 8);
        M2C_FIELD(effect, f32 *, 0xC) = (f32) M2C_FIELD(sourceActor, f32 *, 0xC);
    }
    M2C_FIELD(effect, s32 *, 0x64) = 0xC8;
    return effect;
}

