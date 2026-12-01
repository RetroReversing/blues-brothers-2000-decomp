#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void setupTextRenderState(void);
void buildFrameDisplayList(s32);
void finishFrameDisplayList(void);
void setupCameraMatrices(s32);
s32 measureFrameTimeMs(u64 *);
void emptyPostCameraHook(void);
void setTextShortLineFlag(void);
extern s32 gFrameCount;
extern s32 gFrameTimeMs;
extern s32 gFrameScale;
extern s32 gTextWaveTime;
extern f32 gFrameDeltaSec;
extern s32 gClampedFrameMs;
extern s32 gCamSpeedScale;
extern u64 gFrameTick;
extern s32 D_80178238;
extern s32 gFps;
extern u64 gPrevFrameTick;

/* Runs one frame's timing: measures the frame time, clamps it for physics, updates FPS, camera speed and the frame scale, and advances the text wave. */ void func_80088F60(void) {
    s32 frameMs;

    finishFrameDisplayList();
    buildFrameDisplayList(0);
    setupCameraMatrices(D_80178238);
    emptyPostCameraHook();
    gPrevFrameTick = gFrameTick;
    frameMs = measureFrameTimeMs(&gFrameTick);
    gFrameTimeMs = frameMs;
    gFrameDeltaSec = (f32)frameMs / 1000.0;
    if (gFrameDeltaSec < 0.01) {
        gFrameDeltaSec = 0.01f;
    }
    if (0.2 < gFrameDeltaSec) {
        gFrameDeltaSec = 0.2f;
    }
    if (frameMs <= 0) {
        gFrameTimeMs = 1;
    }
    gClampedFrameMs = gFrameTimeMs;
    gFps = (s32)(f32)(1000.0 / (f32)gFrameTimeMs) + 0.5;
    if (gFrameTimeMs > 1000) {
        gClampedFrameMs = 1000;
    }
    gCamSpeedScale = (gClampedFrameMs + 8) >> 4;
    if (gCamSpeedScale <= 0) {
        gCamSpeedScale = 1;
    }
    gFrameCount++;
    setTextShortLineFlag();
    gFrameScale = gFrameTimeMs / 10;
    if (gFrameScale > 10) {
        gFrameScale = 10;
    }
    gTextWaveTime += gFrameScale;
    setupTextRenderState();
}

