#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } GfxW;
typedef struct {
    u8 pad0[0x28];
    f32 x28;
    f32 x2C;
    f32 x30;
    u8 pad34[0x5C - 0x34];
    s32 x5C;
    u8 pad60[0x74 - 0x60];
    s32 x74;
    s32 x78;
    s32 x7C;
    s32 x80;
    u8 pad84[0x94 - 0x84];
    s32 x94;
    u8 pad98[0xE4 - 0x98];
    s32 xE4;
} Obj;
void calcObjectViewPos(void);
void setSpriteRenderState(void *);
void buildRotMatrix(void *, void *, s32);
void gfxSetPrimColor(s32, s32, s32, s32);
void setRenderState(s32);
void mtxIdentity3(void *);
extern GfxW *D_80177E18;

/* Draw callback for an image effect: hidden once its radius is smaller than its extents, otherwise emits the sprite display list and advances its position */
s32 func_8001FB54(Obj *effect) {
    u8 mtx[0x38];
    s32 radius;
    s32 posX, posY;
    GfxW *gfx;

    radius = effect->x94;
    calcObjectViewPos();
    if (radius < abs((s32)effect->x28)) {
        return 0;
    }
    if (radius < abs((s32)effect->x2C)) {
        return 0;
    }
    if (radius < abs((s32)effect->x30)) {
        return 0;
    }
    setSpriteRenderState(effect);
    gfxSetPrimColor(0xFF, 0xFF, 0xFF, effect->x5C);
    {
        GfxW *_g = D_80177E18++;
        _g->w0 = 0xFC30B261;
        _g->w1 = 0xFF67FFFF;
    }
    mtxIdentity3(mtx);
    buildRotMatrix(effect, mtx, 1);
    posX = effect->x7C;
    posY = effect->x80;
    {
        GfxW *_g = D_80177E18++;
        _g->w0 = 0xF2000000 | ((posX & 0xFFF) << 12) | (posY & 0xFFF);
        _g->w1 = (((posX + 0x20) & 0xFFF) << 12) | ((posY + 0x20) & 0xFFF);
    }
    effect->x7C += effect->x74;
    effect->x80 += effect->x78;
    {
        GfxW *_g = D_80177E18++;
        _g->w0 = 0xDE000000;
        _g->w1 = effect->xE4;
    }
    {
        GfxW *_g = D_80177E18++;
        _g->w0 = 0xE7000000;
        _g->w1 = 0;
    }
    setRenderState(-1);
    return 1;
}
