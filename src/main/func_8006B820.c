#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

s32 atan2Angle(f32, f32);                        /* extern */
s32 animStepKeys();                            /* extern */
s32 actorSetAnimIfChanged(void *, s32, s32);        /* extern */
s32 splineEvalPos(void *, s32, f32);                /* extern */
s32 splineEvalTangent(f32 *, s32, f32);             /* extern */
extern s32 stepAnimTurnAroundAlt;

#define sp10 (*(f32 *)(sp + 0x0))
#define sp18 (*(f32 *)(sp + 0x8))

/* Steps a spline-following actor along its path: advances its progress by its speed, steps the animation and aims the actor along the path tangent. When the path ends it sets the next state and plays the matching animation. */
s32 func_8006B820(void *actor) {
    u8 sp[16];
    s32 splinePath;
    s32 atEnd;
    f32 *progress;

    splinePath = (*(const s32 *)((s8 *)actor + 0x70));
    progress = (const f32 *)((s8 *)actor + 0xB4);
    (*(f32 *)((s8 *)actor + 0xB4)) = (f32) ((*progress) + (*(const f32 *)((s8 *)actor + 0xAC)));
    do { animStepKeys(); } while (0);
    atEnd = splineEvalPos(actor + 4, splinePath, (*(const f32 *)((s8 *)actor + 0xB4)));
    splineEvalTangent(&sp10, splinePath, (*(const f32 *)((s8 *)actor + 0xB4)));
    (*(s32 *)((s8 *)actor + 0x10)) = atan2Angle(sp10, sp18);
    if (atEnd != 0) {
        (*(s32 *)((s8 *)actor + 0x78)) = 3;
        (*(s32 **)((s8 *)actor + 0xD8)) = &stepAnimTurnAroundAlt;
        actorSetAnimIfChanged(actor, (*(const s32 *)((s8 *)actor + 0x74)) + (*(const s32 *)((s8 *)actor + 0x78)), 0x100);
    }
    return 0;
}

