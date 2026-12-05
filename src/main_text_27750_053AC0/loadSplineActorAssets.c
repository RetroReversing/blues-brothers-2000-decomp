#include "common.h"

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

M2C_UNK loadAssetIntoSlot(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setSoundSlot(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Loads the spline actor's model and its nine sound slots. */
void loadSplineActorAssets(void) {
    loadAssetIntoSlot(0x2C, 0x39C);
    setSoundSlot(0xEB, 0x395, 0);
    setSoundSlot(0xEC, 0x39B, 0);
    setSoundSlot(0xED, 0x397, 0);
    setSoundSlot(0xEE, 0x399, 0);
    setSoundSlot(0xEF, 0x392, 0);
    setSoundSlot(0xF0, 0x393, 0);
    setSoundSlot(0xF1, 0x396, 0);
    setSoundSlot(0xF2, 0x394, 0);
    setSoundSlot(0xF3, 0x398, 0);
}
