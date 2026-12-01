#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct GfxW {
    u32 w0;
    u32 w1;
} GfxW;

typedef struct {
    s32 w;
    s32 h;
    s32 fmt;
    s32 pad;
    u8 data[1];
} Img;

void setRenderState(s32);
void dlAppendStateCmds(s32);
void appendRdpSyncAndMode(void);
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
void setDrawMode(s32);

extern GfxW *D_80177E18;

#define GFX(a, b) { GfxW *_g = D_80177E18++; _g->w0 = (a); _g->w1 = (b); }
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define TXL2WORDS(txls, b_txl) MAX(1, ((txls) * (b_txl) / 8))
#define CALC_DXT(width, b_txl) (((1 << 11) + TXL2WORDS(width, b_txl) - 1) / TXL2WORDS(width, b_txl))

/* Draws an image as RDP texture-rectangle commands; flag 0x2 centres it on x and 0x4 on y. Sets up draw state, emits chunks by pixel format, and returns the image width (0 if image is NULL). */ /* Draws an image centred at x,y when flags 0x2 and 0x4 are set. Sets up draw state, emits RDP texture-rectangle commands in chunks by pixel format, and returns the image width (0 if image is NULL). */ s32 func_800272E0(Img *image, s32 x, s32 y, s32 flags)
{
    s32 w;
    s32 h;
    s32 dataOffset;
    s32 chunkRows;
    s32 scaleX;
    s32 scaleY;
    s32 fmt;
    u8 *data;
    s32 imgW;
    s32 imgH;

    scaleX = 1;
    scaleY = 1;
    if (image == NULL) {
        return 0;
    }
    imgW = image->w;
    imgH = image->h;
    if (flags & 2) {
        x -= imgW / 2;
    }
    if (flags & 4) {
        y -= imgH / 2;
    }
    h = imgH;
    data = image->data;
    w = imgW;
    fmt = image->fmt;
    dlAppendStateCmds(flags);
    setDrawMode(packDrawFlags(0, 0, scaleX, 2, 0, 0, scaleX, scaleX));
    GFX(0xFC30B261, 0xFF67FFFF);
    GFX(0xE200001C, 0x504A50);
    setRenderState(0x59);
    dataOffset = 0;
    switch (fmt) {
    case 16:
        while (h > 0) {
            chunkRows = h;
            if (w * h > 0x800) {
                chunkRows = 0x800 / w;
            }
            { u8 *p; do { p = data; } while (0); GFX(0xFD100000, (u32)(p + dataOffset)); }
            GFX(0xF5100000, 0x07080200);
            GFX(0xE6000000, 0);
            GFX(0xF3000000, 0x07000000 | ((MIN(w * chunkRows - 1, 0x7FF) & 0xFFF) << 12) | (CALC_DXT(w, 2) & 0xFFF));
            GFX(0xE7000000, 0);
            GFX(0xF5100000 | (((((w * 2) + 7) >> 3) & 0x1FF) << 9), 0x80200);
            GFX(0xF2000000, ((((w - 1) << 2) & 0xFFF) << 12) | (((chunkRows - 1) << 2) & 0xFFF));
            GFX(0xE4000000 | ((((x + scaleX * w / scaleY) << 2) & 0xFFF) << 12) | (((y + scaleX * chunkRows) << 2) & 0xFFF),
                (((x << 2) & 0xFFF) << 12) | ((y << 2) & 0xFFF));
            GFX(0xE1000000, 0);
            GFX(0xF1000000, ((scaleX << 10) << 16) | (scaleY << 10));
            h -= chunkRows;
            dataOffset += w * (chunkRows << 1);
            y += scaleX * chunkRows;
        }
        break;
    case 32:
        while (h > 0) {
            chunkRows = h;
            if (w * h > 0x400) {
                chunkRows = 0x400 / w;
            }
            GFX(0xFD180000, (u32)(data + dataOffset));
            GFX(0xF5180000, 0x07080200);
            GFX(0xE6000000, 0);
            GFX(0xF3000000, 0x07000000 | ((MIN(w * chunkRows - 1, 0x7FF) & 0xFFF) << 12) | (CALC_DXT(w, 4) & 0xFFF));
            GFX(0xE7000000, 0);
            GFX(0xF5180000 | (((((w * 2) + 7) >> 3) & 0x1FF) << 9), 0x80200);
            GFX(0xF2000000, ((((w - 1) << 2) & 0xFFF) << 12) | (((chunkRows - 1) << 2) & 0xFFF));
            GFX(0xE4000000 | ((((x + scaleX * w / scaleY) << 2) & 0xFFF) << 12) | (((y + scaleX * chunkRows) << 2) & 0xFFF),
                (((x << 2) & 0xFFF) << 12) | ((y << 2) & 0xFFF));
            GFX(0xE1000000, 0);
            GFX(0xF1000000, ((scaleX << 10) << 16) | (scaleY << 10));
            h -= chunkRows;
            dataOffset += w * (chunkRows << 2);
            y += scaleX * chunkRows;
        }
        break;
    }
    GFX(0xE7000000, 0);
    appendRdpSyncAndMode();
    return w;
}

