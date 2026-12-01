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

s32 getImageAsset(s32);                             /* extern */
M2C_UNK resetTextColor(M2C_UNK);                     /* extern */
M2C_UNK setTextColor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK setTextLine(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK drawScrollingBackground(s32);                         /* extern */
M2C_UNK setSlotTextColor(void *, M2C_UNK);             /* extern */
M2C_UNK drawCenteredMessage(M2C_UNK);                     /* extern */
M2C_UNK drawImageIfValid(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* Draws the mode select screen: scrolling background, title image, heading and the three option labels, with the option at the current slot highlighted. */ void func_8003374C(void *menu) {
    resetTextColor(1);
    drawScrollingBackground(getImageAsset(M2C_FIELD(menu, s32 *, 0x84)));
    setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    drawImageIfValid(M2C_FIELD(menu, s32 *, 0x60), 0xA0, 0x14, 2);
    setTextLine(0xA0, 0x46);
    drawCenteredMessage(0x50);
    drawCenteredMessage(0x2A);
    drawCenteredMessage(0x62);
    drawCenteredMessage(0x2B);
    setSlotTextColor(menu, 0);
    drawCenteredMessage(0x28);
    setSlotTextColor(menu, 1);
    drawCenteredMessage(0x2C);
    setSlotTextColor(menu, 2);
    drawCenteredMessage(0x29);
}

