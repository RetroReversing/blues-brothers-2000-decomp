#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s32 gameFlagOp(M2C_UNK, s32);                    /* extern */
s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
s32 getImageEffectParam(s32);                             /* extern */
M2C_UNK spinYawByCamSpeed(void *);                      /* extern */
f32 absF32(f32);                             /* extern */
extern f32 D_80000A98;
extern f32 D_80000A9C;
extern s32 gPickupMax;
extern void *gPlayerActor;

/* Per-frame pickup update: initialises the pickup's state and draw flags, then when the camera target is inside its box it counts the pickup, clears its timer and runs its collect callback. */ void func_80018A94(void *pickup) {
    f32 dy;
    f32 dz;
    f32 rangeXZ;

    if (gameFlagOp(0x100, M2C_FIELD(pickup, s32 *, 0x70)) != 0) {
        M2C_FIELD(pickup, M2C_UNK (**)(void *), 0xA0)(pickup);
    }
    M2C_FIELD(pickup, s32 *, 0xB8) = 0xA2;
    M2C_FIELD(pickup, s32 *, 0xE4) = getImageEffectParam(0xA2);
    M2C_FIELD(pickup, s32 *, 0x58) = packDrawFlags(1, 1, 0, 3, 0, 1, 1, 0);
    spinYawByCamSpeed(pickup);
    dz = M2C_FIELD(pickup, f32 *, 0xC) - M2C_FIELD(gPlayerActor, f32 *, 0xC);
    rangeXZ = 180.0f;
    dy = M2C_FIELD(pickup, f32 *, 8) - M2C_FIELD(gPlayerActor, f32 *, 8);
    if ((absF32(M2C_FIELD(pickup, f32 *, 4) - M2C_FIELD(gPlayerActor, f32 *, 4)) < rangeXZ) && (absF32(dy) < 360.0f) && (absF32(dz) < rangeXZ)) {
        M2C_FIELD(gPlayerActor, s32 *, 0xF0) = 0xFF;
        gPickupMax += 1;
        M2C_FIELD(pickup, s32 *, 0x68) = -1;
        gameFlagOp(0x200, M2C_FIELD(pickup, s32 *, 0x70));
        M2C_FIELD(pickup, M2C_UNK (**)(void *), 0xA0)(pickup);
    }
}

