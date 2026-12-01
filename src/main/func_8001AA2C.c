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

s16 fixedCos(u16);                                      /* extern */
M2C_UNK carryLinkedActor(void *);                      /* extern */
M2C_UNK updateActorPlatformOffset(void *);                      /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK syncActorPrevPos(void *);                      /* extern */
M2C_UNK updateSplineFollower(void *, s32);                 /* extern */
s16 fixedSin(u16);                                      /* extern */
extern M2C_UNK gTextWaveTime;

/* Per-frame update for a wavy text actor: on first use picks random wave offsets, follows its spline, and bobs its position by the shared wave time. */ void func_8001AA2C(void *actor) {
    M2C_UNK *__base_D_800B9EA4;
    s32 tmp;
    M2C_FIELD(actor, s32 *, 0x10) = 0;
    tmp = 0x10E;
    M2C_FIELD(actor, s32 *, 0) = tmp;
    if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
        M2C_FIELD(actor, s32 *, 0x7C) = 1;
        M2C_FIELD(actor, s32 *, 0x8C) = randomRange(-0x64, 0);
        M2C_FIELD(actor, s32 *, 0x90) = randomRange(-0xC8, 0x64);
        tmp = 0xB94598;
        M2C_FIELD(actor, s32 *, 0x6C) = tmp;
    }
    updateSplineFollower(actor, M2C_FIELD(actor, s32 *, 0x70));
    __base_D_800B9EA4 = &gTextWaveTime;
    {
        f32 t;
        s32 a;
        s32 r;
        t = (f32) (M2C_FIELD(actor, f32 *, 8) + (f32) ((s32) (M2C_FIELD(actor, s32 *, 0x90) * fixedSin(M2C_FIELD(__base_D_800B9EA4, u16 *, 2))) >> 0xF));
        a = M2C_FIELD(__base_D_800B9EA4, u16 *, 2);
        M2C_FIELD(actor, f32 *, 8) = t;
        r = (s32) ((s32) (fixedCos(a) * 0x4B) >> 0xC);
        a = M2C_FIELD(__base_D_800B9EA4, u16 *, 2);
        M2C_FIELD(actor, s32 *, 0x14) = r;
        M2C_FIELD(actor, s32 *, 0x18) = (s32) ((s32) (fixedSin(a) * 0x4B) >> 0xC);
    }
    M2C_FIELD(actor, f32 *, 0x4C) = (f32) (M2C_FIELD(actor, f32 *, 4) - M2C_FIELD(actor, f32 *, 0x40));
    M2C_FIELD(actor, f32 *, 0x54) = (f32) (M2C_FIELD(actor, f32 *, 0xC) - M2C_FIELD(actor, f32 *, 0x48));
    syncActorPrevPos(actor);
    carryLinkedActor(actor);
    updateActorPlatformOffset(actor);
}

