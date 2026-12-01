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

extern s32 gCamSpeedScale;

/* Advances a puff effect: its timer at 0x5C counts down and its position at 0x70 rises, both scaled by the camera speed; when the timer runs out it calls the callback at 0xA0. */ void func_8000DEB4(void *puff) {
    M2C_FIELD(puff, s32 *, 0x5C) = (s32) (M2C_FIELD(puff, s32 *, 0x5C) - (gCamSpeedScale * 3));
    M2C_FIELD(puff, s32 *, 0x70) = (s32) (M2C_FIELD(puff, s32 *, 0x70) + (gCamSpeedScale * 7));
    if (M2C_FIELD(puff, s32 *, 0x5C) <= 0) {
        M2C_FIELD(puff, M2C_UNK (**)(void *, void *), 0xA0)(puff, puff);
    }
}

