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

M2C_UNK beginCameraSwap(M2C_UNK);                     /* extern */
s32 advanceAnimFrame(void *);                          /* extern */
M2C_UNK actorSetAnimIfChanged(void *, s32, M2C_UNK);        /* extern */
s32 approachVec3i(void *, M2C_UNK *, M2C_UNK *);    /* extern */
extern void *gCameraRig;
extern void *gGameState;
extern M2C_UNK D_800B86C0;
extern M2C_UNK D_800B86D8;
extern M2C_UNK D_800B86F0;
extern M2C_UNK D_800B86FC;
extern M2C_UNK restoreCameraAfterSwap;
extern M2C_UNK updateLinkedPairTrigger;

/* State handler for linked actor pairs: once both actors have settled, it moves the pair to the next state and starts its animation; returns nonzero when the pair transitions. */ s32 func_8007E674(void *actor) {
    s32 posDoneA;
    s32 animDone;
    s32 posDoneB;
    s32 var_v0;
    void *partner;

    advanceAnimFrame(M2C_FIELD(actor, void **, 0xA8));
    animDone = advanceAnimFrame(actor);
    approachVec3i(actor, &D_800B86D8, &D_800B86C0);
    approachVec3i(M2C_FIELD(actor, void **, 0xA8), &D_800B86FC, &D_800B86F0);
    approachVec3i(actor, &D_800B86D8, &D_800B86C0);
    approachVec3i(M2C_FIELD(actor, void **, 0xA8), &D_800B86FC, &D_800B86F0);
    posDoneA = approachVec3i(actor, &D_800B86D8, &D_800B86C0);
    posDoneB = approachVec3i(M2C_FIELD(actor, void **, 0xA8), &D_800B86FC, &D_800B86F0);
    if ((animDone != 0) && (posDoneA != 0) && (posDoneB != 0)) {
        if (M2C_FIELD(gGameState, s32 *, 0x74) == 0) {
            M2C_FIELD(gGameState, s32 *, 0x74) = 1;
            beginCameraSwap(1);
        }
        if (M2C_FIELD(gCameraRig, s32 *, 0x9C) != &restoreCameraAfterSwap) {
            M2C_FIELD(gGameState, s32 *, 0x8C) = 0;
            M2C_FIELD(gGameState, s32 *, 0x74) = 0;
            if (M2C_FIELD(actor, s32 *, 0xFC) <= 0) {
                partner = M2C_FIELD(actor, void **, 0xA8);
                M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateLinkedPairTrigger;
                M2C_FIELD(actor, s32 *, 0x78) = 5;
                actorSetAnimIfChanged(actor, M2C_FIELD(actor, s32 *, 0x74) + 5, 0x100);
                actorSetAnimIfChanged(partner, M2C_FIELD(partner, s32 *, 0x74) + M2C_FIELD(actor, s32 *, 0x78), 0x100);
                return 0;
            }
            return 1;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}


