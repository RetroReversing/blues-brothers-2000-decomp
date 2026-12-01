#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 pad0;
    f32 x;
    f32 y;
    f32 z;
    s32 yaw;
    s32 pitch;
    u8 pad18[0x60];
    s32 radius;
} Obj;

void mtxIdentity3(f32 m[3][3]);
void mtxRotateY(f32 a[3][3], f32 b[3][3], f32 angle);
void mtxRotateX(f32 a[3][3], f32 b[3][3], f32 angle);
void mtxTransformVec3(f32 *out, f32 m[3][3], f32 *v);
f32 __cosf(f32);
f32 sinApprox(f32);
void initBoundsToSegment(f32 *a, f32 *b, f32 *p, f32 *c);
void expandBoundsToSegment(f32 *a, f32 *b, f32 *p, f32 *c);
void collectCollisionCells(f32 *a, f32 *b, s32 n);
s32 raycastCollision(f32 *c, f32 *p, s32 n);
extern Obj *gPlayerActor;
extern f32 cameraRayDirs[][3];

/* Casts four rays from the chase camera's position toward the look-at point and
 * returns a bitmask of the rays that hit track geometry (bit 0 = first ray). */
s32 func_80036780(Obj *cam) {
    f32 lookAt[8];
    f32 camPos[3];
    f32 m1[3][3];
    f32 m2[3][3];
    f32 pts[5][3];
    f32 lo[4];
    f32 hi[4];
    f32 pitchRad;
    f32 yawRad;
    f32 radius;
    f32 offsetX;
    s32 i;
    s32 bit;
    s32 mask;

    pitchRad = (f32)cam->pitch;
    yawRad = (f32)cam->yaw;
    pitchRad = pitchRad * 9.587379760742188e-05;
    radius = (f32)cam->radius;
    camPos[0] = cam->x;
    camPos[1] = cam->y;
    camPos[2] = cam->z;
    yawRad = yawRad * 9.587379760742188e-05;
    lookAt[0] = gPlayerActor->x;
    lookAt[1] = gPlayerActor->y + 200.0f;
    lookAt[2] = gPlayerActor->z;
    mtxIdentity3(m1);
    mtxIdentity3(m2);
    mtxRotateY(m1, m2, yawRad);
    mtxRotateX(m2, m1, -pitchRad);
    offsetX = radius * __cosf(pitchRad);
    offsetX *= sinApprox(yawRad);
    camPos[0] = lookAt[0] - offsetX;
    camPos[1] = lookAt[1] - radius * sinApprox(pitchRad);
    mask = 0;
    radius = radius * __cosf(pitchRad);
    bit = 1;
    radius *= __cosf(yawRad);
    camPos[2] = lookAt[2] - radius;
    for (i = 1; i < 5; i++) {
        mtxTransformVec3(pts[i], m2, cameraRayDirs[i]);
        pts[i][0] += camPos[0];
        pts[i][1] += camPos[1];
        pts[i][2] += camPos[2];
        if (i == 1) {
            initBoundsToSegment(lo, hi, pts[1], lookAt);
        } else {
            expandBoundsToSegment(lo, hi, pts[i], lookAt);
        }
    }
    collectCollisionCells(lo, hi, 3);
    for (i = 1; i < 5; i++) {
        if (raycastCollision(lookAt, pts[i], 0) != 0) {
            mask |= bit;
        }
        bit <<= 1;
    }
    return mask;
}

