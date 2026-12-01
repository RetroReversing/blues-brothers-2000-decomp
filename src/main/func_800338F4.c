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

/* Draws the Controller Pak choice screen: its background image, a title line, and three choice messages in their slot colors. */ void func_800338F4(void *menu) {
    resetTextColor(1);
    drawScrollingBackground(getImageAsset(M2C_FIELD(menu, s32 *, 0x84)));
    setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    setTextLine(0xA0, 0x3C);
    drawCenteredMessage(0xF);
    setSlotTextColor(menu, 0);
    setTextLine(0xA0, 0x5A);
    drawCenteredMessage(0x28);
    setSlotTextColor(menu, 1);
    drawCenteredMessage(0x2F);
    setSlotTextColor(menu, 2);
    drawCenteredMessage(0x29);
}

