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

s32 readPiStatus();                                /* extern */
M2C_UNK osInvalDCache(s32, s32);                    /* extern */
M2C_UNK osPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern M2C_UNK gDmaMsgQueue;

/* Copies size bytes from the ROM at romAddr into RAM at ramAddr with PI DMA, in chunks of at most 0x4000 bytes; waits for each transfer to finish before starting the next. */ void func_8002B410(s32 romAddr, s32 ramAddr, s32 size) {
    char ioMesg[0x18];
    M2C_UNK doneMsg;
    s32 chunk;
    s32 remaining;
    s32 ramCursor;
    s32 romCursor;

    romCursor = romAddr;
    ramCursor = ramAddr;
    remaining = size;
    if (remaining != 0) {
        do {
loop_2:
            if (readPiStatus() == 1) {
                goto loop_2;
            }
            chunk = remaining;
            if (remaining >= 0x4001) {
                chunk = 0x4000;
            }
            osInvalDCache(ramCursor, chunk);
            osPiStartDma(ioMesg, 0, 0, romCursor, ramCursor, chunk, &gDmaMsgQueue);
            osRecvMesg(&gDmaMsgQueue, &doneMsg, 1);
            romCursor += chunk;
            remaining -= chunk;
            ramCursor += chunk;
        } while (remaining != 0);
    }
}

