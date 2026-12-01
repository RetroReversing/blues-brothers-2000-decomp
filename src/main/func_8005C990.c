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

s32 checkCamTargetCue(s32);                             /* extern */
s32 isCameraAtDropHeight(s32);                             /* extern */
s32 isPlayerState12(s32, s32);                        /* extern */
s32 isPlayerAirborne(s32);                             /* extern */
s32 enemyTakeHit(void *, s32);                     /* extern */
extern s32 gPlayerActor;
extern s32 gTargetDistance;

/* Updates the enemy's hit flags from the camera target's state and distance, then applies any hit to the enemy. */ s32 func_8005C990(void *enemy) {
    
    s32 cueResult;
    s32 flags;
    s32 needsDirectHit;

    M2C_FIELD(enemy, s32 *, 0xC0) = (s32) (M2C_FIELD_PTR(enemy, const s32 *, 0xC0) & 0x41);
    if (gTargetDistance < 0xD2) {
        cueResult = checkCamTargetCue(gPlayerActor);
        if (cueResult != 0) {
            flags = M2C_FIELD(enemy, const s32 *, 0xC0);
            M2C_FIELD(enemy, s32 *, 0xC0) = (s32) (flags | 2);
            if (cueResult == 2) {
                M2C_FIELD(enemy, s32 *, 0xC0) = (s32) (flags | 0x82);
            }
        }
        if (isPlayerState12(gPlayerActor, cueResult) != 0) {
            M2C_FIELD(enemy, s32 *, 0xC0) = (s32) (M2C_FIELD(enemy, const s32 *, 0xC0) | 8);
        }
        if (isCameraAtDropHeight(gPlayerActor) != 0) {
            M2C_FIELD(enemy, s32 *, 0xC0) = (s32) (M2C_FIELD(enemy, const s32 *, 0xC0) | 4);
        }
        if (isPlayerAirborne(gPlayerActor) != 0) {
            M2C_FIELD(enemy, s32 *, 0xC0) = (s32) (M2C_FIELD(enemy, const s32 *, 0xC0) | 0x12);
        }
    }
    needsDirectHit = 0;
    if (M2C_FIELD(enemy, const s32 *, 0x90) == 3) {
        needsDirectHit = M2C_FIELD(enemy, const s32 *, 0x8C) == 4;
    }
    cueResult = enemyTakeHit(enemy, needsDirectHit);
    if (cueResult != 0) {
        M2C_FIELD(enemy, s32 *, 0xF0) = 0xC0;
    }
    return cueResult;
}

