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

s16 fixedCos(s32);                                      /* extern */
f32 absF32(f32);                             /* extern */
M2C_UNK chaserBeginChase(void *);                      /* extern */
s16 fixedSin(s32);                                      /* extern */
extern s32 gTextWaveTime;
extern void *gPlayerActor;

/* Moves the orbiting point around the wave center, then starts the chase when the camera target is within range on all axes. */ void func_8000E294(void *orbit) {
    f32 dx;
    f32 dy;
    f32 dz;
    f32 maxAxisDist;
    f32 orbY;
    void *camTarget;
    f32 px;
    s32 heightOffset;
    s32 a;
    s32 b;

    a = (fixedCos(((gTextWaveTime + M2C_FIELD(orbit, s32 *, 0x8C)) * 300) & 0xFFFC) * 625) >> 11;
    b = (a + 0x4000) & 0xFFFF;
    M2C_FIELD(orbit, s32 *, 0x18) = a;
    M2C_FIELD(orbit, f32 *, 4) = M2C_FIELD(orbit, f32 *, 0x40) + ((fixedCos(b) * 125) >> 13);
    heightOffset = (fixedSin(b) * 275) >> 14;
    orbY = M2C_FIELD(orbit, f32 *, 0x44) - heightOffset;
    camTarget = gPlayerActor;
    M2C_FIELD(orbit, f32 *, 8) = orbY;
    dx = M2C_FIELD(camTarget, f32 *, 4) - M2C_FIELD(orbit, f32 *, 4);
    dz = M2C_FIELD(camTarget, f32 *, 0xC) - M2C_FIELD(orbit, f32 *, 0xC);
    maxAxisDist = 19000.0f;
    dy = M2C_FIELD(camTarget, f32 *, 8) - orbY;
    if (!(maxAxisDist < absF32(dx)) && !(maxAxisDist < absF32(dz)) && !(maxAxisDist < absF32(dy)) && ((dx * dx) + (dz * dz) + (dy * dy)) < 250000.0f) {
        chaserBeginChase(gPlayerActor);
    }
}

