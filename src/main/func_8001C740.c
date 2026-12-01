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

s32 gameFlagOp(M2C_UNK, M2C_UNK);                /* extern */

/* While game flag 0x11 is set, runs the actor's update hook stored at offset 0xA0,
 * passing the actor. */
void func_8001C740(void *actor) {
    if (gameFlagOp(0x100, 0x11) != 0) {
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0xA0)(actor);
    }
}

