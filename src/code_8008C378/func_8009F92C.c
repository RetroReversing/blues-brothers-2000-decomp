#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to __osPfsSelectBank in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 __osContRamWrite(s32, s32, s32, void *, s32);
/* Selects the controller pak bank: fills a 32-byte buffer with the bank byte (pfs+0x65) and writes it to pak address 0x400. */ s32 func_8009F92C(u8 *pfs) {
    u8 bankBuf[32];
    s32 idx;

    for (idx = 0; idx < 32; idx++) {
        bankBuf[idx] = pfs[0x65];
    }
    return __osContRamWrite(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8), 0x400, bankBuf, 0);
}
