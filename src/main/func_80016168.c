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

s32 tickActorTimerExpired(void *);                          /* extern */
M2C_UNK actorApplyVelocity();                            /* extern */
extern M2C_UNK gPuffImageIds;

/* Per-frame update for an animated puff: applies drag and velocity, advances its frame animation, and calls the kill callback when its timer expires. */ void func_80016168(void *puff) {
    s32 frameTicks;
    s32 frame;

    M2C_FIELD(puff, s32 *, 0x18) = (s32) (M2C_FIELD(puff, s32 *, 0x18) + M2C_FIELD(puff, s32 *, 0x74));
    M2C_FIELD(puff, f32 *, 0x4C) = (f32) ((M2C_FIELD(puff, f32 *, 0x4C) * 69.0f) / 100.0f);
    M2C_FIELD(puff, f32 *, 0x54) = (f32) ((M2C_FIELD(puff, f32 *, 0x54) * 69.0f) / 100.0f);
    actorApplyVelocity();
    frame = M2C_FIELD(puff, s32 *, 0x80);
    frameTicks = M2C_FIELD(puff, s32 *, 0x84) - 1;
    M2C_FIELD(puff, s32 *, 0x84) = frameTicks;
    if (frameTicks <= 0) {
        M2C_FIELD(puff, s32 *, 0x84) = 2;
        M2C_FIELD(puff, s32 *, 0x80) = (s32) (M2C_FIELD(puff, s32 *, 0x80) + 1);
    }
    if (frame < 0) {
        frame = 0;
    }
    if (frame >= 9) {
        frame = 8;
    }
    M2C_FIELD(puff, s32 *, 0x60) = (s32) (&gPuffImageIds)[frame];
    if (tickActorTimerExpired(puff) != 0) {
        M2C_FIELD(puff, M2C_UNK (**)(void *), 0xA0)(puff);
    }
}


