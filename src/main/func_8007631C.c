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

s32 advanceAnimFrame(void *);                          /* extern */
M2C_UNK spawnPickupReward(void *);                      /* extern */
M2C_UNK fireActorEvents();                            /* extern */
extern M2C_UNK updateActorInitState;

/* Fires the actor's events and advances its animation; when the animation ends it restores a saved update callback, or else switches to the init state and spawns the pickup reward. */ void func_8007631C(void *actor) {
    M2C_UNK *savedCallback;

    fireActorEvents();
    if (advanceAnimFrame(actor) != 0) {
        savedCallback = M2C_FIELD(actor, M2C_UNK **, 0xD8);
        if (savedCallback != NULL) {
            M2C_FIELD(actor, M2C_UNK **, 0x9C) = savedCallback;
            M2C_FIELD(actor, M2C_UNK **, 0xD8) = NULL;
        } else {
            M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateActorInitState;
            spawnPickupReward(actor);
        }
    }
}

