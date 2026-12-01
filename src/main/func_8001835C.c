#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void beginCameraSwap(s32);
s32 gameFlagOp(s32, s32);
void *findActorByKey(s32, s32);
void updateCameraModeIntro(void);

/* Once per scene, when game flag 0x19 is set, hands the camera to the intro actor (id 0x12D) and starts the camera swap. */ void func_8001835C(void *scene) {
    s32 pos[3] = { 0x947, -0x29C, 0x473 };
    void *introActor;

    if (*(s32 *)((s8 *)scene + 0x80) == 0 && gameFlagOp(0x100, 0x19) != 0) {
        introActor = findActorByKey(0x12D, 0);
        if (introActor != NULL) {
            *(void **)((s8 *)introActor + 0x9C) = updateCameraModeIntro;
            *(s32 *)((s8 *)introActor + 0x68) = 4;
            *(s32 *)((s8 *)introActor + 0x5C) = 0;
            beginCameraSwap(10);
        }
        *(s32 *)((s8 *)scene + 0x80) = 1;
    }
}

