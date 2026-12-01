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

extern void *gCameraRig;
extern void *gPlayerActor;
extern M2C_UNK updatePlayerCameraOrbit;
extern M2C_UNK updateWalkingActor;

/* Points the camera rig at the orbit update and returns 1, unless the player actor is already running the walking update, in which case it returns 0. */
s32 func_80018208(void) {
    if (M2C_FIELD(gPlayerActor, s32 *, 0x9C) == &updateWalkingActor) {
    } else {
        M2C_FIELD(gCameraRig, M2C_UNK **, 0x9C) = &updatePlayerCameraOrbit;
        return 1;
    }
    return 0;
}

