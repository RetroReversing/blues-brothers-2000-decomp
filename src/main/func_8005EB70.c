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

s32 actorSetAnim();

/* Starts stomp animation 0xE3 on the actor the first time only: sets state 3 and marks it started at +0x84. */ void func_8005EB70(void *actor) {
    if ((M2C_FIELD(actor, s32 *, 0x84) == 0) && (actor != NULL)) {
        actorSetAnim(actor, 0xE3, 0x100);
        M2C_FIELD(actor, s32 *, 0x90) = 3;
        M2C_FIELD(actor, s32 *, 0x8C) = 0;
        M2C_FIELD(actor, s32 *, 0x84) = 1;
    }
}

