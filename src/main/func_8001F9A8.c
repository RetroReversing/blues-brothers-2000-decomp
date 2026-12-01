#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxW;

typedef struct Obj {
    u8 pad0[0x28];
    f32 extentX;
    f32 extentY;
    f32 extentZ;
    u8 pad34[0x74 - 0x34];
    s32 velX;
    s32 velY;
    s32 posX;
    s32 posY;
    u8 pad84[0x94 - 0x84];
    s32 range;
    u8 pad98[0xE4 - 0x98];
    s32 dlPtr;
} Obj;

int abs(int);
void calcObjectViewPos(void);
void setSpriteRenderState(Obj *);
void buildRotMatrix(Obj *, void *, s32);
void gfxSetPrimColor(s32, s32, s32, s32);
void setRenderState(s32);
void mtxIdentity3(void *);
extern s32 gWaveTextDrawFlags;
extern GfxW *D_80177E18;

/* Moves the object by its velocity, culls it when it is outside its range, then emits its draw commands. */
s32 func_8001F9A8(Obj *obj) {
    u8 mtx[0x38];
    s32 range;

    range = obj->range;
    calcObjectViewPos();
    obj->posX += obj->velX;
    obj->posY += obj->velY;
    if (range < abs((s32)obj->extentX)) {
        return 0;
    }
    if (range < abs((s32)obj->extentY)) {
        return 0;
    }
    if (range < abs((s32)obj->extentZ)) {
        return 0;
    }
    setSpriteRenderState(obj);
    if (gWaveTextDrawFlags == 1) {
        GfxW *_g = (GfxW *)(D_80177E18++);
        _g->w0 = 0xFC1217FF;
        _g->w1 = 0xFFFFFE38;
        gfxSetPrimColor(0xFF, 0xFF, 0xFF, 0x80);
    }
    mtxIdentity3(mtx);
    buildRotMatrix(obj, mtx, 1);
    {
        s32 x = obj->posX;
        s32 y = obj->posY;
        GfxW *_g = (GfxW *)(D_80177E18++);
        _g->w0 = 0xF2000000 | ((x & 0xFFF) << 12) | (y & 0xFFF);
        _g->w1 = (((x + 0x20) & 0xFFF) << 12) | ((y + 0x20) & 0xFFF);
    }
    {
        GfxW *_g = (GfxW *)(D_80177E18++);
        _g->w0 = 0xDE000000;
        _g->w1 = obj->dlPtr;
    }
    {
        GfxW *_g = (GfxW *)(D_80177E18++);
        _g->w0 = 0xE7000000;
        _g->w1 = 0;
    }
    setRenderState(-1);
    return 1;
}

