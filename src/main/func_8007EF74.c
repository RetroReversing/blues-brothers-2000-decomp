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

M2C_UNK renderActorModel();                            /* extern */
M2C_UNK guMtxL2F(s32, M2C_UNK *);                   /* extern */
extern s32 gSceneNodeCount;
extern s32 sceneNodeTypes;
extern M2C_UNK *sceneNodeMtxs;

/* Render callback for a linked actor: converts its fixed-point matrix at +0x8C to floats and draws its model as a single scene node. */ void func_8007EF74(void *actor) {
    M2C_UNK floatMtx[32];

    sceneNodeTypes = 0xC;
    sceneNodeMtxs = &floatMtx;
    gSceneNodeCount = 1;
    renderActorModel();
    guMtxL2F(M2C_FIELD(actor, s32 *, 0x8C), &floatMtx);
}

