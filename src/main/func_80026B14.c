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

M2C_UNK waitPadReadLock();                            /* extern */
M2C_UNK releasePadReadLock();                            /* extern */
M2C_UNK osPfsFreeBlocks(M2C_UNK *, s32 *);          /* extern */
extern M2C_UNK gPakFs;

/* Returns the number of free blocks on the controller pak, queried from the pak file system under the pad read lock. */ s32 func_80026B14(void) {
    s32 freeBlocks;

    freeBlocks = 0;
    waitPadReadLock();
    osPfsFreeBlocks(&gPakFs, &freeBlocks);
    releasePadReadLock();
    return freeBlocks;
}

