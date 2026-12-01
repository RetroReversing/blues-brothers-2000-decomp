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

M2C_UNK addSchedClient(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_801091A0;
extern M2C_UNK gAudioSchedMsgBuf;
extern M2C_UNK audioTaskDoneQ;
extern M2C_UNK gAudioSchedClient;
extern M2C_UNK gAudioSchedMsgQueue;
extern M2C_UNK gAudioSched;

/* Creates the audio scheduler's message queues (the task-done queue and the client reply queue) and registers the client with the audio scheduler. */ void func_8002B6DC(void) {
    osCreateMesgQueue(&gAudioSchedMsgQueue, &gAudioSchedMsgBuf, 4);
    osCreateMesgQueue(&audioTaskDoneQ, &D_801091A0, 4);
    addSchedClient(&gAudioSched, &gAudioSchedClient, &gAudioSchedMsgQueue);
}

