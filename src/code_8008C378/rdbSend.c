#include "common_local_source_158913791884.h"

typedef struct {
    unsigned type : 6;
    unsigned length : 2;
    char buf[3];
} rdbPacket;

u32 getCauseReg(void);
extern s32 D_800BB260;

/* Sends len bytes to the debug port in packets of up to 3 data bytes.
 * Waits on the Cause register handshake before and between packets. */
void rdbSend(u8 *data, u32 bytesLeft) {
    u32 chunk;
    u32 offset = 0;
    s32 ackAtEnd;
    rdbPacket packet;
    u32 k;

    if (!D_800BB260) {
        while (!(getCauseReg() & 0x2000)) {
        }
        *(vu32 *)0xC000000C = 0;
        while (getCauseReg() & 0x2000) {
        }
        ackAtEnd = 0;
    } else {
        ackAtEnd = 1;
    }
    while (bytesLeft != 0) {
        chunk = (bytesLeft < 4) ? bytesLeft : 3;
        packet.type = 12;
        packet.length = chunk;
        {
            u8 *src = &data[offset];

            for (k = 0; k < chunk; k++) {
                packet.buf[k] = src[k];
            }
        }
        bytesLeft -= chunk;
        offset += chunk;
        *(vu32 *)0xC0000000 = *(u32 *)&packet;
        if (bytesLeft != 0) {
            while (!(getCauseReg() & 0x2000)) {
            }
            *(vu32 *)0xC000000C = 0;
            while (getCauseReg() & 0x2000) {
            }
        }
    }
    if (ackAtEnd) {
        while (!(getCauseReg() & 0x2000)) {
        }
        *(vu32 *)0xC000000C = 0;
        while (getCauseReg() & 0x2000) {
        }
    }
}
