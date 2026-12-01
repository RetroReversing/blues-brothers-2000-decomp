#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx_;
typedef struct Task { u8 pad[0x58]; } Task;

void updateScreenWipe(void);
void emptyFrameFinishHook(void);
void osWritebackDCacheAll(void);
u32 measureFrameTimeMs(void *);
s32 waitForVideoMsgs(s32);
void submitRspTask(Task *, Gfx_ *, s32, s32, s32);
extern s32 D_800B9E98;
extern s32 gFramebufferIdx;
extern Gfx_ *D_80177E18;
extern s32 gFrameDlSize;
extern Gfx_ *gFrameDlStart;
extern Task gRspTasks[];
extern s32 D_80178240;
extern u32 gFrameStartMs;
extern u32 gPrevFrameEndMs;
extern u32 gFrameEndMs;
extern u32 gFrameGameMs;
extern u32 gFrameTotalMs;
extern u32 gFrameRenderMs;

/* Ends the frame: closes the display list with a sync and writeback, waits for video messages once armed (the first call only arms it), records frame timings, and submits the list to the RSP as a task. */ /* Ends the frame: closes the display list with a sync and writeback, waits for the previous video frame on the first pass, records frame timings, and submits the list to the RSP as a task. */ void func_800896D0(void) {
    Gfx_ *dl;
    u32 nowMs;

    updateScreenWipe();
    emptyFrameFinishHook();
    dl = D_80177E18++;
    dl->w0 = 0xE9000000;
    dl->w1 = 0;
    dl = D_80177E18++;
    dl->w0 = 0xDF000000;
    dl->w1 = 0;
    osWritebackDCacheAll();
    gFrameStartMs = measureFrameTimeMs(NULL);
    if (D_800B9E98 == 0) {
        D_800B9E98 = 1;
    } else {
        D_80178240 = waitForVideoMsgs(D_800B9E98);
    }
    gFrameGameMs = gFrameStartMs - gPrevFrameEndMs;
    nowMs = measureFrameTimeMs(NULL);
    gFrameEndMs = nowMs;
    gFrameTotalMs = nowMs - gPrevFrameEndMs;
    gPrevFrameEndMs = nowMs;
    gFrameRenderMs = nowMs - gFrameStartMs;
    gFrameDlSize = (u32)D_80177E18 - (u32)gFrameDlStart;
    submitRspTask(&gRspTasks[gFramebufferIdx], gFrameDlStart, gFrameDlSize, 0, 0x40);
}

