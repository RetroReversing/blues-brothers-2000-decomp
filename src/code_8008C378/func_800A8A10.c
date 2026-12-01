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

s32 readViBaseCounter();                                /* extern */
s32 readViCounter();                                /* extern */

/* Hands the next SP and DP task from the scheduler queues to the caller's slots, using the pending-work bits in state, and recurses while work remains. */ s32 func_800A8A10(void *sched, s32 **spTask, s32 **dpTask, s32 state) {
    s32 * __repair_hoisted;

    s32 *curTask;
    s32 *nextTask;
    s32 *temp_v0_3;
    s32 *temp_v1;
    s32 *temp_v1_3;
    s32 temp_s0;
    s32 initialPending;
    s32 taskType;
    s32 taskFlags;
    s32 pending;
    s32 hasCurTask;

    pending = state;
    initialPending = pending;
    curTask = (*(s32 **)((s8 *)sched + 0x268));
    __repair_hoisted = (*(s32 **)((s8 *)sched + 0x264));
    if (((*(s32 *)((s8 *)sched + 0x280)) != 0) && (pending & 2)) {
        if ((curTask == NULL) || !((*(s32 *)((s8 *)curTask + 8)) & 0x10)) {
            *spTask = __repair_hoisted;
            (*(s32 *)((s8 *)sched + 0x280)) = 0;
            temp_v1 = *(*(s32 **)((s8 *)sched + 0x264));
            pending &= ~2;
            (*(s32 **)((s8 *)sched + 0x264)) = temp_v1;
            if (temp_v1 == NULL) {
                (*(s32 *)((s8 *)sched + 0x26C)) = 0;
            }
        } else {
            goto block_24;
        }
    } else {
        if (curTask != NULL) {
            temp_s0 = readViBaseCounter();
            hasCurTask = (s32) curTask & -(temp_s0 == readViCounter());
        } else {
            hasCurTask = 0;
        }
        if (hasCurTask != 0) {
            taskType = (*(s32 *)((s8 *)curTask + 8)) & 7;
            switch (taskType) {
            case 1:
            case 4:
            case 5:
                break;
            case 3:
                if ((*(s32 *)((s8 *)curTask + 4)) & 0x20) {
                    if (pending & 2) {
                        *spTask = curTask;
                        pending &= ~2;
                        if ((*(s32 *)((s8 *)curTask + 4)) & 1) {
do {
                            *dpTask = curTask;
                            pending &= ~1;
} while (0);
}
                        nextTask = (*(s32 **)((s8 *)(*(s32 **)((s8 *)sched + 0x268)) + 0));
                        (*(s32 **)((s8 *)sched + 0x268)) = nextTask;
                        if (nextTask == NULL) {
                            (*(s32 *)((s8 *)sched + 0x270)) = 0;
                        }
                    }
                } else if (pending == 3) {
                    *dpTask = curTask;
                    *spTask = curTask;
                    temp_v0_3 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)sched + 0x268)) + 0));
                    pending = 0;
                    (*(s32 **)((s8 *)sched + 0x268)) = temp_v0_3;
                    if (temp_v0_3 == NULL) {
                        (*(s32 *)((s8 *)sched + 0x270)) = 0;
                    }
                }
                break;
            case 2:
            case 6:
            case 7:
                taskFlags = (*(s32 *)((s8 *)curTask + 4));
                if (taskFlags & 2) {
                    if (pending & 2) {
block_24:
                        *spTask = curTask;
                        pending &= ~2;
                    }
                } else if ((taskFlags & 1) && (pending & 1)) {
                    *dpTask = curTask;
                    temp_v1_3 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)sched + 0x268)) + 0));
                    pending &= ~1;
                    (*(s32 **)((s8 *)sched + 0x268)) = temp_v1_3;
                    if (temp_v1_3 == NULL) {
                        (*(s32 *)((s8 *)sched + 0x270)) = 0;
                    }
                }
                break;
            }
        }
    }
    if (pending != initialPending) {
        pending = func_800A8A10(sched, spTask, dpTask, pending);
    }
    return pending;
}

