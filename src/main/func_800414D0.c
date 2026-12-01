#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#define NULL ((void *)0)

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    s32 m[4][4];
} Mtx;

typedef struct {
    f32 scale[3];
    s32 rot[3];
    s32 pos[3];
} Xform;

typedef struct {
    u8 pad0[0xC];
    s16 count;
    u8 padE[0x24 - 0xE];
    f32 scale;
} Model;

typedef struct {
    u8 pad0[0x20];
    s32 unk20;
} Anim;

typedef struct {
    s32 unk0;
    f32 pos[3];
    s32 rot[3];
    u8 pad1C[0x28 - 0x1C];
    f32 view[3];
    s32 scale[3];
    u8 pad40[0x58 - 0x40];
    s32 unk58;
    s32 unk5C;
    u8 pad60[0x68 - 0x60];
    s32 unk68;
    u8 pad6C[0xB8 - 0x6C];
    s32 type;
    u8 padBC[0xC4 - 0xBC];
    Mtx *mtx;
    u8 padC8[0xD0 - 0xC8];
    s32 unkD0;
    u8 padD4[0xE0 - 0xD4];
    Anim *anim;
    s32 unkE4;
    s32 unkE8;
    u8 padEC[0xF0 - 0xEC];
    s32 unkF0;
    u8 padF4[0xF8 - 0xF4];
    s32 flags;
} Obj;

s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
void setDrawMode(s32);
void buildN64Mtx(Mtx *, f32 (*)[3], s32, f32 *);
Model *getImageAsset(s32);
s32 randomRange(s32, s32);
void mat3RotateX(f32 (*)[3], f32 (*)[3], s32);
void mat3RotateY(f32 (*)[3], f32 (*)[3], s32);
void mat3RotateZ(f32 (*)[3], f32 (*)[3], s32);
void mat3Identity(f32 (*)[3]);
Mtx *heapAlloc(s32);
void gfxSetPrimColor(s32, s32, s32, s32);
void setRenderState(s32);
f32 absF32(f32);
void mtxTransformVec3(f32 *, void *, f32 *);
void animSampleKeys(Anim *, f32);
void buildBoneMatrices(Model *, s32, s32, Xform *, s32, Mtx *);
Anim *createSkaPlayer(Model *);
void actorSetAnim(Obj *, s32, s32);
void buildLightDisplayList(s32);
void debugPrintf(char *, s32);
void guMtxCatL(Mtx *, Mtx *, Mtx *);

extern char D_800078C4[];
extern f32 *gCameraRig;
extern s32 gSceneNodeCount;
extern s32 gCameraModeRange;
extern s32 D_800B9EB8;
extern s32 gCamSpeedScale;
extern s32 D_800BD058;
extern s32 D_800BD114;
extern s32 gCameraMtx;
extern s32 gObjTriCounts[];
extern s32 gImageEffectAssets[];
extern s32 sceneNodeTypes[];
extern Mtx *sceneNodeMtxs[];
extern Gfx *D_80177E18;

/* Draws one actor model: culls it against the camera range and view frustum, sets its render state and fade or flash colour, updates its animation, and appends its bone matrices and display list to the frame. */
void func_800414D0(Obj *actor) {
    f32 m1[3][3];
    f32 m2[3][3];
    f32 offset[3];
    Xform xform;
    Mtx mtx;
    Anim *anim = actor->anim;
    Mtx *boneMtxs = actor->mtx;
    s32 cameraRange = gCameraModeRange;
    s32 litCount = 0;
    Model *model;
    s32 boneCount;
    f32 maxDist;
    f32 viewZ;
    s32 alpha;
    s32 drawFlags;
    s32 i;
    s32 j;

    model = getImageAsset(gImageEffectAssets[actor->type]);
    boneCount = model->count;
    offset[0] = actor->pos[0] - gCameraRig[1];
    offset[1] = actor->pos[1] - gCameraRig[2];
    offset[2] = actor->pos[2] - gCameraRig[3];
    maxDist = cameraRange;
    if (maxDist < absF32(offset[0]) || maxDist < absF32(offset[1]) || maxDist < absF32(offset[2])) {
        goto hide;
    }
    mtxTransformVec3(actor->view, &gCameraMtx, offset);
    if (maxDist < absF32(actor->view[0]) || maxDist < absF32(actor->view[1]) || maxDist < absF32(actor->view[2])) {
        goto hide;
    }
    viewZ = actor->view[2];
    if (viewZ < -100.0f) {
        goto hide;
    }
    if (actor->type != 0x1A) {
        if (absF32(actor->view[0]) > 2.0f * viewZ || viewZ < absF32(actor->view[1] * 0.25f)) {
            goto hide;
        }
    }
    setRenderState(-1);
    setRenderState(0x57);
    if ((f32)(cameraRange - 1000) < actor->view[2]) {
        drawFlags = packDrawFlags(1, 1, 1, 3, 0, 0, 1, 0);
        alpha = (f32)actor->unk5C * (maxDist - actor->view[2]) / 1000.0f;
        actor->unk68 = 0xD;
        setDrawMode(drawFlags);
        gfxSetPrimColor(0xFF, 0xFF, 0xFF, alpha);
        {
            Gfx *_g = D_80177E18++;
            _g->w0 = 0xFC40B281;
            _g->w1 = 0xFF67FFFF;
        }
    } else {
        alpha = actor->unk5C;
        if (alpha != 0xFF) {
            drawFlags = packDrawFlags(1, 1, 1, 3, 0, 0, 1, 0);
            alpha = actor->unk5C;
            actor->unk68 = 0xD;
            setDrawMode(drawFlags);
            gfxSetPrimColor(0xFF, 0xFF, 0xFF, alpha);
            {
                Gfx *_g = D_80177E18++;
                _g->w0 = 0xFC40B281;
                _g->w1 = 0xFF67FFFF;
            }
        } else if (actor->unkF0 != 0) {
            drawFlags = packDrawFlags(1, 1, 2, 3, 0, 0, 1, 0);
            actor->unk68 = 3;
            {
                Gfx *_g = D_80177E18++;
                _g->w0 = 0xE3000A01;
                _g->w1 = 0;
            }
            setDrawMode(drawFlags);
            if (actor->flags & 2) {
                gfxSetPrimColor(0, 0xFF, 0xFF, actor->unkF0);
                litCount = 1;
            }
            if (actor->flags & 0x10) {
                gfxSetPrimColor(0xFF, 0, 0, actor->unkF0);
                litCount++;
            }
            if (litCount == 0) {
                gfxSetPrimColor(0xFF, 0xFF, 0xFF, actor->unkF0);
            }
            {
                Gfx *_g = D_80177E18++;
                _g->w0 = 0xFC35426A;
                _g->w1 = 0x1184FE7F;
            }
        } else {
            actor->unk68 = 3;
            setDrawMode(actor->unk58);
            actor->unk5C = alpha;
        }
    }
    if (actor->unk0 == 0x101) {
        actor->unkF0 -= gCamSpeedScale;
    } else {
        actor->unkF0 -= gCamSpeedScale * 4;
    }
    if (actor->unkF0 <= 0) {
        actor->unkF0 = 0;
        actor->flags &= ~2;
    }
    if (actor->anim == NULL) {
        Model *reloadModel = getImageAsset(gImageEffectAssets[actor->type]);
        if (reloadModel == NULL) {
            debugPrintf(D_800078C4, actor->type);
        }
        anim = createSkaPlayer(reloadModel);
        actor->anim = anim;
        actorSetAnim(actor, actor->unkD0, 0x100);
        animSampleKeys(anim, randomRange(0, 5));
    }
    if (actor->mtx == NULL) {
        boneMtxs = heapAlloc(model->count << 7);
        actor->mtx = boneMtxs;
    }
    mat3Identity(m1);
    mat3RotateY(m2, m1, actor->rot[0]);
    mat3RotateX(m1, m2, -actor->rot[1]);
    mat3RotateZ(m2, m1, -actor->rot[2]);
    buildN64Mtx(&mtx, m2, 1, actor->view);
    xform.scale[0] = model->scale;
    xform.scale[1] = model->scale;
    xform.scale[2] = model->scale;
    xform.scale[0] *= actor->scale[0];
    xform.scale[1] *= actor->scale[1];
    xform.scale[2] *= actor->scale[2];
    xform.rot[0] = 0;
    xform.rot[1] = 0;
    xform.rot[2] = 0;
    xform.pos[0] = 0;
    xform.pos[1] = 0;
    xform.pos[2] = 0;
    xform.scale[0] *= 0.00390625;
    xform.scale[1] *= 0.00390625;
    xform.scale[2] *= 0.00390625;
    if (anim != NULL) {
        buildBoneMatrices(model, anim->unk20, -1, &xform, 0, &boneMtxs[boneCount * D_800B9EB8]);
    } else {
        buildBoneMatrices(model, 0, -1, &xform, 0, &boneMtxs[boneCount * D_800B9EB8]);
    }
    for (i = 0; i < model->count; i++) {
        for (j = 0; j < gSceneNodeCount; j++) {
            if (sceneNodeTypes[j] == i) {
                break;
            }
        }
        if (j < gSceneNodeCount) {
            *sceneNodeMtxs[j] = boneMtxs[boneCount * D_800B9EB8 + i];
        }
        guMtxCatL(&boneMtxs[boneCount * D_800B9EB8 + i], &mtx, &boneMtxs[boneCount * D_800B9EB8 + i]);
    }
    {
        Gfx *_g = D_80177E18++;
        _g->w0 = 0xDB060004;
        _g->w1 = (u32)&boneMtxs[boneCount * D_800B9EB8] + 0x80000000;
    }
    if (actor->unkE8 != 0) {
        buildLightDisplayList(actor->unkE8);
    }
    {
        Gfx *_g = D_80177E18++;
        _g->w0 = 0xDE000000;
        _g->w1 = actor->unkE4;
    }
    setRenderState(-1);
    gSceneNodeCount = 0;
    D_800BD058++;
    D_800BD114 += gObjTriCounts[actor->type];
    actor->flags |= 4;
    return;
hide:
    gSceneNodeCount = 0;
    actor->flags &= ~4;
}
