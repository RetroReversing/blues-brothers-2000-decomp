#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void *spawnEffectObj(s32, s32, s32, s32);
extern void *gCameraRig;
extern void *gGameState;
extern s32 updateSoundEffectActor;

/* Spawns a sound-effect actor with a 50-frame timer, copying the current game state and camera mode into it. */ void func_8006F828(void)
{
    void *actor;
    s32 cameraMode;

    actor = spawnEffectObj(1, 0, 0, 0);
    M2C_FIELD(actor, s32 *, 0x68) = 0xA;
    M2C_FIELD(actor, s32 *, 0xBC) = M2C_FIELD(gGameState, s32 *, 0xBC);
    cameraMode = M2C_FIELD(gCameraRig, s32 *, 0x74);
    M2C_FIELD(actor, s32 *, 0x64) = 0x32;
    M2C_FIELD(actor, s32 **, 0x9C) = &updateSoundEffectActor;
    M2C_FIELD(actor, s32 *, 0x74) = cameraMode;
}

