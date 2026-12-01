#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { f32 m[4][4]; } MtxF_;
typedef struct { s32 m[16]; } Mtx_;
void aimObjAtPoint(void *, s32 *);
void renderActorModel(u8 *);
void guMtxL2F(MtxF_ *, Mtx_ *);
void updateCameraView(void);
extern u8 *gCameraRig;
extern s32 gSceneNodeCount;
extern s32 sceneNodeTypes[];
extern Mtx_ *sceneNodeMtxs[];

/* Renders an actor's two scene nodes, then moves the camera rig to the second node's offset and aims it at the actor. */ void func_800522C0(u8 *actor) {
    Mtx_ nodeMtxA;
    Mtx_ nodeMtxB;
    s32 aimPoint[3];
    MtxF_ *mtx;

    sceneNodeTypes[0] = 0x1F;
    sceneNodeMtxs[0] = &nodeMtxA;
    sceneNodeTypes[1] = 0x20;
    sceneNodeMtxs[1] = &nodeMtxB;
    gSceneNodeCount = 2;
    renderActorModel(actor);
    mtx = *(MtxF_ **)(actor + 0x8C);
    guMtxL2F(mtx++, &nodeMtxA);
    guMtxL2F(mtx++, &nodeMtxB);
    mtx -= 2;
    *(f32 *)(gCameraRig + 4) = mtx->m[3][0];
    *(f32 *)(gCameraRig + 8) = mtx->m[3][1];
    *(f32 *)(gCameraRig + 0xC) = mtx->m[3][2];
    *(f32 *)(gCameraRig + 4) += *(f32 *)(actor + 4);
    *(f32 *)(gCameraRig + 8) += *(f32 *)(actor + 8);
    *(f32 *)(gCameraRig + 0xC) += *(f32 *)(actor + 0xC);
    mtx++;
    aimPoint[0] = mtx->m[3][0];
    aimPoint[1] = mtx->m[3][1];
    aimPoint[2] = mtx->m[3][2];
    aimPoint[0] += *(f32 *)(actor + 4);
    aimPoint[1] += *(f32 *)(actor + 8);
    aimPoint[2] += *(f32 *)(actor + 0xC);
    aimObjAtPoint(gCameraRig, aimPoint);
    *(void **)(gCameraRig + 0x9C) = updateCameraView;
}

