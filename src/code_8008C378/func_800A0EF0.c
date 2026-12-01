#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 __osCheckId(void *arg0);
s32 __osPfsRWInode(void *arg0, u16 *arg1, s32 arg2, s32 arg3);
typedef struct {
    u32 flags;
    u8 pad[0x5C];
    s32 firstDataPage;
    u8 pageCount;
} PfsHandle;

/* Counts the free blocks on a memory pak (block-table entries equal to 3) and
 * stores the free byte count (blocks << 8) in *freeBytes. Returns 0 on success,
 * 5 if the pak is not in use, 2 on a bad ID. */
s32 func_800A0EF0(PfsHandle *pak, s32 *freeBytes) {
    u16 buf[128];
    u32 i;
    s32 j;
    s32 start;
    u32 k;
    u32 count;
    s32 r;

    count = 0;
    if ((pak->flags & 1) == 0) {
        return 5;
    }
    if (__osCheckId(pak) == 2) {
        return 2;
    }
    i = 0;
    if (count < pak->pageCount) {
        do {
            k = i & 0xFF;
            r = __osPfsRWInode(pak, buf, 0, k);
            if (r != 0) {
                return r;
            }
            start = k ? 1 : pak->firstDataPage;
            for (j = start; j < 0x80; j++) {
                count += (buf[j] == 3);
            }
            i++;
        } while ((i & 0xFF) < pak->pageCount);
    }
    *freeBytes = count << 8;
    return 0;
}
