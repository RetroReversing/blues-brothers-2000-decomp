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
    u8 pad6C[0x88 - 0x6C];
    s32 unk88;
    u8 pad8C[0xB8 - 0x8C];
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
extern s32 gWaveTextDrawFlags;
s32 wrapAngle16(s32);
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

/* Draws one image-effect object: culls it by distance and view depth, sets its render state and fade, updates its animation, and appends its bone matrices and display list to the frame. */
void func_80041D18(Obj *obj) {
    f32 m1[3][3];
    f32 m2[3][3];
    f32 offset[3];
    Xform xform;
    Mtx viewMtx;
    Anim *anim = obj->anim;
    Mtx *boneMtxs = obj->mtx;
    Model *model;
    s32 boneCount;
    f32 maxDist;
    f32 viewZ;
    s32 alpha;
    s32 drawFlags;
    s32 i;
    s32 j;

    model = getImageAsset(gImageEffectAssets[obj->type]);
    boneCount = model->count;
    offset[0] = obj->pos[0] - gCameraRig[1];
    offset[1] = obj->pos[1] - gCameraRig[2];
    offset[2] = obj->pos[2] - gCameraRig[3];
    maxDist = 8000.0f;
    if (maxDist < absF32(offset[0]) || maxDist < absF32(offset[1]) || maxDist < absF32(offset[2])) {
        goto hide;
    }
    mtxTransformVec3(obj->view, &gCameraMtx, offset);
    if (maxDist < absF32(obj->view[0]) || maxDist < absF32(obj->view[1]) || maxDist < absF32(obj->view[2])) {
        goto hide;
    }
    viewZ = obj->view[2];
    if (viewZ < -100.0f || viewZ < absF32(obj->view[0]) || viewZ < absF32(obj->view[1] * 0.25f)) {
        goto hide;
    }
    setRenderState(-1);
    setRenderState(0x57);
    if (7000.0f < obj->view[2]) {
        drawFlags = packDrawFlags(1, 1, 1, 3, gWaveTextDrawFlags, 0, 1, 0);
        alpha = (f32)obj->unk5C * (maxDist - obj->view[2]) / 1000.0f;
        obj->unk68 = 0xD;
        setDrawMode(drawFlags);
        gfxSetPrimColor(0xFF, 0xFF, 0xFF, alpha);
        {
            Gfx *_g = D_80177E18++;
            _g->w0 = 0xFC40B281;
            _g->w1 = 0xFF67FFFF;
        }
    } else {
        alpha = obj->unk5C;
        if (alpha != 0xFF) {
            drawFlags = packDrawFlags(1, 1, 1, 3, gWaveTextDrawFlags, 0, 1, 0);
            alpha = obj->unk5C;
            obj->unk68 = 0xD;
            setDrawMode(drawFlags);
            gfxSetPrimColor(0xFF, 0xFF, 0xFF, alpha);
            {
                Gfx *_g = D_80177E18++;
                _g->w0 = 0xFC40B281;
                _g->w1 = 0xFF67FFFF;
            }
        } else if (obj->unkF0 != 0) {
            drawFlags = packDrawFlags(1, 1, 0, 3, 0, 0, 1, 0);
            obj->unk68 = 3;
            setDrawMode(drawFlags);
            gfxSetPrimColor(0xFF, 0xFF, 0xFF, obj->unkF0);
            {
                Gfx *_g = D_80177E18++;
                _g->w0 = 0xFC35426A;
                _g->w1 = 0x1184FE7F;
            }
        } else {
            obj->unk68 = 3;
            setDrawMode(obj->unk58);
            obj->unk5C = alpha;
        }
    }
    if (obj->unk0 == 0x101) {
        obj->unkF0 -= gCamSpeedScale;
    } else {
        obj->unkF0 -= gCamSpeedScale * 4;
    }
    if (obj->unkF0 <= 0) {
        obj->unkF0 = 0;
    }
    if (obj->anim == NULL) {
        Model *reloadModel = getImageAsset(gImageEffectAssets[obj->type]);
        if (reloadModel == NULL) {
            debugPrintf(D_800078C4, obj->type);
        }
        anim = createSkaPlayer(reloadModel);
        obj->anim = anim;
        actorSetAnim(obj, obj->unkD0, 0x100);
        animSampleKeys(anim, randomRange(0, 5));
    }
    if (obj->mtx == NULL) {
        boneMtxs = heapAlloc(model->count << 7);
        obj->mtx = boneMtxs;
    }
    mat3Identity(m1);
    mat3RotateY(m2, m1, obj->rot[0]);
    mat3RotateX(m1, m2, wrapAngle16(-obj->rot[1]));
    mat3RotateZ(m2, m1, obj->rot[2]);
    mat3RotateY(m1, m2, obj->unk88);
    buildN64Mtx(&viewMtx, m1, 1, obj->view);
    xform.scale[0] = model->scale;
    xform.scale[1] = model->scale;
    xform.scale[2] = model->scale;
    xform.scale[0] *= obj->scale[0];
    xform.scale[1] *= obj->scale[1];
    xform.scale[2] *= obj->scale[2];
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
        guMtxCatL(&boneMtxs[boneCount * D_800B9EB8 + i], &viewMtx, &boneMtxs[boneCount * D_800B9EB8 + i]);
    }
    {
        Gfx *_g = D_80177E18++;
        _g->w0 = 0xDB060004;
        _g->w1 = (u32)&boneMtxs[boneCount * D_800B9EB8] + 0x80000000;
    }
    if (obj->unkE8 != 0) {
        buildLightDisplayList(obj->unkE8);
    }
    {
        Gfx *_g = D_80177E18++;
        _g->w0 = 0xDE000000;
        _g->w1 = obj->unkE4;
    }
    setRenderState(-1);
    gSceneNodeCount = 0;
    D_800BD058++;
    D_800BD114 += gObjTriCounts[obj->type];
    obj->flags |= 4;
    return;
hide:
    gSceneNodeCount = 0;
    obj->flags &= ~4;
}
