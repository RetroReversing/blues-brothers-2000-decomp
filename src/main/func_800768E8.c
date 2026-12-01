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
M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
extern M2C_UNK strNoTimeoutCallback;

/* Called when an actor's timeout ticks; if a callback is pending, moves it into the active callback slot (0x9C) and clears the pending slot (0xD8), otherwise logs a warning. */ void func_800768E8(void *actor) {
    s32 pendingCallback;

    if (tickActorTimerExpired() != 0) {
        pendingCallback = M2C_FIELD(actor, s32 *, 0xD8);
        if (pendingCallback != 0) {
            M2C_FIELD(actor, s32 *, 0x9C) = pendingCallback;
            M2C_FIELD(actor, s32 *, 0xD8) = 0;
            return;
        }
        debugPrintf(&strNoTimeoutCallback);
    }
}

