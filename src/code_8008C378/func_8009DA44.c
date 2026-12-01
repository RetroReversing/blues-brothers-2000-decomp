#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern char D_8017C970[];
extern u8 gMaxControllers;

typedef struct {
    u8 b[6];
    s8 tail[2];
} Buf8;

/* Clears the 15 slot words at the request buffer, then writes one 8-byte read-request
 * packet (0xFF, 1, 4, 1, 0xFFFF, 0xFF, 0xFF) for each controller and ends the list with 0xFE. */
void func_8009DA44(void)
{
    Buf8 pattern;
    register s32 i;
    s32 n;
    s32 *slot;
    u8 *packet;
    u8 count;

    packet = (u8 *)(D_8017C970 + 0x1250);
    i = 0xE;
    slot = (s32 *)(packet + 0x38);
    do {
        *slot = 0;
        i -= 1;
        slot -= 1;
    } while (i >= 0);

    count = gMaxControllers;
    n = 0;
    *(s32 *)(D_8017C970 + 0x128C) = 1;

    pattern.b[0] = 0xFF;
    pattern.b[1] = 1;
    pattern.b[2] = 4;
    *(u16 *)&pattern.b[4] = 0xFFFF;
    pattern.b[3] = 1;
    pattern.tail[0] = -1;
    pattern.tail[1] = -1;

    for (i = 0; i < gMaxControllers; i++) {
        *(Buf8 *)packet = pattern;
        packet += 8;
    }
    *packet = 0xFE;
}
