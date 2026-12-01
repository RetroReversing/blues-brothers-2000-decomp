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

/* Zeroes the motion/timer fields at offsets 0x20 and 0x44-0x54 of an object record. */ void func_8003E7AC(void *obj) {
    M2C_FIELD(obj, s32 *, 0x20) = 0;
    M2C_FIELD(obj, s32 *, 0x44) = 0;
    M2C_FIELD(obj, s32 *, 0x48) = 0;
    M2C_FIELD(obj, s32 *, 0x4C) = 0;
    M2C_FIELD(obj, s32 *, 0x50) = 0;
    M2C_FIELD(obj, s32 *, 0x54) = 0;
}

