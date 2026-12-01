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

s32 tickActorTimerExpired(void *);                         /* extern */
extern s32 gWaitCancelled;

/* On first call, reads the wait message (type 2 cancels, type 3 sets the timer, otherwise 50 ticks) and returns 1 while the actor's wait timer is still running. */ s32 func_800536AC(void *actor, void *msg) {
    s32 msgType;

    if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
        M2C_FIELD(actor, s32 *, 0x7C) = 1;
        msgType = M2C_FIELD(msg, s32 *, 0);
        if (msgType == 2) {
            goto ec;
        }
        if (msgType != 3) {
            goto b;
        }
        M2C_FIELD(actor, s32 *, 0x64) = (s32) M2C_FIELD(msg, s32 *, 4);
        goto fc;
ec:
        gWaitCancelled = 1;
        return 0;
b:
        M2C_FIELD(actor, s32 *, 0x64) = 0x32;
    }
fc:
    return tickActorTimerExpired(actor) == 0;
}

