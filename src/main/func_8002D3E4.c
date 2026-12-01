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

s16 fixedCos(u16);
s16 fixedSin(u16);

/* Sets the actor's horizontal velocity from its yaw (field 0x12) and speed: x and z come from sine and cosine, and vertical velocity is zeroed. */
void func_8002D3E4(void *actor, s32 speed) {
    s32 cosPart;

    M2C_FIELD(actor, f32 *, 0x4C) = (f32) ((s32) (speed * fixedSin(M2C_FIELD(actor, u16 *, 0x12))) >> 0xF);
    cosPart = speed * fixedCos(M2C_FIELD(actor, u16 *, 0x12));
    M2C_FIELD(actor, s32 *, 0x50) = 0;
    M2C_FIELD(actor, f32 *, 0x54) = (f32) (cosPart >> 0xF);
}
