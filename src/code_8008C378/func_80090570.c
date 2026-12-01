#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct OSMesgQueue OSMesgQueue;
typedef struct OSPiHandle OSPiHandle;
typedef struct {
    u16 type;
    u8 pri;
    u8 status;
    OSMesgQueue *retQueue;
} OSIoMesgHdr;
typedef struct {
    OSIoMesgHdr hdr;
    void *dramAddr;
    u32 devAddr;
    u32 size;
    OSPiHandle *piHandle;
} OSIoMesg;
s32 osEPiStartDma(OSPiHandle *, OSIoMesg *, s32);

typedef struct DmaBlock {
    struct DmaBlock *prev;
    struct DmaBlock *next;
    s32 state;
    u32 addr;
    void *buf;
} DmaBlock;

extern u32 D_8017B254;
extern DmaBlock *dmaCacheHead;
extern DmaBlock *dmaFreeList;
extern OSIoMesg *dmaMsgs;
extern u32 dmaBlockSize;
extern s32 dmaMsgCount;
extern OSMesgQueue dmaMsgQueue;
extern OSPiHandle *cartPiHandle;
extern OSPiHandle *ddPiHandle;

/* Returns the cache block that holds the ROM range starting at addr. If the
 * range is not cached, takes a free block, queues a DMA for it and returns it.
 * Addresses in the 0xFF000000 range come from the 64DD device. */
DmaBlock *func_80090570(u32 addr, s32 len) {
    OSPiHandle *handle;
    DmaBlock *n;
    DmaBlock *prev;
    DmaBlock *freeBlock;
    OSIoMesg *msg;
    u32 end;

    if ((addr & 0xFF000000) == 0xFF000000) {
        handle = ddPiHandle;
        addr &= 0xFFFFFF;
        addr += 0x140000;
    } else {
        if (D_8017B254 & 1) {
            return 0;
        }
        handle = cartPiHandle;
    }
    end = addr + len;
    prev = 0;
    for (n = dmaCacheHead; n != 0; n = n->next) {
        if (addr < n->addr) {
            break;
        }
        if (n->addr + dmaBlockSize >= end) {
            return n;
        }
        prev = n;
    }
    freeBlock = dmaFreeList;
    if (freeBlock == 0) {
        return dmaCacheHead;
    }
    dmaFreeList = freeBlock->next;
    if (prev != 0) {
        freeBlock->next = prev->next;
        if (freeBlock->next != 0) {
            freeBlock->next->prev = freeBlock;
        }
        freeBlock->prev = prev;
        prev->next = freeBlock;
    } else {
        freeBlock->prev = 0;
        freeBlock->next = dmaCacheHead;
        if (dmaCacheHead != 0) {
            dmaCacheHead->prev = freeBlock;
        }
        dmaCacheHead = freeBlock;
    }
    freeBlock->addr = addr & ~1;
    freeBlock->state = 2;
    msg = &dmaMsgs[dmaMsgCount++];
    msg->hdr.pri = 0;
    msg->hdr.retQueue = &dmaMsgQueue;
    msg->dramAddr = freeBlock->buf;
    msg->devAddr = freeBlock->addr;
    msg->size = dmaBlockSize;
    osEPiStartDma(handle, msg, 0);
    return freeBlock;
}
