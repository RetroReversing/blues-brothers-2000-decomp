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

M2C_UNK setFadeColor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK setTextPos(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK beginFullscreenFade(s32);                         /* extern */
M2C_UNK drawCenteredMessage(M2C_UNK);                     /* extern */

/* Starts the menu fade-in (half the time at menu+0x70) and draws the four title lines. */ void func_8006DBB8(void *menu) {
    u32 fadeTime;

    fadeTime = M2C_FIELD(menu, u32 *, 0x70);
    beginFullscreenFade((s32) (fadeTime + (fadeTime >> 0x1F)) >> 1);
    setFadeColor(0xFF, 0xFF, 0xFF, 0xFF);
    setTextPos(0xA0, 0x28);
    drawCenteredMessage(0x74);
    setTextPos(0xA0, 0x37);
    drawCenteredMessage(0x75);
    setTextPos(0xA0, 0x5A);
    drawCenteredMessage(0xD);
    setTextPos(0xA0, 0x6E);
    drawCenteredMessage(0xE);
}

