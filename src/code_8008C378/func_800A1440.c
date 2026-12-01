#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to __osPfsGetOneChannelData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u8 D_80175D8E[];

/* Reads the 6-byte status entry for one channel from the controller-pak buffer at D_80175D8E+0x7E82. It stores the channel's flag in out[3]; when the flag is 0 it also copies the 16-bit value and the trailing byte into out. */
/* Reads the 6-byte status entry for one controller-pak channel: stores its flag in out[3], and when the flag is 0 also copies the 16-bit value and trailing byte into out. */ void func_800A1440(s32 channel, u8 *out) {
    struct { u8 b[6]; } entry;
    u8 *src;
    s32 i;
    u8 flag;

    src = D_80175D8E + 0x7E82;
    for (i = 0; i < channel; i++) {
        src++;
    }
    entry = *(typeof(entry) *)src;
    flag = (entry.b[1] & 0xC0) >> 4;
    out[3] = flag;
    if (flag == 0) {
        *(s16 *)out = (s16)(entry.b[3] | (entry.b[4] << 8));
        out[2] = entry.b[5];
    }
}

