#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 func_8009FEDC(u8 *, s32, s32, u8);

/* Declares a run of free pages for a new file in the controller pack, linking them
 * together in the page map. Returns an error code, or 0 on success. */
s32 func_8009FD10(u8 *pfs, u16 *pageMap, s32 maxPages, s32 *firstPageOut, u8 bank, s32 *pageCountOut, s32 *lastPageOut) {
    u8 zeroBuf[0x20];
    s32 result;
    s32 firstIdx;
    s32 idx;
    s32 prevIdx;
    s32 firstPage;
    s32 k;

    result = 0;
    firstIdx = 1;
    if (bank == 0) {
        firstIdx = *(s32 *)(pfs + 0x60);
    }
    idx = firstIdx;
    for (; idx < 0x80; idx++) {
        if (pageMap[idx] == 3) {
            break;
        }
    }
    if (idx == 0x80) {
        *firstPageOut = -1;
        return result;
    }
    for (k = 0x1F; k >= 0; k--) {
        zeroBuf[k] = 0;
    }
    *pageCountOut = 1;
    prevIdx = idx;
    firstPage = prevIdx;
    idx = prevIdx + 1;
    if (*pageCountOut < maxPages && idx < 0x80) {
        do {
            if (pageMap[idx] == 3) {
                u8 *p = (u8 *)(pageMap + prevIdx);
                p[0] = bank;
                p[1] = idx;
                result = func_8009FEDC(pfs, prevIdx, (s32)zeroBuf, bank & 0xFF);
                if (result != 0) {
                    return result;
                }
                (*pageCountOut)++;
                prevIdx = idx;
            }
            idx++;
        } while (*pageCountOut < maxPages && idx < 0x80);
    }
    *firstPageOut = firstPage;
    if (idx == 0x80 && *pageCountOut < maxPages) {
        *lastPageOut = prevIdx;
        return result;
    }
    {
        u16 *q = pageMap + prevIdx;
        *q = 1;
    }
    result = func_8009FEDC(pfs, prevIdx, (s32)zeroBuf, bank);
    *lastPageOut = 0;
    return result;
}
