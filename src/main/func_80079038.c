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

s32 advanceAnimFrame();                                /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK updatePursuitWander(void *);                      /* extern */

/* Per animation frame: turns the actor half a circle unless it is in state 0x109, plays the alert animation the first time, then hands over to updatePursuitWander. */ void func_80079038(void *actor) {
    if (advanceAnimFrame() != 0) {
        if (M2C_FIELD(actor, s32 *, 0xD0) != 0x109) {
            M2C_FIELD(actor, s32 *, 0x10) = (s32) (M2C_FIELD(actor, s32 *, 0x10) + 0x8000);
        }
        if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
            actorSetAnimIfChanged(actor, 0x103, 0x100);
            M2C_FIELD(actor, s32 *, 0x7C) = 1;
            return;
        }
        updatePursuitWander(actor);
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0x9C) = updatePursuitWander;
    }
}

