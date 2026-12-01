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

/* Moves an entry's table cursor by step, loads the value at the new position into the entry's current-value field (0x9C), and sets the flag at 0x7C. */
void func_80030C40(void *entry, s32 step) {
    s32 cursor;
    s32 table;
    s32 newCursor;

    cursor = *(s32 *)((s8 *)entry + 0x70);
    table = *(s32 *)((s8 *)entry + 0x74);
    newCursor = cursor + step;
    *(s32 *)((s8 *)entry + 0x70) = newCursor;
    *(s32 *)((s8 *)entry + 0x9C) = *(s32 *)((newCursor * 4) + table);
    *(s32 *)((s8 *)entry + 0x7C) = 1;
}

