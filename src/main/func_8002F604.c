#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Vtx {
    s16 x;
    s16 y;
    s16 z;
    s16 flag;
    s16 s;
    s16 t;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Vtx;
typedef struct Gfx {
    u32 w0;
    u32 w1;
} Gfx;
typedef struct Obj {
    char pad0[0x10];
    s32 f10;
    s32 f14;
    s32 f18;
    char pad1C[0x14];
    f32 f30;
    char pad34[0x28];
    s32 f5C;
    s32 f60;
    char pad64[0x0C];
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
} Obj;
s32 getVertexSlot();
s32 bumpVertexCount();
s32 isObjectInRange();
s32 setSpriteRenderState();
s32 buildObjectMatrix();
u8 *getImageAsset();
s32 mat3RotateX();
s32 mat3RotateY();
s32 mat3RotateZ();
s32 mat3Identity();
s32 loadTextureClamped();
s32 debugPrintf();
extern char D_80001230[];
extern Vtx spriteVerts[];
extern Gfx *D_80177E18;

/* Draws one flat, horizontal textured quad for an object (used by puff effects). Checks range and
   height, loads the texture, builds the object matrix, takes four vertices from the sprite pool
   and queues the display list commands. Returns 1 if drawn, 0 if culled. */
s32 func_8002F604(Obj *obj) {
    s32 col;
    s32 halfSize;
    s32 alpha;
    s32 red;
    s32 green;
    s32 blue;
    u8 *imgData;
    u8 *texData;
    s32 w;
    f32 mtxA[10];
    f32 mtxB[14];
    s32 vi;
    s32 firstVert;
    s16 sMax;
    s16 tMax;
    Vtx *vtx0;
    Vtx *vtx1;
    Vtx *vtx2;
    Vtx *vtx3;
    Gfx *dl1;
    Gfx *dl2;

    blue = obj->f78;
    halfSize = obj->f70;
    alpha = obj->f5C;
    red = blue & 0xFF;
    green = blue >> 8;
    blue = blue >> 16;
    green &= 0xFF;
    blue &= 0xFF;
    if (isObjectInRange(obj, 0x7530) == 0) {
        return 0;
    }
    if (obj->f30 < (f32) -obj->f70) {
        return 0;
    }
    setSpriteRenderState(obj);
    imgData = getImageAsset(obj->f60);
    texData = imgData;
    if (obj->f74 == 0) {
        texData = imgData + 0x10;
    }
    sMax = 0x7C0;
    tMax = sMax;
    if (obj->f74 == 0 && *(s32 *)(imgData + 8) == 0x20) {
        loadTextureClamped(0x20, texData, 0, 0);
    } else {
        loadTextureClamped(0x10, texData, 0, 0);
    }
    if (obj->f7C == 0) {
        mat3Identity(mtxA);
        mat3RotateY(mtxB, mtxA, obj->f10);
        mat3RotateX(mtxA, mtxB, obj->f14);
        mat3RotateZ(mtxB, mtxA, obj->f18);
        buildObjectMatrix(obj, mtxB, 1);
    } else {
        mat3Identity(mtxA);
        buildObjectMatrix(obj, mtxA, 0);
    }
    vi = getVertexSlot();
    firstVert = vi;
    if (vi == -1) {
        debugPrintf(D_80001230);
        return 1;
    }
    vtx0 = &spriteVerts[vi++];
    vtx1 = &spriteVerts[vi++];
    vtx2 = &spriteVerts[vi++];
    vtx3 = &spriteVerts[vi++];
    vtx0->x = halfSize;
    vtx0->z = halfSize;
    vtx0->y = 0;
    vtx0->r = red;
    vtx0->g = green;
    vtx0->b = blue;
    vtx0->a = alpha;
    vtx0->s = 0;
    vtx0->t = 0;
    vtx1->x = halfSize;
    vtx1->z = -halfSize;
    vtx1->y = 0;
    vtx1->r = red;
    vtx1->g = green;
    vtx1->b = blue;
    vtx1->a = alpha;
    vtx1->s = sMax;
    vtx1->t = 0;
    vtx2->x = -halfSize;
    vtx2->z = -halfSize;
    vtx2->y = 0;
    vtx2->r = red;
    vtx2->g = green;
    vtx2->b = blue;
    vtx2->a = alpha;
    vtx2->s = sMax;
    vtx2->t = tMax;
    vtx3->x = -halfSize;
    vtx3->z = halfSize;
    vtx3->y = 0;
    vtx3->r = red;
    vtx3->g = green;
    vtx3->b = blue;
    vtx3->a = alpha;
    vtx3->s = 0;
    vtx3->t = tMax;
    dl1 = D_80177E18++;
    dl1->w1 = (u32) &spriteVerts[vi - 4];
    dl1->w0 = 0x01004008;
    dl2 = D_80177E18++;
    dl2->w0 = 0x07000204;
    dl2->w1 = 0x406;
    bumpVertexCount(vi - firstVert, dl1);
    return 1;
}

