#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 a;
    s32 b;
} Pair;

extern void cartReadWord(void *, s32 *);
extern void swapWordBytes(void *);
extern void debugPrintf(char *, ...);
extern void *heapAlloc(s32);
extern void dmaRomToRam(void *, void *, s32);
extern char D_800010E0[];
extern s32 rscTableLoaded;
extern s32 rscFileCount;
extern Pair *rscFileTable;
extern u8 rscData[];

/* Once, reads the .RSC file table from rscData, checks it fits the table limit, copies it to the heap, and relocates each entry's offset to the loaded data. */ void func_800258E4(void) {
    s32 fileCount;
    s32 index;
    Pair *table;

    if (rscTableLoaded == 0) {
        cartReadWord(rscData, &fileCount);
        swapWordBytes(&fileCount);
        if (fileCount >= 0xED9) {
            debugPrintf(D_800010E0, fileCount, 0xED8);
        }
        table = heapAlloc(fileCount * 8);
        rscFileTable = table;
        dmaRomToRam(rscData + 8, table, fileCount * 8);
        for (index = 0; index < fileCount; index++) {
            swapWordBytes(&rscFileTable[index].a);
            swapWordBytes(&rscFileTable[index].b);
            rscFileTable[index].a += (s32)rscData;
        }
        rscTableLoaded = 1;
        rscFileCount = fileCount;
    }
}

