#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 syncActorPrevPos(void *arg0);                      /* extern */
s32 copySpawnPosToActor();                            /* extern */
extern f32 D_800004C8;

/* Syncs the chaser's camera fields, clears its counters at 0x4C/0x54/0x90, and sets the float at 0x50 from D_800004C8. */ void func_8000DC80(void *arg0) {
    copySpawnPosToActor(arg0);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) D_800004C8;
    loop_goto_1:
    {
 syncActorPrevPos(arg0);
    }
    if (0)
    {
        goto loop_goto_1;
    }
}

