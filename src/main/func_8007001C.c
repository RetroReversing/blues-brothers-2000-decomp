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

s32 heapUsedBytes();                                /* extern */
M2C_UNK setTextColor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK setTextPos(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK drawInt(s32);                         /* extern */
extern void *gGameState;
extern s32 gCamSpeedScale;

/* Debug overlay: draws heap usage in KB, a frame-rate value and a game state counter at fixed screen positions. */ s32 func_8007001C(void) {
    volatile u64 scratch[2];
    s32 heapUsed;
    s32 heapUsedKb;

    setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    setTextPos(0x14, 0x14);
    heapUsed = heapUsedBytes();
    heapUsedKb = heapUsed + 0x200;
    if (heapUsedKb < 0) {
        heapUsedKb = heapUsed + 0x5FF;
    }
    drawInt(heapUsedKb >> 0xA);
    setTextPos(0x14, 0x23);
    drawInt(0x3C / (s32) gCamSpeedScale);
    setTextPos(0x14, 0x32);
    drawInt(M2C_FIELD(gGameState, s32 *, 0x84));
    return 0;
}

