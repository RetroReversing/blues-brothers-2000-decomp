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

/* Marks the actor as in a state, stores the state's update callback at +0x9C, runs it once, then clears the flag at +0x7C. */
void func_80058F74(void *actor, M2C_UNK (*stateFunc)()) {
    M2C_FIELD(actor, s32 *, 0x7C) = 1;
    M2C_FIELD(actor, M2C_UNK (**)(), 0x9C) = stateFunc;
    stateFunc();
    M2C_FIELD(actor, s32 *, 0x7C) = 0;
}

