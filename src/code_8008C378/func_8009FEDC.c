#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 func_8009EB30(s32, s32, s32, void *, s32);
s32 func_8009F92C(u8 *);

/* Clears one page of a controller pak: selects the bank, writes the page's blocks from dataBuf, then deselects the bank. */
void func_8009FEDC(u8 *pfs, s32 page, s32 dataBuf, u8 bank) {
    s32 i;

    pfs[0x65] = bank;
    if (func_8009F92C(pfs) == 0) {
        for (i = 0; i < 8; i++) {
            if (func_8009EB30(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8),
                              ((page * 8) + i) & 0xFFFF, (void *)dataBuf, 0) != 0) {
                break;
            }
        }
        pfs[0x65] = 0;
        func_8009F92C(pfs);
    }
}
