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
s32 wrapAngle16(M2C_UNK);                         /* extern */
extern void *gLastInitActor;

/* One-time init for an actor: the first call records it in gLastInitActor, sets its angle at
 * +0x10 to -0x5000 (wrapped) and marks the init flag at +0x7C. Later calls do nothing. */
void func_80013B4C(void *actor)
{
    if (M2C_FIELD(actor, s32 *, 0x7C) == 0)
    {
        gLastInitActor = actor;
        M2C_FIELD(gLastInitActor, s32 *, 0x10) = wrapAngle16(-0x5000);
        M2C_FIELD(actor, s32 *, 0x7C) = 1;
    }
}
