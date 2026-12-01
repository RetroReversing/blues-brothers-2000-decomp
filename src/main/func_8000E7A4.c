#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 divideByPow2(f32, M2C_UNK);                    /* extern */
M2C_UNK applyVelocity(void *);                      /* extern */
M2C_UNK applyAcceleration(void *);                      /* extern */
extern f32 D_800004E0;
extern s32 gCamSpeedScale;

/* Ages a debris particle by the camera speed scale; on expiry it calls its callback, otherwise it applies gravity and bounces it off the floor with damped velocity. */ void func_8000E7A4(void *particle) {
    s32 lifetime;

    lifetime = M2C_FIELD(particle, s32 *, 0x5C) - gCamSpeedScale;
    M2C_FIELD(particle, s32 *, 0x5C) = lifetime;
    if (lifetime <= 0) {
        M2C_FIELD(particle, M2C_UNK (**)(), 0xA0)();
        return;
    }
    M2C_FIELD(particle, s32 *, 0xAC) = 0;
    M2C_FIELD(particle, s32 *, 0xB4) = 0;
    M2C_FIELD(particle, f32 *, 0xB0) = -1600.0f;
    applyAcceleration(particle);
    applyVelocity(particle);
    if (M2C_FIELD(particle, f32 *, 8) < M2C_FIELD(particle, f32 *, 0x44)) {
        M2C_FIELD(particle, f32 *, 0x50) = (f32) -divideByPow2(M2C_FIELD(particle, f32 *, 0x50), 1);
        M2C_FIELD(particle, f32 *, 0x4C) = divideByPow2(M2C_FIELD(particle, f32 *, 0x4C), 1);
        M2C_FIELD(particle, f32 *, 0x54) = divideByPow2(M2C_FIELD(particle, f32 *, 0x54), 1);
        M2C_FIELD(particle, f32 *, 8) = (f32) M2C_FIELD(particle, f32 *, 0x44);
        M2C_FIELD(particle, s32 *, 0x78) = (s32) ((s32) M2C_FIELD(particle, s32 *, 0x78) >> 1);
    }
}

