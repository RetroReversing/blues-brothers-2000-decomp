#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_800BA250 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetEvent in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetEvent in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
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

/* Stores the retrace message and count into the VI state block, with interrupts off. */
s32 disableInterrupts();                                /* extern */
M2C_UNK restoreInterrupts(s32);                         /* extern */
extern void *gViContext;

/* libultra osViSetEvent: stores the retrace message queue, message and retrace count in the VI context with interrupts disabled. */ void func_8009D250(s32 mq, s32 msg, s16 retraceCount) {
    s32 prevIntLevel;

    prevIntLevel = disableInterrupts();
    M2C_FIELD(gViContext, s32 *, 0x10) = mq;
    M2C_FIELD(gViContext, s32 *, 0x14) = msg;
    M2C_FIELD(gViContext, s16 *, 2) = retraceCount;
    restoreInterrupts(prevIntLevel);
}

