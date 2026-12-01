#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} Vtx_t;
typedef struct {
    u32 w0;
    u32 w1;
} Gwords;
s32 getVertexSlot(void);
s32 bumpVertexCount(s32);
void debugPrintf(char *, ...);
extern char D_80000E78[];
extern Vtx_t spriteVerts[];
extern Gwords *D_80177E18;

/* Queues a white, textured screen rectangle: four vertices from the sprite pool,
 * then the display list commands that draw it as two triangles. */
void func_800200F0(s32 left, s32 top, s32 right, s32 bottom, s32 uMax, s32 vMax, s32 alpha) {
    s32 i;
    s32 firstSlot;
    Vtx_t *vTopLeft;
    Vtx_t *vTopRight;
    Vtx_t *vBottomRight;
    Vtx_t *vBottomLeft;

    firstSlot = i = getVertexSlot();
    if (i == -1) {
        debugPrintf(D_80000E78);
        return;
    }
    vTopLeft = &spriteVerts[i++];
    vTopRight = &spriteVerts[i++];
    vBottomRight = &spriteVerts[i++];
    vBottomLeft = &spriteVerts[i++];
    vTopLeft->ob[0] = left;
    vTopLeft->ob[1] = top;
    vTopLeft->ob[2] = 0;
    vTopLeft->cn[0] = 0xFF;
    vTopLeft->cn[1] = 0xFF;
    vTopLeft->cn[2] = 0xFF;
    vTopLeft->cn[3] = alpha;
    vTopLeft->tc[0] = 0;
    vTopLeft->tc[1] = 0;
    vTopRight->ob[0] = right;
    vTopRight->ob[1] = top;
    vTopRight->ob[2] = 0;
    vTopRight->cn[0] = 0xFF;
    vTopRight->cn[1] = 0xFF;
    vTopRight->cn[2] = 0xFF;
    vTopRight->cn[3] = alpha;
    vTopRight->tc[0] = uMax;
    vTopRight->tc[1] = 0;
    vBottomRight->ob[0] = right;
    vBottomRight->ob[1] = bottom;
    vBottomRight->ob[2] = 0;
    vBottomRight->cn[0] = 0xFF;
    vBottomRight->cn[1] = 0xFF;
    vBottomRight->cn[2] = 0xFF;
    vBottomRight->cn[3] = alpha;
    vBottomRight->tc[0] = uMax;
    vBottomRight->tc[1] = vMax;
    vBottomLeft->ob[0] = left;
    vBottomLeft->ob[1] = bottom;
    vBottomLeft->ob[2] = 0;
    vBottomLeft->cn[0] = 0xFF;
    vBottomLeft->cn[1] = 0xFF;
    vBottomLeft->cn[2] = 0xFF;
    vBottomLeft->cn[3] = alpha;
    vBottomLeft->tc[0] = 0;
    vBottomLeft->tc[1] = vMax;
    {
        Gwords *g = D_80177E18++;
        g->w0 = 0x01004008;
        g->w1 = (u32)&spriteVerts[i - 4];
    }
    {
        Gwords *g = D_80177E18++;
        g->w0 = 0x07000204;
        g->w1 = 0x406;
    }
    {
        Gwords *g = D_80177E18++;
        g->w0 = 0x07000604;
        g->w1 = 0x402;
    }
    bumpVertexCount(i - firstSlot);
}
