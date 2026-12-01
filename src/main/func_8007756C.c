#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    s32 f10;
    u8 pad14[0x58];
    s32 f6C;
    u8 pad70[0x18];
    s32 f88;
    u8 pad8C[0x14];
    void (*fA0)(struct Obj *);
    u8 padA4[0x18];
    s32 fBC;
    u8 padC0[0x1C];
    f32 fDC;
} Obj;
f32 actorDistToCamTarget(Obj *, s32 *);
Obj *findActorByKey(s32, s32);
s32 animStepKeys(Obj *);
void spawnActorImageEffect(Obj *);
float sqrtf(float);

/* Updates a tracked actor each frame: returns 2 when the camera target is close, 3 when near the trigger actor (calling its callback), 1 when its loop count is exhausted, otherwise 0; spawns an image effect once it is high enough. */ s32 func_8007756C(Obj *actor) {
    Obj *trigger;
    f32 offX;
    f32 offY;
    f32 offZ;

    if (actorDistToCamTarget(actor, &actor->f10) < 490.0f) {
        return 2;
    }
    trigger = findActorByKey(0x121, 0);
    if (trigger != NULL) {
        offX = trigger->x - actor->x;
        offY = trigger->y - actor->y;
        offZ = trigger->z - actor->z;
        if (sqrtf(offX * offX + offY * offY + offZ * offZ) < 300.0f) {
            trigger->fA0(trigger);
            return 3;
        }
    }
    if (animStepKeys(actor)) {
        actor->f6C = 0;
        actor->f88++;
    }
    if (actor->fBC / 2 + 1 < actor->f88) {
        return 1;
    }
    if (actor->fDC > 20.0f && actor->f6C == 0) {
        actor->f6C = 1;
        spawnActorImageEffect(actor);
    }
    return 0;
}

