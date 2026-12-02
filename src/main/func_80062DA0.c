#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;
typedef struct {
    s32 m[4][4];
} Mtx;
typedef f32 MtxF[4][4];
typedef struct {
    u8 pad0[0x18];
    s32 ids[6];
    Mtx mtx[6];
    Mtx view[9];
    s32 unk3F0;
} Scene;

void renderActorModel(s32);
void guMtxL2F(Mtx *m, MtxF mf);
s32 isInDrawRange(void *, Mtx *);
void copyObjectPos(Mtx *m, f32 *v);
void drawShadowSegment(f32 *a, f32 *b);
extern s32 gSceneNodeCount;
extern s32 D_800B76E0[];
extern Scene *D_800B7FE0;
extern s32 D_800B9EB8;
extern s32 sceneNodeTypes[];
extern MtxF *sceneNodeMtxs[];
extern Gfx *gDlCursor;

/* Draw callback for the scene actor: registers its six nodes for the glow pass,
 * draws the actor, and adds the two glow strips when the view is in range. */
void func_80062DA0(s32 arg0) {
    MtxF nodeMf[6];
    f32 a[3];
    f32 b[3];

    sceneNodeTypes[gSceneNodeCount] = D_800B7FE0->ids[0]; sceneNodeMtxs[gSceneNodeCount] = &nodeMf[0]; gSceneNodeCount++;
    sceneNodeTypes[gSceneNodeCount] = D_800B7FE0->ids[1]; sceneNodeMtxs[gSceneNodeCount] = &nodeMf[1]; gSceneNodeCount++;
    sceneNodeTypes[gSceneNodeCount] = D_800B7FE0->ids[2]; sceneNodeMtxs[gSceneNodeCount] = &nodeMf[2]; gSceneNodeCount++;
    sceneNodeTypes[gSceneNodeCount] = D_800B7FE0->ids[3]; sceneNodeMtxs[gSceneNodeCount] = &nodeMf[3]; gSceneNodeCount++;
    sceneNodeTypes[gSceneNodeCount] = D_800B7FE0->ids[4]; sceneNodeMtxs[gSceneNodeCount] = &nodeMf[4]; gSceneNodeCount++;
    sceneNodeTypes[gSceneNodeCount] = D_800B7FE0->ids[5]; sceneNodeMtxs[gSceneNodeCount] = &nodeMf[5]; gSceneNodeCount++;
    renderActorModel(arg0);
    guMtxL2F(&D_800B7FE0->mtx[0], nodeMf[0]);
    guMtxL2F(&D_800B7FE0->mtx[1], nodeMf[1]);
    guMtxL2F(&D_800B7FE0->mtx[2], nodeMf[2]);
    guMtxL2F(&D_800B7FE0->mtx[3], nodeMf[3]);
    guMtxL2F(&D_800B7FE0->mtx[4], nodeMf[4]);
    guMtxL2F(&D_800B7FE0->mtx[5], nodeMf[5]);
    if (isInDrawRange(D_800B76E0, &D_800B7FE0->view[D_800B9EB8]) != 0) {
        { Gfx *_g = gDlCursor++; _g->w0 = 0xDA380003; _g->w1 = (u32)&D_800B7FE0->view[D_800B9EB8]; }
        D_800B7FE0->unk3F0 = 0;
        copyObjectPos(&D_800B7FE0->mtx[2], a);
        copyObjectPos(&D_800B7FE0->mtx[3], b);
        b[1] = 0;
        drawShadowSegment(a, b);
        copyObjectPos(&D_800B7FE0->mtx[4], a);
        copyObjectPos(&D_800B7FE0->mtx[5], b);
        b[1] = 0;
        drawShadowSegment(a, b);
    }
}

