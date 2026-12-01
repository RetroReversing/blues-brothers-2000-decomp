#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;
typedef struct OSTimer_s {
    struct OSTimer_s *next;
    struct OSTimer_s *prev;
    OSTime interval;
    OSTime value;
    OSMesgQueue *mq;
    OSMesg msg;
} OSTimer;
extern OSTimer *D_800BB250;
extern OSTime __osInsertTimer(OSTimer *);
extern void __osSetTimerIntr(OSTime);

/* Arms a timer. A zero countdown means "first fire after one interval". The timer is linked into the
 * timer list; if it is now the head, the hardware timer interrupt is reprogrammed to its time. */
int func_80097D80(OSTimer *timer, OSTime countdown, OSTime interval, OSMesgQueue *mq, OSMesg msg) {
    OSTime nextFireTime;

    timer->next = 0;
    timer->prev = 0;
    timer->interval = interval;
    timer->value = (countdown != 0) ? countdown : interval;
    timer->mq = mq;
    timer->msg = msg;

    nextFireTime = __osInsertTimer(timer);
    if (D_800BB250->next == timer) {
        __osSetTimerIntr(nextFireTime);
    }

    return 0;
}
