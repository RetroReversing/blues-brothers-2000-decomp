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
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 gRamromPiInitialized;
extern M2C_UNK gRamromPiMsgBuf;
extern M2C_UNK gRamromPiQueue;

/* Creates the RAMROM PI message queue (one slot) and posts an initial message so the first
 * RAMROM PI access can proceed. Called from osCreatePiManager. */
void func_800A3470(void)
{
    gRamromPiInitialized = 1;
    osCreateMesgQueue(&gRamromPiQueue, &gRamromPiMsgBuf, 1);
    osSendMesg(&gRamromPiQueue, 0, 0);
}
