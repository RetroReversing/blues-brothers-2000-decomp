#include "decompdecomp_sync_956b7ae6611ca964e3c5.h"
#line 1 "func.c"
OSThread *rmonGetActiveThreadList(void);

/* Walks the active thread queue and returns the thread with the given 1-based ID, or NULL. */
RmonThreadNode *func_800A5728(s32 threadNumber) {
    register OSThread *thread = rmonGetActiveThreadList();

    if (threadNumber < 1) {
        return NULL;
    }

    while (thread->priority != -1) {
        if (thread->id == threadNumber) {
            return (RmonThreadNode *)thread;
        }
        thread = thread->tlnext;
    }

    return NULL;
}
