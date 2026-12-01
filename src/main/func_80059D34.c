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

s32 actorSetAnim();
extern f32 floatThousand;
extern s32 updatePlayerControl;

/* Sets the player into the puff-out state: a 1000.0 value at +0x50, animation 0x10 at speed 0x100, a 2000-tick timer at +0x94, and updatePlayerControl as the per-frame callback. */ void func_80059D34(void *player) {
    M2C_FIELD(player, f32 *, 0x50) = (f32) floatThousand;
    actorSetAnim(player, 0x10, 0x100);
    M2C_FIELD(player, s32 *, 0x94) = 0x7D0;
    M2C_FIELD(player, s32 **, 0x9C) = &updatePlayerControl;
}

