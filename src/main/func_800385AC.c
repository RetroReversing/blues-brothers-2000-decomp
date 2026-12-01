#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s32 x, y, z; } Vec3i;
typedef struct { Vec3f n; f32 d; } Plane;
typedef struct { s16 x, y, z; s16 pad[5]; } Vtx16;
typedef struct { u16 v[4]; } Tri;
typedef struct {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[0xB8 - 0x10];
    s32 model;
} Obj;
typedef struct { Obj *obj; u16 tri; u16 pad; } Hit;

f32 absF32(f32);
Vec3f *vec3Cross(Plane *, Vec3f *, Vec3f *);
f32 vec3Dot(Plane *, Vec3f *);
Vec3f *vec3Scale(Vec3f *, Vec3f *, f32);
Vec3f *vec3Sub(Vec3f *, Vec3f *, Vec3f *);
Vec3f *vec3Add(Vec3f *, Vec3f *, Vec3f *);
void triangleNormal(Plane *, Vec3f *, Vec3f *, Vec3f *);
void swapFloatsAlt(f32 *, f32 *);
void offsetBoundsBox(Vec3i *, Vec3i *, s32, s32, s32);
void boxMergeBounds(Vec3i *, Vec3i *, Vec3i *);
void collectCollisionCells(Vec3f *, Vec3f *, s32);
extern s32 gCollisionHitCount;
extern Tri *gObjTriLists[];
extern Vtx16 *gObjVertBases[];
extern Hit gCollisionHits[];

/* Finds the floor height under an actor by casting a vertical ray through the collision triangles the bounds query returned; returns the nearest surface above the actor's feet, else below, else the actor's own y. */ /* Finds the floor height under an actor by casting a vertical ray through the collision triangles the bounds query returned; returns the nearest surface above the actor's feet, else below, else the actor's own y. */ /* Finds the floor height under an actor by casting a vertical ray through the collision triangles the bounds query returned; returns the nearest surface above the actor's feet, else below, else the actor's own y. */ f32 func_800385AC(Obj *actor)
{
    Vec3f bmin;
    Vec3f bmax;
    Vec3f unused38;
    Plane pl[4];
    Vec3f unused88;
    Vec3f dir;
    Vec3f unusedA8;
    Vec3f tmp;
    Vec3f unusedC8;
    Vec3f top;
    Vec3f bot;
    Vec3f hit;
    Vec3f v0;
    Vec3f v1;
    Vec3f v2;
    Vec3i box[2];
    Vec3i b1[2];
    Vec3i b2[2];
    Vec3f unused180;
    s32 hitIndex;
    f32 above;
    f32 below;
    f32 bestAbove;
    f32 bestBelow;
    f32 d1, d2, diff, t, e0, e1, e2, h;
    Tri *tri;
    Vtx16 *vtx;
    Obj *hitObj;
    Tri **tt;
    Tri **ts;
    Vtx16 **vs;

    top.x = actor->x;
    top.y = actor->y + 100000.0f;
    top.z = actor->z;
    bot.x = actor->x;
    bot.y = actor->y - 100000.0f;
    bot.z = actor->z;
    below = 0.0f;
    above = 0.0f;
    box[0].x = -115;
    box[0].y = 2;
    box[0].z = -115;
    box[1].x = 115;
    box[1].y = 305;
    box[1].z = 115;
    offsetBoundsBox(b1, box, actor->x, -100000, actor->z);
    offsetBoundsBox(b2, box, actor->x, 100000, actor->z);
    boxMergeBounds(box, b2, b1);
    bmin.x = box[0].x;
    bmin.y = box[0].y;
    bmin.z = box[0].z;
    bmax.x = box[1].x;
    bmax.y = box[1].y;
    bmax.z = box[1].z;
    if (bmax.x < bmin.x) {
        swapFloatsAlt(&bmin.x, &bmax.x);
    }
    if (bmin.y > bmax.y) {
        swapFloatsAlt(&bmin.y, &bmax.y);
    }
    if (bmin.z > bmax.z) {
        swapFloatsAlt(&bmin.z, &bmax.z);
    }
    collectCollisionCells(&bmin, &bmax, 1);
    vec3Sub(&dir, &bot, &top);
    bestBelow = 1000000.0f;
    bestAbove = bestBelow;
    for (hitIndex = 0; hitIndex < gCollisionHitCount; hitIndex++) {
        tt = gObjTriLists;
        hitObj = gCollisionHits[hitIndex].obj;
        ts = &tt[hitObj->model];
        vs = &gObjVertBases[hitObj->model];
        tri = &(*ts)[gCollisionHits[hitIndex].tri];
        vtx = *vs;
        v0.x = vtx[tri->v[0]].x + hitObj->x;
        v0.y = vtx[tri->v[0]].y + hitObj->y;
        v0.z = vtx[tri->v[0]].z + hitObj->z;
        v1.x = vtx[tri->v[1]].x + hitObj->x;
        v1.y = vtx[tri->v[1]].y + hitObj->y;
        v1.z = vtx[tri->v[1]].z + hitObj->z;
        v2.x = vtx[tri->v[2]].x + hitObj->x;
        v2.y = vtx[tri->v[2]].y + hitObj->y;
        v2.z = vtx[tri->v[2]].z + hitObj->z;
        triangleNormal(&pl[0], &v0, &v1, &v2);
        d1 = vec3Dot(&pl[0], vec3Sub(&tmp, &top, &v0));
        d2 = vec3Dot(&pl[0], vec3Sub(&tmp, &bot, &v0));
        if (d1 >= 0.0f && d2 < 0.0) {
            diff = d1 - d2;
            if (absF32(diff) > 1e-7) {
                t = d1 / diff;
                if (t >= 0.0f && t <= 1.0) {
                    vec3Sub(&tmp, &bot, &top);
                    vec3Scale(&hit, &tmp, t);
                    vec3Add(&hit, &hit, &top);
                    vec3Cross(&pl[1], vec3Sub(&tmp, &v1, &v0), &dir);
                    vec3Cross(&pl[2], vec3Sub(&tmp, &v2, &v1), &dir);
                    vec3Cross(&pl[3], vec3Sub(&tmp, &v0, &v2), &dir);
                    e0 = vec3Dot(&pl[1], vec3Sub(&tmp, &hit, &v0));
                    d1 = vec3Dot(&pl[2], vec3Sub(&tmp, &hit, &v1));
                    d2 = vec3Dot(&pl[3], vec3Sub(&tmp, &hit, &v2));
                    if (e0 >= 0.0f && d1 >= 0.0f && d2 >= 0.0f) {
                        h = (actor->y - hit.y) + 100.0f;
                        if (h >= 0.0f && h < bestAbove) {
                            above = hit.y;
                            bestAbove = h;
                        }
                        if (h < 0.0f && absF32(h) < bestBelow) {
                            below = hit.y;
                            bestBelow = h;
                        }
                    }
                }
            }
        }
    }
    if (bestAbove != 1000000.0f) {
        return above;
    }
    if (bestBelow == 1000000.0f) {
        return actor->y;
    }
    return below;
}




