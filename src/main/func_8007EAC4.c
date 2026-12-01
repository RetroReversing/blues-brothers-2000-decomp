#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ u8 pad10[0x54];
    /* 0x64 */ s32 f64;
    /* 0x68 */ s32 f68;
    /* 0x6C */ u8 pad6C[4];
    /* 0x70 */ s32 f70;
    /* 0x74 */ u8 pad74[0x20];
    /* 0x94 */ s32 f94;
    /* 0x98 */ u8 pad98[4];
    /* 0x9C */ void *f9C;
    /* 0xA0 */ u8 padA0[8];
    /* 0xA8 */ Obj *fA8;
    /* 0xAC */ u8 padAC[0x2C];
    /* 0xD8 */ void *fD8;
    /* 0xDC */ f32 fDC;
};
Obj *findActorByKey(s32, s32);
Obj *spawnImageEffect(s32);
Obj *spawnRingEffect(Obj *);
s32 advanceAnimFrame(Obj *);
void linkActorPair(Obj *, Obj *);
void actorTimeoutHandler();
void updateShockwaveHit();
void updateBouncingActor();
extern Obj *gGameState;
extern s32 D_80140228;

/* Steps the object's animation; when it finishes, sets up two timed effect objects and spawns a linked effect at each of the two marker actors (0x11F, 0x120) that has none yet. */ s32 func_8007EAC4(Obj *self) {
    s32 animDone;
    Obj *spawned;
    Obj *target;

    if (29.0f < self->fDC) {
        D_80140228 = 1;
    }
    advanceAnimFrame(self->fA8);
    animDone = advanceAnimFrame(self);
    if (animDone != 0) {
        spawnRingEffect(self)->f9C = updateShockwaveHit;
        spawned = spawnRingEffect(self);
        spawned->f68 = -1;
        spawned->f64 = 100;
        spawned->f9C = actorTimeoutHandler;
        spawned->fD8 = updateShockwaveHit;
        spawned = spawnRingEffect(self);
        spawned->f68 = -1;
        spawned->f64 = 200;
        spawned->f9C = actorTimeoutHandler;
        spawned->fD8 = updateShockwaveHit;
        target = findActorByKey(0x11F, 0);
        if (target != 0 && target->fA8 == 0) {
            spawned = spawnImageEffect(gGameState->f94);
            spawned->x = target->x;
            spawned->y = target->y;
            spawned->z = target->z;
            spawned->f9C = updateBouncingActor;
            spawned->f70 = gGameState->f70;
            linkActorPair(spawned, target);
            gGameState->f70++;
        }
        target = findActorByKey(0x120, 0);
        if (target != 0 && target->fA8 == 0) {
            spawned = spawnImageEffect(gGameState->f94);
            spawned->x = target->x;
            spawned->y = target->y;
            spawned->z = target->z;
            spawned->f9C = updateBouncingActor;
            spawned->f70 = gGameState->f70;
            linkActorPair(spawned, target);
            gGameState->f70++;
        }
    }
    return animDone;
}


