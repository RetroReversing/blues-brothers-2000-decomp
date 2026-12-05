#include "common.h"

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

M2C_UNK loadAssetIntoSlot(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setSoundSlot(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Preloads the pursuer's asset and fills six sound slots (0x55-0x59 and 0x19) with their sound effects. */ void preloadPursuerSounds(void) {
    loadAssetIntoSlot(0x10, 0x904);
    setSoundSlot(0x55, 0x907, 0);
    setSoundSlot(0x56, 0x905, 0);
    setSoundSlot(0x57, 0x902, 0);
    setSoundSlot(0x58, 0x906, 0);
    setSoundSlot(0x59, 0x903, 0);
    setSoundSlot(0x19, 0x69A, 0);
}
