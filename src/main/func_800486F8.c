#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; } Pair8;
s32 debugPrintf();
extern char D_80007C78[];
extern s32 gLightCount;
extern Pair8 gLightList[];
/* Removes the light at index by shifting later entries down one slot; logs a debug message if index is out of range. */ void func_800486F8(s32 index) {
    s32 i;
    if (index >= gLightCount) {
        debugPrintf(D_80007C78);
    }
    for (i = index; i < gLightCount - 1; i++) { gLightList[i] = gLightList[i + 1]; }
    gLightCount -= 1;
}

