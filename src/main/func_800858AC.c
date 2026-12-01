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

M2C_UNK heapFreeBlock(void *);                      /* extern */
M2C_UNK freeActorResources(void *);                      /* extern */

/* Frees the actor's +0xF4 record and its data buffer if the record is in use, then releases the actor's resources. */ void func_800858AC(void *actor) {
    void *record;

    record = M2C_FIELD(actor, void **, 0xF4);
    if (M2C_FIELD(record, u16 *, 2) != 0) {
        heapFreeBlock(M2C_FIELD(record, void **, 4));
        heapFreeBlock(record);
    }
    freeActorResources(actor);
}

