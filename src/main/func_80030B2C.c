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

s32 spinYawByCamSpeed();                            /* extern */

/* Spins the actor's angle by camera speed, speeds up its accumulator, and calls its +0xA0 callback past 2000. */ void func_80030B2C(void *actor) {
    spinYawByCamSpeed();
    *(s32 *)((s8 *)actor + 0x34) += *(s32 *)((s8 *)actor + 0x34) / 16;
    *(s32 *)((s8 *)actor + 0x38) = *(s32 *)((s8 *)actor + 0x34);
    *(s32 *)((s8 *)actor + 0x3C) = *(s32 *)((s8 *)actor + 0x34);
    if (*(s32 *)((s8 *)actor + 0x34) > 2000) {
        (*(s32 (**)(void *))((s8 *)actor + 0xA0))(actor);
    }
}

