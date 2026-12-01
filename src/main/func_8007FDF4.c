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

void *findActorByKey(M2C_UNK, M2C_UNK);              /* extern */

/* Finds the actor with key 0x127 and stores value in its +0x80 or +0x84 slot, depending on whether the given actor's linked partner is the 0x11F actor. */ void func_8007FDF4(void *actor, s32 value) {
    void *target;

    target = findActorByKey(0x127, 0);
    if (target != NULL) {
        if (*M2C_FIELD(actor, s32 **, 0xA4) == 0x11F) {
            M2C_FIELD(target, s32 *, 0x80) = value;
        } else {
            M2C_FIELD(target, s32 *, 0x84) = value;
        }
    }
}

