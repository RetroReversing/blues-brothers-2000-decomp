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

s32 advanceTableEntry();

/* Scans the zero-terminated s32 table at entry+0x74 for value, stores the matching index at entry+0x70 (0 if absent), then advances the entry. */ void func_80030C6C(void *entry, s32 value) {
    char *cursor;
    s32 current;
    s32 index;

    index = 0;
    cursor = M2C_FIELD(entry, s32 **, 0x74);
    M2C_FIELD(entry, s32 *, 0x7C) = 1;
loop_1:
    current = *(s32 *)cursor;
    if (current == 0) {
        M2C_FIELD(entry, s32 *, 0x70) = 0;
    } else {
        cursor += 4;
        if (value != current) {
            index += 1;
            goto loop_1;
        }
        M2C_FIELD(entry, s32 *, 0x70) = index;
    }
    advanceTableEntry(entry, 0, index);
}

