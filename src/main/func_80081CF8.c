#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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
M2C_UNK setTextColor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK drawImageAt(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
extern s32 gPauseMenuActive;
extern s32 gComboWinOffAsset;
extern s32 gComboWinOnAsset;
extern s32 gComboWinFlagsA;
extern s32 gComboWinFlagsB;

/* Draws the combo window icons: five on the top row and five on the bottom row, using the on or off asset for each flag. Skipped while the pause menu is active. */ void func_80081CF8(void *obj) {
    s32 var_s0;
    s32 var_s0_2;
    s32 i;

    M2C_FIELD(obj, s32 *, 0x68) = 0xE;
    setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    i = 0;
    if (gPauseMenuActive == 0) {
        for (; i < 5; i++) {
            if (*(&gComboWinFlagsA + i) != 0) {
                drawImageAt(getImageAsset(gComboWinOnAsset), ((0x1E) + i * 15), 0xF, 0);
            } else {
                drawImageAt(getImageAsset(gComboWinOffAsset), ((0x1E) + i * 15), 0xF, 0);
            }
        }
        i = 0;
        for (; i < 5; i++) {
            if (*(&gComboWinFlagsB + i) != 0) {
                drawImageAt(getImageAsset(gComboWinOnAsset), ((0xBE) + i * 15), 0xF, 0);
            } else {
                drawImageAt(getImageAsset(gComboWinOffAsset), ((0xBE) + i * 15), 0xF, 0);
            }
        }
    }
}

