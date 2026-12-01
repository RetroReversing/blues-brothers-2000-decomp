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

/* One-time setup of a scene: sets its state (0x11E, or 0x11D plus any pending scene), clears the pending slot and marks it initialised. */ void func_800646C0(void *scene) {
    s32 pendingScene;

    if (M2C_FIELD(scene, s32 *, 0x7C) == 0) {
        pendingScene = M2C_FIELD(scene, s32 *, 0x70);
        M2C_FIELD(scene, s32 *, 0) = 0x11E;
        if (pendingScene != 0) {
            M2C_FIELD(scene, s32 *, 0) = (s32) (pendingScene + 0x11D);
        }
        M2C_FIELD(scene, s32 *, 0x68) = -1;
        M2C_FIELD(scene, s32 *, 0x7C) = 1;
    }
}

