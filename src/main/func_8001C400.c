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

s32 gameFlagOp(M2C_UNK, s32);                    /* extern */

/* Sets the object's state from a game flag: state 0x10E with timer 3 if the flag at obj+0x70 is set, otherwise state 0x101 with timer -1. */ void func_8001C400(void *obj) {
    s32 nextState;

    if (gameFlagOp(0x100, M2C_FIELD(obj, s32 *, 0x70)) != 0) {
        M2C_FIELD(obj, s32 *, 0x68) = 3;
        nextState = 0x10E;
    } else {
        M2C_FIELD(obj, s32 *, 0x68) = -1;
        nextState = 0x101;
    }
    M2C_FIELD(obj, s32 *, 0) = nextState;
}

