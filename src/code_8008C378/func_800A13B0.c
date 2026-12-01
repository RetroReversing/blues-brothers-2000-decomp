#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to __osPfsRequestOneChannel in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osPfsRequestOneChannel in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 D_8017DC4C;
extern s8 gContMode;

typedef struct {
    s8 a;
    s8 b;
    s8 c;
    s8 d;
    s8 e;
    s8 f;
} Pack6;

/* Writes one controller-pak request into the PIF RAM buffer: zeroes zero_count
 * bytes, then the 6-byte command header (1, 3, 0, 0xFF, 0xFF, 0xFF), then the
 * 0xFE terminator. The word at PIF offset 0x3C is set to 1 as the request flag. */
/* Writes one controller-pak request into the PIF RAM buffer: zeroes zeroCount bytes, then the 6-byte command header (1, 3, 0, 0xFF, 0xFF, 0xFF), then the 0xFE terminator, and sets the request flag word at PIF offset 0x3C to 1. */ void func_800A13B0(s32 zeroCount) {
    s32 i;
    Pack6 header;
    Pack6 *pifCursor;
    s32 *requestFlag;
    u8 fillByte;
    s8 pad[8];

    requestFlag = &D_8017DC4C;
    pifCursor = (Pack6 *)((s8 *)requestFlag - 0x3C);
    i = 0;
    *requestFlag = 1;
    header.a = 1;
    header.b = 3;
    gContMode = 0;
    header.c = 0;
    fillByte = 0xFF;
    header.d = fillByte;
    header.e = fillByte;
    header.f = fillByte;
    if (zeroCount > 0) {
        do {
            *(s8 *)pifCursor = 0;
            i++;
            pifCursor = (Pack6 *)((s8 *)pifCursor + 1);
        } while (i < zeroCount);
    }
    *pifCursor = header;
    ((u8 *)pifCursor)[6] = 0xFE;
}

