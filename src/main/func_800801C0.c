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

M2C_UNK spinYawByCamSpeed(void *);                      /* extern */
M2C_UNK unlinkActor();                            /* extern */
extern void *gCameraRig;
extern void *gGameState;
extern void *gPlayerActor;
extern s32 padButtons;
extern M2C_UNK updateLinkedPairTrigger;
extern M2C_UNK updateTreemouth;
extern M2C_UNK updateThrownChunk;

/* Per-frame update for a camera-follow actor: runs the linked pair's update while it is active, otherwise spins with the camera and switches to the treemouth or thrown-chunk update on the matching game flags. */ void func_800801C0(void *actor) {
    void *linkedActor;

    linkedActor = M2C_FIELD(gGameState, void **, 0xA8);
    if ((linkedActor != NULL) && (M2C_FIELD(linkedActor, s32 *, 0x9C) == &updateLinkedPairTrigger)) {
        unlinkActor();
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0xA0)(actor);
        return;
    }
    spinYawByCamSpeed(actor);
    if (M2C_FIELD(gGameState, s32 *, 0x90) != 0) {
        if ((M2C_FIELD(gGameState, s32 *, 0x8C) != 0) && (M2C_FIELD(gCameraRig, s32 *, 0xC0) != 0) && (padButtons & 0x2000)) {
            M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateTreemouth;
            padButtons = *(volatile s32 *)&padButtons & ~0x2000;
            M2C_FIELD(actor, s32 *, 0x7C) = 0;
        }
    }
    if (M2C_FIELD(gPlayerActor, s32 *, 0xF0) != 0) {
        M2C_FIELD(actor, s32 *, 0x7C) = 0;
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateThrownChunk;
    }
}


