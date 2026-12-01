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

s32 loadSoundEffect(M2C_UNK);                         /* extern */
extern f64 D_800090F8;
extern void *gCameraRig;
extern void *gGameState;
extern void *gPlayerActor;
extern s32 gPursuitActive;
extern M2C_UNK func_80023078;
extern M2C_UNK drawBusterEffectImage;

/* Per-frame camera update for the pursuit: on first run sets up the camera and its sound, sets gPursuitActive while the camera rig is active and the player is above the threshold, and runs the camera's extra callback when the game state matches. */ void func_80073394(void *camera) {
    s32 var_v0;

    if (M2C_FIELD(camera, s32 *, 0x7C) == 0) {
        M2C_FIELD(camera, s32 *, 0x7C) = 1;
        M2C_FIELD(camera, s32 *, 0x68) = -1;
        M2C_FIELD(camera, M2C_UNK **, 0x98) = &drawBusterEffectImage;
        M2C_FIELD(camera, s32 *, 0x60) = loadSoundEffect(0x211);
    }
    if ((M2C_FIELD(gCameraRig, s32 *, 0xC0) != 0) && (D_800090F8 < (f64) M2C_FIELD(gPlayerActor, f32 *, 8))) {
        if (M2C_FIELD(gGameState, s32 *, 0x90) == 0) {
            M2C_FIELD(camera, s32 *, 0x68) = -1;
        } else {
            M2C_FIELD(camera, s32 *, 0x68) = 0xD;
        }
        gPursuitActive = 1;
    } else {
        M2C_FIELD(camera, s32 *, 0x68) = -1;
    }
    if (M2C_FIELD(gGameState, s32 *, 0x9C) == (&func_80023078 + 2)) {
        M2C_FIELD(camera, M2C_UNK (**)(void *), 0xA0)(camera);
    }
}

