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

f32 getCameraTargetDist(void *, f32, s32);

/* Sets the actor's state to 0x101, then calls its callback at 0xA0 when the player is within 200 units. */ void func_8001E2B4(void *actor) {
    M2C_FIELD(actor, s32 *, 0) = 0x101;
    if (getCameraTargetDist(actor, 200.0f, 0) < 200.0f) {
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0xA0)(actor);
    }
}

