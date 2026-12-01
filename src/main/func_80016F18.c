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

extern s32 gAltActorStateFlag;

/* Sets the actor type and state field: type 0x102 with state 2 when gAltActorStateFlag is set, otherwise type 0x101 with state -1. */ void func_80016F18(void *actor) {
    if (gAltActorStateFlag != 0) {
        M2C_FIELD(actor, s32 *, 0) = 0x102;
        M2C_FIELD(actor, s32 *, 0x68) = 2;
        return;
    }
    M2C_FIELD(actor, s32 *, 0) = 0x101;
    M2C_FIELD(actor, s32 *, 0x68) = -1;
}

