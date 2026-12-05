#include "common.h"

extern s32 gCourtIndex;
extern u8 gPickupCollected[];

/* Returns 1 when all 10 pickups of the current court (gCourtIndex * 10 + 0..9) are collected,
 * 0 as soon as one is missing. */
s32 allCourtPickupsCollected(void)
{
    s32 i;
    u8 *flags;
    s32 base;

    i = 0;
    flags = gPickupCollected;
    base = gCourtIndex * 0xA;
    for (i = 0; i < 0xA; i++)
    {
        if (((u8 *)(base + i) + 0)[(s32)flags] == 0)
        {
            return 0;
        }
    }
    return 1;
}
