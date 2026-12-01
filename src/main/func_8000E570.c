#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[4];
    s32 f14;
    u8 pad18[0x64];
    s32 f7C;
    u8 pad80[0x20];
    void (*fA0)(struct Obj *);
} Obj;
s32 tickActorTimerExpired(Obj *);
void chaserBeginChase(Obj *);
extern Obj *gPlayerActor;

/* Drops the chaser, speeding up its fall each frame; when its timer runs out it calls its end callback, and it starts the chase once the camera target is close. */ void func_8000E570(Obj *chaser) {
    s32 t;
    s32 q;
    s32 dz;
    s32 toTargetX;
    s32 toTargetY;

    if (tickActorTimerExpired(chaser) != 0) {
        chaser->fA0(chaser);
        return;
    }
    dz = chaser->f7C / 50;
    chaser->z -= dz;
    chaser->y -= dz / 2;
    chaser->f14 -= chaser->f7C;
    chaser->f7C += 0x80;
    toTargetX = gPlayerActor->x - chaser->x;
    dz = gPlayerActor->z - chaser->z;
    toTargetY = gPlayerActor->y - chaser->y;
    if (abs(toTargetX) < 19001 && abs(dz) < 19001 && abs(toTargetY) < 19001 && toTargetX * toTargetX + dz * dz + toTargetY * toTargetY <= 0x4203F) {
        chaserBeginChase(gPlayerActor);
    }
}

