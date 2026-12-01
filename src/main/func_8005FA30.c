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

s32 cameraGetMode();                                /* extern */
M2C_UNK settleActorOnCollision(void *);                      /* extern */
s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK actorSetVelocityFromYaw(void *, M2C_UNK);             /* extern */
M2C_UNK syncActorPrevPos(void *);                      /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(void *, void *);              /* extern */
M2C_UNK refreshActorState(void *, void *);              /* extern */
M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800088C0;
extern M2C_UNK D_800088D0;
extern s32 gWaveTextDrawFlags;
extern M2C_UNK D_8014AA3E;
extern M2C_UNK func_8005F9AC;
extern M2C_UNK bounceSplinePursuer;
extern M2C_UNK updateWanderBounds;
extern M2C_UNK updatePursuerPatrol;
extern M2C_UNK updateBoxBounceActor;
extern M2C_UNK updateSplinePursuer;

/* Spawns a spline pursuer actor with a random starting offset, choosing its update handler from the parent's variant unless the camera is in mode 0x20, which uses the spline handler. */ /* Spawns a spline pursuer actor with a random starting offset, choosing its update handler from the parent's variant unless the camera is in mode 0x20, which uses the spline handler. */ void *func_8005FA30(void *parent) {
    M2C_UNK *handler;
    s32 startOffset;
    s32 variant;
    void *actor;

    variant = 0;
    if (parent != NULL) {
        variant = M2C_FIELD(parent, s32 *, 0x70);
    }
    runOnceCallback((char *)&func_8005F9AC + 4, (char *)&D_8014AA3E + 1);
    actor = spawnModelActor(0x10, 0, 0, 0);
    M2C_FIELD(actor, s32 *, 0x58) = packDrawFlags(1, 1, 2, 3, gWaveTextDrawFlags, 0, 1, 0);
    M2C_FIELD(actor, s32 *, 0) = 0x1018;
    actorSetAnim(actor, 0x55, 0x100);
    refreshActorState(actor, parent);
    if (cameraGetMode() != 0x20) {
        switch (variant) {                           /* irregular */
        case 0:
            handler = &updateWanderBounds;
            goto block_18;
        case 1:
            M2C_FIELD(actor, M2C_UNK **, 0x9C) = &bounceSplinePursuer;
            settleActorOnCollision(actor);
            break;
        case 2:
            handler = &updateBoxBounceActor;
            goto block_18;
        case 3:
            M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updatePursuerPatrol;
            debugPrintf(&D_800088C0);
            break;
        default:
            M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateWanderBounds;
            debugPrintf(&D_800088D0);
            break;
        }
    } else {
        handler = &updateSplinePursuer;
block_18:
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = handler;
    }
    syncActorPrevPos(actor);
    startOffset = randomRange(0, 8) << 0xD;
    M2C_FIELD(actor, s32 *, 0x10) = startOffset;
    M2C_FIELD(actor, s32 *, 0x88) = startOffset;
    actorSetVelocityFromYaw(actor, 0x96);
    return actor;
}

