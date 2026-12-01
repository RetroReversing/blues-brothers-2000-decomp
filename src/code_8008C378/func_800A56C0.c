#include "decompdecomp_sync_30af41595d4841fe44ea.h"
#line 1 "func.c"
OSThread *rmonGetActiveThreadList(void);

/* Walks the active thread queue to the idle thread (priority 0) and rewrites its saved status register so its interrupts are masked. */ void func_800A56C0(void) {
    register OSThread *thread = rmonGetActiveThreadList();

    while (thread->priority != -1) {
        if (thread->priority == 0) {
            thread->context.sr &= 0xFFFF00FE;
            thread->context.sr |= 0x6C01;
            break;
        }
        thread = thread->tlnext;
    }
}


