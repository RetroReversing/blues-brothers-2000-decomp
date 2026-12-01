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

s32 tickActorTimerExpired();                                /* extern */
extern void *gCameraRig;
extern void *gGameState;
extern M2C_UNK updatePlayerCameraOrbit;
extern M2C_UNK truckLogicTimeout;

/* Waits for the truck's exit timer to run out, then hands the camera to the orbit callback and starts the truck's logic timeout (3000 frames). */ void func_8007563C(void *truck) {
    if (tickActorTimerExpired() != 0) {
        M2C_FIELD(gGameState, s32 *, 0x8C) = 1;
        M2C_FIELD(truck, M2C_UNK **, 0x9C) = &truckLogicTimeout;
        M2C_FIELD(truck, s32 *, 0x64) = 0xBB8;
        M2C_FIELD(gCameraRig, M2C_UNK **, 0x9C) = &updatePlayerCameraOrbit;
    }
}

