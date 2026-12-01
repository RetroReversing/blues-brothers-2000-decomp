#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_8004A0FC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Copies n bytes from src to dst, one byte at a time. Returns dst. */
/* Copies n bytes from src to dst one byte at a time and returns dst. */ u8 *func_800A680C(u8 *dst, u8 *src, s32 n) {
    s32 count;
    u8 *srcCursor;
    u8 *dstCursor;
    u8 byte;

    srcCursor = src;
    count = n;
    dstCursor = dst;
    if (count != 0) {
        do {
            byte = *srcCursor;
            srcCursor += 1;
            count -= 1;
            *dstCursor = byte;
            dstCursor += 1;
        } while (count != 0);
    }
    return dst;
}

