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

f32 absF32(f32);                             /* extern */
extern f32 D_80000A28;
extern void *gPlayerActor;

/* If the player stands within 100 units of this trigger in x and z, moves the player back to its saved x and z, then clears the trigger's timer. */ void func_800174F0(void *trigger) {
    f32 dz;
    f32 radius;

    radius = 100.0f;
    dz = M2C_FIELD(trigger, f32 *, 0xC) - M2C_FIELD(gPlayerActor, f32 *, 0xC);
    if ((absF32(M2C_FIELD(trigger, f32 *, 4) - M2C_FIELD(gPlayerActor, f32 *, 4)) < radius) && (absF32(dz) < radius)) {
        M2C_FIELD(gPlayerActor, f32 *, 4) = (f32) M2C_FIELD(gPlayerActor, f32 *, 0x40);
        M2C_FIELD(gPlayerActor, f32 *, 0xC) = (f32) M2C_FIELD(gPlayerActor, f32 *, 0x48);
    }
    M2C_FIELD(trigger, s32 *, 0x68) = -1;
}

