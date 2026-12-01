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

s32 carryLinkedActor();
s32 updateActorPlatformOffset();
s32 syncActorPrevPos();
s32 updateSplineFollower();
s16 fixedSin();
extern u16 D_800B9EA6;
extern char gPlatformMaxOffsets[];

/* Per-frame platform update: on first run it sets the platform's state and registers its offset entry, follows its spline if one is attached, updates its velocity and applies a sine bob. */ void func_80016B84(void *platform) {
    char *__base_D_800F4A00;
    s32 splineData;

    if (M2C_FIELD(platform, s32 *, 0x7C) == 0) {
        M2C_FIELD(platform, s32 *, 0x7C) = 1;
        M2C_FIELD(platform, s32 *, 0) = 0x10E;
        __base_D_800F4A00 = gPlatformMaxOffsets;
        M2C_FIELD(((M2C_FIELD(platform, s32 *, 0xB8) * 0xC) + __base_D_800F4A00), s32 *, 4) = 0x32;
    }
    splineData = M2C_FIELD(platform, s32 *, 0x70);
    if (splineData != 0) {
        updateSplineFollower(platform, splineData);
    }
    M2C_FIELD(platform, f32 *, 0x4C) = (f32) (M2C_FIELD(platform, f32 *, 4) - M2C_FIELD(platform, f32 *, 0x40));
    M2C_FIELD(platform, f32 *, 0x54) = (f32) (M2C_FIELD(platform, f32 *, 0xC) - M2C_FIELD(platform, f32 *, 0x48));
    syncActorPrevPos(platform);
    M2C_FIELD(platform, f32 *, 8) += (f32) ((s32) (fixedSin(D_800B9EA6) * 0x19) >> 0xD);
    carryLinkedActor(platform);
    updateActorPlatformOffset(platform);
}

