#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x4;
    f32 x8;
    f32 xC;
    u8 pad10[0x64 - 0x10];
    s32 x64;
    u8 pad68[0xB8 - 0x68];
    s32 xB8;
} Obj;

typedef struct Range {
    s32 x;
    s32 y;
    s32 z;
} Range;

extern s32 tickActorTimerExpired(Obj *);
extern void playerTakeHit(Obj *);
extern Obj *gPlayerActor;
extern Range gPlatformMaxOffsets[];
extern Range gPlatformMinOffsets[];

/* If the camera target is within the platform's offset box and below its top edge, the target takes a hit and gets a 50-frame timer. */ void func_80013D5C(Obj *o) {
    Obj *p;
    s32 d;

    p = gPlayerActor;
    d = p->x4 - o->x4;
    if (d > 0 ? gPlatformMaxOffsets[o->xB8].x < d : d < gPlatformMinOffsets[o->xB8].x) {
        return;
    }
    d = p->xC - o->xC;
    if (d > 0 ? gPlatformMaxOffsets[o->xB8].z < d : d < gPlatformMinOffsets[o->xB8].z) {
        return;
    }
    if (tickActorTimerExpired(p) != 0 && p->x8 < o->x8 - 25.0f) {
        playerTakeHit(p);
        p->x64 = 50;
    }
}

