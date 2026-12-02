#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u8 pad6[10];
} MVtx16;

typedef struct {
    s32 kind;
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0xB8 - 0x10];
    s32 model;
} Owner;

typedef struct {
    Owner *owner;
    u16 tri;
    u16 pad6;
} ShadowTri;

typedef struct {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x44 - 0x10];
    f32 f44;
    u8 pad48[0x50 - 0x48];
    f32 f50;
    u8 pad54[0x90 - 0x54];
    s32 f90;
} Probe;

f32 absF32(f32);
Vec3 *vec3Cross(Vec3 *, Vec3 *, Vec3 *);
f32 vec3Dot(Vec3 *, Vec3 *);
Vec3 *vec3Scale(Vec3 *, Vec3 *, f32);
Vec3 *vec3Sub(Vec3 *, Vec3 *, Vec3 *);
Vec3 *vec3Add(Vec3 *, Vec3 *, Vec3 *);
void triangleNormal(Vec3 *, Vec3 *, Vec3 *, Vec3 *);
void swapFloatsAlt(f32 *, f32 *);
void offsetBoundsBox(s32 *, s32 *, s32, s32, s32);
void boxMergeBounds(s32 *, s32 *, s32 *);
void collectCollisionCells(Vec3 *, Vec3 *, s32);

extern Vec3 D_800B4C1C;
extern s32 gCollisionHitCount;
extern u16 *gObjTriLists[];
extern MVtx16 *gObjVertBases[];
extern s32 D_80140140;
extern s32 sShadeTintIndex;
extern MVtx16 sShadeVerts[3];
extern Vec3 sShadeLightPos;
extern ShadowTri gCollisionHits[];

/* Finds the ground height under a probe point by ray-casting down through nearby collision triangles, keeping the closest surface below and the best one above the probe. */ f32 func_800379C8(Probe *probe) {
    Vec3 lo;
    Vec3 hi;
    Vec3 unused38;
    Vec3 n;
    Vec3 e0;
    Vec3 e1;
    Vec3 e2;
    Vec3 unused88;
    Vec3 ndir;
    Vec3 dir;
    Vec3 unusedB8;
    Vec3 tmp;
    Vec3 unusedD8;
    Vec3 p0;
    Vec3 p1;
    Vec3 hitPoint;
    Vec3 relPos;
    Vec3 q0;
    Vec3 q1;
    Vec3 c0;
    Vec3 c1;
    Vec3 c2;
    s32 box[6];
    s32 b0[6];
    s32 b1[6];
    Vec3 bestNormal;
    f32 bestT;
    s32 i;
    f32 bestUp;
    f32 bestDown;
    f32 margin;
    f32 bestY;
    f32 result;
    f32 retY;
    f32 d0;
    f32 d1;
    f32 denom;
    f32 t;
    f32 s0;
    f32 dd;
    f32 du;
    f32 dt;
    Owner *owner;
    u16 *tri;
    MVtx16 *verts;
    u16 **triLists;
    u16 **triListSlot;
    MVtx16 **vertBaseSlot;

    bestY = -1000000.0f;
    result = 0.0f;
    margin = 100.0f;
    if (probe->f90 == 0) {
        margin = 0.0f;
    }
    p0.x = probe->x;
    p0.y = probe->y + 100000.0f;
    p0.z = probe->z;
    p1.x = probe->x;
    p1.y = probe->y - 100000.0f;
    p1.z = probe->z;
    q0.x = probe->x;
    q0.y = probe->f44 + 300.0f;
    q0.z = probe->z;
    q1.x = probe->x;
    q1.y = probe->y + 300.0f;
    q1.z = probe->z;
    box[0] = -0x73;
    box[1] = 2;
    box[2] = -0x73;
    box[3] = 0x73;
    box[4] = 0x131;
    box[5] = 0x73;
    offsetBoundsBox(b0, box, (s32) probe->x, -100000, (s32) probe->z);
    offsetBoundsBox(b1, box, (s32) probe->x, 100000, (s32) probe->z);
    boxMergeBounds(box, b1, b0);
    lo.x = box[0];
    hi.x = box[3];
    lo.y = box[1];
    lo.z = box[2];
    hi.y = box[4];
    hi.z = box[5];
    if (hi.x < lo.x) {
        swapFloatsAlt(&lo.x, &hi.x);
    }
    if (lo.y > hi.y) {
        swapFloatsAlt(&lo.y, &hi.y);
    }
    if (lo.z > hi.z) {
        swapFloatsAlt(&lo.z, &hi.z);
    }
    collectCollisionCells(&lo, &hi, 9);
    vec3Sub(&dir, &p1, &p0);
    D_80140140 = -1000000;
    bestT = 2.0f;
    ndir.x = -dir.x;
    ndir.y = -dir.y;
    bestUp = 1000000.0f;
    bestDown = 1000000.0f;
    ndir.z = -dir.z;
    for (i = 0; i < gCollisionHitCount; i++)
    {
      triLists = gObjTriLists;
      owner = gCollisionHits[i].owner;
      triListSlot = &triLists[owner->model];
      vertBaseSlot = &gObjVertBases[owner->model];
      tri = *triListSlot + gCollisionHits[i].tri * 4;
      verts = *vertBaseSlot;
      c0.x = verts[tri[0]].x + owner->x;
      c0.y = verts[tri[0]].y + owner->y;
      c0.z = verts[tri[0]].z + owner->z;
      c1.x = verts[tri[1]].x + owner->x;
      c1.y = verts[tri[1]].y + owner->y;
      c1.z = verts[tri[1]].z + owner->z;
      c2.x = verts[tri[2]].x + owner->x;
      c2.y = verts[tri[2]].y + owner->y;
      c2.z = verts[tri[2]].z + owner->z;
      triangleNormal(&n, &c0, &c1, &c2);
      if (n.y < 0.0 && probe->f50 > 0.0f) {
          d0 = vec3Dot(&n, vec3Sub(&tmp, &q0, &c0));
          d1 = vec3Dot(&n, vec3Sub(&tmp, &q1, &c0));
          if (d0 >= 0.0f) {
              if (d1 < 0.0) {
                  t = d0 - d1;
                  if (absF32(t) > 1e-07) {
                      t = d0 / t;
                      if (t >= 0.0f && t <= 1.0) {
                          vec3Sub(&tmp, &p1, &p0);
                          vec3Scale(&hitPoint, &tmp, t);
                          vec3Add(&hitPoint, &hitPoint, &p0);
                          vec3Cross(&e0, vec3Sub(&tmp, &c1, &c0), &ndir);
                          vec3Cross(&e1, vec3Sub(&tmp, &c2, &c1), &ndir);
                          vec3Cross(&e2, vec3Sub(&tmp, &c0, &c2), &ndir);
                          s0 = vec3Dot(&e0, vec3Sub(&tmp, &hitPoint, &c0));
                          d0 = vec3Dot(&e1, vec3Sub(&tmp, &hitPoint, &c1));
                          d1 = vec3Dot(&e2, vec3Sub(&tmp, &hitPoint, &c2));
                          if (s0 >= 0.0f) {
                              if (d0 >= 0.0f && d1 >= 0.0f) {
                                  probe->f50 = 0.0f;
                              }
                          }
                      }
                  }
              }
          }
      }
      d0 = vec3Dot(&n, vec3Sub(&tmp, &p0, &c0));
      d1 = vec3Dot(&n, vec3Sub(&tmp, &p1, &c0));
      if (d0 >= 0.0f) {
          if (d1 < 0.0) {
              t = d0 - d1;
              if (absF32(t) > 1e-07) {
                  t = d0 / t;
                  if (t >= 0.0f && t <= 1.0) {
                      vec3Sub(&tmp, &p1, &p0);
                      vec3Scale(&hitPoint, &tmp, t);
                      vec3Add(&hitPoint, &hitPoint, &p0);
                      vec3Cross(&e0, vec3Sub(&tmp, &c1, &c0), &dir);
                      vec3Cross(&e1, vec3Sub(&tmp, &c2, &c1), &dir);
                      vec3Cross(&e2, vec3Sub(&tmp, &c0, &c2), &dir);
                      s0 = vec3Dot(&e0, vec3Sub(&tmp, &hitPoint, &c0));
                      d0 = vec3Dot(&e1, vec3Sub(&tmp, &hitPoint, &c1));
                      d1 = vec3Dot(&e2, vec3Sub(&tmp, &hitPoint, &c2));
                      if (s0 >= 0.0f) {
                          if (d0 >= 0.0f && d1 >= 0.0f) {
                              if (owner->kind == 0x13B) {
                                  D_80140140 = hitPoint.y;
                              } else {
                                  dd = (probe->f44 + margin) - hitPoint.y;
                                  if (dd >= 0.0f && dd < bestDown) {
                                      D_800B4C1C.x = n.x;
                                      D_800B4C1C.y = n.y;
                                      D_800B4C1C.z = n.z;
                                      relPos.x = hitPoint.x - owner->x;
                                      result = hitPoint.y;
                                      relPos.y = result - owner->y;
                                      bestDown = dd;
                                      relPos.z = hitPoint.z - owner->z;
                                      sShadeVerts[0] = verts[tri[0]];
                                      sShadeVerts[1] = verts[tri[1]];
                                      bestT = t;
                                      sShadeVerts[2] = verts[tri[2]];
                                      sShadeLightPos = relPos;
                                      sShadeTintIndex = ((u8 *) tri)[7];
                                  }
                                  du = (hitPoint.y - probe->f44) - margin;
                                  if (du >= 0.0f && du < bestUp) {
                                      bestY = hitPoint.y;
                                      bestUp = du;
                                      bestNormal.x = n.x;
                                      bestNormal.y = n.y;
                                      bestNormal.z = n.z;
                                  }
                              }
                          }
                      }
                  }
              }
          }
      }
    }
    dd = bestY - probe->f44;
    if (probe->f50 <= 0.0f && bestY != -1000000.0 && dd < 200.0f) {
        retY = bestY;
    } else {
        if (bestT != 2.0) {
            return result;
        }
        if (bestY == -1000000.0) {
            return -1000000.0f;
        }
        retY = bestY;
    }
    D_800B4C1C.x = bestNormal.x;
    D_800B4C1C.y = bestNormal.y;
    D_800B4C1C.z = bestNormal.z;
    return retY;
}

