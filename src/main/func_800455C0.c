#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

extern s32 gRdpInitDone;
extern s32 gRdpLastMode;

#define G(gfx, a, b) { Gfx *_g = (gfx)++; _g->w0 = (a); _g->w1 = (b); }

/* If the RDP has been initialised, append display-list commands that reset its
 * state, then mark it as reset. Returns the updated display-list pointer. */
Gfx *func_800455C0(Gfx *gfx) {
    if (gRdpInitDone == 1) {
        G(gfx, 0xD7000002, 0x80008000);
        G(gfx, 0xE3000F00, 0);
        G(gfx, 0xE3000A01, 0);
        G(gfx, 0xFC127E04, 0xFFFFF9FC);
        G(gfx, 0xE200001C, 0x00552078);
        gRdpInitDone = 0;
        gRdpLastMode = -1;
    }
    return gfx;
}
