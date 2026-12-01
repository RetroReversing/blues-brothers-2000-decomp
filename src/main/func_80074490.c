#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 tickActorTimerExpired();                                /* extern */
extern void *gCameraRig;
extern void *gGameState;
extern s32 gPauseAllowed;
extern void *gPlayerActor;
extern M2C_UNK func_80023078;
extern M2C_UNK updatePlayerCameraOrbit;
extern M2C_UNK updatePlayerControl;

/* Runs when the camera switch timer ends: calls the switch's own callback, then hands the camera back to updatePlayerCameraOrbit and control back to the player. */ void func_80074490(void *switchActor) {
    if (tickActorTimerExpired() != 0) {
        M2C_FIELD(switchActor, M2C_UNK (**)(void *), 0xA0)(switchActor);
        if (M2C_FIELD(gGameState, s32 *, 0x9C) != (&func_80023078 + 2)) {
            gPauseAllowed = 1;
            if (M2C_FIELD(gCameraRig, M2C_UNK **, 0x9C) != &updatePlayerCameraOrbit) {
                M2C_FIELD(gCameraRig, M2C_UNK **, 0x9C) = &updatePlayerCameraOrbit;
                M2C_FIELD(gCameraRig, s32 *, 0xA8) = 0;
                M2C_FIELD(gPlayerActor, M2C_UNK **, 0x9C) = &updatePlayerControl;
                M2C_FIELD(gGameState, s32 *, 0x8C) = (s32) (M2C_FIELD(gGameState, s32 *, 0x8C) + 1);
            }
        }
    }
}

