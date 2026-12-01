#include "decompdecomp_sync_2a1a59e548db40b78db7.h"
#line 1 "func.c"
/* Same-name source lead: __rmonIOputw in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
/* Sends one 32-bit word to the debugger over the RDB link, looping until all four bytes are written. */ void func_800A36A8(s32 word) {
    s32 bytesSent;
    char* bytes;
    bytesSent = 0;
    bytes = (char*)&word;
    do {
        register s32 recv = __osRdbSend(bytes + bytesSent, 4 - bytesSent, 8);
        bytesSent += recv;
    } while (bytesSent < 4);
}

