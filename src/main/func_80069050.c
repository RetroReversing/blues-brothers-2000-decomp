#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; f32 w; } ObjP;

/* Classifies a drop point into zone 0-3 by its height (y) and its w value: 1 high, 0 low, 2 for low w, otherwise 3. */ s32 func_80069050(ObjP *point) {
    if (900.0f < point->y) {
        return 1;
    }
    if (point->y < -900.0f) {
        return 0;
    }
    if (point->w < -500.0f) {
        return 2;
    }
    return 3;
}

