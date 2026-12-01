#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    s16 x, y, z;
    s16 pad[5];
} ModelVtx;

typedef struct {
    u16 v[4];
} ModelTri;

typedef struct {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[0x58 - 0x10];
    s32 flags58;
    u8 pad5C[0xB8 - 0x5C];
    s32 model;
    u8 padBC[0xF8 - 0xBC];
    s32 flagsF8;
} CollObj;

typedef struct {
    CollObj *obj;
    u16 tri;
} CollRec;

extern f32 D_800B4AB4;
extern s32 gCollisionHitCount;
extern ModelTri *gObjTriLists[];
extern ModelVtx *gObjVertBases[];
extern CollRec gCollisionHits[];
extern Vec3 gRayHitNormal;

void swapFloatsAlt(f32 *, f32 *);
Vec3 *vec3Sub(Vec3 *, Vec3 *, Vec3 *);
void normalizeVec3(Vec3 *, Vec3 *);
f32 vec3Dot(Vec3 *, Vec3 *);
void triangleNormal(Vec3 *, Vec3 *, Vec3 *, Vec3 *);
void vec3Scale(Vec3 *, Vec3 *, f32);
void vec3Add(Vec3 *, Vec3 *, Vec3 *);
void vec3Cross(Vec3 *, Vec3 *, Vec3 *);
f32 absF32(f32);
void computeTriangleBounds(Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
s32 aabbOverlap(Vec3 *, Vec3 *, Vec3 *, Vec3 *);

/* Tests the segment start→end against the triangles of the collision hits and returns 1 if any is crossed (the nearest hit goes into out and gRayHitNormal); returns 0 otherwise. */ s32 func_80035364(Vec3 *start, Vec3 *end, Vec3 *out) {
    Vec3 unused0;
    Vec3 min;
    Vec3 max;
    Vec3 unused1;
    Vec3 tmp;
    Vec3 p0;
    Vec3 p1;
    Vec3 hit;
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
    Vec3 normal;
    Vec3 e0;
    Vec3 e1;
    Vec3 e2;
    Vec3 dir;
    Vec3 bmin;
    Vec3 bmax;
    CollRec *rec;
    CollObj *obj;
    ModelTri *tri;
    ModelVtx *vertList;
    s32 hitIndex;
    ModelTri *triList;
    f32 bestT;
    f32 startDist;
    f32 endDist;
    f32 edgeSign;
    f32 diff;
    f32 t;
    f32 side0;
    f32 side1;
    f32 side2;

    if (out != NULL) {
        out->x = end->x;
        out->y = end->y;
        out->z = end->z;
    }
    min.x = p0.x = start->x;
    min.y = p0.y = start->y;
    min.z = p0.z = start->z;
    max.x = p1.x = end->x;
    max.y = p1.y = end->y;
    max.z = p1.z = end->z;
    if (min.x > max.x) {
        swapFloatsAlt(&min.x, &max.x);
    }
    if (min.y > max.y) {
        swapFloatsAlt(&min.y, &max.y);
    }
    if (min.z > max.z) {
        swapFloatsAlt(&min.z, &max.z);
    }
    hitIndex = 0;
    min.x -= 150.0f;
    min.y -= 150.0f;
    min.z -= 150.0f;
    max.x += 150.0f;
    max.y += 150.0f;
    max.z += 150.0f;
    D_800B4AB4 = -2.0f;
    vec3Sub(&dir, &p1, &p0);
    normalizeVec3(&dir, &dir);
    bestT = 2.0f;
    rec = gCollisionHits;
    for (; hitIndex < gCollisionHitCount; hitIndex++) {
        obj = gCollisionHits[hitIndex].obj;
        if (!(obj->flagsF8 & 8) && !(obj->flags58 & 0x1C)) {
            triList = gObjTriLists[obj->model];
            vertList = gObjVertBases[obj->model];
            tri = &triList[gCollisionHits[hitIndex].tri];
            v0.x = vertList[tri->v[0]].x + obj->x;
            v0.y = vertList[tri->v[0]].y + obj->y;
            v0.z = vertList[tri->v[0]].z + obj->z;
            v1.x = vertList[tri->v[1]].x + obj->x;
            v1.y = vertList[tri->v[1]].y + obj->y;
            v1.z = vertList[tri->v[1]].z + obj->z;
            v2.x = vertList[tri->v[2]].x + obj->x;
            v2.y = vertList[tri->v[2]].y + obj->y;
            v2.z = vertList[tri->v[2]].z + obj->z;
            computeTriangleBounds(&v0, &v1, &v2, &bmin, &bmax);
            if (aabbOverlap(&bmin, &bmax, &p0, &p1)) {
                triangleNormal(&normal, &v0, &v1, &v2);
                startDist = vec3Dot(&normal, vec3Sub(&tmp, &p0, &v0));
                endDist = vec3Dot(&normal, vec3Sub(&tmp, &p1, &v0));
                edgeSign = 0.0f;
                if (startDist >= 0.0 && endDist < 0.0) {
                    edgeSign = 1.0f;
                }
                if (startDist < 0.0 && endDist >= 0.0) {
                    edgeSign = -1.0f;
                }
                if (edgeSign != 0.0) {
                    diff = startDist - endDist;
                    if (absF32(diff) > 1e-7) {
                        diff = startDist / diff;
                        if (diff >= 0.0 && diff < 1.0) {
                            vec3Sub(&tmp, &p1, &p0);
                            vec3Scale(&hit, &tmp, diff);
                            vec3Add(&hit, &hit, &p0);
                            vec3Cross(&e0, vec3Sub(&tmp, &v1, &v0), &dir);
                            vec3Cross(&e1, vec3Sub(&tmp, &v2, &v1), &dir);
                            vec3Cross(&e2, vec3Sub(&tmp, &v0, &v2), &dir);
                            side0 = edgeSign * vec3Dot(&e0, vec3Sub(&tmp, &hit, &v0));
                            side1 = edgeSign * vec3Dot(&e1, vec3Sub(&tmp, &hit, &v1));
                            side2 = edgeSign * vec3Dot(&e2, vec3Sub(&tmp, &hit, &v2));
                            if (side0 > 0.0f && side1 > 0.0f && side2 > 0.0f) {
                                if (out == NULL) {
                                    return 1;
                                }
                                if (diff < bestT) {
                                    bestT = diff;
                                    gRayHitNormal.x = normal.x;
                                    gRayHitNormal.y = normal.y;
                                    gRayHitNormal.z = normal.z;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (bestT != 2.0) {
        vec3Sub(&tmp, &p1, &p0);
        vec3Scale(&hit, &tmp, bestT);
        vec3Add(&hit, &hit, &p0);
        if (out != NULL) {
            out->x = hit.x;
            out->y = hit.y;
            out->z = hit.z;
        }
        return 1;
    }
    return 0;
}

