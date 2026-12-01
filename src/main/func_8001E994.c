#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* adapted from similar verified C in isPlayerNearSplinePoint in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
} Obj;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Pt;
extern Obj *gPlayerActor;
extern s32 gSplinePointCount[];
extern Pt *gSplineSrcPoints[];

/* Same as isPlayerNearSplinePoint, but with a 900-unit radius instead of 300. */ s32 func_8001E994(void) {
    s32 listIdx;
    s32 pointIdx;
    s32 playerX;
    s32 playerZ;
    s32 deltaX;
    s32 deltaZ;
    Pt *pt;

    playerX = gPlayerActor->x;
    playerZ = gPlayerActor->z;
    for (listIdx = 29; listIdx >= 0; listIdx--) {
        pt = gSplineSrcPoints[listIdx];
        if (pt != NULL) {
            for (pointIdx = 0; pointIdx < gSplinePointCount[listIdx]; pointIdx++, pt++) {
                deltaX = pt->x - playerX;
                deltaZ = pt->z - playerZ;
                if (deltaX * deltaX + deltaZ * deltaZ < 810000) {
                    return 1;
                }
            }
        } else {
            return 0;
        }
    }
    return 0;
}


