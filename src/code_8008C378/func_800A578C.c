#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct OSThread_s {
    struct OSThread_s *next;
    s32 priority;
    struct OSThread_s **queue;
    struct OSThread_s *tlnext;
    u16 state;
    u16 flags;
    s32 id;
} OSThread;
OSThread *rmonGetActiveThreadList(void);
void osStopThread(OSThread *);

/* Debugger helper: stops the user thread with threadId, or every user thread (priority 1-127) when threadId is 0. Returns the stopped id, -1 for all, or 0 if none matched. */ s32 func_800A578C(s32 threadId) {
    register s32 stopped = 0;
    register OSThread *thread = rmonGetActiveThreadList();

    if (threadId != 0) {
        while (thread->priority != -1) {
            if (thread->id == threadId) {
                break;
            }
            thread = thread->tlnext;
        }
        if (thread->priority == -1) {
            return 0;
        }
        if (thread->priority > 0 && thread->priority <= 127) {
            osStopThread(thread);
            stopped = threadId;
        }
    } else {
        while (thread->priority != -1) {
            if (thread->priority > 0 && thread->priority <= 127) {
                osStopThread(thread);
                stopped = -1;
            }
            thread = thread->tlnext;
        }
    }
    return stopped;
}



