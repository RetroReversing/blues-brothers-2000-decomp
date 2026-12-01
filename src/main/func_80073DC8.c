#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK integrateMotionPos(void *);                      /* extern */
M2C_UNK setVelocityFromAngles(void *, M2C_UNK);             /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */
M2C_UNK aimObjAtPoint(void *, s32 *);               /* extern */
M2C_UNK collectCollisionCells(f32 *, f32 *, M2C_UNK);       /* extern */
s32 queryBoxTriangleHits(f32, f32, f32, f32, f32, f32, s32); /* extern */
extern void *gCameraRig[];
extern s32 gCamSpeedScale;
extern void *gPlayerActor;

extern f32 D_80009174;
extern f32 D_80009178;
extern f32 D_8000917C;
extern f32 D_80009180;
extern f32 D_80009184;

/* Each frame, checks a box around the actor for collision cells and triggers the actor's callback on a hit or when its timer runs out; on first run it places the actor at the camera or its target. */ s32 func_80073DC8(void *actor, s32 followCamera) {
    s32 startPos[3];
    s32 t;
    void *camRig;
    s32 u;
    s32 one;
    f32 boxMin[3];
    f32 boxMax[3];

    if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
        M2C_FIELD(actor, s32 *, 0x7C) = 1;
        M2C_FIELD(actor, s32 *, 0x34) = M2C_FIELD(actor, s32 *, 0x34) * 3;
        M2C_FIELD(actor, s32 *, 0x38) = M2C_FIELD(actor, s32 *, 0x34);
        M2C_FIELD(actor, s32 *, 0x64) = 350;
        M2C_FIELD(actor, s32 *, 0x3C) = M2C_FIELD(actor, s32 *, 0x34);
        if (followCamera != 0) {
            startPos[0] = M2C_FIELD(gPlayerActor, f32 *, 4);
            startPos[1] = M2C_FIELD(gPlayerActor, f32 *, 8) + D_80009174;
            startPos[2] = M2C_FIELD(gPlayerActor, f32 *, 0xC);
            aimObjAtPoint(actor, startPos);
        } else {
            camRig = gCameraRig[0];
            M2C_FIELD(actor, f32 *, 4) = M2C_FIELD(camRig, f32 *, 4);
            M2C_FIELD(actor, f32 *, 8) = M2C_FIELD(camRig, f32 *, 8);
            M2C_FIELD(actor, f32 *, 0xC) = M2C_FIELD(camRig, f32 *, 0xC);
            M2C_FIELD(actor, s32 *, 0x14) = M2C_FIELD(camRig, s32 *, 0x14);
            M2C_FIELD(actor, s32 *, 0x10) = M2C_FIELD(camRig, s32 *, 0x10);
        }
        setVelocityFromAngles(actor, 200);
    }
    boxMin[0] = D_80009178;
    boxMin[1] = D_8000917C;
    boxMin[2] = D_80009178;
    boxMax[0] = D_80009180;
    boxMax[1] = D_80009184;
    boxMax[2] = D_80009180;
    boxMin[0] = M2C_FIELD(actor, f32 *, 4) + D_80009178;
    boxMax[0] = M2C_FIELD(actor, f32 *, 4) + D_80009180;
    boxMin[1] = M2C_FIELD(actor, f32 *, 8) + D_8000917C;
    boxMax[1] = M2C_FIELD(actor, f32 *, 8) + D_80009184;
    boxMin[2] = M2C_FIELD(actor, f32 *, 0xC) + D_80009178;
    boxMax[2] = M2C_FIELD(actor, f32 *, 0xC) + D_80009180;
    collectCollisionCells(boxMin, boxMax, 0);
    if (queryBoxTriangleHits(boxMin[0], boxMax[0], boxMin[1], boxMax[1], boxMin[2], boxMax[2], 0) != 0) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x9B);
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0xA0)(actor);
        return 1;
    }
    integrateMotionPos(actor);
    M2C_FIELD(actor, s32 *, 0x14) += gCamSpeedScale << 11;
    if (tickActorTimerExpired(actor) != 0) {
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0xA0)(actor);
        return 1;
    }
    return 0;
}

