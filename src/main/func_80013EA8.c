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

void *findActorByKey(M2C_UNK, M2C_UNK);              /* extern */
s32 tickActorTimerExpired();                                /* extern */

/* Per-frame fall step: moves the actor by its velocity (0x78), adds gravity, and counts down its timer. When the timer ends, it arms actor 0x1000 and runs the hook at 0xA0. */ void func_80013EA8(void *actor) {
    void *triggerActor;

    M2C_FIELD(actor, s32 *, 0x10) = (s32) (M2C_FIELD(actor, s32 *, 0x10) + (M2C_FIELD(actor, s32 *, 0x78)));
    M2C_FIELD(actor, s32 *, 0x78) = (s32) ((M2C_FIELD(actor, s32 *, 0x78)) + 0x100);
    M2C_FIELD(actor, s32 *, 0x5C) = (s32) (M2C_FIELD(actor, s32 *, 0x5C) - 1);
    if (tickActorTimerExpired() != 0) {
        triggerActor = findActorByKey(0x1000, 0);
        if (triggerActor != NULL) {
            M2C_FIELD(triggerActor, s32 *, 0xC0) = 1;
        }
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0xA0)(actor);
    }
}

