#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef u64 OSTime;
typedef struct OSScTask {
    /* 0x00 */ struct OSScTask* next;
    /* 0x04 */ u32 state;
    /* 0x08 */ u32 flags;
    /* 0x0C */ u32 pad0;
    /* 0x10 */ u8 list[0x48];
    /* 0x58 */ OSTime startTime;
    /* 0x60 */ OSTime totalTime;
} OSScTask;
typedef struct OSSched {
    /* 0x000 */ u8 pad[0x268];
    /* 0x268 */ OSScTask* gfxListHead;
    /* 0x26C */ OSScTask* pad2;
    /* 0x270 */ OSScTask* gfxListTail;
    /* 0x274 */ OSScTask* curRSPTask;
    /* 0x278 */ OSScTask* curRDPTask;
} OSSched;
extern s32 osSpTaskYielded(void*);
extern OSTime osGetTime(void);
extern void __scTaskComplete(OSSched*, OSScTask*);
extern s32 __scSchedule(OSSched*, OSScTask**, OSScTask**, s32);
extern void scStartTasks(OSSched*, OSScTask*, OSScTask*);

/* Called when the RSP finishes a task. A yielded graphics task is requeued so it
 * resumes later; otherwise the task is completed. Then the next RSP/RDP tasks
 * are scheduled and started. */
void func_800A85CC(OSSched* sched) {
    OSScTask* task;
    OSScTask* nextRspTask = 0;
    OSScTask* nextRdpTask = 0;
    s32 schedState;

    task = sched->curRSPTask;
    sched->curRSPTask = 0;

    if ((task->state & 0x10) && osSpTaskYielded(&task->list)) {
        task->state |= 0x20;
        task->totalTime += osGetTime() - task->startTime;
        if ((task->flags & 7) == 3) {
            task->next = sched->gfxListHead;
            sched->gfxListHead = task;
            if (sched->gfxListTail == 0) {
                sched->gfxListTail = task;
            }
        }
    } else {
        task->state &= ~2;
        __scTaskComplete(sched, task);
    }

    schedState = (sched->curRSPTask == 0) << 1;
    if (sched->curRDPTask == 0) {
        schedState |= 1;
    }
    if (__scSchedule(sched, &nextRspTask, &nextRdpTask, schedState) != schedState) {
        scStartTasks(sched, nextRspTask, nextRdpTask);
    }
}
