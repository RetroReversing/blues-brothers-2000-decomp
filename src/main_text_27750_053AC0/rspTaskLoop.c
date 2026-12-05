#include "common.h"

typedef struct Task71 {
    u8 pad0[8];
    u32 x8;
    void *xC;
    u8 task[0x40];
    void *x50;
    void *x54;
} Task71;
typedef struct Obj71b {
    u8 pad0[0x3C];
    u8 q3C[0x70];
    u8 qAC[0x38];
    u8 qE4[0x38];
    u8 q11C[0x550];
    s32 x66C;
    s32 x670;
    Task71 *x674;
    s32 x678;
} Obj71b;
void osRecvMesg(void *, void *, s32);
void osSendMesg(void *, void *, s32);
void osViBlack(s32);
void osViSwapBuffer(void *);
void osSpTaskStartGo(void *);
void rspStartTask(void *);
void schedWaitForTaskDone(Obj71b *, Task71 *);

/* Render thread loop: waits for each display list task, runs it on the RSP, then
   swaps the framebuffer when requested and signals the caller that the frame is done. */
void rspTaskLoop(Obj71b *o) {
    Task71 *task;
    void *dummy;

    dummy = NULL;
    for (;;) {
        osRecvMesg(o->q3C, &task, 1);
        schedWaitForTaskDone(o, task);
        if (o->x670 != 0) {
            o->x674 = task;
            osRecvMesg(o->q11C, &dummy, 1);
            o->x674 = NULL;
        }
        o->x66C = (s32)task;
        rspStartTask(task->task);
        osSpTaskStartGo(task->task);
        osRecvMesg(o->qAC, &dummy, 1);
        o->x66C = 0;
        osRecvMesg(o->qE4, &dummy, 1);
        if (o->x678 != 0) {
            osViBlack(0);
            o->x678 = 0;
        }
        if (task->x8 & 0x40) {
            osViSwapBuffer(task->xC);
        }
        osSendMesg(task->x50, task->x54, 1);
    }
}
