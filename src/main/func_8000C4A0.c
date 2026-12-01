#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Rec16;
typedef struct {
    u8 pad[0x18];
    s32 f18;
    s32 f1C;
} Rec32;
typedef struct {
    u8 pad[0x1C];
    s32 f1C;
    s32 f20;
    s32 f24;
} State;
s32 cameraGetMode(void);
s32 heapUsedBytes(void);
s32 countHeapBlocks(void);
void trackCameraModeDrop(void *, s32);
extern Rec32 D_800AA134[];
extern State gStageClock;
extern s32 gCourtIndex;
extern Rec16 gCameraModeStats[];
extern s32 gFps;

/* Records fps and camera values for the current camera mode, then advances the stage cycle: it steps the frame counter and moves to the next of 4 stages when the current stage's length is reached. Returns the chaser pitch flag. */ s32 func_8000C4A0(void) {
    gCameraModeStats[cameraGetMode()].a = gFps;
    gCameraModeStats[cameraGetMode()].b = heapUsedBytes();
    gCameraModeStats[cameraGetMode()].c = countHeapBlocks();
    gCameraModeStats[cameraGetMode()].d++;
    trackCameraModeDrop(gCameraModeStats, 0x400);
    gStageClock.f24 = gStageClock.f1C;
    gStageClock.f1C++;
    if (gStageClock.f1C >= D_800AA134[gStageClock.f20].f18) {
        gStageClock.f20++;
        gStageClock.f1C = 0;
        if (gStageClock.f20 >= 4) {
            gStageClock.f20 = 0;
        }
    }
    return gCourtIndex;
}

