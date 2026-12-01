#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0x68];
    s32 f68;
    u8 pad6C[0x30];
    void *f9C;
    u8 padA0[8];
    struct Obj *fA8;
    u8 padAC[0x14];
    s32 fC0;
    u8 padC4[0x18];
    f32 fDC;
} Obj;
void gameFlagOp(s32, s32);
void snapCameraToActor(Obj *);
void animStepKeys(Obj *);
extern Obj *gCameraRig;
extern Obj *gGameState;
extern char func_80023078[];
void updatePlayerCameraOrbit(void);

/* Per-frame update for a linked actor pair. While the actor's height is outside 110..122 it just steps the animation keys. Inside that band it snaps the camera to the pair once, then sets both actors to the trigger state. */ void func_8007E0B4(Obj *actor) {
    f32 height = actor->fDC;

    if (height < 110.0f || 122.0f < height) {
        animStepKeys(actor);
        animStepKeys(actor->fA8);
        return;
    }
    if (gCameraRig->f9C != updatePlayerCameraOrbit) {
        snapCameraToActor(gCameraRig);
        gCameraRig->f9C = updatePlayerCameraOrbit;
        gCameraRig->fC0 = 0;
        gGameState->f9C = func_80023078 + 8;
        gGameState->fA8 = 0;
        gameFlagOp(0x200, 0x26);
        return;
    }
    actor->f9C = func_80023078 + 8;
    actor->f68 = -1;
    actor->fA8->f9C = func_80023078 + 8;
    actor->fA8->f68 = -1;
}

