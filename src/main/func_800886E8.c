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

M2C_UNK loadAssetIntoSlot(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setSoundSlot(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK setScreenFade(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK spawnChaseCameraActor(M2C_UNK);                     /* extern */
extern s32 gWipeHeight;
extern s32 gFadeAlpha;
extern M2C_UNK updateDualTimerActorTwo;

/* Once the screen fade is fully opaque, loads the second timer's assets and starts its dual timer actor's update. */ void func_800886E8(void *actor) {
    if (gFadeAlpha == 0xFF) {
        loadAssetIntoSlot(0x76, 0xCF9);
        setSoundSlot(0x1C0, 0xCFA, 0);
        spawnChaseCameraActor(0);
        setScreenFade(0, 0);
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateDualTimerActorTwo;
        M2C_FIELD(actor, s32 *, 0x64) = 0x44C;
        gWipeHeight = 0x1E;
        M2C_FIELD(actor, s32 *, 0x70) = 0x64;
        M2C_FIELD(actor, s32 *, 0x74) = 0x2BC;
    }
}

