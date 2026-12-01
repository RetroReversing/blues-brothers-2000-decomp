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

extern s32 gCredits;

/* On first call, sets the start position, random nonzero drift and a 24000-tick timer; then runs the patrol update and returns true when the timer runs out. */ s32 func_8007D338(void) {
    void *actor;
    f32 drift;

    actor = &gCredits;
    if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
        M2C_FIELD(actor, f32 *, 4) = 160.0f;
        M2C_FIELD(actor, f32 *, 8) = 120.0f;
        if (M2C_FIELD(actor, f32 *, 0x4C) == 0.0f) {
            do {
                drift = (f32) randomRange(-5, 5);
                M2C_FIELD(actor, f32 *, 0x4C) = drift;
            } while (drift == 0.0f);
        }
        if (M2C_FIELD(actor, f32 *, 0x50) == 0.0f) {
            do {
                drift = (f32) randomRange(-5, 5);
                M2C_FIELD(actor, f32 *, 0x50) = drift;
            } while (drift == 0.0f);
        }
        M2C_FIELD(actor, s32 *, 0x7C) = 1;
        M2C_FIELD(actor, s32 *, 0x64) = 0x5DC0;
    }
    updatePatrolActor();
    return tickActorTimerExpired(actor) != 0;
}

