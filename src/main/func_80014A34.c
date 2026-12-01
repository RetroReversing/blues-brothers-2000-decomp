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
M2C_UNK gameFlagOp(M2C_UNK, s32);                /* extern */
extern s32 gPickupMax;
extern s32 D_800BD0F4;

/* Resets the pickup state: clears game flags 0x32 to 0x36 (flag op 0x200) and sets the pickup
 * maximum to 8. */
void func_80014A34(void)
{
    s32 i;

    i = 0;
    do
    {
        gameFlagOp(0x200, i + 0x32);
        i += 1;
    } while (i < 5);
    gPickupMax = 8;
    D_800BD0F4 = 8;
}
