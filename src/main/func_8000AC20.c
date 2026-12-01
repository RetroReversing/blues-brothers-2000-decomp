#include "decompdecomp_sync_bafc7cae6f58ee2d80f4.h"
#line 1 "func.c"
s32 func_8000AC20(s32 *src)
{
    volatile s32 *reg;

    /* Wait until the PI is idle, then read the word at src. */
    if (*((volatile s32 *) PI_STATUS_REG) & PI_STATUS_BUSY) {
        reg = (volatile s32 *) PI_STATUS_REG;
        do {
        } while (*reg & PI_STATUS_BUSY);
    }
    return *src;
}
