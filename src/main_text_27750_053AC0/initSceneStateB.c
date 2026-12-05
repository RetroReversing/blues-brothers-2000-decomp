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

/* Same as initSceneState but with state 0x123 (plus any pending scene offset by 0x122); reached through a pointer table. */ void initSceneStateB(void *scene) {
    s32 pendingScene;

    if (M2C_FIELD(scene, s32 *, 0x7C) == 0) {
        pendingScene = M2C_FIELD(scene, s32 *, 0x70);
        M2C_FIELD(scene, s32 *, 0) = 0x123;
        if (pendingScene != 0) {
            M2C_FIELD(scene, s32 *, 0) = (s32) (pendingScene + 0x122);
        }
        M2C_FIELD(scene, s32 *, 0x68) = -1;
        M2C_FIELD(scene, s32 *, 0x7C) = 1;
    }
}
