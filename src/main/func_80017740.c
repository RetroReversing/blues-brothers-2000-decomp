#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[0x8C];
    void *f9C;
    u8 padA0[0x50];
    s32 fF0;
} Obj;
extern Obj *gPlayerActor;
typedef struct { s32 a; s32 arr[7]; s32 idx; } S0E0; extern S0E0 gStageClock;
Obj *spawnCollectEffect(Obj *);
void playPickupSound(void);
void setPlayerDefaultTimer(void);
void updatePickupCollectAnim(void);
void runPickupCallback(void);

/* If a pickup is close to the camera target, counts it as collected (every 100th pickup spawns a collect effect), then marks it collected and runs its collect callbacks. */ void func_80017740(Obj *pickup) {
    s32 dx;
    s32 dz;
    s32 dy;

    dx = pickup->x - gPlayerActor->x;
    dz = pickup->z - gPlayerActor->z;
    dy = pickup->y - gPlayerActor->y;
    if (abs(dx) < 180 && abs(dy) < 360 && abs(dz) < 180) {
        gStageClock.arr[gStageClock.idx]++;
        if (gStageClock.arr[gStageClock.idx] % 100 == 0) {
            spawnCollectEffect(gPlayerActor)->f9C = updatePickupCollectAnim;
        }
        pickup->fF0 = 0xFF;
        pickup->f9C = runPickupCallback;
        playPickupSound();
        setPlayerDefaultTimer();
    }
}

