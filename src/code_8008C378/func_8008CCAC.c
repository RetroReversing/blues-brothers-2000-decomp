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

extern f64 byteToFloatScale;

/* Reads one byte from src, stores it scaled by 1/64 in obj+0x6C, sets obj+0x24 to that times obj+0x70, and returns the next byte's address. */ void *func_8008CCAC(void *obj, u8 *src) {
    f32 value;

    value = (f32) ((f64) (f32) *src * byteToFloatScale);
    M2C_FIELD(obj, f32 *, 0x6C) = value;
    M2C_FIELD(obj, f32 *, 0x24) = (f32) (M2C_FIELD(obj, f32 *, 0x70) * value);
    return src + 1;
}

