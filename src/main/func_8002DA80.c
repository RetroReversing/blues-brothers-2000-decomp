#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips2 -O2 -fno-schedule-insns2, tried by autopilot */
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

extern f32 gFrameDeltaSec;

/* Advances an actor's x/y/z position by its per-axis velocity (offsets 0x4C/0x50/0x54) scaled by the frame delta. */ void func_8002DA80(void *actor) {
    M2C_FIELD(actor, f32 *, 4) = (f32) (M2C_FIELD(actor, f32 *, 4) + (gFrameDeltaSec * M2C_FIELD(actor, f32 *, 0x4C)));
    M2C_FIELD(actor, f32 *, 8) = (f32) (M2C_FIELD(actor, f32 *, 8) + (gFrameDeltaSec * M2C_FIELD(actor, f32 *, 0x50)));
    M2C_FIELD(actor, f32 *, 0xC) = (f32) (M2C_FIELD(actor, f32 *, 0xC) + (gFrameDeltaSec * M2C_FIELD(actor, f32 *, 0x54)));
}

