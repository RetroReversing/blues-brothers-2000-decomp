#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *findActorByKey(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK syncActorPrevPos(void *);                      /* extern */
extern void *gCameraRig;
extern M2C_UNK func_80023078;
extern M2C_UNK updateProximityHeight;

/* If the actor with key 0x11E exists, snaps the camera rig onto it and hands the camera over to updateProximityHeight, then parks handoffActor on the idle callback. */ /* If the actor with key 0x11E exists, snaps the camera rig onto it and hands the camera over to updateProximityHeight, then parks arg0 on the idle callback. */ void func_8007AB4C(void *handoffActor) {
    void *cameraRig;
    void *keyedActor;

    cameraRig = gCameraRig;
    M2C_FIELD(cameraRig, M2C_UNK **, 0x9C) = &updateProximityHeight;
    keyedActor = findActorByKey(0x11E, 0);
    if (keyedActor != NULL) {
        M2C_FIELD(cameraRig, f32 *, 4) = (f32) M2C_FIELD(keyedActor, f32 *, 4);
        M2C_FIELD(cameraRig, f32 *, 8) = (f32) M2C_FIELD(keyedActor, f32 *, 8);
        M2C_FIELD(cameraRig, f32 *, 0xC) = (f32) M2C_FIELD(keyedActor, f32 *, 0xC);
        syncActorPrevPos(cameraRig);
        M2C_FIELD(handoffActor, void **, 0x9C) = (void *) (&func_80023078 + 2);
    }
}

