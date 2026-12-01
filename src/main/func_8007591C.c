#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 cameraGetMode(void *);
void chaserBeginChase(void *);
extern void *gCameraRig;
extern void *gPlayerActor;
extern s32 updateCameraOrbitMode;

typedef struct {
    s32 unk0;
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x8C];
    s32 *unk9C;
} Obj;

/* Camera fall handling: when the player drops below orbitHeight the camera rig follows them and switches to orbit mode; when they fall below chaseHeight in state 3 the chase begins. */ void func_8007591C(s32 chaseHeight, s32 orbitHeight) {
    s32 camMode;

    if (((Obj *)gPlayerActor)->y < orbitHeight && ((Obj *)gCameraRig)->unk9C != &updateCameraOrbitMode) {
        ((Obj *)gCameraRig)->x = ((Obj *)gPlayerActor)->x;
        ((Obj *)gCameraRig)->z = ((Obj *)gPlayerActor)->z;
        camMode = cameraGetMode(gCameraRig);
        if (camMode == 9 || camMode == 0x11) {
            ((Obj *)gCameraRig)->y = 1000.0f;
        } else {
            ((Obj *)gCameraRig)->y = -1000.0f;
        }
        ((Obj *)gCameraRig)->unk9C = &updateCameraOrbitMode;
    }
    if (((Obj *)gPlayerActor)->y < chaseHeight && ((Obj *)gPlayerActor)->unk0 == 3) {
        chaserBeginChase(gPlayerActor);
    }
}

