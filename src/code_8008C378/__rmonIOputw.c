#include "common_local_source_158913792074.h"

/* Same-name source lead: __rmonIOputw in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
/* Sends one 32-bit word to the debugger over the RDB link, looping until all four bytes are written. */ void __rmonIOputw(s32 word) {
    s32 bytesSent;
    char* bytes;
    bytesSent = 0;
    bytes = (char*)&word;
    do {
        register s32 recv = __osRdbSend(bytes + bytesSent, 4 - bytesSent, 8);
        bytesSent += recv;
    } while (bytesSent < 4);
}
