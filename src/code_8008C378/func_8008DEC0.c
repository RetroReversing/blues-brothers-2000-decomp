#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 gEventQueueRead;
extern s32 gEventQueueWrite;
extern s32 gEventQueueSize;
extern s32 gEventQueueBuf;
void memmoveBytes(void *, void *, s32);

/* Copies one 8-byte event record into the event ring buffer; returns 0 without writing when the buffer is full. */ s32 func_8008DEC0(void *record) {
    s32 nextWrite;

    nextWrite = (gEventQueueWrite + 1) % gEventQueueSize;
    if (nextWrite == gEventQueueRead) {
        return 0;
    }
    memmoveBytes((void *)(gEventQueueBuf + gEventQueueWrite * 8), record, 8);
    gEventQueueWrite = nextWrite;
    return 1;
}

