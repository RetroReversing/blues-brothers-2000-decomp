#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} GfxWB880;

#define SHL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define GW(pkt, a, b) { GfxWB880 *_g = (GfxWB880 *)(pkt); _g->w0 = (a); _g->w1 = (b); }

void setRenderState(s32);
extern GfxWB880 *gDlCursor;

/* Queues RDP commands to load a clamped texture (4/8-bit CI with optional palette, 16/32-bit RGBA) and set the render state. */ void func_8002B880(s32 bitSize, void *texImage, void *palette) {
    s32 maskBits;
    s32 clampMode;

    do { maskBits = 0; clampMode = 2; } while (0);
    if (bitSize == 4) {
        GW(gDlCursor++, 0xFD500000, (u32)texImage);
        GW(gDlCursor++, 0xF5500000, 0x07080200);
        GW(gDlCursor++, 0xE6000000, 0);
        GW(gDlCursor++, 0xF3000000, 0x070FF400);
        GW(gDlCursor++, 0xE7000000, 0);
        GW(gDlCursor++, 0xF5400400, 0x00080200);
        GW(gDlCursor++, 0xF2000000, 0x0007C07C);
        GW(gDlCursor++, 0xFD100000, (u32)palette);
        GW(gDlCursor++, 0xE8000000, 0);
        GW(gDlCursor++, 0xF5000100, 0x07000000);
        GW(gDlCursor++, 0xE6000000, 0);
        GW(gDlCursor++, 0xF0000000, 0x0703C000);
        GW(gDlCursor++, 0xE7000000, 0);
        setRenderState(0x60);
    }
    if (bitSize == 8) {
        if (palette != NULL) {
            GW(gDlCursor++, 0xFD500000, (u32)texImage);
            GW(gDlCursor++, 0xF5500000, 0x07080200);
            GW(gDlCursor++, 0xE6000000, 0);
            GW(gDlCursor++, 0xF3000000, 0x071FF200);
            GW(gDlCursor++, 0xE7000000, 0);
            GW(gDlCursor++, 0xF5480800, 0x00080200);
            GW(gDlCursor++, 0xF2000000, 0x0007C07C);
            GW(gDlCursor++, 0xFD100000, (u32)palette);
            GW(gDlCursor++, 0xE8000000, 0);
            GW(gDlCursor++, 0xF5000100, 0x07000000);
            GW(gDlCursor++, 0xE6000000, 0);
            GW(gDlCursor++, 0xF0000000, 0x073FC000);
            GW(gDlCursor++, 0xE7000000, 0);
            setRenderState(0x60);
        } else {
            GW(gDlCursor++, 0xFD900000, (u32)texImage);
            GW(gDlCursor++, 0xF5900000, 0x07080200);
            GW(gDlCursor++, 0xE6000000, 0);
            GW(gDlCursor++, 0xF3000000, 0x077FF100);
            GW(gDlCursor++, 0xE7000000, 0);
            GW(gDlCursor++, 0xF5881000, 0x00080200);
            GW(gDlCursor++, 0xF2000000, 0x000FC0FC);
            setRenderState(0x50);
        }
    }
    if (bitSize == 16) {
        GW(gDlCursor++, 0xFD100000, (u32)texImage);
        GW(gDlCursor++, 0xF5100000, SHL(7, 24, 3) | SHL(0, 20, 4) | SHL(clampMode, 18, 2) | SHL(maskBits, 14, 4) | SHL(0, 10, 4) | SHL(clampMode, 8, 2) | SHL(maskBits, 4, 4) | SHL(0, 0, 4));
        GW(gDlCursor++, 0xE6000000, 0);
        GW(gDlCursor++, 0xF3000000, 0x073FF100);
        GW(gDlCursor++, 0xE7000000, 0);
        GW(gDlCursor++, 0xF5101000, SHL(clampMode, 18, 2) | SHL(maskBits, 14, 4) | SHL(clampMode, 8, 2) | SHL(maskBits, 4, 4));
        GW(gDlCursor++, 0xF2000000, 0x0007C07C);
        setRenderState(0x50);
    }
    if (bitSize == 32) {
        GW(gDlCursor++, 0xFD180000, (u32)texImage);
        GW(gDlCursor++, 0xF5180000, SHL(7, 24, 3) | SHL(0, 20, 4) | SHL(clampMode, 18, 2) | SHL(maskBits, 14, 4) | SHL(0, 10, 4) | SHL(clampMode, 8, 2) | SHL(maskBits, 4, 4) | SHL(0, 0, 4));
        GW(gDlCursor++, 0xE6000000, 0);
        GW(gDlCursor++, 0xF3000000, 0x073FF080);
        GW(gDlCursor++, 0xE7000000, 0);
        GW(gDlCursor++, 0xF5181000, SHL(clampMode, 18, 2) | SHL(maskBits, 14, 4) | SHL(clampMode, 8, 2) | SHL(maskBits, 4, 4));
        GW(gDlCursor++, 0xF2000000, 0x0007C07C);
        setRenderState(0x50);
    }
}



