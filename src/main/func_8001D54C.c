#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct ObjE ObjE;
struct ObjE {
    s32 f0;
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x40 - 0x10];
    f32 f40;
    f32 f44;
    f32 f48;
    u8 pad4C[0x70 - 0x4C];
    s32 f70;
    s32 f74;
    u8 pad78[0x7C - 0x78];
    s32 f7C;
    u8 pad80[0x90 - 0x80];
    s32 f90;
    u8 pad94[0x9C - 0x94];
    void *f9C;
    void (*fA0)(ObjE *);
    void *fA4;
    u8 padA8[0xC0 - 0xA8];
    s32 fC0;
};

s32 cameraGetMode(void);
s32 gameFlagOp(s32, s32);
void updateCameraView(ObjE *);
void sendAudioCommand(s32, s32);
f32 approachF32(f32, f32, f32);
void syncActorPrevPos(ObjE *);
extern ObjE *gCameraRig;
extern s32 gCamSpeedScale;

/* Drives an actor's coordinate toward its camera-transition target, sending camera commands at the stops and firing its next callback when the move completes. */ void func_8001D54C(ObjE *actor) {
    s32 isMoving;
    f32 *coord;
    f32 *targetCoord;

    if (actor->f7C == 0) {
        if (cameraGetMode() == 7) {
            actor->f90 = 1;
        } else {
            actor->f90 = 0;
        }
        actor->f7C = 1;
    }
    isMoving = 1;
    if (actor->f90 != 0) {
        coord = &actor->z;
        targetCoord = &actor->f48;
        if (gameFlagOp(0x100, actor->f70) != 0) {
            actor->fC0 = 1;
        } else {
            actor->fC0 = 0;
        }
    } else {
        isMoving = actor->f74;
        coord = &actor->x;
        targetCoord = &actor->f40;
    }
    if (isMoving != 0) {
    if (actor->fC0 == 1) {
        if (actor->f90 != 0) {
            *coord = approachF32(*targetCoord - 750.0f, *coord, gCamSpeedScale * 7);
            if (*coord == *targetCoord - 750.0f) {
                actor->fC0 = 0;
                if (actor->f90 != 0) {
                    actor->fA0(actor);
                    return;
                }
            }
        } else {
            *coord = approachF32(*targetCoord - 500.0f, *coord, gCamSpeedScale * 20);
            if (*coord == *targetCoord - 500.0f) {
                sendAudioCommand(12, 0x80);
                sendAudioCommand(8, 0x72);
                actor->fC0 = 0;
            }
        }
    }
    if (actor->fC0 == 2) {
        *coord = approachF32(*targetCoord, *coord, gCamSpeedScale * 20);
        if (*coord == *targetCoord) {
            actor->fC0 = 0;
            actor->f74 = 0;
            if (actor->f90 != 0) {
                actor->fA0(actor);
                gCameraRig->fC0 = 0;
                gCameraRig->f9C = gCameraRig->fA4;
                updateCameraView(gCameraRig);
            }
        }
    }
    } else {
        syncActorPrevPos(actor);
    }
}

