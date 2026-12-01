#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj { char pad[0x1C]; f32 y; } Obj;
typedef struct Act { char pad[0xDC]; f32 y; Obj *obj; } Act;
void animSampleKeys(Obj *, f32);
extern s32 gCamSpeedScale;
extern s32 gAnimStepCount;

/* Advances the global step counter and samples the actor's object key animation half a speed step lower. Copies the new Y to the actor and returns 1 if the object moved down, 0 otherwise. */
s32 func_800430F4(Act *actor) {
    s32 stepCount, speedScale, moved;
    f32 startY, targetY, oldY, newY;
    Obj *obj;

    obj = actor->obj;
    if (obj != 0) {
        stepCount = gAnimStepCount;
        speedScale = gCamSpeedScale;
        startY = obj->y;
        gAnimStepCount = stepCount + 1;
        targetY = startY + (f32)(speedScale / 2);
        oldY = obj->y;
        animSampleKeys(obj, targetY);
        newY = obj->y;
        moved = 1;
        actor->y = newY;
        if (!(newY < oldY)) moved = 0;
    } else {
        moved = 0;
    }
    return moved;
}
