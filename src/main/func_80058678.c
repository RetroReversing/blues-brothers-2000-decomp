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

s32 cameraGetMode();                                /* extern */
M2C_UNK loadAssetIntoSlot(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setSoundSlot(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Loads the camera-mode dialog asset (variant chosen by camera mode 0x3C) and maps the sound effects used by camera-mode actors into their sound slots. */ void func_80058678(void) {

    if (cameraGetMode() == 0x3C) {
        loadAssetIntoSlot(0x12, 0x3AA);
    } else {
        loadAssetIntoSlot(0x12, 0x3AB);
    }
    setSoundSlot(0x7E, 0x3A7, 0);
    setSoundSlot(0x77, 0x3A6, 0);
    setSoundSlot(0x78, 0x3A7, 0);
    setSoundSlot(0x79, 0x3A7, 0);
    setSoundSlot(0x7A, 0x3A9, 0);
    setSoundSlot(0x7B, 0x3A4, 0);
    setSoundSlot(0x7D, 0x3A8, 0);
    setSoundSlot(0x7C, 0x3A5, 0);
}

