#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct G G;
typedef void (*Fn)(G *);
struct G {
    s32 f0; f32 f4; f32 f8; f32 fC; s32 f10; u8 p0[0x88]; Fn f9C; Fn fA0; u8 pA[4]; G *fA8;
};
typedef struct H { u8 p0[0x74]; s32 f74; } H;
extern G *findActorByKey(s32, G *);
extern void debugPrintf();
extern f32 approachF32(f32, f32, f32);
extern s32 approachAngle(s32, s32, s32);
extern void spinYawByCamSpeed(G *);
extern void advanceGameStage(G *);
extern G *gCameraRig;
extern H *gGameState;

/* Moves a pot toward the drop point (actor 0x121); when it lands on another pot, it hands off to the next stage. */ void func_8006958C(G *pot) {
    f32 moveSpeed;
    f32 newZ;
    G *dropPoint;
    G *otherPot;
    volatile u64 scratch[2];

    pot->f0 = 0x120;
    dropPoint = findActorByKey(0x121, NULL);
    if (dropPoint == NULL) {
        debugPrintf("DropPoint not defined!!!!!");
    }
    gCameraRig->fA8 = dropPoint;
    gGameState->f74 = 1;
    moveSpeed = 50.0f;
    pot->f4 = approachF32(dropPoint->f4, pot->f4, moveSpeed);
    pot->f8 = approachF32(dropPoint->f8, pot->f8, moveSpeed);
    newZ = approachF32(dropPoint->fC, pot->fC, moveSpeed);
    pot->fC = newZ;
    if ((pot->f4 == dropPoint->f4) && (pot->f8 == dropPoint->f8) && (newZ == dropPoint->fC)) {
        pot->f10 = approachAngle(0, pot->f10, 0x1F4);
        otherPot = findActorByKey(0x120, NULL);
        if (otherPot == pot) {
            otherPot = findActorByKey(0x120, pot);
        }
        if ((otherPot != NULL) && (otherPot->fC == pot->fC) && (otherPot->f4 == pot->f4)) {
            pot->f9C = advanceGameStage;
            pot->fC = pot->fC + 250.0f;
            pot->f8 = pot->f8 + 100.0f;
            otherPot->fA0(otherPot);
        }
    } else {
        spinYawByCamSpeed(pot);
        spinYawByCamSpeed(pot);
        spinYawByCamSpeed(pot);
    }
}

