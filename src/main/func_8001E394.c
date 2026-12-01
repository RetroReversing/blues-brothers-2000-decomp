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

s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
s32 randomAngleStep();                                /* extern */
M2C_UNK setVelocityFromAngles(void *, s32);                 /* extern */
M2C_UNK syncActorPrevPos(void *);                      /* extern */
f32 actorDistToCamTarget(void *, M2C_UNK);                 /* extern */
void *spawnImageEffect(s32);                           /* extern */
extern f32 D_80000D5C;
extern M2C_UNK updateDebrisEffect;
extern M2C_UNK freeObjPoolEntry;

/* Spawns a debris effect at the source object's position with random spin and launch velocity; if the effect is close to the camera, it switches to a different kill callback. */ /* Spawns a debris effect at the source object's position with random spin and launch velocity; near the camera it uses the fast-release update instead. */ void *func_8001E394(void *src) {
    void *effect;

    effect = spawnImageEffect(M2C_FIELD(src, s32 *, 0xB8));
    M2C_FIELD(effect, s32 *, 0x10) = randomAngleStep();
    M2C_FIELD(effect, s32 *, 0x14) = randomRange(0x2000, 0x3E80);
    setVelocityFromAngles(effect, randomRange(0x5DC, 0x7D0));
    M2C_FIELD(effect, s32 *, 0) = 0x101;
    M2C_FIELD(effect, M2C_UNK **, 0x9C) = &updateDebrisEffect;
    M2C_FIELD(effect, f32 *, 4) = (f32) M2C_FIELD(src, f32 *, 4);
    M2C_FIELD(effect, f32 *, 8) = (f32) M2C_FIELD(src, f32 *, 8);
    M2C_FIELD(effect, f32 *, 0xC) = (f32) M2C_FIELD(src, f32 *, 0xC);
    syncActorPrevPos(effect);
    if (actorDistToCamTarget(effect, 0) < 200.0f) {
        M2C_FIELD(effect, M2C_UNK **, 0x9C) = &freeObjPoolEntry;
        M2C_FIELD(effect, s32 *, 0) = 0x101;
    }
    return effect;
}


