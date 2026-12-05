#include "common_local_source_158913790561.h"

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

/* Adds each actor's per-axis acceleration (offsets 0xAC/0xB0/0xB4) to its velocity (0x4C/0x50/0x54), scaled by the frame delta. */ void applyAcceleration(void *actor) {
    M2C_FIELD(actor, f32 *, 0x4C) = (f32) (M2C_FIELD(actor, f32 *, 0x4C) + (gFrameDeltaSec * M2C_FIELD(actor, f32 *, 0xAC)));
    M2C_FIELD(actor, f32 *, 0x50) = (f32) (M2C_FIELD(actor, f32 *, 0x50) + (gFrameDeltaSec * M2C_FIELD(actor, f32 *, 0xB0)));
    M2C_FIELD(actor, f32 *, 0x54) = (f32) (M2C_FIELD(actor, f32 *, 0x54) + (gFrameDeltaSec * M2C_FIELD(actor, f32 *, 0xB4)));
}
