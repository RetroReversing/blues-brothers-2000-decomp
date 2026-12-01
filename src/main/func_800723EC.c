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

void *spawnEffectObj(s32, s32, s32, s32);
void spawnPlatformGroup(void);
extern s32 gSplinePointCount[];
extern s32 *gSplineSrcPoints[];
extern s32 updateStartCarEffects;

/* Spawns a start-car effect for each populated spline slot from 20 to 29, placing it at the spline's first point, then spawns the platform group if any were made. */ void func_800723EC(void) {
    s32 splineIndex;
    s32 anySpline;
    void *effect;
    s32 *srcPoint;

    anySpline = 0;
    for (splineIndex = 20; splineIndex < 30; splineIndex++) {
        if (gSplinePointCount[splineIndex] != 0) {
            anySpline = 1;
            effect = spawnEffectObj(1, 0, 0, 0);
            *(s32 **)((s8 *)effect + 0x9C) = &updateStartCarEffects;
            *(s32 *)((s8 *)effect + 0x70) = splineIndex;
            srcPoint = gSplineSrcPoints[splineIndex];
            if (srcPoint != NULL) {
                *(f32 *)((s8 *)effect + 4) = srcPoint[0];
                *(f32 *)((s8 *)effect + 8) = srcPoint[1];
                *(f32 *)((s8 *)effect + 0xC) = srcPoint[2];
            }
        }
    }
    if (anySpline != 0) {
        spawnPlatformGroup();
    }
}

