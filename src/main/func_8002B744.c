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

M2C_UNK osRecvMesg(M2C_UNK *, s16 **, M2C_UNK);  /* extern */
extern M2C_UNK gAudioSchedMsgQueue;

/* Blocks until the audio scheduler posts a type-1 message on its queue, then drains any leftover messages. */ void func_8002B744(void) {
    s16 *msg;

    do {
        osRecvMesg(&gAudioSchedMsgQueue, &msg, 1);
        osRecvMesg(&gAudioSchedMsgQueue, NULL, 0);
    } while (*msg != 1);
}

