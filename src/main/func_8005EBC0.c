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
extern s32 D_8014AB10;

/* Updates an actor's camera-state flags at 0xC0 from the camera target's cues, then runs its hit check. Returns the hit result. */ s32 func_8005EBC0(void *actor) {
    
    s32 cue;
    s32 flags;
    s32 hitFromBehind;

    M2C_FIELD(actor, s32 *, 0xC0) = (s32) (M2C_FIELD_PTR(actor, const s32 *, 0xC0) & 1);
    if (D_8014AB10 >= 0x15F) {
        return 0;
    }
    cue = checkCamTargetCue(gPlayerActor);
    if (cue != 0) {
        flags = M2C_FIELD(actor, const s32 *, 0xC0);
        M2C_FIELD(actor, s32 *, 0xC0) = (s32) (flags | 2);
        if (cue == 2) {
            M2C_FIELD(actor, s32 *, 0xC0) = (s32) (flags | 0x82);
        }
    }
    if (isPlayerState12(gPlayerActor, cue) != 0) {
        M2C_FIELD(actor, s32 *, 0xC0) = (s32) (M2C_FIELD(actor, const s32 *, 0xC0) | 8);
    }
    if (isCameraAtDropHeight(gPlayerActor) != 0) {
        M2C_FIELD(actor, s32 *, 0xC0) = (s32) (M2C_FIELD(actor, const s32 *, 0xC0) | 4);
    }
    if (isPlayerAirborne(gPlayerActor) != 0) {
        M2C_FIELD(actor, s32 *, 0xC0) = (s32) (M2C_FIELD(actor, const s32 *, 0xC0) | 0x12);
    }
    hitFromBehind = 0;
    if (M2C_FIELD(actor, const s32 *, 0x90) == 3) {
        hitFromBehind = M2C_FIELD(actor, const s32 *, 0x8C) == 2;
    }
    cue = enemyTakeHit(actor, hitFromBehind);
    if (cue != 0) {
        M2C_FIELD(actor, s32 *, 0xF0) = 0xC0;
    }
    return cue;
}

