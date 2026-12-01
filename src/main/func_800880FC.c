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

M2C_UNK setSoundSlot(s32, M2C_UNK, M2C_UNK);       /* extern */

/* Fills the 16 asset slots starting at baseSlot with the asset IDs for the selected set (0-4). */ void func_800880FC(s32 set, s32 baseSlot) {
    if (set == 0) {
        setSoundSlot(baseSlot, 0xCF1, 0);
        setSoundSlot(baseSlot + 5, 0xCE5, 0);
        setSoundSlot(baseSlot + 6, 0xCE9, 0);
        setSoundSlot(baseSlot + 3, 0xCEA, 0);
        setSoundSlot(baseSlot + 2, 0xCEB, 0);
        setSoundSlot(baseSlot + 0xC, 0xCEC, 0);
        setSoundSlot(baseSlot + 4, 0xCED, 0);
        setSoundSlot(baseSlot + 9, 0xCEE, 0);
        setSoundSlot(baseSlot + 0xA, 0xCEF, 0);
        setSoundSlot(baseSlot + 1, 0xCF0, 0);
        setSoundSlot(baseSlot + 0xB, 0xCE6, 0);
        setSoundSlot(baseSlot + 7, 0xCE7, 0);
        setSoundSlot(baseSlot + 8, 0xCE8, 0);
        setSoundSlot(baseSlot + 0xD, 0xCF4, 0);
        setSoundSlot(baseSlot + 0xE, 0xCF2, 0);
        setSoundSlot(baseSlot + 0xF, 0xCF3, 0);
    }
    if (set == 1) {
        setSoundSlot(baseSlot, 0xD38, 0);
        setSoundSlot(baseSlot + 5, 0xD2C, 0);
        setSoundSlot(baseSlot + 6, 0xD30, 0);
        setSoundSlot(baseSlot + 3, 0xD31, 0);
        setSoundSlot(baseSlot + 2, 0xD32, 0);
        setSoundSlot(baseSlot + 0xC, 0xD33, 0);
        setSoundSlot(baseSlot + 4, 0xD34, 0);
        setSoundSlot(baseSlot + 9, 0xD35, 0);
        setSoundSlot(baseSlot + 0xA, 0xD36, 0);
        setSoundSlot(baseSlot + 1, 0xD37, 0);
        setSoundSlot(baseSlot + 0xB, 0xD2D, 0);
        setSoundSlot(baseSlot + 7, 0xD2E, 0);
        setSoundSlot(baseSlot + 8, 0xD2F, 0);
        setSoundSlot(baseSlot + 0xD, 0xD3B, 0);
        setSoundSlot(baseSlot + 0xE, 0xD39, 0);
        setSoundSlot(baseSlot + 0xF, 0xD3A, 0);
    }
    if (set == 2) {
        setSoundSlot(baseSlot, 0xD07, 0);
        setSoundSlot(baseSlot + 5, 0xCFB, 0);
        setSoundSlot(baseSlot + 6, 0xCFF, 0);
        setSoundSlot(baseSlot + 3, 0xD00, 0);
        setSoundSlot(baseSlot + 2, 0xD01, 0);
        setSoundSlot(baseSlot + 0xC, 0xD02, 0);
        setSoundSlot(baseSlot + 4, 0xD03, 0);
        setSoundSlot(baseSlot + 9, 0xD04, 0);
        setSoundSlot(baseSlot + 0xA, 0xD05, 0);
        setSoundSlot(baseSlot + 1, 0xD06, 0);
        setSoundSlot(baseSlot + 0xB, 0xCFC, 0);
        setSoundSlot(baseSlot + 7, 0xCFD, 0);
        setSoundSlot(baseSlot + 8, 0xCFE, 0);
        setSoundSlot(baseSlot + 0xD, 0xD0A, 0);
        setSoundSlot(baseSlot + 0xE, 0xD08, 0);
        setSoundSlot(baseSlot + 0xF, 0xD09, 0);
    }
    if (set == 3) {
        setSoundSlot(baseSlot, 0xD28, 0);
        setSoundSlot(baseSlot + 5, 0xD1C, 0);
        setSoundSlot(baseSlot + 6, 0xD20, 0);
        setSoundSlot(baseSlot + 3, 0xD21, 0);
        setSoundSlot(baseSlot + 2, 0xD22, 0);
        setSoundSlot(baseSlot + 0xC, 0xD23, 0);
        setSoundSlot(baseSlot + 4, 0xD24, 0);
        setSoundSlot(baseSlot + 9, 0xD25, 0);
        setSoundSlot(baseSlot + 0xA, 0xD26, 0);
        setSoundSlot(baseSlot + 1, 0xD27, 0);
        setSoundSlot(baseSlot + 0xB, 0xD1D, 0);
        setSoundSlot(baseSlot + 7, 0xD1E, 0);
        setSoundSlot(baseSlot + 8, 0xD1F, 0);
        setSoundSlot(baseSlot + 0xD, 0xD2B, 0);
        setSoundSlot(baseSlot + 0xE, 0xD29, 0);
        setSoundSlot(baseSlot + 0xF, 0xD2A, 0);
    }
    if (set == 4) {
        setSoundSlot(baseSlot, 0xD18, 0);
        setSoundSlot(baseSlot + 5, 0xD0F, 0);
        setSoundSlot(baseSlot + 6, 0xD10, 0);
        setSoundSlot(baseSlot + 3, 0xD11, 0);
        setSoundSlot(baseSlot + 2, 0xD12, 0);
        setSoundSlot(baseSlot + 0xC, 0xD13, 0);
        setSoundSlot(baseSlot + 4, 0xD14, 0);
        setSoundSlot(baseSlot + 9, 0xD15, 0);
        setSoundSlot(baseSlot + 0xA, 0xD16, 0);
        setSoundSlot(baseSlot + 1, 0xD17, 0);
        setSoundSlot(baseSlot + 0xB, 0xD0C, 0);
        setSoundSlot(baseSlot + 7, 0xD0D, 0);
        setSoundSlot(baseSlot + 8, 0xD0E, 0);
        setSoundSlot(baseSlot + 0xD, 0xD1A, 0);
        setSoundSlot(baseSlot + 0xE, 0xD19, 0);
        setSoundSlot(baseSlot + 0xF, 0xD1B, 0);
    }
}

