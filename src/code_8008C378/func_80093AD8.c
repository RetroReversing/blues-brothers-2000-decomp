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

extern char gHuftPool[];

/* zlib zalloc callback: takes `count` 8-byte entries from gHuftPool, with the entries left in *entriesLeft. */ void *func_80093AD8(s32 *entriesLeft, s32 count) {
    u8 __repair_frame[8];
    s32 temp_v0;

    temp_v0 = *entriesLeft - count;
    *entriesLeft = temp_v0;
    return (temp_v0 * 8) + gHuftPool;
}

