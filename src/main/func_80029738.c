#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} GfxWords;

typedef union {
    GfxWords words;
    long long force_structure_alignment;
} Gfx;

typedef struct {
    s32 width;
    s32 height;
    s32 bpp;
    s32 pad;
    u8 pixels[1];
} Image;

extern Gfx *D_80177E18;
extern s32 gTextPenY;

void dlAppendStateCmds(s32);
void setDrawMode(s32);
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
void setRenderState(s32);
void appendRdpSyncAndMode(void);

#define G(a, b) { Gfx *_g = (Gfx *)(D_80177E18++); _g->words.w0 = (a); _g->words.w1 = (b); }
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define TXL2WORDS(txls, b_txl) MAX(1, ((txls) * (b_txl) / 8))
#define CALC_DXT(width, b_txl) (((1 << 11) + TXL2WORDS(width, b_txl) - 1) / TXL2WORDS(width, b_txl))

/* Draws img stretched into the screen rectangle (x0,y0)-(x1,y1) by uploading it to the RDP in strips and emitting a texture rectangle for each. Returns the image width. */ s32 func_80029738(Image *img, s32 x0, s32 y0, s32 x1, s32 y1) {
    s32 rectH;
    s32 texWidth;
    s32 rowsLeft;
    s32 texHeight;
    s32 bpp;
    u8 *pixels;
    s32 dsdx;
    s32 top;
    s32 dtdy;
    s32 byteOffset;
    s32 stripRows;
    s32 stripHeight;
    s32 yStep;
    s32 w;
    s32 rectH4;

    w = x1 - x0 + 1;
    top = y1 - y0;
    texHeight = top + 1;
    if (w < 3 || texHeight < 3) {
        return;
    }
    bpp = img->bpp;
    w = img->width;
    (void)&dsdx;
    dsdx = (w << 10) / (x1 - x0 + 1);
    rectH = texHeight;
    texHeight = img->height;
    dtdy = (w << 10) / rectH;
    pixels = img->pixels;
    rowsLeft = texHeight;
    texWidth = w;
    yStep = 1;
    dlAppendStateCmds(0);
    setDrawMode(packDrawFlags(0, 0, 1, 2, 0, 0, 1, 1));
    G(0xFC30B261, 0xFF67FFFF);
    G(0xE200001C, 0x00504A50);
    setRenderState(0x5B);
    byteOffset = 0;
    
    gTextPenY = (y0 << 2);
    switch (bpp) {
    case 16:
        while (rowsLeft > 0) {
            stripRows = rowsLeft;
            if (texWidth * rowsLeft > 0x800) {
                stripRows = 0x800 / texWidth;
            }
            G(0xFD100000, (u32)(pixels + byteOffset));
            G(0xF5100000, 0x07080200);
            G(0xE6000000, 0);
            G(0xF3000000, 0x07000000 | (((top = ((texWidth * stripRows - 1) < 0x800 ? (texWidth * stripRows - 1) : 0x7FF)) & 0xFFF) << 12) | (CALC_DXT(texWidth, 2) & 0xFFF));
            G(0xE7000000, 0);
            G(0xF5100000 | ((((texWidth * 2 + 7) >> 3) & 0x1FF) << 9), 0x00080200);
            G(0xF2000000, ((((texWidth - 1) << 2) & 0xFFF) << 12) | (((stripRows - 1) << 2) & 0xFFF));
            G(0xE4000000 | (((x1 << 2) & 0xFFF) << 12) | ((y1 << 2) & 0xFFF), (((x0 << 2) & 0xFFF) << 12) | ((y0 << 2) & 0xFFF));
            G(0xE1000000, 0);
            G(0xF1000000, (dsdx << 16) | (dtdy & 0xFFFF));
            rowsLeft -= stripRows;
            byteOffset += texWidth * (stripRows << 1);
            gTextPenY += yStep * stripRows;
        }
        break;
    case 32:
        while (rowsLeft >= 2) {
            rectH4 = rectH << 2;
            stripRows = rowsLeft;
            if (texWidth * rowsLeft > 0x200) {
                stripRows = 0x200 / texWidth;
                stripHeight = (stripRows * rectH4) / texHeight;
            }
            G(0xFD180000, (u32)(pixels + byteOffset));
            G(0xF5180000, 0x07080200);
            G(0xE6000000, 0);
            G(0xF3000000, 0x07000000 | ((((texWidth * stripRows - 1) < 0x800 ? (texWidth * stripRows - 1) : 0x7FF) & 0xFFF) << 12) | (CALC_DXT(texWidth, 4) & 0xFFF));
            byteOffset += texWidth * ((stripRows - 1) << 2);
            rowsLeft -= stripRows - 1;
            stripRows--;
            dtdy = (stripRows << 12) / stripHeight;
            G(0xE7000000, 0);
            G(0xF5180000 | ((((texWidth * 2 + 7) >> 3) & 0x1FF) << 9), 0x00080200);
            G(0xF2000000, ((((texWidth - 1) << 2) & 0xFFF) << 12) | ((stripRows << 2) & 0xFFF));
            G(0xE4000000 | (((x1 << 2) & 0xFFF) << 12) | ((gTextPenY + stripHeight) & 0xFFF), (((x0 << 2) & 0xFFF) << 12) | (gTextPenY & 0xFFF));
            G(0xE1000000, 0);
            G(0xF1000000, (dsdx << 16) | (dtdy & 0xFFFF));
            gTextPenY += stripHeight;
        }
        break;
    }
    G(0xE7000000, 0);
    appendRdpSyncAndMode();
    return texWidth;
}

