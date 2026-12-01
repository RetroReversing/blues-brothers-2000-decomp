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

M2C_UNK memcpy(s32, s32, s32);                      /* extern */
extern f64 D_800076C0;

/* Copies the track's 0x24-byte entries into its playback buffer and stores the speed and its reciprocal. */ void func_8003EA50(void *track, f32 speed) {
    memcpy(M2C_FIELD(track, s32 *, 0x2C), M2C_FIELD(track, s32 *, 0x20), M2C_FIELD(track, s32 *, 0x18) * 0x24);
    M2C_FIELD(track, f32 *, 0x28) = (f32) (D_800076C0 / (f64) speed);
    M2C_FIELD(track, f32 *, 0x24) = speed;
}

