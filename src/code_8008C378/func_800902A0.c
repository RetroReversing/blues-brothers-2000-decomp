#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct DmaBuf {
    struct DmaBuf *f0;
    struct DmaBuf *f4;
    s32 f8;
    s32 fC;
    s32 f10;
} DmaBuf;
s32 osCartRomInit(void);
s32 audioHeapAlloc(s32);
void audioMemset(DmaBuf *, s32, s32);
void osCreateMesgQueue(void *, s32, s32);
s32 getDmaReadFunction(void);
extern s32 dmaCacheHead;
extern DmaBuf *dmaFreeList;
extern DmaBuf *dmaBlockPool;
extern s32 dmaMsgs;
extern s32 D_8017B2A0;
extern s32 dmaBlockSize;
extern s32 dmaMsgCount;
extern u8 dmaMsgQueue[];
extern s32 cartPiHandle;

/* Sets up the DMA block pool: allocates blockCount blocks, each with its own bufSize buffer, links them into the free list, and creates the DMA message queue. Returns the DMA read function. */ void *func_800902A0(s32 blockCount, s32 bufSize) {
    s32 i;

    cartPiHandle = osCartRomInit();
    dmaMsgs = audioHeapAlloc(blockCount * 48);
    D_8017B2A0 = audioHeapAlloc(blockCount * 8);
    dmaBlockPool = (DmaBuf *)audioHeapAlloc(blockCount * sizeof(DmaBuf));
    audioMemset(dmaBlockPool, 0, blockCount * sizeof(DmaBuf));
    for (i = 0; i < blockCount - 1; i++) {
        dmaBlockPool[i].f4 = &dmaBlockPool[i] + 1;
        dmaBlockPool[i + 1].f0 = &dmaBlockPool[i];
        dmaBlockPool[i].f10 = audioHeapAlloc(bufSize);
        dmaBlockPool[i].fC = -1;
    }
    dmaBlockPool[i].f10 = audioHeapAlloc(bufSize);
    dmaBlockPool[i].fC = -1;
    dmaBlockSize = bufSize;
    dmaMsgCount = 0;
    dmaCacheHead = 0;
    dmaFreeList = dmaBlockPool;
    osCreateMesgQueue(dmaMsgQueue, D_8017B2A0, blockCount * 2);
    return getDmaReadFunction;
}

