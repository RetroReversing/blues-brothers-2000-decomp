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

extern s32 gCamSpeedScale;

/* Advances the orbit one frame: spins the angle, speeds it up, shrinks the orbit radii, and calls the camera's handler at 0xA0 once the orbit runs out. */ void func_8001AEDC(void *cam) {
    s32 shrink;

    { M2C_FIELD(cam, s32 *, 0x10) = (s32) (M2C_FIELD(cam, s32 *, 0x10) + M2C_FIELD(cam, s32 *, 0x7C)); }
    M2C_FIELD(cam, s32 *, 0x7C) = (s32) (M2C_FIELD(cam, s32 *, 0x7C) + 0x200);
    { M2C_FIELD(cam, s32 *, 0x5C) = (s32) (-gCamSpeedScale * 2); }
    shrink = gCamSpeedScale * 2;
    M2C_FIELD(cam, s32 *, 0x34) = (s32) (M2C_FIELD(cam, s32 *, 0x34) - shrink);
    M2C_FIELD(cam, s32 *, 0x38) = (s32) (M2C_FIELD(cam, s32 *, 0x38) - shrink);
    M2C_FIELD(cam, s32 *, 0x3C) = (s32) (M2C_FIELD(cam, s32 *, 0x3C) - shrink);
    if ((M2C_FIELD(cam, s32 *, 0x5C) < 0) || (M2C_FIELD(cam, s32 *, 0x34) < 0)) {
        M2C_FIELD(cam, M2C_UNK (**)(void *, void *), 0xA0)(cam, cam);
    }
}

