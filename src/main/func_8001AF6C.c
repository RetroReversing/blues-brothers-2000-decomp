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

s32 gameFlagOp(M2C_UNK, s32);                    /* extern */
f32 getCameraTargetDist(void *, f32, M2C_UNK);            /* extern */
extern f32 D_80000C00;
extern M2C_UNK stepCameraOrbit;

/* Once the actor's game flag is set and the camera target is within 250 units, switches the actor to stepCameraOrbit. */ void func_8001AF6C(void *actor) {
    f32 triggerDist;

    if (gameFlagOp(0x100, M2C_FIELD(actor, s32 *, 0x70)) != 0) {
        triggerDist = 250.0f;
        if (getCameraTargetDist(actor, triggerDist, 0) < triggerDist) {
            M2C_FIELD(actor, M2C_UNK **, 0x9C) = &stepCameraOrbit;
        }
    }
}

