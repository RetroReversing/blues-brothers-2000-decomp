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

extern M2C_UNK func_80023078;

/* Sets up an actor's common fields: kind 0x131, state -1, and a no-op hook.
 * A nonzero hidden flag also sets bit 0x8000 in the flags word at 0x10. */
void func_8006D910(void *actor, s32 hidden) {
    M2C_FIELD(actor, s32 *, 0) = 0x131;
    M2C_FIELD(actor, s32 *, 0x7C) = 1;
    M2C_FIELD(actor, s32 *, 0x68) = -1;
    M2C_FIELD(actor, s32 *, 0x70) = hidden;
    M2C_FIELD(actor, void **, 0x9C) = (void *) (&func_80023078 + 2);
    if (hidden != 0) {
        M2C_FIELD(actor, s32 *, 0x10) = 0x8000;
        return;
    }
    M2C_FIELD(actor, s32 *, 0x10) = 0;
}
