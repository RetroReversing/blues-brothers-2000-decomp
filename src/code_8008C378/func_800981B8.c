#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to __osSetTimerIntr in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osSetTimerIntr in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef struct OSTimer_s OSTimer;
extern u32 disableInterrupts(void);
extern void restoreInterrupts(u32);
extern u32 func_80097250(void);
extern void func_80098320(u32);
extern u32 D_8017C858;

/* Schedules the next timer interrupt: the compare value is the current count plus tim.
 * Interrupts are masked while the compare register is written. */
/* Schedules the next timer interrupt: the compare value is the current count plus interval, written with interrupts masked. */ void func_800981B8(OSTime interval)
{
    OSTime newCompare;
    u32 savedMask;

    savedMask = disableInterrupts();
    D_8017C858 = func_80097250();
    newCompare = D_8017C858 + interval;
    func_80098320(newCompare);
    restoreInterrupts(savedMask);
}

