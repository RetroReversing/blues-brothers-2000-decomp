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

/* One frame of a death burst effect: advances its angle, spin and scale, counts its timer down by the camera speed, and runs the callback at 0xA0 when the timer expires. */
void func_80017160(void *actor) {
    s32 timer;
    (*(s32 *)((s8 *)actor + 0x18)) = (s32) ((*(s32 *)((s8 *)actor + 0x18)) + 0x4B4);
    (*(s32 *)((s8 *)actor + 0x80)) = (s32) ((*(s32 *)((s8 *)actor + 0x80)) + 0xA);
    (*(s32 *)((s8 *)actor + 0x10)) = (s32) ((*(s32 *)((s8 *)actor + 0x10)) + 0x1000);
    timer = (*(s32 *)((s8 *)actor + 0x5C)) - (gCamSpeedScale * 4);
    (*(s32 *)((s8 *)actor + 0x5C)) = timer;
    if (timer <= 0) {
        (*(s32 (**)())((s8 *)actor + 0xA0))();
    }
}
