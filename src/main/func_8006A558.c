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

M2C_UNK setPlayerDefaultTimer();                            /* extern */
M2C_UNK clearPlayerTimers();                            /* extern */
s32 gameFlagOp();       /* extern */
s32 findActorByKey(M2C_UNK, M2C_UNK);                /* extern */
s32 loadSoundByIndex(M2C_UNK);                         /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */
M2C_UNK chaserBeginChase(void *);                      /* extern */
M2C_UNK setStoryDialogFlag(M2C_UNK);                     /* extern */
s32 startStoryDialog(s32, M2C_UNK *, void *);          /* extern */
void *spawnSplineActor(void *);                        /* extern */
extern M2C_UNK D_80008E84;
extern f32 D_80008E90;
extern s32 gFogColorR;
extern s32 gFogColorG;
extern s32 gFogColorB;
extern s32 gPauseAllowed;
extern s32 D_800B9B18;
extern void *gPlayerActor;
extern s32 gStageClock;
extern M2C_UNK stepSplineActorState;

/* Runs the hub intro state machine: starts the opening dialog, waits for it to finish, then hands control to the player and starts the chase sequence. */ void func_8006A558(void *hub) {
    s32 dialogId;
    s32 state;
    void *spawned;

    state = M2C_FIELD(hub, s32 *, 0x7C);
    switch (state) {                              /* irregular */
    case 0:
        gFogColorB = 0;
        gFogColorG = 0;
        gFogColorR = 0;
        if (gameFlagOp(0x100, 0x27) != 0) {
            M2C_FIELD(hub, s32 *, 0x7C) = 8;
        } else {
            gPauseAllowed = 0;
            clearPlayerTimers();
            spawned = spawnSplineActor(NULL);
            M2C_FIELD(spawned, M2C_UNK (**)(void *), 0xA0)(spawned);
            M2C_FIELD(hub, s32 *, 0x7C) = 6;
        }
        break;
    case 6:
        dialogId = loadSoundByIndex(0xE5D);
        setStoryDialogFlag(0);
        if (startStoryDialog(dialogId, "hubstart", hub) != 0) {
            M2C_FIELD(hub, s32 *, 0x7C) = (s32) (M2C_FIELD(hub, s32 *, 0x7C) + 1);
        } else {
            M2C_FIELD(gPlayerActor, s32 *, 0x90) = 1;
            M2C_FIELD(gPlayerActor, s32 *, 0) = 3;
            M2C_FIELD(gPlayerActor, s32 *, 0x50) = 0;
        }
        break;
    case 7:
        if (findActorByKey(0x801, 0) == 0) {
            gPauseAllowed = 1;
            M2C_FIELD(hub, s32 *, 0x7C) = (s32) (M2C_FIELD(hub, s32 *, 0x7C) + 1);
            gameFlagOp(0x200, 0x27);
            setPlayerDefaultTimer();
        }
        break;
    }
    if ((tickActorTimerExpired(hub) != 0) && (M2C_FIELD(hub, s32 *, 0x7C) >= 8)) {
        M2C_FIELD(hub, s32 *, 0x64) = 0xBB8;
        if (findActorByKey(0x100E, 0) == 0) {
            M2C_FIELD(hub, s32 *, 0x70) = 1;
            M2C_FIELD(hub, s32 *, 0x74) = 3;
            M2C_FIELD(hub, s32 *, 0x78) = 3;
            D_800B9B18 = 1;
            spawned = spawnSplineActor(hub);
            M2C_FIELD(spawned, M2C_UNK **, 0x9C) = &stepSplineActorState;
            D_800B9B18 = 0;
        }
    }
    if ((M2C_FIELD(gPlayerActor, f32 *, 8) < -500.0f) && (M2C_FIELD(gPlayerActor, s32 *, 0) == 3)) {
        gStageClock += 1;
        chaserBeginChase(gPlayerActor);
    }
}



