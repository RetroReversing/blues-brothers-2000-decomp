#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u8 pad[0x20]; s32 used; } Heap;
s32 loadSoundEffect(s32);
s32 lookupSoundBlockId(s32);
s32 heapAlloc(s32);
void heapShrinkBlock(s32, s32);
s32 loadRscResource(s32, s32);
s32 getRscSize(s32);
s32 buildModelDisplayList(s32, s32, s32, s32);
void debugPrintf(void *);
extern u8 D_80000F34[];
extern s32 gObjTriLists[];
extern s32 D_800F9878[];
extern s32 gImageEffectParams[];
extern Heap gCameraBlock;
extern s32 gImageEffectAssets[];

/* Loads an asset into a slot, or returns the slot it is already in; decoding happens into a heap block sized from the asset, and it reports if decoding runs past the allowed size. */ s32 func_80024130(s32 slot, s32 key, s32 decodeArg) {
    s32 lookupKey = key;
    s32 assetTag;
    s32 n;
    s32 *entry;
    s32 memBase;
    s32 dataSize;
    s32 alignedSize;
    s32 memEnd;
    s32 decodeEnd;
    s32 decodedLen;
    s32 buf[8];

    if (lookupSoundBlockId(lookupKey) != 0) {
        assetTag = loadSoundEffect(lookupKey);
        for (n = 0, entry = gImageEffectAssets; n < 502; n++, entry++) {
            if (*entry == assetTag) {
                return n;
            }
        }
    }
    memBase = heapAlloc(getRscSize(lookupKey) + 0xC800);
    dataSize = loadRscResource(lookupKey, memBase);
    gImageEffectAssets[slot] = loadSoundEffect(lookupKey);
    if (dataSize & 0x3F) {
        alignedSize = (dataSize & ~0x3F) + 0x40;
    } else {
        alignedSize = dataSize;
    }
    gImageEffectParams[slot] = memEnd = memBase + alignedSize;
    decodeEnd = buildModelDisplayList(decodeArg, slot, memBase, memEnd);
    D_800F9878[slot] = 0;
    gObjTriLists[slot] = 0;
    if (decodeEnd - memEnd > 0xC800) {
        debugPrintf(D_80000F34);
    }
    decodedLen = decodeEnd - memBase;
    heapShrinkBlock(memBase, decodedLen);
    gCameraBlock.used += decodedLen;
    return slot;
}

