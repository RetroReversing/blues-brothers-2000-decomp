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

/* Slot select screen: draws the background and logo, then the title and the message for each of the three save slots. */
void func_80033818(void *screen) {
    resetTextColor(1);
    drawScrollingBackground(getImageAsset(M2C_FIELD(screen, s32 *, 0x84)));
    setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    drawImageIfValid(M2C_FIELD(screen, s32 *, 0x60), 0xA0, 0x14, 2);
    setTextLine(0xA0, 0x3C);
    drawCenteredMessage(0x50);
    drawCenteredMessage(0x82);
    drawCenteredMessage(0x83);
    drawCenteredMessage(0x84);
    drawCenteredMessage(0x85);
    drawCenteredMessage(0x86);
    setSlotTextColor(screen, 0);
    drawCenteredMessage(0x28);
    setSlotTextColor(screen, 1);
    drawCenteredMessage(0x2F);
    setSlotTextColor(screen, 2);
    drawCenteredMessage(0x29);
}
