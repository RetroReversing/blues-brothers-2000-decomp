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
extern s32 gContInitialized;
extern M2C_UNK gPiAccessMsgBuf;
extern M2C_UNK gPiAccessQueue;

/* Sets up the PI access message queue (one slot) and posts an initial message so the first PI
 * access can proceed. Called from osContInit. */
void func_8009DBA0(void)
{
    gContInitialized = 1;
    osCreateMesgQueue(&gPiAccessQueue, &gPiAccessMsgBuf, 1);
    osSendMesg(&gPiAccessQueue, 0, 0);
}
