#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } GfxW;
extern s32 gScreenWidth;
extern s32 gFadeAlpha;
extern s32 gScreenHeight;
extern GfxW *D_80177E18;
void setFadeColor(s32, s32, s32, s32);

/* Appends the display list commands that draw the screen wipe: a black fill at gFadeAlpha over the whole screen. */
void func_8002EBC0(void) {
    GfxW *g;

    {
        GfxW *_g = (GfxW *)(D_80177E18++);
        _g->w0 = 0xE7000000;
        _g->w1 = 0;
    }
    {
        GfxW *_g = (GfxW *)(D_80177E18++);
        _g->w0 = 0xE2001E01;
        _g->w1 = 0;
    }
    setFadeColor(0, 0, 0, gFadeAlpha);
    {
        GfxW *_g = (GfxW *)(D_80177E18++);
        _g->w0 = 0xFCFFFFFF;
        _g->w1 = 0xFFFDF6FB;
    }
    {
        GfxW *_g = (GfxW *)(D_80177E18++);
        _g->w0 = 0xE200001C;
        _g->w1 = 0x504340;
    }
    {
        GfxW *_g = (GfxW *)(D_80177E18++);
        _g->w0 = 0xF6000000 | (((gScreenWidth - 1) & 0x3FF) << 14) | (((gScreenHeight - 1) & 0x3FF) << 2);
        _g->w1 = 0;
    }
}
