#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s16 fixedCos(u16);
s16 fixedSin(u16);
s32 cameraGetMode(void);
s32 gameFlagOp(s32, s32);
s32 randomRange(s32, s32);
s32 randomAngleStep(void);
void updateDebrisParticle(void);

typedef struct ObjL {
    s32 f0;
    f32 x;
    f32 y;
    f32 z;
    s32 f10;
    s32 f14;
    u8 pad18[0x34 - 0x18];
    s32 f34;
    s32 f38;
    u8 pad3C[0x58 - 0x3C];
    s32 f58;
    u8 pad5C[0x9C - 0x5C];
    void (*f9C)(void);
    void (*fA0)(struct ObjL *);
    u8 padA4[0xB8 - 0xA4];
    s32 fB8;
} ObjL;

ObjL *findActorByKey(s32, ObjL *);
void setVelocityFromAngles(ObjL *, s32);
void syncActorPrevPos(ObjL *);
ObjL *spawnImageEffect(s32);

/* Spawns a burst of five debris effects around the actor, then runs the actor's end handler. */ void func_8000E874(ObjL *actor) {
    ObjL *effect;
    s32 i;
    s32 effectKind;
    s32 angle;

    effect = NULL;
    if (cameraGetMode() == 0x30 && gameFlagOp(0x100, 0x43) != 0) {
        actor->fA0(actor);
        return;
    }
    if (findActorByKey(0x109, effect) == NULL) {
        return;
    }
    effectKind = actor->fB8;
    for (i = 0; i < 5; i++) {
        effect = spawnImageEffect(effectKind);
        angle = randomAngleStep();
        effect->f10 = angle;
        effect->x = actor->x;
        angle &= 0xFFFF;
        effect->y = actor->y;
        effect->z = actor->z;
        effect->x += (f32)((fixedSin(angle) * 25) >> 12);
        effect->z += (f32)((fixedCos(angle) * 25) >> 12);
        effect->f38 = effect->f34 = randomRange(0x40, 0x80);
        effect->f14 = randomRange(0x2000, 0x3E80);
        setVelocityFromAngles(effect, randomRange(0x1F4, 0x3E8));
        effect->f0 = 0x10D;
        effect->f9C = updateDebrisParticle;
        effect->f58 = actor->f58;
        syncActorPrevPos(effect);
    }
    if (cameraGetMode() == 0x30) {
        gameFlagOp(0x200, 0x43);
    }
    actor->fA0(actor);
}

