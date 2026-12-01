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

s32 findActorByKey(M2C_UNK, M2C_UNK);                /* extern */
void syncActorPrevPos(void *);                         /* extern */
extern M2C_UNK updateActorApproachState;

/* On the first frame, marks the actor as linked and syncs its previous position; afterwards, once the actor with key 0x1025 is gone, switches the actor to type 0x10E and hands it to updateActorApproachState. */
void func_80018A34(void *actor) {
    if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
        M2C_FIELD(actor, s32 *, 0x7C) = 1;
        syncActorPrevPos(actor);
    } else {
        if (findActorByKey(0x1025, 0) == 0) {
            M2C_FIELD(actor, s32 *, 0) = 0x10E;
            M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateActorApproachState;
        }
    }
}
