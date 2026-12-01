#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

void setTextColor(s32, s32, s32, s32);
void appendWipeOverlayGfx(void);
void drawFadeOverlay(void);
extern Gfx *D_80177E18;
extern s32 gWipeHeight;
extern s32 gFadeState;
extern s32 gWipeLine;
extern s32 gFadeAlpha;
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern s32 gCamSpeedScale;

/* Per-frame screen wipe and fade: draws the top wipe bar as an RDP fill rectangle while it closes, and ramps the fade overlay's alpha up and down according to the fade state, drawing the overlay at the current alpha. */ void func_8002E958(void) {
    Gfx *g0;
    Gfx *g1;
    Gfx *g2;
    Gfx *g3;
    Gfx *g4;
    s32 alpha;

    gWipeLine = gWipeHeight;
    if (gWipeHeight != 0) {
        setTextColor(0, 0, 0, 0xFF);
        g0 = D_80177E18++;
        g0->w0 = 0xFCFFFFFF;
        g0->w1 = 0xFFFDF6FB;
        g1 = D_80177E18++;
        g1->w0 = 0xE200001C;
        g1->w1 = 0x00552230;
        g2 = D_80177E18++;
        g2->w0 = 0xF7000000;
        g2->w1 = 0xFF;
        g3 = D_80177E18++;
        g3->w0 = 0xF6000000 | (((gScreenWidth - 1) & 0x3FF) << 14) | ((gWipeLine & 0x3FF) << 2);
        g3->w1 = 0;
        g4 = D_80177E18++;
        g4->w0 = 0xF6000000 | (((gScreenWidth - 1) & 0x3FF) << 14) | (((gScreenHeight - 1) & 0x3FF) << 2);
        g4->w1 = ((gScreenHeight - gWipeLine) & 0x3FF) << 2;
    }
    gWipeHeight -= gCamSpeedScale * 2;
    if (gWipeHeight < 0) {
        gWipeHeight = 0;
    }
    gWipeLine = gWipeHeight;
    if (gFadeState != 0) {
        if (gFadeState == 1) {
            gFadeAlpha += gCamSpeedScale * 4;
            if (gFadeAlpha >= 0xFF) {
                gFadeAlpha = 0xFF;
                gFadeState = 2;
            }
        }
        if (gFadeState == 2) {
            gFadeAlpha = 0xFF;
        }
        if (gFadeState == 3) {
            gFadeAlpha -= gCamSpeedScale * 4;
            if (gFadeAlpha < 0) {
                gFadeAlpha = 0;
                gFadeState = 0;
            }
        }
        alpha = gFadeAlpha;
        if (alpha == 0xFF || alpha < 10) {
            appendWipeOverlayGfx();
        } else if (alpha >= 0xF6) {
            gFadeAlpha = 0xFF;
            appendWipeOverlayGfx();
            gFadeAlpha = alpha;
        } else {
            drawFadeOverlay();
        }
    } else {
        gFadeAlpha = 0;
    }
}

