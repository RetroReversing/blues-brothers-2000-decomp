#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0x74];
    s32 x74;
    u8 pad78[0x90 - 0x78];
    s32 x90;
    u8 pad94[0x9C - 0x94];
    void *x9C;
    void (*xA0)(struct Obj *);
    u8 padA4[4];
    s32 xA8;
} Obj;

extern void updateStageCountdown(void);
extern void updateStageReleaseCountdown(void);
extern void chasePotActor(void);
extern void beginStageDeath(void);
extern void updateCameraFollowTarget(void);
extern Obj *gCameraRig;
extern Obj *gGameState;

/* Picks the next update callback from the stage state at x90; when no stage matches, runs the current callback and hands the camera back to updateCameraFollowTarget. */ void func_80069768(Obj *obj) {
    switch (obj->x90) {
    case 2:
        obj->x9C = updateStageCountdown;
        break;
    case 3:
        obj->x9C = updateStageReleaseCountdown;
        break;
    case 4:
        obj->x9C = chasePotActor;
        break;
    case 1:
        obj->x9C = beginStageDeath;
        break;
    default:
        obj->xA0(obj);
        gCameraRig->xA8 = 0;
        gCameraRig->x9C = updateCameraFollowTarget;
        return;
    }
    gGameState->x74 = 0;
}

