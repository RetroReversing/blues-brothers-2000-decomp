#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct ObjTri {
    char pad0[6];
    u8 flags;
    char pad7;
} ObjTri;

extern s32 gObjTriDirty;
extern ObjTri *gObjTriLists[];
extern s32 gObjTriCounts[];

/* Clears bits 2 and 3 of the flags byte on every triangle record in each object's tri list, then clears the dirty flag. Does nothing when gObjTriDirty is 0. */
void func_80048F5C(void) {
    s32 objIndex;
    s32 triIndex;

    if (gObjTriDirty > 0) {
        for (objIndex = 0; objIndex < 0x1F6; objIndex++) {
            if (gObjTriLists[objIndex] != NULL) {
                for (triIndex = 0; triIndex < gObjTriCounts[objIndex]; triIndex++) {
                    gObjTriLists[objIndex][triIndex].flags &= 0xF3;
                }
            }
        }
        gObjTriDirty = 0;
    }
}
