#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 __osPfsSelectBank(void);
s32 __osContRamRead(s32, s32, s32, u8 *);

/* Checks the controller pak ID block: clears a pending flag and retries the bank select, then reads the 32-byte ID block and compares it with the copy at offset 0xC. Returns 0 when they match, 2 when they differ. */
s32 func_8009F590(u8 *pfs)
{
    u8 idBuf[0x20];
    s32 ret;
    s32 i;
    u8 *src;

    if (pfs[0x65] != 0) {
        pfs[0x65] = 0;
        ret = __osPfsSelectBank();
        if (ret != 0) return ret;
    }
    ret = __osContRamRead(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8), 1, idBuf);
    if (ret == 0) goto compare;
    if (ret != 2) return ret;
    ret = __osContRamRead(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8), 1, idBuf);
    if (ret != 0) return ret;
compare:
    for (i = 0, src = idBuf; i < 0x20; i++, src++) {
        u8 *cur = pfs + i;
        if (cur[0xC] != *src) return 2;
    }
    return 0;
}
