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

extern s32 gStageClock;

/* Adds 7 to the second word of the slot selected by the index stored at offset 0x20. */ void func_800147B4(void) {
    s32 *table;
    s32 *slot;

    table = &gStageClock;
    slot = (s32 *)((s8 *)table + (*(s32 *)((s8 *)table + 0x20)) * 4);
    slot[1] = slot[1] + 7;
}

