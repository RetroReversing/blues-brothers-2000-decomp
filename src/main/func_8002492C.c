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

f32 atan2F32();                                /* extern */
extern f32 D_80001000;
extern f32 kPi;
/* Converts the atan2F32 result (in radians, from the FP argument registers) to a 16-bit binary angle where 0x10000 is a full turn. */ s32 func_8002492C(void) {
    return (s32) ((atan2F32() * 65536.0f) / (2.0f * kPi)) & 0xFFFF;
}

