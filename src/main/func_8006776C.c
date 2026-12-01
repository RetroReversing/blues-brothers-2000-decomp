#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { s32 m[16]; } Mtx;
s32 renderActorModel(void *actor);
s32 guMtxL2F(Mtx *, s32 *);
extern s32 gSceneNodeCount;
extern s32 sceneNodeTypes;
extern s32 sceneNodeMtxs;

/* Renders an actor into two scratch scene nodes, then converts the actor's
   two fixed-point matrices (at actor+0x8C) back to float. */
void func_8006776C(Mtx *actor) {
    char mtxBufA[0x40];
    char mtxBufB[0x40];
    (*(s32 *)((s8 *)&sceneNodeTypes + 0)) = 0;
    (*(s32 **)((s8 *)&sceneNodeMtxs + 0)) = (s32 *)mtxBufA;
    (*(s32 *)((s8 *)&sceneNodeTypes + 4)) = 0xE;
    (*(s32 **)((s8 *)&sceneNodeMtxs + 4)) = (s32 *)mtxBufB;
    gSceneNodeCount = 2;
    renderActorModel(actor);
    actor = *(Mtx **)((s8 *)actor + 0x8C);
    guMtxL2F(actor++, (s32 *)mtxBufA);
    guMtxL2F(actor, (s32 *)mtxBufB);
}
