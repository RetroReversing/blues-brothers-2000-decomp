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

s32 advanceAnimFrame();                                /* extern */
extern f32 pursuitRangeLimit;
/* Spider pursuit-state step: advances the animation, then returns 2 (switch to chase) when gPursuitRange[0] is outside pursuitRangeLimit, otherwise the animation result. */ extern f32 gPursuitRange[];s32 func_80083E98(void) {
    s32 animResult;
    s32 result;
    f32 range;

    animResult = advanceAnimFrame();
    range = gPursuitRange[0];
    do { result = 2; } while (0);
    if (!(range < pursuitRangeLimit)) {
        result = animResult;
    }
    return result;
}

