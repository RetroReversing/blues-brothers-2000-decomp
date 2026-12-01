#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_800B65A0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s { void *mtqueue; void *fullqueue; s32 validCount; s32 first; s32 msgCount; OSMesg *msg; } OSMesgQueue;
typedef struct OSTimer_s { struct OSTimer_s *next; struct OSTimer_s *prev; OSTime interval; OSTime value; OSMesgQueue *mq; OSMesg msg; } OSTimer;
extern OSTimer *D_800BB250;
extern u32 disableInterrupts(void);
extern void restoreInterrupts(u32);

/* Inserts timer t into the sorted timer list D_800BB250 (a circular list with a sentinel
 * head). Each entry's value is the delay after the previous one, so t->value is made
 * relative to the entries before it. Returns the relative delay stored in t. Interrupts
 * are masked around the list update. */
/* Inserts a timer into the sorted, delta-encoded timer list and returns its relative delay. */ OSTime func_80098218(OSTimer* timer) {
    OSTimer* nextTimer;
    OSTime delay;
    u32 savedMask = disableInterrupts();

    nextTimer = D_800BB250->next;
    delay = timer->value;
    for (; nextTimer != D_800BB250 && delay > nextTimer->value; nextTimer = nextTimer->next) {
        delay -= nextTimer->value;
    }

    timer->value = delay;

    if (nextTimer != D_800BB250) {
        nextTimer->value -= delay;
    }

    timer->next = nextTimer;
    timer->prev = nextTimer->prev;
    nextTimer->prev->next = timer;
    nextTimer->prev = timer;
    restoreInterrupts(savedMask);
    return delay;
}

