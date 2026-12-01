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

void *findActorByKey(M2C_UNK, void *);               /* extern */

/* Searches the actor list for actor key 0x131 whose id field (0x70) matches targetId, returning the first match or NULL. */ void *func_80017DEC(s32 targetId) {
    void *actor;

    actor = NULL;
loop_1:
    actor = findActorByKey(0x131, actor);
    if (actor != NULL) {
        if (M2C_FIELD(actor, s32 *, 0x70) != targetId) {
            goto loop_1;
        }
    }
    return actor;
}

