#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
u32 __osRdbSend(u8 *buf, u32 size, u32 type);

/* Sends the faulted thread's 0x1B0-byte register context to the debugger over the RDB link. */ void func_800A3610(void *threadCtx) {
    volatile float f;
    u8 *bytes;
    u32 sentBytes = 0;

    f = 0.0f;

    bytes = (u8 *)threadCtx;
    while (sentBytes < 0x1B0) {
        sentBytes += __osRdbSend(bytes + sentBytes, 0x1B0 - sentBytes, 2);
    }
}



