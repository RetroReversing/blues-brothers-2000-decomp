#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxW;
void calcObjectViewPos(void *);
void setSpriteRenderState(void);
void buildObjectMatrix(void *, void *, s32);
void mat3RotateX(void *, void *, s32);
void mat3RotateY(void *, void *, s32);
void mat3RotateZ(void *, void *, s32);
void mat3Identity(void *);
void gfxSetPrimColor(s32, s32, s32, s32);
void setRenderState(s32, GfxW *);
extern GfxW *D_80177E18;

typedef struct {
    u8 pad0[0x10];
    s32 rotYaw;
    s32 rotPitch;
    s32 rotRoll;
    u8 pad1[0x5C - 0x1C];
    s32 alpha;
    u8 pad2[0xE4 - 0x60];
    u32 displayList;
} ObjN;

/* Draws one orbiting sprite: sets its render state and alpha, builds its
 * rotation matrix from yaw/pitch/roll, then emits a call to its display list. */
s32 func_80020F50(ObjN *obj) {
    char tmpMtx[0x28];
    char objMtx[0x28];
    GfxW *g1;
    GfxW *g2;
    GfxW *g3;

    setSpriteRenderState();
    g1 = D_80177E18++;
    g1->w0 = 0xE7000000;
    g1->w1 = 0;
    gfxSetPrimColor(0xFF, 0xFF, 0xFF, obj->alpha);
    g2 = D_80177E18++;
    g2->w0 = 0xFCFFFFFF;
    g2->w1 = 0xFFFDF6FB;
    calcObjectViewPos(obj);
    mat3Identity(tmpMtx);
    mat3RotateY(objMtx, tmpMtx, obj->rotYaw);
    mat3RotateX(tmpMtx, objMtx, obj->rotPitch);
    mat3RotateZ(objMtx, tmpMtx, obj->rotRoll);
    buildObjectMatrix(obj, objMtx, 1);
    g3 = D_80177E18++;
    g3->w0 = 0xDE000000;
    g3->w1 = obj->displayList;
    setRenderState(-1, g3);
    return 1;
}
