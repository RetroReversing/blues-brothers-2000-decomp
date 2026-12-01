#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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
M2C_UNK maskIdleThreadInts();
M2C_UNK __rmonStopUserThreads(M2C_UNK);
M2C_UNK rmonFindFaultedThreads();

/* CPU fault handler for the remote monitor: masks idle thread interrupts, stops user threads, then looks for the faulted threads. */
void func_800A3FBC(void) {
    maskIdleThreadInts();
    __rmonStopUserThreads(0);
    rmonFindFaultedThreads();
}

