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

s32 advanceAnimFrame();                                /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */

/* When the blocker's current animation finishes, saves the base value from +0xD8 into +0x9C, raises +0x10 by 0x8000, and starts animation 0x55. */ void func_8005FE24(void *enemy) {
    if (advanceAnimFrame(enemy) != 0) {
        M2C_FIELD(enemy, s32 *, 0x9C) = (s32) M2C_FIELD(enemy, s32 *, 0xD8);
        M2C_FIELD(enemy, s32 *, 0x10) = (s32) (M2C_FIELD(enemy, s32 *, 0x10) + 0x8000);
        actorSetAnim(enemy, 0x55, 0x100);
    }
}

