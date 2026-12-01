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

s32 checkCamTargetCue();
s32 spawnSparkle();
s32 beginCameraSwap();
s32 gameFlagOp();
s32 packDrawFlags();
s32 playSpatialSound();
f32 getCameraTargetDist();
void *spawnSparkleActor();
extern s32 updateSparkleDrift;
extern s32 updateActorAnimTimer;

/* When the camera target is within 200 units and the trigger condition holds, starts this actor's sparkle effect, spawns a second effect actor, plays the trigger sound, and sets the one-time game flags. */ void func_8001D168(void *actor) {
    s32 sparkleCount;
    void *effectActor;

    if (((s32) getCameraTargetDist(actor, 0x43480000, 0) < 0xC8) && (checkCamTargetCue(actor) != 0)) {
        M2C_FIELD(actor, s32 **, 0x9C) = &updateSparkleDrift;
        M2C_FIELD(actor, s32 *, 0x5C) = 0xFF;
        M2C_FIELD(actor, s32 *, 0x58) = packDrawFlags(1, 1, 1, 3, 0, 0, 1, 0);
        sparkleCount = 0;
        M2C_FIELD(actor, s32 *, 0x68) = 0xE;
        do {
            spawnSparkle(actor);
            sparkleCount += 1;
        } while (sparkleCount < 4);
        effectActor = spawnSparkleActor(actor);
        M2C_FIELD(effectActor, s32 *, 0x10) = 0x8000;
        M2C_FIELD(effectActor, s32 **, 0x9C) = &updateActorAnimTimer;
        M2C_FIELD(effectActor, s32 *, 0x5C) = 0xFF;
        M2C_FIELD(effectActor, s32 *, 0x58) = packDrawFlags(1, 1, 1, 3, 0, 0, 1, 0);
        M2C_FIELD(effectActor, s32 *, 0x68) = 0xE;
        playSpatialSound(0xA, 0x3E8, actor);
        if (gameFlagOp(0x100, M2C_FIELD(actor, s32 *, 0x70)) == 0) {
            gameFlagOp(0x200, M2C_FIELD(actor, s32 *, 0x70));
            beginCameraSwap(0xB);
        }
        M2C_FIELD(actor, s32 (**)(void *), 0xA0)(actor);
    }
}

