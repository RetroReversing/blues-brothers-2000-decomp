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

s32 loadSoundEffect(M2C_UNK);                         /* extern */
s32 getImageAsset(s32);                             /* extern */
M2C_UNK setTextColor(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK setTextLine(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK drawImage(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK drawCenteredMessage(M2C_UNK);                     /* extern */

/* Draws the overlay card's background image, then its centered message, using the card's alpha at +0x6C. */ void func_800319D4(void *card) {
    setTextColor(0xFF, 0xFF, 0xFF, M2C_FIELD(card, s32 *, 0x6C));
    drawImage(getImageAsset(loadSoundEffect(0x20D)), 0xA0, 0x1E, 2);
    setTextLine(0xA0, 0xA0);
    drawCenteredMessage(0x41);
}

