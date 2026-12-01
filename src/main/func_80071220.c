#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 addSchedClient(s32, s32 *, s32);
s32 removeSchedClient(s32, s32 *);
s32 readViBaseCounter();                                /* extern */
s32 readViCounter(void);                             /* extern */
s32 osRecvMesg(s32, s32 *, s32);            /* extern */

/* Waits on the scheduler message queue, re-registering as a client each round, until neither scheduler slot still holds the given task type. */ /* Registers a scheduler client and waits on its message queue until the scheduler reports the task type as done; returns once it is. */ void func_80071220(s32 sched, void *task) {
    s32 client[2];
    s32 msg;
    s32 msgQueue;
    s32 taskType;

    do {
    taskType = *(s32 *)((s8 *)task + 0xC);
    msgQueue = sched + 0x11C;
    msg = 0;
    } while (0);
loop_1:
    if (readViBaseCounter() != taskType) {
        if (readViCounter() != taskType) {
            return;
        }
    }
    addSchedClient(sched, client, msgQueue);
    osRecvMesg(msgQueue, &msg, 1);
    removeSchedClient(sched, client);
    goto loop_1;
}


