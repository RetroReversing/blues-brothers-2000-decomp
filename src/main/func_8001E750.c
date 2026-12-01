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

f32 actorDistToCamTarget();
s16 fixedSin();
extern f32 kProximityRadius;
extern s32 gTextWaveTime;

/* Sets the actor's pulse intensity at field 0x5C: scales with distance to the camera target when near, otherwise a sine pulse, clamped to 0xFF. */ void func_8001E750(void *actor) {
    f32 dist;
    s32 pulse;

    dist = actorDistToCamTarget(actor, 0);
    if (dist < kProximityRadius) {
        M2C_FIELD(actor, s32 *, 0x5C) = (s32) (((s32) dist / 50) * 0x10);
    } else {
        pulse = (s32) (fixedSin((gTextWaveTime * 0x64) & 0xFFFC) * 0xFF) >> 0xF;
        if (pulse < 0) {
            pulse = -pulse;
        }
        M2C_FIELD(actor, s32 *, 0x5C) = pulse;
    }
    if (M2C_FIELD(actor, s32 *, 0x5C) >= 0x100) {
        M2C_FIELD(actor, s32 *, 0x5C) = 0xFF;
    }
}

