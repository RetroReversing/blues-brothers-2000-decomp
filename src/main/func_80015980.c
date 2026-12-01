#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxW;
extern GfxW *D_80177E18;
void setSpriteRenderState(void);
void mtxIdentity3(void *);
void mtxRotateX(void *, void *, f32);
void mtxRotateY(void *, void *, f32);
s32 buildRotMatrix(void *, void *, s32);

/* Writes one object's rotation into the display list: converts its two angle fields to radians, builds the rotation matrix, then appends the state commands and a call to the object's display list. */
s32 func_80015980(u8 *object) {
    f32 angleX;
    f32 angleY;
    u8 mtxTmp[0x28];
    u8 mtxRot[0x28];
    GfxW *g1;
    GfxW *g2;
    GfxW *g3;

    angleX = *(s32 *) (object + 0x10);
    angleX = angleX * 9.587379760742188e-05;
    angleY = *(s32 *) (object + 0x14);
    angleY = angleY * 9.587379760742188e-05;
    setSpriteRenderState();
    *(f32 *) (object + 0x28) = 0;
    *(f32 *) (object + 0x2C) = 0;
    *(f32 *) (object + 0x30) = 0;
    mtxIdentity3(mtxTmp);
    mtxRotateX(mtxRot, mtxTmp, angleY);
    mtxRotateY(mtxTmp, mtxRot, angleX);
    buildRotMatrix(object, mtxTmp, 1);
    g1 = D_80177E18++;
    g1->w0 = 0xE200001C;
    g1->w1 = 0x0F0A4000;
    g2 = D_80177E18++;
    g2->w0 = 0xDE000000;
    g3 = D_80177E18++;
    g2->w1 = *(u32 *) (object + 0xE4);
    g3->w0 = 0xE7000000;
    g3->w1 = 0;
    return 1;
}
