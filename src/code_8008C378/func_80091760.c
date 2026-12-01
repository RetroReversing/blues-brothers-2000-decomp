#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 mode;
    u32 marker;
} InflState91760;

typedef struct {
    u8 *next_in;
    u32 avail_in;
    u32 total_in;
    u8 *next_out;
    u32 avail_out;
    u32 total_out;
    char *msg;
    InflState91760 *state;
} ZStream91760;

s32 inflateReset(ZStream91760 *);
extern u8 inflateSyncMarker[];

/* Scans input for the 00 00 FF FF sync marker after a bad stream, then resets the inflater so decoding can resume there. */
s32 func_80091760(ZStream91760 *strm) {
    u32 remaining;
    u8 *in;
    u32 matched;
    u32 savedTotalIn, savedTotalOut;

    if (strm == NULL || strm->state == NULL)
        return -2;
    if (strm->state->mode != 13) {
        strm->state->mode = 13;
        strm->state->marker = 0;
    }
    if ((remaining = strm->avail_in) == 0)
        return -5;
    in = strm->next_in;
    matched = strm->state->marker;

    while (remaining && matched < 4) {
        if (*in == inflateSyncMarker[matched])
            matched++;
        else if (*in)
            matched = 0;
        else
            matched = 4 - matched;
        in++, remaining--;
    }

    strm->total_in += in - strm->next_in;
    strm->next_in = in;
    strm->avail_in = remaining;
    strm->state->marker = matched;

    if (matched != 4)
        return -3;
    savedTotalIn = strm->total_in;
    savedTotalOut = strm->total_out;
    inflateReset(strm);
    strm->total_in = savedTotalIn;
    strm->total_out = savedTotalOut;
    strm->state->mode = 7;
    return 0;
}
