#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Pos { u8 p0[4]; f32 x; f32 y; f32 z; } Pos;
typedef struct Cam { u8 p0[0xB8]; s32 fB8; u8 p1[0x28]; s32 fE4; } Cam;
typedef struct Obj Obj;
typedef void (*Fn)(Obj *);
struct Obj { u8 p0[0xA0]; Fn fA0; };
extern s16 fixedCos(s32);
extern Pos *spawnSpriteParticle(Cam *);
extern s32 getImageEffectParam(s32);
extern s32 randomAngleStep();
extern void actorSetVelocityFromYaw(Pos *, s32);
extern s32 tickActorTimerExpired();
extern s16 fixedSin(s32);
extern s32 D_800B8370;
extern Cam *gPlayerActor;

/* When the burst actor's timer runs out, shakes the camera target and throws a ring of eight sprite particles outward around it, then runs the actor's end callback. */ void func_80071300(Obj *actor) {
    s32 i;
    s32 angle;
    Pos *particle;

    if (tickActorTimerExpired(actor) != 0) {
        if (gPlayerActor != NULL) {
            i = 0;
            gPlayerActor->fB8 = D_800B8370;
            gPlayerActor->fE4 = getImageEffectParam(D_800B8370);
            do {
                i += 1;
                angle = randomAngleStep();
                particle = spawnSpriteParticle(gPlayerActor);
                angle = angle & 0xFFFF;
                particle->y = particle->y + 150.0f;
                particle->x = particle->x + (f32) ((s32) (fixedSin(angle) * 0x19) >> 0xD);
                particle->z = particle->z + (f32) ((s32) (fixedCos(angle) * 0x19) >> 0xD);
                actorSetVelocityFromYaw(particle, 0x190);
            } while (i < 8);
        }
        actor->fA0(actor);
    }
}

