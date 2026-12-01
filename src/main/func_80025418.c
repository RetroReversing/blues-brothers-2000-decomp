#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Blk25418 {
    s32 size;
    s32 tag;
} Blk25418;
void heapInit(void *, s32);
void dumpHeapBlocks(s32);
void debugPrintf(void *);
extern s32 D_80001090;
extern s32 gCurrentSoundId;
extern s32 gHeapInitialized;
extern s32 gHeapUsedBytes;
extern s32 gHeapFreeBytes;
extern s32 *gHeapFirstBlock;
extern s32 D_801858A0;

/* Allocates size bytes from the heap by first-fit over the block list. Each
 * block has a size word and a tag word; the low bit of the size marks it as
 * free. Splits a free block when it is larger than needed. Returns NULL and
 * reports the failure if a corrupt block size is found. */
void *func_80025418(s32 size) {
    s32 *block;
    s32 *alloc;
    s32 freeFlag;
    s32 blockSize;
    s32 need;

    if (gHeapInitialized == 0) {
        gHeapInitialized = 1;
        heapInit(&D_801858A0, 0x803FFFF0);
    }
    size = (size + 7) & ~7;
    block = gHeapFirstBlock;
    gHeapUsedBytes += size;
    gHeapFreeBytes -= size;
    for (;;) {
        blockSize = block[0];
        freeFlag = blockSize & 1;
        blockSize &= ~1;

        if (blockSize < 0) {
            dumpHeapBlocks(blockSize);
            debugPrintf(&D_80001090);
            return NULL;
        }
        if (freeFlag) {
            if (blockSize == size) {
                block[0] = blockSize;
                block[1] = gCurrentSoundId;
                return block + 2;
            }
            if (blockSize >= size + 8) {
                alloc = block;
                block[0] = size;
                block[1] = gCurrentSoundId;
                block = (s32 *)((u8 *)block + (size + 8));
                block[0] = (blockSize - size - 8) | 1;
                block[1] = 0;
                return alloc + 2;

            }
        }
        block = (s32 *)((u8 *)block + (blockSize + 8));
    }
}
