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
extern s32 gCamSpeedScale;

/* Ages a target sprite effect: its life at 0x5C drops by the camera speed times 4, and when its life or frame timer runs out, calls the callback at 0xA0. */ void func_80012418(void *sprite) {
    { M2C_FIELD(sprite, s32 *, 0x5C) = (s32) (M2C_FIELD(sprite, s32 *, 0x5C) - (gCamSpeedScale * 4)); }
    if ((tickActorTimerExpired(sprite) != 0) || (M2C_FIELD(sprite, s32 *, 0x5C) <= 0)) {
        M2C_FIELD(sprite, M2C_UNK (**)(void *), 0xA0)(sprite);
    }
}

