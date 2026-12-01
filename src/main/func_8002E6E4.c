#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx_;

void setFadeColor(s32, s32, s32, s32);
void setRenderState(s32);
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern Gfx_ *D_80177E18;

/* Appends a fade-colour setup to the display list: sets the fade colour, then writes the other-mode and scissor commands for the screen size, and resets the render state. */ void func_8002E6E4(void) {
    Gfx_ *gfx;

    setFadeColor(0, 0, 0, 0xFF);
    gfx = D_80177E18++;
    gfx->w0 = 0xFCFFFFFF;
    gfx->w1 = 0xFFFDF6FB;
    gfx = D_80177E18++;
    gfx->w0 = 0xE200001C;
    gfx->w1 = 0x0F0A4000;
    gfx = D_80177E18++;
    gfx->w0 = 0xF6000000 | ((gScreenWidth & 0x3FF) << 14) | ((gScreenHeight & 0x3FF) << 2);
    gfx->w1 = 0;
    setRenderState(-1);
}

