#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Partial candidate from function #137438953984 in project #32; rechecked locally. */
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

s32 readWordWhenDmaIdle();

/* Reads one word at addr through the remote monitor. Addresses outside the 16 MB window at 0xFC000000 read as 0. */ s32 func_800A4240(s32 addr) {
    s32 value;

    if ((u32) (addr + 0xFC000000) <= 0xFFFFFFU) {
        readWordWhenDmaIdle(addr, &value);
        return value;
    }
    return 0;
}

