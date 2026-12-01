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

M2C_UNK handleQueuedEvent(s32);                         /* extern */
extern s32 gEventQueueRead;
extern s32 gEventQueueWrite;
extern s32 gEventQueueSize;
extern s32 gEventQueueBuf;

/* Handles every queued event between the read and write indices of the ring buffer, wrapping the read index at the queue size. */ void func_8008DDAC(void) {
    s32 nextRead;

    if (gEventQueueRead != gEventQueueWrite) {
        do {
            handleQueuedEvent(gEventQueueBuf + (gEventQueueRead * 8));
            nextRead = gEventQueueRead + 1;
            gEventQueueRead = nextRead;
            if (nextRead == gEventQueueSize) {
                gEventQueueRead = 0;
            }
        } while (gEventQueueRead != gEventQueueWrite);
    }
}

