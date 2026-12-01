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

M2C_UNK warmUpIsqrtCache();                            /* extern */
M2C_UNK destroyActorsWithKey();     /* extern */
M2C_UNK releaseObjsInKeyRange(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setCurrentSoundId(M2C_UNK);                     /* extern */
M2C_UNK stopSoundById(M2C_UNK);                     /* extern */
extern void *gCameraRig;
extern void *gGameState;
extern s32 gPlayerActor;
extern M2C_UNK updateCameraView;
extern M2C_UNK func_80023078;

/* Resets the camera rig and the game-state list links, clears the player actor, reinitialises the audio and camera state, and stops the stage sound effects. */ void func_8000D394(void) {
    void *dummyList;
    void *state;
    void *rig;

    state = gGameState;
    dummyList = (void *) ((s8 *) &func_80023078 + 8);
    rig = gCameraRig;
    M2C_FIELD(state, void **, 0x9C) = dummyList;
    M2C_FIELD(state, void **, 0x98) = dummyList;
    M2C_FIELD(rig, s32 *, 4) = 0;
    M2C_FIELD(rig, s32 *, 8) = 0;
    M2C_FIELD(rig, s32 *, 0xC) = 0;
    M2C_FIELD(rig, s32 *, 0x10) = 0;
    M2C_FIELD(rig, s32 *, 0x14) = 0;
    M2C_FIELD(rig, s32 *, 0x18) = 0;
    M2C_FIELD(rig, M2C_UNK **, 0x9C) = &updateCameraView;
    M2C_FIELD(rig, void **, 0x98) = dummyList;
    destroyActorsWithKey(3);
    destroyActorsWithKey(6);
    destroyActorsWithKey(0x8000);
    destroyActorsWithKey(1);
    releaseObjsInKeyRange(0x100, 0x1031);
    gPlayerActor = 0;
    warmUpIsqrtCache();
    stopSoundById(0x12345678);
    stopSoundById(0x110);
    stopSoundById(0x10C);
    setCurrentSoundId(0);
}


