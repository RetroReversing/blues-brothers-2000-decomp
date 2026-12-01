#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 *getImageAsset(void);
extern s32 *gImageAssetHeader;
/* Looks up the image asset, stores it as gImageAssetHeader, and walks its entry count (the loop has no body). */ void func_800242DC(void) {
    s32 **headerSlot; s32 *header; s32 entry; headerSlot = &gImageAssetHeader; *headerSlot = header = getImageAsset(); for (entry = 0; entry <= *header; entry++) { }
}

