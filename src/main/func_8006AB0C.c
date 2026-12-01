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

/* Keeps the actor linked to its target (found by key 0x100E) and runs the actor's callback at 0xA0 while the target is active. */
void func_8006AB0C(void *actor) {
    void *target;

    target = M2C_FIELD(actor, void **, 0xA8);
    if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
        target = findActorByKey(0x100E, 0);
        if (target != NULL) {
            M2C_FIELD(actor, void **, 0xA8) = target;
            M2C_FIELD(actor, s32 *, 0x7C) = 1;
        } else {
            M2C_FIELD(actor, void **, 0xA8) = NULL;
        }
    }
    if ((target != NULL) && (M2C_FIELD(target, s32 *, 0x6C) != 0)) {
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0xA0)(actor);
    }
}
