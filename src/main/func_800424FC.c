#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx424;

typedef struct {
    s16 x, y, z;
    s16 pad[5];
} MdlVtx;

typedef struct {
    void *p0;
    u8 pad4[2];
    s16 n;
    void *p8;
    u8 padC[0x28 - 0xC];
} MdlPart;

typedef struct {
    void *p0;
    void *tex;
    s16 id;
    s8 kind;
    u8 padB;
} MdlTex;

typedef struct {
    u16 magic;
    u16 flags;
    s32 nverts;
    u8 pad8[4];
    s16 nparts;
    u8 padE[2];
    s16 ntex;
    u8 pad12[2];
    MdlPart *parts;
    MdlTex *texs;
    MdlVtx *verts;
    u8 *cmds;
} MdlHdr;

typedef struct {
    s32 x, y, z;
} Vec3i424;

void *resolveImageAssetPtr(s32);
Gfx424 *rdpVertexLoadHook(Gfx424 *, s32);
Gfx424 *rdpLoadTextureByRef(Gfx424 *, u8 *, MdlTex *);
Gfx424 *rdpLoadTexture(Gfx424 *, u8 *, MdlTex *);
Gfx424 *rdpResetState(Gfx424 *);
Gfx424 *rdpSetCycleModeOnce(Gfx424 *, s32, s32);
void debugPrintHook(char *);
void debugPrintf(char *);
f32 sqrtf(f32);
extern void *D_800B7478[];
extern s32 D_800B74E0;
extern s32 gWaveTextDrawFlags;
extern Vec3i424 gPlatformMaxOffsets[];
extern Vec3i424 gPlatformMinOffsets[];
extern s32 D_800F7910[];
extern s32 gObjTriCounts[];
extern s32 D_800FA854;
extern MdlVtx *gObjVertBases[];
extern s32 D_801402FC;
extern s32 D_80140300;
extern s32 gRdpInitDone;
extern s32 gRdpLastMode;
extern s32 D_801403A8;

/* Builds the RDP display list for a model: fixes up its pointers, computes its bounds and radius,
 * then translates the RSP command stream into RDP commands. Returns the advanced gfx pointer. */
Gfx424 *func_800424FC(s32 flags, s32 objIndex, MdlHdr *modelIn, Gfx424 *gfx) {
    MdlHdr *model;
    s32 unused10[3];
    s32 unused20[3];
    s32 min[3];
    s32 max[3];
    MdlVtx *vtxArr;
    s32 skipTex;
    u8 *modelBase;
    MdlVtx *vert;
    MdlTex *texs;
    MdlTex *tex;
    MdlPart *part;
    MdlPart *parts;
    MdlVtx *vertBase;
    u8 *cmdPtr;
    u8 *vtxOp;
    u8 *tileOp;
    u8 *texOp;
    f32 radius;
    f32 len;
    s32 i;
    s32 k;
    s32 kt;
    s32 j;
    s32 k_arm;
    s32 n;
    s32 vtxBase;
    s32 vtxNext;
    u32 c;
    s32 r;
    s32 r_b1;
    s32 g;
    s32 b;
    u32 c2;
    s32 r2;
    s32 g2;
    s32 b2;
    s32 p0, p1, p2, p3;
    Gfx424 *dl1;
    Gfx424 *dl2;
    s32 debugTrace;

    model = modelIn;
    debugTrace = 0;

    D_80140300 = 1;
    gRdpInitDone = 0;
    gRdpLastMode = -1;
    skipTex = 0;
    D_800FA854 = 0;
    modelBase = (u8 *)model;
    if (model->magic != 0x103) {
        debugPrintf("wrong rsp version");
    }
    model->texs = (MdlTex *)((s32)model->texs + (s32)model);
    model->cmds = (u8 *)((s32)model->cmds + (s32)model);
    model->verts = (MdlVtx *)((s32)model->verts + (s32)model);
    model->parts = (MdlPart *)((s32)model->parts + (s32)model);
    D_801402FC = model->flags & 1;
    D_801403A8 = model->flags & 2;
    if (D_801402FC) {
        flags = (D_800B74E0 != 0) * 2;
    }
    min[0] = 0x7FFFFFFF;
    min[1] = 0x7FFFFFFF;
    min[2] = 0x7FFFFFFF;
    max[0] = 0x80000001;
    max[1] = 0x80000001;
    max[2] = 0x80000001;
    vertBase = model->verts;
    gObjVertBases[objIndex] = vertBase;
    radius = 0.0f;
    for (g = 0; g < model->nverts; g++) {
        vert = &vertBase[g];
        if (vert->x < min[0]) {
            min[0] = vert->x;
        }
        if (vert->y < min[1]) {
            min[1] = vert->y;
        }
        if (vert->z < min[2]) {
            min[2] = vert->z;
        }
        if (max[0] < vert->x) {
            max[0] = vert->x;
        }
        if (max[1] < vert->y) {
            max[1] = vert->y;
        }
        if (max[2] < vert->z) {
            max[2] = vert->z;
        }
        len = sqrtf((f32)vert->x * vert->x + (f32)vert->y * vert->y + (f32)vert->z * vert->z);
        if (radius < len) {
            radius = len;
        }
    }
    gPlatformMinOffsets[objIndex].x = min[0];
    gPlatformMinOffsets[objIndex].y = min[1];
    gPlatformMinOffsets[objIndex].z = min[2];
    gPlatformMaxOffsets[objIndex].x = max[0];
    gPlatformMaxOffsets[objIndex].y = max[1];
    gPlatformMaxOffsets[objIndex].z = max[2];
    D_800F7910[objIndex] = radius;
    parts = model->parts;
    for (i = 0; i < model->nparts; i++) {
        part = &parts[i];
        part->p8 = (void *)((s32)part->p8 + (s32)modelBase);
        part->p0 = (void *)((s32)part->p0 + (s32)modelBase);
        for (j = 0; j < part->n; j++) {
        }
    }
    texs = model->texs;
    for (i = 0; i < model->ntex; i++) {
        tex = &texs[i];
        tex->p0 = (void *)((s32)tex->p0 + (s32)modelBase);
        if ((k = tex->kind) <= 0) {
            if ((k = (s32)tex->tex) != 0) {
                tex->tex = (void *)(k + (s32)modelBase);
            } else {
                k = tex->id;
                if (k == -1) {
                    debugPrintf("-1 tbk index");
                }
                tex->tex = resolveImageAssetPtr(k);
            }
        } else {
            tex->tex = D_800B7478[k - 1];
        }
    }
    vtxNext = 0;
    vtxBase = 0;
    cmdPtr = model->cmds;
    vtxArr = model->verts;
    {
        Gfx424 *_g = gfx++;
        _g->w0 = 0xE2001E01;
        _g->w1 = 1;
    }
    {
        Gfx424 *_g = gfx++;
        _g->w0 = 0xF9000000;
        _g->w1 = 0;
    }
    {
        Gfx424 *_g = gfx++;
        _g->w0 = 0xE7000000;
        _g->w1 = 0;
    }
    gfx = rdpSetCycleModeOnce(gfx, 0, flags);
    for (;;) {
        switch (*cmdPtr) {
        case 0:
            if (debugTrace) {
                debugPrintHook("MTXLOAD\n");
            }
            {
                Gfx424 *_g = gfx++;
                _g->w1 = ((cmdPtr[1] + (cmdPtr[2] << 8)) << 6) + 0x01000000;
                _g->w0 = 0xDA380003;
            }
            cmdPtr += 3;
            break;
        case 1:
            vtxOp = cmdPtr;
            cmdPtr += 2;
            n = vtxOp[1] & 0x3F;
            if (vtxOp[1] & 0xC0) {
                gfx = rdpVertexLoadHook(gfx, 1);
            } else {
                gfx = rdpVertexLoadHook(gfx, 0);
            }
            {
                Gfx424 *_g = gfx++;
                _g->w0 = 0x01000000 | (n << 12) | (((vtxBase + n) & 0x7F) << 1);
                _g->w1 = (u32)&vtxArr[vtxNext];
            }
            for (i = 0; i < n; i++) {
                ((u8 *)&vtxArr[vtxNext + i])[0xF] = 0x80;
            }
            vtxNext += vtxOp[1] & 0x3F;
            vtxBase += vtxOp[1] & 0x3F;
            break;
        case 2:
            n = cmdPtr[1];
            p0 = cmdPtr[2]; p1 = cmdPtr[3]; p2 = cmdPtr[4]; p3 = cmdPtr[5];
            c = (p0 << 24) | (p1 << 16) | (p2 << 8) | p3;
            {
                Gfx424 *_g = gfx++;
                _g->w0 = (n << 1) | 0x02100000;
                _g->w1 = c;
            }
            cmdPtr += 6;
            break;
        case 3:
            cmdPtr += 6;
            n = cmdPtr[-5];
            p0 = cmdPtr[-4]; p1 = cmdPtr[-3]; p2 = cmdPtr[-2]; p3 = cmdPtr[-1];
            c = (p0 << 24) | (p1 << 16) | (p2 << 8) | p3;
            {
                Gfx424 *_g = gfx++;
                _g->w0 = (n << 1) | 0x02140000;
                _g->w1 = c;
            }
            break;
        case 4:
            if (skipTex == 0) {
                vtxBase = 0;
                dl1 = gfx++;
                b = cmdPtr[2] + (cmdPtr[1] << 8);
                {
                    s32 w = b;
                    kt = ((u32)b >> 5);
                    b = (b >> 10);
                    r = w & 0x1F;
                    kt &= 0x1F;
                    b &= 0x1F;
                }
                if (r == 0) {
                    dl1->w0 = (kt << 9) | (b << 1) | 0x05000000;
                } else if (r == 1) {
                    dl1->w0 = (((kt << 1) & 0xFF) << 16) | ((b << 9) & 0xFE00) | 0x05000002;
                } else {
                    dl1->w0 = (((b << 1) & 0xFF) << 16) | (r << 9) | ((kt << 1) & 0xFF) | 0x05000000;
                }
                dl1->w1 = 0;
            }
            cmdPtr += 3;
            D_800FA854++;
            break;
        case 5:
            tileOp = cmdPtr;
            cmdPtr += 5;
            if (skipTex == 0) {
                vtxBase = 0;
                dl2 = gfx++;
                b = tileOp[2] + (tileOp[1] << 8);
                {
                    s32 w = b;
                    kt = ((u32)b >> 5);
                    b = (b >> 10);
                    r = w & 0x1F;
                    kt &= 0x1F;
                    b &= 0x1F;
                }
                k_arm = tileOp[4] + (tileOp[3] << 8);
                {
                    s32 w = k_arm;
                    g2 = ((u32)k_arm >> 5);
                    k_arm = (k_arm >> 10);
                    g2 &= 0x1F;
                    k_arm &= 0x1F;
                    r2 = w & 0x1F;
                }
                if (r == 0) {
                    dl2->w0 = (kt << 9) | (b << 1) | 0x06000000;
                } else if (r == 1) {
                    dl2->w0 = (((kt << 1) & 0xFF) << 16) | ((b << 9) & 0xFE00) | 0x06000002;
                } else {
                    dl2->w0 = (((b << 1) & 0xFF) << 16) | (r << 9) | ((kt << 1) & 0xFF) | 0x06000000;
                }
                if (r2 == 0) {
                    dl2->w1 = ((g2 << 9) & 0xFE00) | ((k_arm << 1) & 0xFF);
                } else if (r2 == 1) {
                    dl2->w1 = (((g2 << 1) & 0xFF) << 16) | ((k_arm << 9) & 0xFE00) | 2;
                } else {
                    dl2->w1 = (((k_arm << 1) & 0xFF) << 16) | (r2 << 9) | ((g2 << 1) & 0xFF);
                }
            }
            D_800FA854 += 2;
            break;
        case 6:
            n = cmdPtr[2];
            texOp = cmdPtr;
            if (!(flags & 0x20)) {
                if (gWaveTextDrawFlags == 0 && (flags & 1)) {
                    D_80140300 = cmdPtr[1] & 1;
                }
                if (flags & 2) {
                    gfx = rdpLoadTexture(gfx, texOp, texs);
                } else {
                    gfx = rdpLoadTextureByRef(gfx, texOp, texs);
                }
                gfx = rdpSetCycleModeOnce(gfx, ((u8 *)texs[n].tex)[1] & 2, flags);
                skipTex = texOp[7] == 3;
            }
            cmdPtr += 8;
            break;
        case 0xFF:
            {
                Gfx424 *_g = gfx++;
                _g->w0 = 0xE7000000;
                _g->w1 = 0;
            }
            gfx = rdpResetState(gfx);
            {
                Gfx424 *_g = gfx++;
                _g->w0 = 0xDF000000;
                _g->w1 = 0;
            }
            gObjTriCounts[objIndex] = D_800FA854;
            return gfx;
        default:
            debugPrintf("BAD RSP COMMAND");
            break;
        }
    }
}
