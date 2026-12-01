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

s32 findNearestSplinePoint(s32, s32, f32 *);                 /* extern */
extern s32 gPlayerActor;

/* Returns the nearest spline point to the player if it lies within the driver's range at +0x104; otherwise returns 0. */ s32 func_80084318(const void *driver) {
    f32 distance;
    s32 pointIndex;

    pointIndex = findNearestSplinePoint(M2C_FIELD(driver, const s32 *, 0x70), gPlayerActor + 4, &distance);
    if (!(distance <= M2C_FIELD(driver, const f32 *, 0x104))) {
        pointIndex = 0;
    }
    return pointIndex;
}

