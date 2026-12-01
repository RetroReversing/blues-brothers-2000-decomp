#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 heapAlloc(s32);
void clearRscSlotTable(void);
extern s32 gFrameBufferLimits[2];
extern s32 gFrameBufferIndex;
extern s32 gFrameBuffers[2];

/* Allocates the two 320x240 16-bit frame buffers, sets each buffer's limit 1000 bytes before its end, and resets the buffer index. */ void func_8001EB70(void) {
    s32 bufferSize = 0x25800;

    gFrameBuffers[0] = heapAlloc(0x25800);
    gFrameBuffers[1] = heapAlloc(0x25800);
    gFrameBufferLimits[1] = gFrameBuffers[1] + bufferSize - 1000;
    gFrameBufferLimits[0] = gFrameBuffers[0] + bufferSize - 1000;
    gFrameBufferIndex = 0;
    clearRscSlotTable();
}

