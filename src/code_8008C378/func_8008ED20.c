#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Advances a modulation channel by one time step per loop, reading the next level and hold length from its byte stream when the hold count runs out. */ void func_8008ED20(void *chanData)
{
    s8 *chan = chanData;
    u16 count;
    u8 *src;
    u8 byte;
    u16 holdHi;

    do {
        *(s32 *)(chan + 0x14) = *(s32 *)(chan + 0x14) + 0x100;
        count = *(u16 *)(chan + 0xA2) - 1;
        *(u16 *)(chan + 0xA2) = count;
        if (count == 0) {
            byte = *(*(u8 **)(chan + 0x38))++;
            if (byte >= 0x80) {
                *(u8 *)(chan + 0xBC) = byte & 0x7F;
                byte = *(*(u8 **)(chan + 0x38))++;
                if (byte >= 0x80) {
                    holdHi = (byte & 0x7F) << 8;
                    *(u16 *)(chan + 0xA2) = holdHi;
                    *(u16 *)(chan + 0xA2) += *(*(u8 **)(chan + 0x38))++ + 2;
                } else {
                    *(u16 *)(chan + 0xA2) = byte + 2;
                }
            } else {
                *(u8 *)(chan + 0xBC) = byte;
                *(u16 *)(chan + 0xA2) = 1;
            }
        }
    } while (*(s32 *)(chan + 0x14) - *(s32 *)(chan + 0xC) < 0);
}

