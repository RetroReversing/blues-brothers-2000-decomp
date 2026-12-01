#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

/* Reverses the byte order of the 32-bit word at ptr in place and returns the swapped value. */
u32 func_800258B0(void *ptr) {
    u32 value;
    u32 shifted;

    value = ((*(u32 *)((s8 *)ptr + 0)));
    shifted = value >> 8;
    value = (((*(u32 *)((s8 *)ptr + 0))) >> 0x18) | (shifted & 0xFF00) | ((*(u8 *)((s8 *)ptr + 2)) << 0x10) | (((*(u32 *)((s8 *)ptr + 0))) << 0x18);
    (*(u32 *)((s8 *)ptr + 0)) = value;
    return value;
}

