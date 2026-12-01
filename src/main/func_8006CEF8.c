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

M2C_UNK updatePakSaveMenu();                            /* extern */
M2C_UNK updatePakLoadMenu();                            /* extern */

/* Sets the menu's 0x68 field to 0xB, then runs updatePakLoadMenu when the 0x94 flag is 0, otherwise updatePakSaveMenu. */ void func_8006CEF8(void *menu) {
    M2C_FIELD(menu, s32 *, 0x68) = 0xB;
    if (M2C_FIELD(menu, s32 *, 0x94) == 0) {
        updatePakLoadMenu();
        return;
    }
    updatePakSaveMenu();
}

