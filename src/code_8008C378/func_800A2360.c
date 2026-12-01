#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef void *OSMesg;
typedef s32 OSPri;

typedef struct OSThread_s {
    struct OSThread_s *next;
    OSPri priority;
    struct OSThread_s **queue;
    struct OSThread_s *tlnext;
    u16 state;
} OSThread;

typedef struct OSMesgQueue_s {
    OSThread *mtqueue;
    OSThread *fullqueue;
    s32 validCount;
    s32 first;
    s32 msgCount;
    OSMesg *msg;
} OSMesgQueue;

extern OSThread *__osRunningThread;
extern u32 disableInterrupts(void);
extern void restoreInterrupts(u32);
extern void __osEnqueueAndYield(OSThread **);
extern OSThread *__osPopThread(OSThread **);
extern void osStartThread(OSThread *);

/* Sends a message to the front of a message queue, blocking (flag 1) or failing (-1) when full, and wakes the first waiting receiver. */
s32 func_800A2360(OSMesgQueue *mq, OSMesg msg, s32 flag) {
    register u32 savedInterruptMask;

    savedInterruptMask = disableInterrupts();

    while (mq->validCount >= mq->msgCount) {
        if (flag == 1) {
            __osRunningThread->state = (1 << 3);
            __osEnqueueAndYield(&mq->fullqueue);
        } else {
            restoreInterrupts(savedInterruptMask);
            return -1;
        }
    }

    mq->first = (mq->first + mq->msgCount - 1) % mq->msgCount;
    mq->msg[mq->first] = msg;
    mq->validCount++;

    if (mq->mtqueue->next != 0) {
        osStartThread(__osPopThread(&mq->mtqueue));
    }

    restoreInterrupts(savedInterruptMask);
    return 0;
}
