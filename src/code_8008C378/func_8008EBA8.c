#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Advances a channel's pan sweep by one step. The 6-bit fraction at 0xD9 accumulates
 * the step at 0xD4; each time it overflows, the pan at 0xBD moves by one unit in
 * the direction stored at 0xDA (0 = up, 1 = down), clamping at the ends. The
 * time counter at 0x94 advances 0x100 per step and the loop runs until it
 * reaches the target at 0xC. */
void func_8008EBA8(void *channel)
{
    u32 newFrac;
    u32 whole;
    u32 underflow;
    u32 atZero;
    u8 step;

    step = *((u8 *) (((s8 *) channel) + 0xD4));
    do
    {
        newFrac = *((u8 *) (((s8 *) channel) + 0xD9)) + step;
        *((s32 *) (((s8 *) channel) + 0x94)) = *((s32 *) (((s8 *) channel) + 0x94)) + 0x100;
        if (newFrac < 0x40)
        {
            *((u8 *) (((s8 *) channel) + 0xD9)) = newFrac;
        }
        else
        {
            u32 dir;
            whole = newFrac & 0x3F;
            dir = *((u8 *) (((s8 *) channel) + 0xDA));
            newFrac = newFrac >> 6;
            *((u8 *) (((s8 *) channel) + 0xD9)) = whole;
            if (dir == 0)
            {
                u32 pan = *((u8 *) (((s8 *) channel) + 0xBD)) + newFrac;
                *((u8 *) (((s8 *) channel) + 0xBD)) = pan;
                pan = pan & 0xFF;
                if (pan >= 0x80)
                {
                    *((u8 *) (((s8 *) channel) + 0xBD)) = 0x7F;
                    *((u8 *) (((s8 *) channel) + 0xDA)) = 1;
                }
            }
            else
            {
                u32 pan = *((u8 *) (((s8 *) channel) + 0xBD)) - newFrac;
                *((u8 *) (((s8 *) channel) + 0xBD)) = pan;
                pan = pan & 0xFF;
                underflow = pan >= 0x80;
                atZero = pan == 0;
                if (underflow | atZero)
                {
                    *((u8 *) (((s8 *) channel) + 0xBD)) = 0;
                    *((u8 *) (((s8 *) channel) + 0xDA)) = 0;
                }
            }
        }
    }
    while (*((s32 *) (((s8 *) channel) + 0x94)) - *((s32 *) (((s8 *) channel) + 0xC)) < 0);
}
