#include "common.h"

typedef struct { u32 w0, w1; } GfxW;
void setFadeColor(s32, s32, s32, s32);
void setRenderState(s32);
extern GfxW *gDlCursor;

/* Draws a translucent black rectangle at (x, y) of size w by h by queueing a fill-rectangle display list. */
void drawDimRect(s32 x, s32 y, s32 w, s32 h) {
    setFadeColor(0, 0, 0, 0x80);
    {
        GfxW *gfx = (GfxW *)(gDlCursor++);
        gfx->w0 = 0xFCFFFFFF;
        gfx->w1 = 0xFFFDF6FB;
    }
    {
        GfxW *gfx = (GfxW *)(gDlCursor++);
        gfx->w0 = 0xE200001C;
        gfx->w1 = 0x504240;
    }
    {
        GfxW *gfx = (GfxW *)(gDlCursor++);
        gfx->w0 = 0xF6000000 | (((x + w) & 0x3FF) << 14) | (((y + h) & 0x3FF) << 2);
        gfx->w1 = ((x & 0x3FF) << 14) | ((y & 0x3FF) << 2);
    }
    setRenderState(-1);
}
