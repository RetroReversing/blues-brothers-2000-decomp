#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_800451B4 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to timeToSamplesNoRound in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

extern f64 D_8000A8A0;
extern f64 D_8000A8A8;

/* Converts a time value to a sample count: time times the sample rate at obj+0x44, scaled by a constant, with an offset; the result is not rounded. */ s32 func_8009C044(void *obj, s32 time) {
    return (s32) (f32) (((f64) ((f32) time * (f32) M2C_FIELD(obj, s32 *, 0x44)) / D_8000A8A0) + D_8000A8A8);
}

