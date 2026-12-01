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

/* Reads one flag byte from the stream at cursor into the channel's field 0xB8; when set, copies the float at 0x2C into 0x50. Returns the advanced cursor. */ void *func_8008C3D0(void *channel, u8 *cursor) {
    u8 flag;

    flag = *cursor++;
    M2C_FIELD(channel, u8 *, 0xB8) = flag;
    if (flag != 0) {
        M2C_FIELD(channel, f32 *, 0x50) = (f32) M2C_FIELD(channel, f32 *, 0x2C);
    }
    return cursor;
}

