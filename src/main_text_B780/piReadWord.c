#include "common_local_source_158913789958.h"

s32 piReadWord(s32 *src)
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
