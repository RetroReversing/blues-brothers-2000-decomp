#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct O187D8 {
    s32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 pad1C[0x9C - 0x1C];
    void (*f9C)(void);
    void (*fA0)(struct O187D8 *);
} O187D8;
O187D8 *findCameraSwapTarget(s32);
O187D8 *findActorByKey(s32, s32);
f32 getCameraTargetDist(O187D8 *, f32, s32);
extern O187D8 *gCameraRig;
extern O187D8 *gPlayerActor;
void updateCameraView(void);
void updateCameraOrbitMode(void);

/* When the actor is within 300 units of the camera target and the target sits
 * below it, copies the follow position from the nearby camera actors into the
 * camera rig and target, then runs the actor's own update callback. */
void func_800187D8(O187D8 *actor) {
    O187D8 *source;
    O187D8 *rig;
    f32 dist;

    dist = getCameraTargetDist(actor, 300.0f, 0);
    actor->f0 = 0x10D;
    if (dist < 300.0f) {
        if (gPlayerActor->f8 < actor->f8 - 100.0f) {
            source = findActorByKey(0x11E, 0);
            if (source != NULL) {
                gPlayerActor->f4 = source->f4;
                gPlayerActor->f8 = source->f8;
                gPlayerActor->fC = source->fC;
            }
            source = findCameraSwapTarget(1);
            if (source != NULL) {
                rig = gCameraRig;
                rig->f4 = source->f4;
                rig->f8 = source->f8;

                rig->fC = source->fC;
                rig->f9C = updateCameraOrbitMode;

                rig->f10 = source->f10;
                rig->f14 = source->f14;
                rig->f18 = source->f18;
                rig->f9C = updateCameraView;

            }
            actor->fA0(actor);
        }
    }
}
