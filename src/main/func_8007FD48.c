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

s32 loadSoundEffect(M2C_UNK);                         /* extern */
extern void *gCameraRig;
extern void *gGameState;
extern M2C_UNK drawBusterEffectImage;
extern M2C_UNK updateCameraFreeLook;

/* Per-frame update for the Buster effect actor: on first run it installs the draw callback, loads the effect sound and resets its timers; each frame it sets the draw flag while the free-look camera is active and the game is running. */ void func_8007FD48(void *effect) {
    if (M2C_FIELD(effect, s32 *, 0x7C) == 0) {
        M2C_FIELD(effect, M2C_UNK **, 0x98) = &drawBusterEffectImage;
        M2C_FIELD(effect, s32 *, 0x60) = loadSoundEffect(0x211);
        M2C_FIELD(effect, s32 *, 0x68) = -1;
        M2C_FIELD(effect, s32 *, 0x7C) = 1;
        M2C_FIELD(effect, s32 *, 0x80) = 0;
        M2C_FIELD(effect, s32 *, 0x84) = 0;
    }
    M2C_FIELD(effect, s32 *, 0x68) = -1;
    if ((M2C_FIELD(gCameraRig, s32 *, 0x9C) == &updateCameraFreeLook) && (M2C_FIELD(gGameState, s32 *, 0x8C) != 0) && ((M2C_FIELD(effect, s32 *, 0x80) != 0) || (M2C_FIELD(effect, s32 *, 0x84) != 0))) {
        M2C_FIELD(effect, s32 *, 0x68) = 0xD;
    }
}

