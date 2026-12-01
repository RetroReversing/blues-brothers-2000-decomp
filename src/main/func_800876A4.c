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

M2C_UNK destroyActorsWithKey(M2C_UNK, void *);             /* extern */
s32 loadSoundEffect(s32);                             /* extern */
M2C_UNK setScreenFade(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK loadSlotAssetSet(s32, M2C_UNK);                /* extern */
extern M2C_UNK D_800B9B90;
extern s32 gFadeAlpha;
extern M2C_UNK gBrotherSfxHandles;
extern M2C_UNK gBrotherActorTypes;
extern M2C_UNK initBrothersScene;

/* Intro callback: once the fade is fully opaque, switches to initBrothersScene, loads both brothers' sound effects and asset sets. */ void func_800876A4(void *actor) {
    M2C_UNK *actorTypeBase;
    if (gFadeAlpha == 0xFF) {
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &initBrothersScene;
        destroyActorsWithKey(0x101, actor);
        setScreenFade(0, 0);
        actorTypeBase = &D_800B9B90;
        M2C_FIELD(&gBrotherSfxHandles, s32 *, 0) = loadSoundEffect(*(M2C_FIELD(&gBrotherActorTypes, s32 *, 0) + actorTypeBase));
        M2C_FIELD(&gBrotherSfxHandles, s32 *, 4) = loadSoundEffect(*(M2C_FIELD(&gBrotherActorTypes, s32 *, 4) + actorTypeBase));
        loadSlotAssetSet(M2C_FIELD(&gBrotherActorTypes, s32 *, 0), 0x17B);
        loadSlotAssetSet(M2C_FIELD(&gBrotherActorTypes, s32 *, 4), 0x18B);
    }
}


