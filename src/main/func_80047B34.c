#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} GfxW7B34;

typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} Vtx7B34;

float sqrtf(float);
extern Vtx7B34 sShadeVerts[3];
extern f32 sShadeLightPos[3];
extern u8 sShadeTintTable[][3];
extern s32 sShadeTintIndex;
extern GfxW7B34 *gDlCursor;

/* Computes one flat colour for a triangle from its vertex colours, tinted by the
 * current table row and weighted by the light direction, then appends two
 * MOVEWORD commands that set it in the display list. */
void func_80047B34(void) {
    f32 edgeA[3];
    f32 edgeB[3];
    f32 toLight[3];
    f32 colA[3];
    f32 colB[3];
    f32 colC[3];
    f32 lenA;
    f32 lenB;
    f32 lenL;
    f32 cosA;
    f32 cosB;
    f32 sinA;
    f32 sinB;
    f32 t;
    f32 u;
    f32 w;
    f32 g;
    f32 b;
    f32 grey;
    f32 d;
    u32 rgba;
    u32 grey32;
    u8 greyByte;
    u32 greyWord;

    edgeA[0] = sShadeVerts[2].ob[0] - sShadeVerts[0].ob[0];
    edgeA[1] = sShadeVerts[2].ob[1] - sShadeVerts[0].ob[1];
    edgeA[2] = sShadeVerts[2].ob[2] - sShadeVerts[0].ob[2];
    d = edgeA[0] * edgeA[0] + edgeA[1] * edgeA[1] + edgeA[2] * edgeA[2];
    lenA = sqrtf(d);
    edgeB[0] = sShadeVerts[1].ob[0] - sShadeVerts[0].ob[0];
    edgeB[1] = sShadeVerts[1].ob[1] - sShadeVerts[0].ob[1];
    edgeB[2] = sShadeVerts[1].ob[2] - sShadeVerts[0].ob[2];
    d = edgeB[0] * edgeB[0] + edgeB[1] * edgeB[1] + edgeB[2] * edgeB[2];
    lenB = sqrtf(d);
    toLight[0] = sShadeLightPos[0] - sShadeVerts[0].ob[0];
    toLight[1] = sShadeLightPos[1] - sShadeVerts[0].ob[1];
    toLight[2] = sShadeLightPos[2] - sShadeVerts[0].ob[2];
    d = toLight[0] * toLight[0] + toLight[1] * toLight[1] + toLight[2] * toLight[2];
    lenL = sqrtf(d);
    cosA = (toLight[0] * edgeA[0] + toLight[1] * edgeA[1] + toLight[2] * edgeA[2]) / (lenL * lenA);
    if (cosA > 1.0) {
        cosA = 1.0f;
    }
    if (cosA < -1.0) {
        cosA = -1.0f;
    }
    cosB = (toLight[0] * edgeB[0] + toLight[1] * edgeB[1] + toLight[2] * edgeB[2]) / (lenL * lenB);
    if (cosB > 1.0) {
        cosB = 1.0f;
    }
    if (cosB < -1.0) {
        cosB = -1.0f;
    }
    d = 1.0 - cosA * cosA;
    sinA = sqrtf(d);
    d = 1.0 - cosB * cosB;
    sinB = sqrtf(d);
    colA[0] = sShadeVerts[0].cn[0];
    colA[1] = sShadeVerts[0].cn[1];
    colA[2] = sShadeVerts[0].cn[2];
    colB[0] = sShadeVerts[1].cn[0];
    colB[1] = sShadeVerts[1].cn[1];
    colB[2] = sShadeVerts[1].cn[2];
    colC[0] = sShadeVerts[2].cn[0];
    colC[1] = sShadeVerts[2].cn[1];
    colC[2] = sShadeVerts[2].cn[2];
    t = lenL / (sinA * cosB + cosA * sinB);
    w = t * sinB;
    w /= lenA;
    u = t * sinA / lenB;
    cosA = ((colB[0] - colA[0]) * u + (colC[0] - colA[0]) * w + colA[0]);
    cosA *= (sShadeTintTable[sShadeTintIndex][0]);
    cosA /= 255.0;
    d = ((colB[1] - colA[1]) * u + (colC[1] - colA[1]) * w + colA[1]);
    d = d * sShadeTintTable[sShadeTintIndex][1];
    d /= 255.0;
    b = ((colB[2] - colA[2]) * u + (colC[2] - colA[2]) * w + colA[2]);
    b *= (sShadeTintTable[sShadeTintIndex][2]);
    b /= 255.0;
    grey = cosA * 0.299 + d * 0.387 + b * 0.114;
    do { grey32 = grey; } while (0);
    greyByte = grey;
    greyWord = grey;
    rgba = (grey32 << 24) | ((greyByte & 0xFF) << 16) | ((greyWord & 0xFF) << 8) | 0xFF;
    {
        GfxW7B34 *_g;
        _g = gDlCursor++;
        _g->w0 = 0xDB0A0018;
        _g->w1 = rgba;
    }
    {
        GfxW7B34 *_g;
        _g = gDlCursor++;
        _g->w0 = 0xDB0A001C;
        _g->w1 = rgba;
    }
}
