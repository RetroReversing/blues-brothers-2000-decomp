#include "common_local_source_158913792120.h"

OSThread *rmonGetActiveThreadList(void);

/* Walks the active thread queue and returns the thread with the given 1-based ID, or NULL. */
RmonThreadNode *__rmonGetTCB(s32 threadNumber) {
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
