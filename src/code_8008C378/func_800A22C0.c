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

s32 func_800A2360(s32, void *, M2C_UNK);                /* extern */
s32 osPiGetCmdQueue();                              /* extern */
s32 func_80097B20(s32, void *, M2C_UNK);               /* extern */
extern s32 gPiMgrInitialized;

/* Starts an external (cartridge) PI DMA: stores devAddr in the message and queues it as a read (direction 0) or write. High-priority messages are jammed to the front of the queue. */
s32 func_800A22C0(s32 devAddr, void *ioMesg, s32 direction) {
    s32 result;

    if (gPiMgrInitialized == 0) {
        return -1;
    }
    M2C_FIELD(ioMesg, s32 *, 0x14) = devAddr;
    if (direction == 0) {
        M2C_FIELD(ioMesg, s16 *, 0) = 0xF;
    } else {
        M2C_FIELD(ioMesg, s16 *, 0) = 0x10;
    }
    if (M2C_FIELD(ioMesg, u8 *, 2) == 1) {
        result = func_800A2360(osPiGetCmdQueue(), ioMesg, 0);
    } else {
        result = func_80097B20(osPiGetCmdQueue(), ioMesg, 0);
    }
    return result;
}
