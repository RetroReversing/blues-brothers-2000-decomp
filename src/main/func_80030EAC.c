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

M2C_UNK setCurrentSoundId(M2C_UNK);                     /* extern */
M2C_UNK stopSoundById(M2C_UNK);                     /* extern */
M2C_UNK advanceTableEntry(void *, M2C_UNK);             /* extern */
extern s32 gPadPressed;
extern M2C_UNK func_80023078;

/* Stops the scene's background sound, clears the current sound and pad-pressed flag, then advances the scene's table entry. */ void func_80030EAC(void *scene) {
    stopSoundById(0x10C);
    setCurrentSoundId(0);
    M2C_FIELD(scene, void **, 0x98) = (void *) (&func_80023078 + 2);
    gPadPressed = 0;
    advanceTableEntry(scene, 1);
}

