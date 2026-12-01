#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to __osPackRequestData in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPackRequestData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_8017C970[];
extern u8 gMaxControllers;

typedef struct {
    u8 b[8];
} Pkt;

/* Clears the 15 slot words in the request buffer, then writes one 8-byte request
 * packet (0xFF, 1, 3, cmd, 0xFF x4) for each controller and ends the list with 0xFE. */
/* Clears the 15 request-slot words, marks the list start, then writes one 8-byte request per controller and an 0xFE end marker. */ void func_8009DEE0(u8 cmd)
{
    Pkt packet;
    s32 n;
    s32 *clearWord;
    Pkt *reqSlot;

    n = 0xE;
    clearWord = (s32 *) (D_8017C970 + 0x1288);
    do {
        *clearWord = 0;
        n -= 1;
        clearWord -= 1;
    } while (n >= 0);
    *(s32 *) (D_8017C970 + 0x128C) = 1;
    reqSlot = (Pkt *) (D_8017C970 + 0x128C - 0x3C);
    packet.b[0] = 0xFF;
    packet.b[1] = 1;
    packet.b[2] = 3;
    packet.b[3] = cmd;
    packet.b[4] = 0xFF;
    packet.b[5] = 0xFF;
    packet.b[6] = 0xFF;
    packet.b[7] = 0xFF;
    for (n = 0; n < gMaxControllers; n++) {
        *reqSlot = packet;
        reqSlot += 1;
    }
    *(u8 *) reqSlot = 0xFE;
}

