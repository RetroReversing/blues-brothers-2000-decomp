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
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, void *);           /* extern */
void *getActorInfo(void *);                        /* extern */
M2C_UNK applySourceMotion(void *, s32);                 /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern M2C_UNK D_8014AA42;
extern M2C_UNK func_80058104;
extern M2C_UNK loadCameraModeAssets;
extern M2C_UNK updateActorStates;

/* Spawns the camera-mode model actor, sets its animation and state for the current camera mode, and returns it. */ void *func_80058734(s32 variant) {
    s16 infoKind;
    void *actorInfo;
    void *actor;

    runOnceCallback(&loadCameraModeAssets, (char *)&D_8014AA42 + 1);
    actor = spawnModelActor(0x12, 0, 0, 0);
    M2C_FIELD(actor, s32 *, 0) = 0x100B;
    actorSetAnim(actor, 0x77, 0x100);
    refreshActorState(actor, variant);
    actorInfo = getActorInfo(actor);
    if (cameraGetMode() == 0x3C) {
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = (M2C_UNK *) ((char *)&func_80058104 + 0xC);
        M2C_FIELD(actor, s32 *, 0x34) = 0x200;
        M2C_FIELD(actor, s32 *, 0x38) = 0x200;
        M2C_FIELD(actor, s32 *, 0x3C) = 0x200;
        do { infoKind = 0x13E; } while (0);
    } else {
        applySourceMotion(actor, variant);
        M2C_FIELD(actor, s32 *, 0x74) = 0x77;
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateActorStates;
        do { do { do { infoKind = 0x9F; } while (0); } while (0); } while (0);
        M2C_FIELD(actor, s32 *, 0x78) = 0;
    }
    do { M2C_FIELD(actorInfo, s16 *, 2) = infoKind; } while (0);
    return actor;
}

