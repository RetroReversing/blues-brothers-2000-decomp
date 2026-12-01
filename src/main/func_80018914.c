#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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
extern M2C_UNK updateActorApproachState;

/* Wait state: once the actor's timer runs out, switch to the approach state,
 * clear the counter at 0xA8 and set the actor's id to 0x10E. */
void func_80018914(void *actor) {
    if (tickActorTimerExpired() != 0) {
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateActorApproachState;
        M2C_FIELD(actor, s32 *, 0xA8) = 0;
        M2C_FIELD(actor, s32 *, 0) = 0x10E;
    }
}

