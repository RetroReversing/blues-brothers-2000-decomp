#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    unsigned type : 6;
    unsigned length : 2;
    char buf[3];
} rdbPacket;
extern u8 rdbCmdBuf[12];
extern u32 rdbCmdLen;
extern u8 *__osRunningThread;
void rdbSend(u8 *s, u32 n);

static u32 string_to_u32(u8 *s) {
    u32 k;

    k = ((s[0] & 0xFF) << 0x18);
    k |= ((s[1] & 0xFF) << 0x10);
    k |= ((s[2] & 0xFF) << 0x8);
    k |= (s[3] & 0xFF);

    return k;
}

/* Remote debug server: appends the 3 payload bytes of each packet to the command
 * buffer. Command 2 sends the running thread's register block. Command 1 sends
 * a memory range given by a 4-byte address and a 4-byte length (big-endian). */
void func_800978C8(rdbPacket packet) {
    u32 i;
    u32 length;
    u8 *addr;

    for (i = 0; i < 3; i++) {
        rdbCmdBuf[rdbCmdLen++] = packet.buf[i];
    }

    if (rdbCmdBuf[0] == 2) {
        rdbSend(__osRunningThread + 0x20, 0x190);
        rdbCmdLen = 0;
    } else if (rdbCmdLen >= 9 && rdbCmdBuf[0] == 1) {
        addr = (u8 *)string_to_u32(&rdbCmdBuf[1]);
        length = string_to_u32(&rdbCmdBuf[5]);
        rdbSend(addr, length);
        rdbCmdLen = 0;
    }
}
