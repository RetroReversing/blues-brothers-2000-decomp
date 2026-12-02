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
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} Vtx;

typedef struct {
    s32 width;
    s32 height;
    s32 bpp;
    s32 pad;
    u8 pixels[1];
} Image;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 pad[0xC];
} Particle;

typedef struct {
    u8 pad0[0x12];
    u16 yaw;
} Camera;

typedef struct {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad34[0x60 - 0x34];
    s32 image;
    u8 pad64[0x70 - 0x64];
    s32 size;
    u8 pad74[0x84 - 0x74];
    s32 count;
    s32 phase;
    u8 pad8C[0xC4 - 0x8C];
    Particle *parts;
} Emitter;

extern Gfx *gDlCursor;
extern Camera *gCameraRig;
extern Vtx spriteVerts[];

void setSpriteRenderState(Emitter *);
void calcObjectViewPos(Emitter *);
void mat3Identity(void *);
s32 buildObjectMatrix(Emitter *, void *, s32);
Image *getImageAsset(s32);
s32 getVertexSlot(void);
s32 bumpVertexCount(s32);
void setRenderState(s32);
s16 fixedSin(u16);
s16 fixedCos(s32);

#define G(a, b) { Gfx *_g = (Gfx *)(gDlCursor++); _g->words.w0 = (a); _g->words.w1 = (b); }
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define TXL2WORDS(txls, b_txl) MAX(1, ((txls) * (b_txl) / 8))
#define CALC_DXT(width, b_txl) (((1 << 11) + TXL2WORDS(width, b_txl) - 1) / TXL2WORDS(width, b_txl))

/* Draws an emitter's particles as textured camera-facing quads: loads the sprite texture, fades the emitter with distance, and writes four vertices per particle into the display list. */ void func_80021818(Emitter *emitter) {
    f32 unused[8];
    s32 m[9];
    s32 m2[9];
    f32 point[3];
    Image *img; u8 *pixels; s32 bpp; s32 w; s32 h; s32 alpha;
    s32 x1, y1, z1, x2, y2, z2;
    s32 cr, cg, cb; s32 t;  Particle *p; Vtx *v; s32 r; s32 fade; s32 a;
cr = 0xFF; cg = 0xFF; cb = 0xFF;
    setSpriteRenderState(emitter);
    calcObjectViewPos(emitter);
    if (5000.0f < emitter->unk30) {
        return;
    }
    fade = (5000.0f - emitter->unk30) * 255.0f / 3000.0f;
    if (fade < 0) {
        fade = 0;
    }
    if (fade >= 0x100) {
        fade = 0xFF;
    }
    alpha = fade;
    mat3Identity(m);
    buildObjectMatrix(emitter, m, 1);
    img = getImageAsset(emitter->image);
    w = img->width;
    h = img->height;
    bpp = img->bpp;
    G(0xE7000000, 0);
    pixels = img->pixels;
    switch (bpp) {
    case 16:
        G(0xFD100000, (u32)pixels);
        G(0xF5100000, 0x07080200);
        G(0xE6000000, 0);
        G(0xF3000000, 0x07000000 | ((((w * h - 1) < 0x800 ? (w * h - 1) : 0x7FF) & 0xFFF) << 12) | (CALC_DXT(w, 2) & 0xFFF));
        G(0xE7000000, 0);
        G(0xF5100000 | ((((w * 2 + 7) >> 3) & 0x1FF) << 9), 0x00080200);
        G(0xF2000000, ((((w - 1) << 2) & 0xFFF) << 12) | (((h - 1) << 2) & 0xFFF));
        G(0xE3001001, 0);
        break;
    case 32:
        G(0xFD180000, (u32)pixels);
        G(0xF5180000, 0x07080200);
        G(0xE6000000, 0);
        G(0xF3000000, 0x07000000 | ((((w * h - 1) < 0x800 ? (w * h - 1) : 0x7FF) & 0xFFF) << 12) | (CALC_DXT(w, 4) & 0xFFF));
        G(0xE7000000, 0);
        G(0xF5180000 | ((((w * 2 + 7) >> 3) & 0x1FF) << 9), 0x00080200);
        G(0xF2000000, ((((w - 1) << 2) & 0xFFF) << 12) | (((h - 1) << 2) & 0xFFF));
        G(0xE3001001, 0);
        break;
    }
    v = &spriteVerts[getVertexSlot()];
y1 = -emitter->size; x2 = emitter->size;
z1 = y1; t = (((z1) * fixedCos(gCameraRig->yaw)) >> 15) + (((z1) * fixedSin(gCameraRig->yaw)) >> 15); z1 = -(((z1) * fixedSin(gCameraRig->yaw)) >> 15) + (((z1) * fixedCos(gCameraRig->yaw)) >> 15); x1 = t;
y2 = x2; z2 = y2; t = ((z2 * fixedCos(gCameraRig->yaw)) >> 15) + ((z2 * fixedSin(gCameraRig->yaw)) >> 15);   z2 = -((z2 * fixedSin(gCameraRig->yaw)) >> 15) + ((z2 * fixedCos(gCameraRig->yaw)) >> 15); x2 = t; p = emitter->parts;
    if (p == NULL) {
        return;
    }
    for (r = 0; r < emitter->count; r++) {
        fade = r - emitter->phase;
        if (fade < 0) {
            fade += 100;
        }
        fade *= 3;
        if (fade >= 0x100) {
            fade = 0xFF;
        }
        point[0] = p->x;
        point[1] = p->y;
        point[2] = p->z;
                fade = (alpha * fade) >> 8;
        v->ob[0] = x1 + point[0];
        v->ob[1] = y1 + point[1];
        v->ob[2] = z1 + point[2];
        v->tc[0] = 0;
        v->tc[1] = 0;
        v->cn[0] = cr;
        v->cn[1] = cg;
        v->cn[2] = cb;
        v->cn[3] = fade;
        v++;
        v->ob[0] = x1 + point[0];
        v->ob[1] = y2 + point[1];
        v->ob[2] = z1 + point[2];
        v->cn[0] = cr;
        v->cn[1] = cg;
        v->cn[2] = cb;
        v->cn[3] = fade;
        v->tc[0] = w << 6;
        v->tc[1] = 0;
        v++;
        v->ob[0] = x2 + point[0];
        v->ob[1] = y2 + point[1];
        v->ob[2] = z2 + point[2];
        v->cn[0] = cr;
        v->cn[1] = cg;
        v->cn[2] = cb;
        v->cn[3] = fade;
        v->tc[0] = w << 6;
        v->tc[1] = h << 6;
        v++;
        v->ob[0] = x2 + point[0];
        v->ob[1] = y1 + point[1];
        v->ob[2] = z2 + point[2];
        v->tc[0] = 0;
        v->tc[1] = h << 6;
        v->cn[0] = cr;
        v->cn[1] = cg;
        v->cn[2] = cb;
        v->cn[3] = fade;
        v++;
        G(0x01004008, (u32)(v - 4));
        G(0x07000204, 0x406);
        bumpVertexCount(4);
        p++;
    }
    setRenderState(-1);
}



