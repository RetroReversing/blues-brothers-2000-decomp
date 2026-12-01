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

M2C_UNK updateObjectGroups();                            /* extern */
M2C_UNK updateObjectPool();                            /* extern */
M2C_UNK updatePadInputs();                            /* extern */
M2C_UNK queueSoundCommand(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK updateFrameTiming();                            /* extern */
M2C_UNK frameHookStub();                            /* extern */
extern s32 D_800B9C7C;

/* Runs one gameplay frame: reads pad input, updates the object pool (again if a callback requested a restart), updates object groups, then does frame timing and the sound command. */
void func_80088EE0(void) {
    updatePadInputs();
loop_1:
    updateObjectPool();
    if (D_800B9C7C != 0) {
        D_800B9C7C = 0;
        goto loop_1;
    }
    updateObjectGroups();
    updateFrameTiming();
    frameHookStub();
    queueSoundCommand(6, 0);
}

