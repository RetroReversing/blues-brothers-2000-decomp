#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 __scTaskComplete();
s32 scStartTasks();
s32 __scSchedule();

/* Called when the RDP finishes a task: detaches the current task from the scheduler,
 * marks it done (clears bit 0 of its flags), then asks __scSchedule for the next task
 * and starts it if there is one. */
void func_800A86F4(void *sched)
{
    s32 nextTask;
    s32 nextArg;
    s32 scheduleMode;
    void *task;

    task = *((void **)((s8 *)sched + 0x278));
    nextTask = 0;
    nextArg = 0;
    *((void **)((s8 *)sched + 0x278)) = NULL;
    *((s32 *)((s8 *)task + 4)) &= ~1;
    __scTaskComplete(sched, task);
    scheduleMode = (*((s32 *)((s8 *)sched + 0x274)) == 0) * 2;
    if (*((void **)((s8 *)sched + 0x278)) == NULL) {
        scheduleMode |= 1;
    }
    if (__scSchedule(sched, &nextTask, &nextArg, scheduleMode) != scheduleMode) {
        scStartTasks(sched, nextTask, nextArg);
    }
}
