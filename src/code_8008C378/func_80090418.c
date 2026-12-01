#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */

/* One entry in the DMA cache list: a refcounted, doubly linked node. */
typedef struct DmaCacheEntry {
    struct DmaCacheEntry *prev;
    struct DmaCacheEntry *next;
    s32 refCount;
} DmaCacheEntry;

extern DmaCacheEntry *dmaCacheHead;
extern DmaCacheEntry *dmaFreeList;
extern s32 dmaMsgCount;
extern M2C_UNK dmaMsgQueue;

/* Drains pending DMA completion messages, then drops one reference from each
 * cache entry. Entries whose count reaches zero are unlinked from the cache
 * and pushed onto the free list. */
void func_80090418(void) {
    M2C_UNK msg;
    s32 pending;
    s32 refCount;
    DmaCacheEntry *entry;
    DmaCacheEntry *next;
    DmaCacheEntry *prev;
    DmaCacheEntry *freeTop;

    if (dmaMsgCount != 0) {
        do {
            osRecvMesg(&dmaMsgQueue, &msg, 0);
            pending = dmaMsgCount - 1;
            dmaMsgCount = pending;
        } while (pending != 0);
    }
    entry = dmaCacheHead;
    if (entry != NULL) {
        do {
            refCount = entry->refCount - 1;
            entry->refCount = refCount;
            if (refCount == 0) {
                next = entry->next;
                if (next != NULL) {
                    next->prev = entry->prev;
                }
                prev = entry->prev;
                if (prev != NULL) {
                    prev->next = entry->next;
                } else {
                    dmaCacheHead = entry->next;
                }
                freeTop = dmaFreeList;
                entry->prev = NULL;
                dmaFreeList = entry;
                entry->next = freeTop;
                entry = next;
            } else {
                entry = entry->next;
            }
        } while (entry != NULL);
    }
}

