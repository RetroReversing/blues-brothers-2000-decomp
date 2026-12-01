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

/* Packs eight draw-mode fields into the actor's 32-bit draw-flags word (stored at offset 0x58): single-bit flags at bits 0, 1, 2, 8 and 9, and multi-bit fields shifted to bits 5, 12 and 14. */ /* Packs eight draw-mode fields into the actor's 32-bit draw-flags word (stored at offset 0x58), one per bit position: single-bit flags at bits 0, 1, 2, 8 and 9, and 2-bit modes at bits 5, 12 and 14. */ s32 func_800221C0(s32 flag0, s32 flag1, s32 flag2, s32 mode3, s32 flag8, s32 flag9, s32 mode12, s32 mode14) {
    return flag0 | (flag1 * 2) | (flag2 * 4) | (mode3 << 5) | (flag8 << 8) | (flag9 << 9) | (mode12 << 0xC) | (mode14 << 0xE);
}

