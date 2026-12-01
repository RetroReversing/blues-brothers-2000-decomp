#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

s16 fixedCos(u16);                                      /* extern */
s16 fixedSin(u16);                                      /* extern */

/* Sets the actor's velocity (fields 0x4C, 0x50, 0x54) from its heading (0x12) and
   pitch (0x16) angles and a speed. Angles are 16-bit, and the trig results are Q15. */
void func_8002D4E0(void *actor, s32 speed) {
    s16 sinHeading;
    s16 cosHeading;

    sinHeading = fixedSin(M2C_FIELD(actor, u16 *, 0x12));
    M2C_FIELD(actor, f32 *, 0x4C) = (f32) ((s32) (((s32) (speed * sinHeading) >> 0xF) * fixedCos(M2C_FIELD(actor, u16 *, 0x16))) >> 0xF);
    cosHeading = fixedCos(M2C_FIELD(actor, u16 *, 0x12));
    M2C_FIELD(actor, f32 *, 0x54) = (f32) ((s32) (((s32) (speed * cosHeading) >> 0xF) * fixedCos(M2C_FIELD(actor, u16 *, 0x16))) >> 0xF);
    M2C_FIELD(actor, f32 *, 0x50) = (f32) ((s32) (speed * fixedSin(M2C_FIELD(actor, u16 *, 0x16))) >> 0xF);
}
