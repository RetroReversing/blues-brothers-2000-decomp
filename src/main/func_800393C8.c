#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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
extern M2C_UNK gFrameVelocity;

/* Converts the X and Z displacement (offsets 0 and 8) into velocity by dividing by the frame time, and stores it in gFrameVelocity. */ void func_800393C8(void *displacement) {
    M2C_FIELD(&gFrameVelocity, f32 *, 0) = (f32) (M2C_FIELD(displacement, f32 *, 0) / gFrameDeltaSec);
    M2C_FIELD(&gFrameVelocity, f32 *, 8) = (f32) (M2C_FIELD(displacement, f32 *, 8) / gFrameDeltaSec);
}

