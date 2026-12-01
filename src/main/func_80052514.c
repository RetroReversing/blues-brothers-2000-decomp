#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef f32 Mtx4[4][4];

typedef struct ObjT {
    s32 f0;
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x8C - 0x10];
    Mtx4 *f8C;
    u8 pad90[0x9C - 0x90];
    void *f9C;
} ObjT;

void renderActorModel(ObjT *);
void mtxIdentity3(f32 *);
void mtxRotateY(f32 *, f32 *, f32);
void func_800955C8(Mtx4 *, Mtx4 *);
void mtxTransformVec3(f32 *, f32 *, f32 *);
void aimObjAtPoint(ObjT *, s32 *);
void updateCameraView(ObjT *);
extern s32 sceneNodeTypes[];
extern Mtx4 *sceneNodeMtxs[];
extern s32 gSceneNodeCount;
extern ObjT *gCameraRig;

/* Positions the chase camera from the actor's two camera-node matrices, offsets
 * it from the actor, and aims it at the second node. Runs the actor's render first. */
void func_80052514(ObjT *actor) {
    Mtx4 nodeMtx0;
    Mtx4 nodeMtx1;
    f32 offset[3];
    f32 rotated[3];
    f32 identity[10];
    f32 yaw180[10];
    s32 aimPos[3];
    Mtx4 *p;

    sceneNodeTypes[0] = 0x22;
    sceneNodeMtxs[0] = &nodeMtx0;
    sceneNodeTypes[1] = 0x23;
    sceneNodeMtxs[1] = &nodeMtx1;
    gSceneNodeCount = 2;
    renderActorModel(actor);
    mtxIdentity3(identity);
    mtxRotateY(yaw180, identity, 3.1415925f);
    p = actor->f8C;
    func_800955C8(p++, &nodeMtx0);
    func_800955C8(p++, &nodeMtx1);
    p -= 2;
    offset[0] = p[0][3][0];
    offset[1] = p[0][3][1];
    offset[2] = p[0][3][2];
    mtxTransformVec3(rotated, yaw180, offset);
    gCameraRig->x = actor->x + rotated[0];
    gCameraRig->y = actor->y + rotated[1];
    gCameraRig->z = actor->z + rotated[2];
    p++;
    offset[0] = p[0][3][0];
    offset[1] = p[0][3][1];
    offset[2] = p[0][3][2];
    mtxTransformVec3(rotated, yaw180, offset);
    rotated[0] += actor->x;
    rotated[1] += actor->y;
    rotated[2] += actor->z;
    aimPos[0] = rotated[0];
    aimPos[1] = rotated[1];
    aimPos[2] = rotated[2];
    aimObjAtPoint(gCameraRig, aimPos);
    gCameraRig->f9C = updateCameraView;
}
