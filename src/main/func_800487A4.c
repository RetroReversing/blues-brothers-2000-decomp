#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 debugPrintf();
extern char D_80007CA0[];
extern s32 gLightCount;
extern s32 gLightList;
/* Returns the index of the light whose id matches lightId in gLightList. If no light matches, it warns and returns the light count. */
s32 func_800487A4(s32 lightId, s32 limitArg) {
    char *entry;
    s32 limit;
    s32 index;
    s32 lookupResult;

    limit = limitArg;
    index = 0;
    if (gLightCount > 0) {
        limit = gLightCount;
        entry = &gLightList;
loop_2:
        if (lightId != *(s32 *)entry) {
            index += 1;
            entry += 8;
            if (index >= limit) {

            } else {
                goto loop_2;
            }
        }
        lookupResult = index;
        if (index >= gLightCount) {
            goto block_6;
        }
    } else {
block_6:
        debugPrintf(D_80007CA0, limit);
        lookupResult = index;
    }
    return index;
}

