#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
s32 isObjectInRange();
s32 actorInCameraBox();
s32 setSpriteRenderState();
s32 buildRotMatrix();
s32 recordDrawEntry();
s32 gfxSetPrimColor();
s32 setRenderState();
s32 mtxRotateX(s32 *, s32 *, f32);
s32 mtxRotateY(s32 *, s32 *, f32);
s32 mtxRotateZ(s32 *, s32 *, f32);
s32 mtxIdentity3();
f32 absF32(f32);
s32 buildLightDisplayList();
f32 sinApprox(f32);
extern u8 D_800A9554[];
extern s32 D_800AB408;
extern s32 gCamSpeedScale;
extern s32 D_800BD114;
extern s32 D_800F7910[];
extern s32 gObjTriCounts[];
extern Gfx *D_80177E18;

typedef struct Act {
    char pad0[0x10];
    s32 f10;
    s32 f14;
    s32 f18;
    char pad1C[0xC];
    f32 f28;
    f32 f2C;
    f32 f30;
    char pad34[0x40];
    s32 f74;
    char pad78[0x1C];
    s32 f94;
    char pad98[0x20];
    s32 fB8;
    char padBC[0x28];
    s32 fE4;
    s32 fE8;
    char padEC[4];
    s32 fF0;
    char padF4[4];
    s32 fF8;
} Act;

/* Draws one rotating actor if it is in range and visible: sets its rotation matrix, queues its display list and fades its timer. Returns 1 when drawn. */
s32 func_8001F5A4(Act *self) {
    s32 sp10[10];
    s32 sp38[10];
    u8 *c;
    s32 r, g, b;
    s32 ok;
    u8 *base;
    s32 v94;
    f32 t;
    f32 a, bb, cc;

    base = D_800A9554;
    v94 = self->f94;
    c = base + self->f74 * 3;
    r = c[0];
    g = c[1];
    b = c[2];
    self->fF8 &= ~4;
    if (D_800AB408 == 0) {
        ok = isObjectInRange(self, v94);
    } else {
        ok = actorInCameraBox(self, 0x12C0);
    }
    if (ok == 0) {
        return 0;
    }
    t = (f32) D_800F7910[self->fB8];
    t /= sinApprox(0.9250245f);
    t += self->f30;
    if (t < 0.0f) {
        return 0;
    }
    if (absF32(self->f28) > 2.0f * t) {
        return 0;
    }
    if (t < absF32(self->f2C)) {
        return 0;
    }
    setSpriteRenderState(self);
    gfxSetPrimColor(r, g, b, 0xFF);
    {
        Gfx *g1 = D_80177E18++;
        g1->w1 = -0x805;
        g1->w0 = 0xFC11FE23;
    }
    self->fF0 = self->fF0 - gCamSpeedScale * 8;
    if (self->fF0 <= 0) {
        self->fF0 = 0;
    }
    a = (f32) self->f10;
    a *= 0.00009587379760742188;
    bb = (f32) self->f14;
    bb *= 0.00009587379760742188;
    cc = (f32) self->f18;
    cc *= 0.00009587379760742188;
    mtxIdentity3(sp10);
    mtxRotateY(sp38, sp10, a);
    mtxRotateX(sp10, sp38, bb);
    mtxRotateZ(sp38, sp10, cc);
    buildRotMatrix(self, sp38, 1);
    if (self->fE8 != 0) {
        buildLightDisplayList(self->fE8);
    }
    {
        Gfx *g2 = D_80177E18++;
        g2->w0 = 0xDE000000;
        g2->w1 = self->fE4;
    }
    {
        Gfx *g3 = D_80177E18++;
        g3->w0 = 0xE7000000;
        g3->w1 = 0;
    }
    setRenderState(-1);
    D_800BD114 += gObjTriCounts[self->fB8];
    if (self->fF8 & 1) {
        recordDrawEntry(self);
    }
    self->fF8 |= 4;
    return 1;
}
