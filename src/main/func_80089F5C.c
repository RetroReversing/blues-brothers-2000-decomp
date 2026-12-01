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

M2C_UNK resetActorPool();                            /* extern */
M2C_UNK clearSceneTables();                            /* extern */
M2C_UNK setCurrentSoundId(M2C_UNK);                     /* extern */
M2C_UNK freeSoundBlockTable();                            /* extern */
M2C_UNK clearRscSlotTable();                            /* extern */
M2C_UNK initCrashSparkEffect();                            /* extern */
M2C_UNK startLevelEndScene();                            /* extern */

/* Clears per-level state from gameMain: resets the sound id, actor pool, sound block table, scene tables, and level-end state. */ void func_80089F5C(void) {
    setCurrentSoundId(0);
    resetActorPool();
    freeSoundBlockTable();
    clearRscSlotTable();
    clearSceneTables();
    initCrashSparkEffect();
    startLevelEndScene();
}

