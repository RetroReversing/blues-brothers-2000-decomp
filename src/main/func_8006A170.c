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

s32 cameraGetMode();                                /* extern */
void *spawnEffectObj(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
extern s32 gFogColorR;
extern s32 gFogColorG;
extern s32 gFogColorB;
extern void *gPlayerActor;
extern M2C_UNK gCrashResetPos;
extern M2C_UNK updateSplineTrigger;

/* Once per camera setup: clears the fog colour, and in camera mode 8 spawns 29 spline-following effect objects and records the player's position. */ void func_8006A170(void *cameraActor) {
    void *effect;

    if (M2C_FIELD(cameraActor, s32 *, 0x7C) == 0) {
      s32 splineIdx;
        M2C_FIELD(cameraActor, s32 *, 0x7C) = 1;
        gFogColorB = 0;
        gFogColorG = 0;
        gFogColorR = 0;
        if (cameraGetMode() == 8) {
            splineIdx = 1;
            do {
                effect = spawnEffectObj(1, 0, 0, 0);
                M2C_FIELD(effect, M2C_UNK **, 0x9C) = &updateSplineTrigger;
                M2C_FIELD(effect, s32 *, 0x70) = splineIdx;
                M2C_FIELD(effect, s32 *, 0x90) = (s32) (randomRange(0, 0x1F) + 0x20);
                splineIdx += 1;
                M2C_FIELD(effect, s32 *, 0x8C) = 0xC;
            } while (splineIdx < 0x1E);
            M2C_FIELD(&gCrashResetPos, f32 *, 0) = (f32) M2C_FIELD(gPlayerActor, f32 *, 4);
            M2C_FIELD(&gCrashResetPos, f32 *, 4) = (f32) M2C_FIELD(gPlayerActor, f32 *, 8);
            M2C_FIELD(&gCrashResetPos, f32 *, 8) = (f32) M2C_FIELD(gPlayerActor, f32 *, 0xC);
        }
    }
}

