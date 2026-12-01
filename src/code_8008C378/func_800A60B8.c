#include "decompdecomp_sync_2d4fb2974dade27a158a.h"
#line 1 "func.c"
/* Sends a reply to the host debugger: the 4-byte length word first, then the
 * body of `size` bytes, then flushes the I/O buffer. */
void func_800A60B8(KKHeader* reply, s32 size, s32 type) {
    s32 sent = 0;
    s32 len;
    reply->length = size;
    while (sent < 4) {
        sent += __osRdbSend((u8*)&size + sent, 4 - sent, 8);
    }
    sent = 0;
    len = size;
    reply->rev = 2;
    reply->type = type;
    while ((u32)sent < (u32)len) {
        sent += __osRdbSend((u8*)reply + sent, len - sent, 8);
    }
    __rmonIOflush();
}
