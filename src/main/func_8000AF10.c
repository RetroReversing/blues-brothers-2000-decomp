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

M2C_UNK piWriteWord(s32, s32);                    /* extern */
s32 piReadWord(s32);                             /* extern */

/* Writes one byte to a PI bus address by read-modify-writing the containing 32-bit word. */ void func_8000AF10(s32 addr, u8 value) {
    s32 shift;

    shift = (~addr & 3) * 8;
    addr &= ~3;
    piWriteWord(addr, (piReadWord(addr) & ~(0xFF << shift)) | (value << shift));
}

