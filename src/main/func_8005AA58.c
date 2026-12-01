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

s32 wrapAngle16();
s32 actorSetAnim();
extern f32 kPuffOutLaunchSpeed;
extern s32 updatePlayerControl;

/* Runs once after the puff-out starts: launches the player upward, turns it around, sets its speed, then hands control back to updatePlayerControl. */ void func_8005AA58(void *actor) {
    M2C_FIELD(actor, f32 *, 0x50) = (f32) kPuffOutLaunchSpeed;
    actorSetAnim(actor, 0x10, 0x100);
    M2C_FIELD(actor, s32 *, 0x10) = wrapAngle16(-M2C_FIELD(actor, s32 *, 0x10));
    M2C_FIELD(actor, s32 *, 0x94) = 0x7D0;
    M2C_FIELD(actor, s32 **, 0x9C) = &updatePlayerControl;
}

