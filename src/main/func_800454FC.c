#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } GfxW;
extern s32 gRdpInitDone;
extern s32 gRdpLastMode;

/* Writes the fixed RDP setup commands the first time it runs, then marks the state as initialized. Returns the advanced display-list pointer. */
GfxW *func_800454FC(GfxW *gfx) {
    if (gRdpInitDone == 0) {
        {
            GfxW *cmd = (GfxW *)(gfx++);
            cmd->w0 = 0xD7001802;
            cmd->w1 = 0x80008000;
        }
        {
            GfxW *cmd = (GfxW *)(gfx++);
            cmd->w0 = 0xE3000F00;
            cmd->w1 = 0x10000;
        }
        {
            GfxW *cmd = (GfxW *)(gfx++);
            cmd->w0 = 0xE3000A01;
            cmd->w1 = 0x100000;
        }
        {
            GfxW *cmd = (GfxW *)(gfx++);
            cmd->w0 = 0xFC26A004;
            cmd->w1 = 0x1FFC93FC;
        }
        {
            GfxW *cmd = (GfxW *)(gfx++);
            cmd->w0 = 0xE200001C;
            cmd->w1 = 0x0C192078;
        }
        gRdpInitDone = 1;
        gRdpLastMode = -1;
    }
    return gfx;
}

