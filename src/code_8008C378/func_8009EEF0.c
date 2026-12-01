#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to sumBytes16 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009C30 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* Returns the sum of length bytes, kept to 16 bits; used as a simple checksum. */ u16 func_8009EEF0(u8 *data, s32 length) {
    s32 sum = 0;
    s32 index;
    for (index = 0; index < length; index++) {
        sum += *data++;
        sum &= 0xFFFF;
    }
    return sum;
}

