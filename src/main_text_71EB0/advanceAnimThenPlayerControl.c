#include "common_local_source_158913791325.h"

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

s32 tickActorTimerExpired(void *);                          /* extern */
M2C_UNK animStepKeys();                            /* extern */
extern M2C_UNK updatePlayerControl;

/* Steps the actor's animation each frame; once its timer expires, hands the actor over to updatePlayerControl. */ void advanceAnimThenPlayerControl(void *actor) {
    animStepKeys();
    if (tickActorTimerExpired(actor) != 0) {
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updatePlayerControl;
    }
}
