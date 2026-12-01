#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Chan {
    u8 pad0[4];
    u8 *pdata;
    u8 pad8[4];
    s32 time;
    u8 pad10[0x34 - 0x10];
    s32 x34;
    s32 x38;
    s32 x3C;
    s32 x40;
    s32 handle;
    u8 pad48[0x74 - 0x48];
    s32 id;
    u8 pad78[0x9A - 0x78];
    u16 x9A;
    u8 pad9C[0xAA - 0x9C];
    u16 xAA;
    u16 xAC;
    u8 padAE[0xB7 - 0xAE];
    u8 xB7;
    u8 padB8[0xBB - 0xB8];
    u8 xBB;
    u8 padBC[0xD2 - 0xBC];
    u8 xD2;
    u8 xD3;
    u8 padD4[0x13C - 0xD4];
} Chan;

extern u8 *(*gSeqCmdHandlers[])(Chan *, u8 *);
void postSeqStartEvent(s32);
void chanStepModA(Chan *);
void chanStepModB(Chan *);
s32 seqStartChannels(void);
extern s32 gVoiceChannelCount;
extern Chan *gVoiceChannels;

/* Runs the bytecode of every channel with this id and the current handle until the stop marker opcode (0xAB, arg marker) or the end of data, then releases the handle. */
s32 func_8008D0CC(s32 seqId, s32 stopMarker)
{
    s32 handle;
    Chan *chan;
    s32 i;
    u8 *cur;
    u8 opcode;
    u8 ctrl;
    u8 lenByte;
    u8 *nextPtr;
    s32 len;
    u8 *afterLen;

    handle = seqStartChannels();
    chan = gVoiceChannels;
    for (i = 0; i < gVoiceChannelCount; i++, chan++) {
        if (chan->handle != handle || chan->id != seqId || chan->pdata == NULL) {
            continue;
        }
    next:
            cur = chan->pdata;
            opcode = *cur;
            if (opcode >= 0x80) {
                if (opcode == 0xAB && cur[1] == stopMarker) {
                    goto done;
                }
                chan->pdata = gSeqCmdHandlers[opcode & 0x7F](chan, cur + 1);
            } else {
                chan->pdata = cur + 1;
                if (chan->xD2 != 0) {
                    chan->pdata = cur + 2;
                    ctrl = cur[1];
                    chan->xBB = ctrl;
                    if (ctrl >= 0x80) {
                        chan->xBB = ctrl & 0x7F;
                        chan->xD2 = 0;
                        chan->xD3 = chan->xBB;
                    }
                } else {
                    chan->xBB = chan->xD3;
                }
                if (chan->xAC == 0 || chan->xB7 != 0) {
                    nextPtr = chan->pdata;
                    chan->xB7 = 0;
                    chan->pdata = nextPtr + 1;
                    lenByte = nextPtr[0];
                    if (lenByte < 0x80) {
                        chan->x9A = lenByte;
                    } else {
                        chan->pdata = nextPtr + 2;
                        chan->x9A = nextPtr[1] + ((lenByte & 0x7F) << 8);
                    }
                } else {
                    chan->x9A = chan->xAC;
                }
                chan->time += chan->x9A << 8;
            }
        if (chan->pdata != NULL) {
            goto next;
        }
    done:
        chan->x3C = chan->time;
        if (chan->pdata != NULL) {
            nextPtr = chan->pdata;
            len = nextPtr[2];
            afterLen = nextPtr + 3;
            if (len >= 0x80) {
                len &= 0x7F;
                len <<= 8;
                len |= nextPtr[3];
                afterLen = nextPtr + 4;
            }
            chan->xAA = 0;
            chan->x9A = len;
            chan->pdata = afterLen;
            chan->time -= len << 8;
        }
        chan->x40 = chan->time;
        if (chan->x38 != 0) {
            chanStepModA(chan);
        }
        if (chan->x34 != 0) {
            chanStepModB(chan);
        }
    }
    postSeqStartEvent(handle);
    return handle;
}
