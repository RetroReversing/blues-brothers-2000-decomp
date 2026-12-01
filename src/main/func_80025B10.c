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

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 padReadLockInited;
extern M2C_UNK padReadLockMsgs;
extern M2C_UNK padReadLockQueue;

/* Sets up the pad read lock: marks it initialised, creates its 4-slot message queue and posts one message so the first waitPadReadLock can proceed. */ void func_80025B10(void) {
    padReadLockInited = 1;
    osCreateMesgQueue(&padReadLockQueue, &padReadLockMsgs, 4);
    osSendMesg(&padReadLockQueue, 0, 0);
}

