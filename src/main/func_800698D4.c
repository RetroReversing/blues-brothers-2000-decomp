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

extern void *gCameraRig;
extern M2C_UNK gStageClock;
extern M2C_UNK updateCameraFollowTarget;

/* Counts the actor's timer at 0x5C down by 6 each call. When it runs out, calls the actor's callback at 0xA0, points the camera rig's follow hook at updateCameraFollowTarget, and advances the stage clock by 5. */
void func_800698D4(void *actor) {
    M2C_UNK *clock;
    s32 timer;

    timer = M2C_FIELD(actor, s32 *, 0x5C) - 6;
    M2C_FIELD(actor, s32 *, 0x5C) = timer;
    if (timer < 6) {
        M2C_FIELD(actor, M2C_UNK (**)(), 0xA0)();
        M2C_FIELD(gCameraRig, M2C_UNK **, 0x9C) = &updateCameraFollowTarget;
        clock = &gStageClock;
        M2C_FIELD(clock, s32 *, 0x14) = (s32) (M2C_FIELD(clock, s32 *, 0x14) + 5);
    }
}
