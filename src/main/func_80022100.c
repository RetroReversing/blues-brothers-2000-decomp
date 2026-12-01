#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } GfxW;
typedef struct {
    GfxW g[2];
    u32 f10;
    u32 f14;
} Arg;
extern s32 D_800AB8E8;
extern s32 D_800AB8EC;
extern s32 D_800AB8F0;
extern s32 D_800AB998;
extern GfxW *D_80177E18;

/* Appends the RDP state commands for a draw setup to the display list: resets the cached render state, writes the fixed mode commands, then the two combiner words from cfg and the other-mode word from cfg->f10. */
void func_80022100(Arg *cfg) {
    D_800AB8EC = -1;
    D_800AB8E8 = -1;
    D_800AB998 = -1;
    D_800AB8F0 = 0;
    {
        GfxW *_g = (GfxW *)(D_80177E18++);
        _g->w0 = 0xE7000000;
        _g->w1 = 0;
    }
    {
        GfxW *_g = (GfxW *)(D_80177E18++);
        _g->w0 = 0xD940F9FA;
        _g->w1 = 0;
    }
    {
        GfxW *_g = (GfxW *)(D_80177E18++);
        _g->w0 = 0xE3000A01;
        _g->w1 = cfg->f14;
    }
    *D_80177E18++ = cfg->g[0];
    *D_80177E18++ = cfg->g[1];
    {
        GfxW *_g = (GfxW *)(D_80177E18++);
        _g->w0 = 0xD9FFFFFF;
        _g->w1 = cfg->f10;
    }
}
