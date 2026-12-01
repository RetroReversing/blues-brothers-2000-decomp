#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern u8 gPickupCollected[];

/* Returns 1 when all 10 pickup flags in the given group (10 flags per group in gPickupCollected) are set, otherwise 0. */ s32 func_800113D8(s32 group)
{
    s32 i;
    s32 collected;
    s32 groupOffset;

    i = 0;
    collected = (s32)gPickupCollected;
    groupOffset = group * 0xA;
    for (; i < 0xA; i++)
    {
        if (*(u8 *)(groupOffset + i + collected) == 0)
        {
            return 0;
        }
    }
    return 1;
}

