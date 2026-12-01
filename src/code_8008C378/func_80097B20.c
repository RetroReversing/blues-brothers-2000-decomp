#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef void *OSMesg;
typedef struct OSThread_s OSThread;
struct OSThread_s { struct OSThread_s *next; s32 priority; struct OSThread_s **queue; struct OSThread_s *tlnext; u16 state; };
typedef struct OSMesgQueue_s {
    OSThread    *mtqueue;
    OSThread    *fullqueue;
    s32          validCount;
    s32          first;
    s32          msgCount;
    OSMesg      *msg;
} OSMesgQueue;

extern OSThread *__osRunningThread;
extern u32 disableInterrupts(void);
extern void restoreInterrupts(u32);
extern void __osEnqueueAndYield(OSThread **);
extern OSThread *__osPopThread(OSThread **);
extern void osStartThread(OSThread *);

/* Sends a message to a queue, blocking or failing when it is full, and wakes a waiting receiver. */
s32 func_80097B20(OSMesgQueue *mq, OSMesg msg, s32 flags) {
    register u32 saveMask;
    register s32 writeIndex;

    saveMask = disableInterrupts();

    while (mq->validCount >= mq->msgCount) {
        if (flags == 1) {
            __osRunningThread->state = (1 << 3);
            __osEnqueueAndYield(&mq->fullqueue);
        } else {
            restoreInterrupts(saveMask);
            return -1;
        }
    }

    writeIndex = (mq->first + mq->validCount) % mq->msgCount;
    mq->msg[writeIndex] = msg;
    mq->validCount++;

    if (mq->mtqueue->next != 0) {
        osStartThread(__osPopThread(&mq->mtqueue));
    }

    restoreInterrupts(saveMask);
    return 0;
}
