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

extern s32 func_80023078;

/* Sets the actor's state to 0x901, its timer at 0x68 to -1, and its callback at 0x9C to the code at func_80023078. */ void func_800809C8(void *actor) {
    s32 *callback;
    (*(s32 *)((s8 *)actor + 0x68)) = -1;
    (*(s32 *)((s8 *)actor + 0)) = 0x901;
    callback = &func_80023078;
    (*(void **)((s8 *)actor + 0x9C)) = (void *) (callback + 0x2);
}

