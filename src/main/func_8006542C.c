#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct ObjL ObjL;
struct ObjL {
    s32 f0;
    f32 x;
    f32 y;
    f32 z;
    s32 f10;
    u8 pad14[0x74 - 0x14];
    s32 f74;
    u8 pad78[0x9C - 0x78];
    void *f9C;
    u8 padA0[0xA4 - 0xA0];
    ObjL *fA4;
    u8 padA8[0xC0 - 0xA8];
    s32 fC0;
    u8 padC4[0xD0 - 0xC4];
    s32 fD0;
    u8 padD4[0xDC - 0xD4];
    f32 fDC;
};

void debugPrintf(char *);
void actorSetAnimIfChanged(ObjL *, s32, s32);
void animStepKeys(ObjL *);
void actorSetAnim(ObjL *, s32, s32);
s32 approachAngle(s32, s32, s32);
f32 approachF32(f32, f32, f32);
void sendAudioCommand(s32, s32);
s32 advanceAnimFrame(ObjL *);
void updatePlayerControl(void);
extern char D_80008C4C[];
extern s32 gCamSpeedScale;

/* Keeps a rider actor on its elevator (t): it follows the elevator's position and plays the ride animation until the elevator's animation ends, then releases the rider. */
void func_8006542C(ObjL *rider) {
    ObjL *elevator;
    s32 animDone;
    f32 targetZ;

    elevator = rider->fA4;
    if (elevator == NULL) {
        debugPrintf(D_80008C4C);
    }
    if (elevator->fC0 == 1) {
        if (rider->fD0 != 1) {
            actorSetAnimIfChanged(rider, 1, 0x100);
        }
        animStepKeys(rider);
    } else if (elevator->fC0 == 0) {
        if (elevator->f74 == 0) {
            actorSetAnim(rider, 2, 0x100);
            elevator->f74 = 1;
        } else {
            rider->f10 = approachAngle(0x7FFF, rider->f10, gCamSpeedScale * 100);
            rider->x = approachF32(elevator->x, rider->x, 20.0f);
            rider->y = approachF32(elevator->y + 15.0f, rider->y, 20.0f);
            rider->z = approachF32(elevator->z, rider->z, 20.0f);
            animStepKeys(rider);
        }
    } else {
        if (elevator->f74 == 0) {
            sendAudioCommand(0x19, 0);
            actorSetAnimIfChanged(rider, 0x1A, 0x100);
            elevator->f74 = 1;
        } else {
            animDone = advanceAnimFrame(rider);
            targetZ = 180.0f;
            if (rider->fDC > 7.0f) {
                rider->z = approachF32(targetZ, rider->z, gCamSpeedScale * 29.0f);
            }
            rider->y = approachF32(elevator->y, rider->y, 20.0f);
            if (animDone != 0) {
                actorSetAnim(rider, 1, 0x100);
                rider->f9C = updatePlayerControl;
                rider->fA4 = NULL;
            }
        }
    }
}

