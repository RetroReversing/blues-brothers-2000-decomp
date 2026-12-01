#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
void setDrawMode(s32);
void setTextColor(s32, s32, s32, s32);
void setRenderState(s32);
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern s32 gCamSpeedScale;
extern s32 gBgScrollU;
extern s32 gBgScrollV;
extern Gfx *D_80177E18;

/* Draws the full-screen background panel: a textured quad (texture pointer in
 * tex) whose UVs scroll by gBgScrollU/V, then advances the scroll for next frame. */
void func_800294D0(s32 tex) {
    s32 screenW = gScreenWidth;
    s32 screenH = gScreenHeight;

    setDrawMode(packDrawFlags(0, 0, 0, 2, 0, 0, 1, 1));
    setRenderState(0x5B);
    setTextColor(0, 0, 0xB0, 0xFF);
    { Gfx *_g = D_80177E18++; _g->w0 = 0xFC30FE61; _g->w1 = 0xFFFFF7FB; }
    { Gfx *_g = D_80177E18++; _g->w0 = 0xE200001C; _g->w1 = 0x0F0A4000; }
    { Gfx *_g = D_80177E18++; _g->w0 = 0xE3000A01; _g->w1 = 0; }
    { Gfx *_g = D_80177E18++; _g->w0 = 0xFD900000; _g->w1 = tex; }
    { Gfx *_g = D_80177E18++; _g->w0 = 0xF5900000; _g->w1 = 0x07018060; }
    { Gfx *_g = D_80177E18++; _g->w0 = 0xE6000000; _g->w1 = 0; }
    { Gfx *_g = D_80177E18++; _g->w0 = 0xF3000000; _g->w1 = 0x077FF100; }
    { Gfx *_g = D_80177E18++; _g->w0 = 0xE7000000; _g->w1 = 0; }
    { Gfx *_g = D_80177E18++; _g->w0 = 0xF5881000; _g->w1 = 0x00018060; }
    { Gfx *_g = D_80177E18++; _g->w0 = 0xF2000000; _g->w1 = 0x000FC0FC; }
    { Gfx *_g = D_80177E18++;
      _g->w0 = 0xF2000000 | ((gBgScrollU & 0xFFF) << 12) | (gBgScrollV & 0xFFF);
      _g->w1 = (((gBgScrollU + 0x40) & 0xFFF) << 12) | ((gBgScrollV + 0x40) & 0xFFF); }
    { Gfx *_g = D_80177E18++; _g->w0 = 0xE4000000 | (((screenW << 2) & 0xFFF) << 12) | ((screenH << 2) & 0xFFF); _g->w1 = 0; }
    { Gfx *_g = D_80177E18++; _g->w0 = 0xE1000000; _g->w1 = 0; }
    { Gfx *_g = D_80177E18++; _g->w0 = 0xF1000000; _g->w1 = 0x04000400; }
    gBgScrollU += gCamSpeedScale * 3;
    gBgScrollV -= gCamSpeedScale * 2;
}

