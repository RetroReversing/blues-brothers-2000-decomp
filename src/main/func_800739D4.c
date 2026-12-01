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
M2C_UNK drawImage(s32, s32, M2C_UNK, M2C_UNK);  /* extern */

/* Draws one icon per count in the HUD icon row, starting at x=50 and spaced 17 pixels apart at y=180. */ void func_800739D4(void *hud) {
    s32 i;
    s32 iconX;

    setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    /*__repair_loop_weight*/do {do {do { i = 0; } while (0);} while (0);} while (0);
    if (M2C_FIELD(hud, s32 *, 0x90) > 0) {
        iconX = 0x32;
        do {
            i += 1;
            drawImage(getImageAsset(M2C_FIELD(hud, s32 *, 0x60)), iconX, 0xB4, 0);
            iconX += 0x11;
        } while (i < M2C_FIELD(hud, s32 *, 0x90));
    }
}

