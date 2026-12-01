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

s32 atan2S16(s32, s32);
extern void *gPlayerActor;

/* Returns the distance from an actor to the player; if outAngle is given, stores the yaw from the actor toward the player there. */ f32 func_8002D8F4(void *actor, s32 *outAngle) {
    f32 dx;
    f32 dy;
    f32 dz;

    dx = M2C_FIELD(gPlayerActor, f32 *, 4) - M2C_FIELD(actor, f32 *, 4);
    dy = M2C_FIELD(gPlayerActor, f32 *, 8) - M2C_FIELD(actor, f32 *, 8);
    dz = M2C_FIELD(gPlayerActor, f32 *, 0xC) - M2C_FIELD(actor, f32 *, 0xC);
    if (outAngle != NULL) {
        *outAngle = atan2S16((s32) dx, (s32) dz);
    }
    return sqrtf(dx * dx + dy * dy + dz * dz);
}

