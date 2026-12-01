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

M2C_UNK fixedCos(s32);                                  /* extern */
s32 getImageAsset(s32);                             /* extern */
M2C_UNK resetTextColor(M2C_UNK);                     /* extern */
M2C_UNK setTextColor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK setTextPos(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK drawScrollingBackground(s32);                         /* extern */
M2C_UNK drawCenteredMessage(M2C_UNK);                     /* extern */
M2C_UNK drawImageIfValid(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s32 gTextWaveTime;

/* Draws the credits screen: a wave-animated title, the scrolling background, and the centered credit lines. */ void func_80031DF4(void *screen) {
    fixedCos((gTextWaveTime * 0x28F) & 0xFFFF);
    M2C_FIELD(screen, s32 *, 0x68) = 0xE;
    resetTextColor(1);
    setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    drawScrollingBackground(getImageAsset(M2C_FIELD(screen, s32 *, 0x84)));
    setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    drawImageIfValid(M2C_FIELD(screen, s32 *, 0x60), 0xA0, 0x14, 2);
    resetTextColor(1);
    setTextPos(0xA0, 0x3C);
    drawCenteredMessage(0x46);
    drawCenteredMessage(0x47);
    drawCenteredMessage(0x48);
    drawCenteredMessage(0x49);
    drawCenteredMessage(0x4A);
    drawCenteredMessage(0x4B);
    drawCenteredMessage(0x4C);
    drawCenteredMessage(0x4D);
    drawCenteredMessage(0x4E);
    drawCenteredMessage(0x4F);
    M2C_FIELD(screen, s32 *, 0xBC) = 0;
    drawCenteredMessage(0x45);
}

