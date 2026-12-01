#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u8 data[0x20]; } PfsState;
s32 osPfsFileState(void *, s32, PfsState *);
s32 osPfsFreeBlocks(void *, s32 *);
s32 osPfsInitPak(void *, void *, s32);
s32 osPfsIsPlug(void *, u8 *);
s32 osPfsNumFiles(void *, s32 *, s32 *);
extern s32 gPakInitWarning;
extern s32 gPakInitError;
extern s32 gPakFilesUsed;
extern s32 gPakFreeBlocks;
extern u8 gPakFlags;
extern u8 gPfsMesgQueue[];
extern s32 gSlotEmpty[];
extern u8 gPakFs[];
extern PfsState gPfsFileState[];

/* Checks the controller-1 memory pak: when reinit is set it re-initialises the pak first, then records how many file slots exist and each slot's file state and the free block count; returns 1 if the pak is usable. */ s32 func_80026848(s32 reinit) {
    s32 maxFiles;
    s32 result;
    s32 slot;

    maxFiles = 0x10;
    osPfsIsPlug(gPfsMesgQueue, &gPakFlags);
    if (reinit != 0) {
        gPakInitError = 0;
        result = osPfsInitPak(gPfsMesgQueue, gPakFs, 0);
        if (result == 10 || result == 11) {
            if (result == 10) {
                gPakInitWarning = 1;
            } else {
                gPakInitWarning = 0;
            }
            gPakFlags &= 0xFE;
            return 0;
        }
        gPakInitWarning = 0;
        gPakInitError = 1;
    }
    result = osPfsNumFiles(gPakFs, &maxFiles, &gPakFilesUsed);
    if (result != 0) {
        if (result == 2) {
            return 0;
        }
    }
    for (slot = 0; slot < 0x10; slot++) {
        gSlotEmpty[slot] = osPfsFileState(gPakFs, slot, &gPfsFileState[slot]);
    }
    result = osPfsFreeBlocks(gPakFs, &gPakFreeBlocks);
    if (result != 0) {
        if (result == 2) {
            return 0;
        }
    }
    return 1;
}

