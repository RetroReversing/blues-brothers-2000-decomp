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
M2C_UNK stepFadeUp(s32);                         /* extern */
M2C_UNK spawnFadeTransition(void *);                      /* extern */
M2C_UNK setupMenuPanels();                            /* extern */
extern void *gCameraRig;
extern s32 padButtons;
extern M2C_UNK freeObjPoolEntry;
extern M2C_UNK actorTimeoutHandler;

/* Per-frame update for an option menu panel: on the first frame it sets a flag on the camera rig and returns; after that it fades the panel in. Once the timer ends, the B button (0x4000) closes it and runs its exit callback, and the A button (0x8000) opens its sub-menu. */ /* Per-frame update for an option menu panel: on the first frame it marks the camera rig as shown, then fades the panel in. Once the timer ends, the B button (0x4000) closes it and runs its exit callback, and the A button (0x8000) opens its sub-menu. */ void func_8006EFF8(void *panel) {
    if (M2C_FIELD(gCameraRig, s32 *, 0x74) == 0) {
        M2C_FIELD(gCameraRig, s32 *, 0x74) = 1;
        return;
    }
    stepFadeUp(panel + 0x70);
    M2C_FIELD(panel, s32 *, 0x68) = 5;
    if (tickActorTimerExpired(panel) != 0) {
        if (padButtons & 0x4000) {
            M2C_FIELD(gCameraRig, s32 *, 0x74) = 0;
            setupMenuPanels();
            M2C_FIELD(panel, M2C_UNK (**)(void *), 0xA0)(panel);
            return;
        }
        if (padButtons & 0x8000) {
            M2C_FIELD(panel, s32 *, 0x90) = 0x1010;
            spawnFadeTransition(panel);
            M2C_FIELD(panel, s32 *, 0x64) = 0x64;
            M2C_FIELD(panel, M2C_UNK **, 0x9C) = &actorTimeoutHandler;
            M2C_FIELD(panel, M2C_UNK **, 0xD8) = &freeObjPoolEntry;
        }
    }
}

