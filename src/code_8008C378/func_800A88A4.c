#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Partial candidate from function #64424513051 in project #15; rechecked locally. */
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

/* Appends a scheduler task to the end of its queue: type 2 (video) goes on the video list and sets the pending flag, others go on the audio list; then clears its link and sets its state from the flags. */ void func_800A88A4(void *sched, M2C_UNK *task) {
    M2C_UNK *videoTail;
    M2C_UNK *audioTail;

    if (M2C_FIELD(task, s32 *, 0x10) == 2) {
        videoTail = M2C_FIELD(sched, M2C_UNK **, 0x26C);
        if (videoTail != NULL) {
            *videoTail = task;
        } else {
            M2C_FIELD(sched, M2C_UNK **, 0x264) = task;
        }
        M2C_FIELD(sched, M2C_UNK **, 0x26C) = task;
        M2C_FIELD(sched, s32 *, 0x280) = 1;
    } else {
        audioTail = M2C_FIELD(sched, M2C_UNK **, 0x270);
        if (audioTail != NULL) {
            *audioTail = task;
        } else {
            M2C_FIELD(sched, M2C_UNK **, 0x268) = task;
        }
        M2C_FIELD(sched, M2C_UNK **, 0x270) = task;
    }
    M2C_FIELD(task, M2C_UNK **, 0) = NULL;
    M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 8) & 3);
}

