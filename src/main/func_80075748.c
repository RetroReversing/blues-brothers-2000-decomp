#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#define F(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void *findActorByKey(s32, void *);
void toggleActorVisibility(void *);
f32 actorDistToCamTarget(void *, s32);
s32 tickActorTimerExpired(void *);
s32 checkCamTargetCue(void *);
void actorSetAnimIfChanged(void *, s32, s32);
void updateCameraAimAtTarget();
void func_80023078();
void updateTruckExit();
extern void *gCameraRig;
extern void *gPlayerActor;

/* Per-frame truck logic: once its two paired actors exist it takes over the camera, and while the truck is near the camera target it runs its scene-start animation and camera hand-off. */ void func_80075748(void *truck) {
    void *actorA;
    void *actorB;
    void *cam;

    if (F(truck, s32 *, 0x7C) == 0) {
        actorA = findActorByKey(0x11E, NULL);
        actorB = findActorByKey(0x11F, NULL);
        if (actorA != NULL && actorB != NULL) {
            toggleActorVisibility(actorA);
            F(truck, s32 *, 0x7C) = 1;
        }
    }
    if (!(actorDistToCamTarget(truck, 0) > 200.0f) && tickActorTimerExpired(truck) != 0) {
        F(truck, s32 *, 0x64) = 0;
        if (findActorByKey(0x144, NULL) != NULL && checkCamTargetCue(truck) != 0) {
            F(truck, s32 *, 0x64) = 200;
            actorA = findActorByKey(0x121, NULL);
            if (actorA != NULL) {
                f32 z;
                cam = gCameraRig;
                F(cam, f32 *, 4) = F(actorA, f32 *, 4);
                F(cam, f32 *, 8) = F(actorA, f32 *, 8);
                z = F(actorA, f32 *, 0xC);
                F(cam, void **, 0x9C) = updateCameraAimAtTarget;
                F(cam, void **, 0xA8) = truck;
                F(cam, f32 *, 0xC) = z;
            }
            actorSetAnimIfChanged(gPlayerActor, 0xF, 0x100);
            F(gPlayerActor, void **, 0x9C) = (void *)((s8 *)func_80023078 + 8);
            F(truck, void **, 0x9C) = updateTruckExit;
        }
    }
}

