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
s32 wrapAngle16(s32);                             /* extern */
M2C_UNK actorDistToCamTarget(void *, s32 *);               /* extern */
s32 animStepKeys();                                /* extern */
M2C_UNK actorSetAnim(void *, s32, M2C_UNK);        /* extern */
extern M2C_UNK stepActorWithLeash;
extern M2C_UNK updateActorStateMachine;

/* Turns the actor to face the camera target while its turn animation runs; when the animation finishes it flips the actor 180 degrees and hands control back to the state machine. */
void func_8008427C(void *actor) {
    s32 yawToCamTarget;

    if (animStepKeys() != 0) {
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateActorStateMachine;
        M2C_FIELD(actor, M2C_UNK **, 0xD8) = &stepActorWithLeash;
        M2C_FIELD(actor, s32 *, 0x78) = 2;
        M2C_FIELD(actor, s32 *, 0x10) = wrapAngle16(M2C_FIELD(actor, s32 *, 0x10) + 0x8000);
        actorSetAnim(actor, M2C_FIELD(actor, s32 *, 0x74) + M2C_FIELD(actor, s32 *, 0x78), 0x100);
        return;
    }
    actorDistToCamTarget(actor, &yawToCamTarget);
    M2C_FIELD(actor, s32 *, 0x10) = wrapAngle16(yawToCamTarget + 0x8000);
}
