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
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *findActorByKey(M2C_UNK, M2C_UNK);              /* extern */
s32 wrapAngle16(s32);                             /* extern */
void *spawnImageEffect(s32);                           /* extern */
M2C_UNK updateCameraAimAtTarget(void *);                      /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK updateThrownPiece(void *);                      /* extern */
M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
extern M2C_UNK D_8000915C;
extern M2C_UNK D_80009168;
extern void *gCameraRig;
extern void *gGameState;
extern void *gPlayerActor;
extern s32 gPadPressed;
extern s32 gPursuitActive;
extern M2C_UNK func_80023078;
extern M2C_UNK advanceAnimFrame;
extern M2C_UNK updateBossSpawnPhase;

/* Per-frame pursuit-phase logic: lets the player throw spawned pieces while pursuit is active, ends pursuit when the camera leaves state 3, and at phase 0x10 spawns the boss piece and hands the camera over to it. */ void func_80073B7C(void *chaser) {
    void *bossActor;
    void *bossPiece;
    void *macActor;
    void *subActor;
    void *newActor;

    if (gPursuitActive != 0) {
        if (gPadPressed & ~0x2000) {
            M2C_FIELD(chaser, s32 *, 0x8C) = 1;
        }
        if ((gPadPressed & 0x2000) && (M2C_FIELD(chaser, s32 *, 0x90) != 0)) {
            newActor = spawnImageEffect(M2C_FIELD(chaser, s32 *, 0x6C));
            M2C_FIELD(newActor, s32 *, 0x7C) = 0;
            updateThrownPiece(newActor);
            M2C_FIELD(newActor, M2C_UNK (**)(void *), 0x9C) = updateThrownPiece;
            M2C_FIELD(newActor, s32 *, 0x64) = 0x12C;
            M2C_FIELD(chaser, s32 *, 0x90) -= 1;
        }
    }
    if ((M2C_FIELD(chaser, s32 *, 0x8C) != 0) || (M2C_FIELD(gPlayerActor, s32 *, 0) != 3)) {
        gPursuitActive = 0;
        M2C_FIELD(chaser, s32 *, 0x8C) = 0;
        M2C_FIELD(gCameraRig, s32 *, 0xC0) = 0;
        M2C_FIELD(gPlayerActor, s32 *, 0x68) = 4;
    }
    if (M2C_FIELD(chaser, s32 *, 0x7C) == 0x10) {
        bossActor = findActorByKey(0x1023, 0);
        if (bossActor == NULL) {
            debugPrintf(&D_8000915C);
        }
        bossPiece = spawnModelActor(0x74, 0, 0, 0);
        M2C_FIELD(bossPiece, f32 *, 4) = M2C_FIELD(bossActor, f32 *, 4);
        M2C_FIELD(bossPiece, f32 *, 8) = M2C_FIELD(bossActor, f32 *, 8);
        M2C_FIELD(bossPiece, f32 *, 0xC) = M2C_FIELD(bossActor, f32 *, 0xC);
        actorSetAnim(bossPiece, 0x1A3, 0x100);
        M2C_FIELD(bossPiece, M2C_UNK **, 0x9C) = &updateBossSpawnPhase;
        M2C_FIELD(bossActor, s32 *, 0x68) = -1;
        M2C_FIELD(bossActor, M2C_UNK **, 0x9C) = &advanceAnimFrame;
        macActor = findActorByKey(0x1026, 0);
        if (macActor == NULL) {
            debugPrintf(&D_80009168);
        }
        M2C_FIELD(macActor, M2C_UNK **, 0x9C) = &func_80023078 + 2;
        M2C_FIELD(macActor, s32 *, 0x68) = -1;
        subActor = M2C_FIELD(macActor, void **, 0xA8);
        if (subActor != NULL) {
            M2C_FIELD(subActor, M2C_UNK (**)(void *), 0xA0)(subActor);
            M2C_FIELD(macActor, void **, 0xA8) = NULL;
        }
        M2C_FIELD(gCameraRig, M2C_UNK (**)(void *), 0x9C) = updateCameraAimAtTarget;
        M2C_FIELD(gCameraRig, void **, 0xA8) = bossPiece;
        M2C_FIELD(gCameraRig, f32 *, 4) = M2C_FIELD(gGameState, f32 *, 4);
        M2C_FIELD(gCameraRig, f32 *, 8) = M2C_FIELD(gGameState, f32 *, 8);
        M2C_FIELD(gCameraRig, f32 *, 0xC) = M2C_FIELD(gGameState, f32 *, 0xC) - 500.0f;
        M2C_FIELD(gCameraRig, M2C_UNK (**)(void *), 0x9C)(gCameraRig);
        M2C_FIELD(bossPiece, s32 *, 0x10) = wrapAngle16(M2C_FIELD(gCameraRig, s32 *, 0x10) + 0x8000);
        M2C_FIELD(chaser, M2C_UNK **, 0x9C) = &func_80023078 + 2;
    }
}

