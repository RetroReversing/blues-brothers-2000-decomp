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

s32 tickActorTimerExpired(void *);                          /* extern */
M2C_UNK stepFadeUp(void *);                      /* extern */
s32 pollMenuInput(M2C_UNK);                         /* extern */
extern void *gCameraRig;
extern void *gGameState;
extern s32 padButtons;

/* Updates one menu panel: runs its close callback when the panel is closing, otherwise ticks its timer and handles menu input and the pause flag. */ void func_8006F73C(void *panel) {
    if (M2C_FIELD(panel, s32 *, 0x68) == -1) {
        M2C_FIELD(panel, M2C_UNK (**)(), 0xA0)();
        return;
    }
    stepFadeUp(panel + 0x6C);
    if (M2C_FIELD(gGameState, s32 *, 0xBC) != M2C_FIELD(panel, s32 *, 0xBC)) {
        M2C_FIELD(panel, s32 *, 0x68) = -1;
    }
    if (M2C_FIELD(gCameraRig, s32 *, 0x74) != M2C_FIELD(panel, s32 *, 0x74)) {
        M2C_FIELD(panel, s32 *, 0x68) = -1;
    }
    if ((M2C_FIELD(panel, s32 *, 0x68) != -1) && (tickActorTimerExpired(panel) != 0)) {
        if (pollMenuInput(0x14) != 0) {
            M2C_FIELD(gCameraRig, s32 *, 0x74) = (s32) (M2C_FIELD(gCameraRig, s32 *, 0x74) + 1);
        }
        if (padButtons & 0x9000) {
            M2C_FIELD(gGameState, s32 *, 0x90) = 0x2000;
        }
    }
}

