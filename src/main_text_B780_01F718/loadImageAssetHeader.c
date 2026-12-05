#include "common.h"

s32 *getImageAsset(void);
extern s32 *gImageAssetHeader;
/* Looks up the image asset, stores it as gImageAssetHeader, and walks its entry count (the loop has no body). */ void loadImageAssetHeader(void) {
    s32 **headerSlot; s32 *header; s32 entry; headerSlot = &gImageAssetHeader; *headerSlot = header = getImageAsset(); for (entry = 0; entry <= *header; entry++) { }
}
