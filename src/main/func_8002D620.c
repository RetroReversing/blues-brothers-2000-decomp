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

/* Copies the actor's current position (offsets 0x4, 0x8, 0xC) into its previous-position fields at 0x40. */ void func_8002D620(void *actor) {
    M2C_FIELD(actor, f32 *, 0x40) = (f32) M2C_FIELD(actor, f32 *, 4);
    M2C_FIELD(actor, f32 *, 0x44) = (f32) M2C_FIELD(actor, f32 *, 8);
    M2C_FIELD(actor, f32 *, 0x48) = (f32) M2C_FIELD(actor, f32 *, 0xC);
}

