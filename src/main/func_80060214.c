#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0x80];
    s32 x80;
    u8 pad84[0x9C - 0x84];
    void *x9C;
    u8 padA0[0xF0 - 0xA0];
    s32 xF0;
} Obj;

extern s32 enemyTakeHit(Obj *, s32);
extern void actorSetAnimIfChanged(Obj *, s32, s32);
extern void actorSetAnim(Obj *, s32, s32);
extern void playSpatialSound(s32, s32, Obj *);
extern s32 animStepKeys(Obj *);
extern void onAnimEndPickupReward(void);

/* Applies a hit to a pursuing enemy: a first hit starts the hurt animation, a fatal hit switches to the death handler and returns 1, and otherwise it plays the idle sound or resets the hurt flag when the animation ends. */ s32 func_80060214(Obj *pursuer) {
    s32 hitResult;

    hitResult = enemyTakeHit(pursuer, pursuer->x80);
    switch (hitResult) {
    case 1:
        pursuer->x80 = hitResult;
        actorSetAnimIfChanged(pursuer, 0x59, 0x100);
        pursuer->xF0 = 0xC0;
        break;
    case 2:
        pursuer->x9C = onAnimEndPickupReward;
        pursuer->xF0 = 0xFF;
        playSpatialSound(0x26, 0x1F4, pursuer);
        actorSetAnim(pursuer, 0x57, 0x100);
        return 1;
    }
    if (animStepKeys(pursuer) != 0) {
        if (pursuer->x80 != 0) {
            actorSetAnim(pursuer, 0x55, 0x100);
            pursuer->x80 = 0;
        } else {
            playSpatialSound(0x27, 0x1F4, pursuer);
        }
    }
    return 0;
}

