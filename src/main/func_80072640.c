#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct ObjK {
    s32 type;
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x6C - 0x10];
    s32 chaseState;
    s32 splineId;
    u8 pad74[0x7C - 0x74];
    s32 initialized;
    u8 pad80[0x9C - 0x80];
    void *callback;
} ObjK;

void initSpline(s32, s32);
void spawnSkaterActor(ObjK *);
void updatePlayerFallCamera(s32, s32);
void loadCameraDistEntry(ObjK *);
void updateCameraOrbitMode(void);
void updatePlayerCameraOrbit(void);
extern s32 gSplinePointCount[];
extern s32 gFogColorR;
extern s32 gFogColorG;
extern s32 gFogColorB;
extern s32 D_800BD0FC;
extern ObjK *gPlayerActor;
extern ObjK *gCameraRig;

/* Chase sequence step. On first run it builds the splines that have points
 * (spawning a skater for each id from 5 up) and sets the rig thresholds.
 * Then it moves the camera rig with the target and enters chase state once
 * the target drops below the height limit. */
void func_80072640(ObjK *self) {
    s32 i;

    if (self->initialized == 0) {
        self->initialized = 1;
        gFogColorR = 150;
        gFogColorG = 182;
        gFogColorB = 198;
        self->chaseState = 0;
        for (i = 4; i < 30; i++) {
            if (gSplinePointCount[i] != 0) {
                initSpline(i, 0);
                if (i >= 5) {
                    self->splineId = i;
                    spawnSkaterActor(self);
                }
            }
        }
    }
    if (D_800BD0FC == 3) {
        updatePlayerFallCamera(-0x1518, -0x1324);
        if (-3000.0f < gPlayerActor->y) {
            goto startChase;
        }
        self->chaseState = 0;
    } else {
        updatePlayerFallCamera(-0x5DC, 0x898);
        if (1000.0f < gPlayerActor->y) {
startChase:
            if (self->chaseState == 0) {
                self->chaseState = 1;
                gCameraRig->chaseState = 2;
                loadCameraDistEntry(gCameraRig);
            }
        } else {
            self->chaseState = 0;
        }
    }
    if (gCameraRig->callback == updateCameraOrbitMode && -4900.0f < gPlayerActor->y) {
        gCameraRig->callback = updatePlayerCameraOrbit;
    }
}
