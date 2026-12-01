#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

void resetTextColor();
void resetRenderModes(void);
void setFogColor(s32, s32, s32);
extern Gfx D_800ABA00[];
extern s32 gFogNear;
extern s32 gFogColorR;
extern s32 gFogColorG;
extern s32 gFogColorB;
extern Gfx *D_80177E18;

/* Resets the text colour and render modes, then writes the RDP commands that set up fog, the text display list and the sync state. */
void func_8002E46C(void) {
    resetTextColor(2);
    {
        Gfx *cmd = D_80177E18++;
        cmd->w0 = 0xE3000A01;
        cmd->w1 = 0;
    }
    {
        Gfx *cmd = D_80177E18++;
        cmd->w0 = 0xD9D0F9FA;
        cmd->w1 = 0;
    }
    {
        Gfx *cmd = D_80177E18++;
        cmd->w0 = 0xF8000000;
        cmd->w1 = (gFogColorR << 24) | ((gFogColorG & 0xFF) << 16) | ((gFogColorB & 0xFF) << 8);
    }
    {
        Gfx *cmd = D_80177E18++;
        cmd->w0 = 0xDB080000;
        cmd->w1 = ((128000 / (1000 - gFogNear)) << 16) | (((500 - gFogNear) * 256 / (1000 - gFogNear)) & 0xFFFF);
    }
    {
        Gfx *cmd = D_80177E18++;
        cmd->w0 = 0xDE000000;
        cmd->w1 = (u32)D_800ABA00;
    }
    {
        Gfx *cmd = D_80177E18++;
        cmd->w0 = 0xE3001801;
        cmd->w1 = 0xC0;
    }
    setFogColor(gFogColorR, gFogColorG, gFogColorB);
    resetRenderModes();
}
