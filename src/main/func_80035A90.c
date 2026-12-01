#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { f32 x, y, z, w; } V4;
typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    s32 yaw;
    s32 pitch;
    u8 pad18[0x6C - 0x18];
    s32 distPreset;
    u8 pad70[0x78 - 0x70];
    s32 camDist;
    s32 wantedDist;
} Obj;

f32 __cosf(f32);
f32 sinApprox(f32);
void mtxRotateX(void *, void *, f32);
void mtxRotateY(void *, void *, f32);
void mtxIdentity3(void *);
f32 vec3Length(V4 *);
f32 vec3Dot(V4 *, void *);
void vec3Scale(V4 *, V4 *, f32);
V4 *vec3Sub(V4 *, V4 *, V4 *);
void vec3Add(V4 *, V4 *, V4 *);
s32 raycastCollision(V4 *, V4 *, V4 *);
extern s32 gCameraDistTable[];
extern Obj *gPlayerActor;
extern u8 gRayHitNormal[];

/* Places the chase camera on its orbit around the target, then pulls it in
 * to the first wall hit along the look ray and nudges it off the surface. */
void func_80035A90(Obj *cam) {
    V4 offset;
    V4 hitPos;
    V4 lookAt;
    V4 camPos;
    u8 rotA[0x28];
    u8 rotB[0x28];
    f32 radius;
    f32 offsetX;
    f32 yawRad, pitchRad;
    s32 hitDist;

    radius = -gCameraDistTable[cam->distPreset];
    camPos.x = cam->x;
    camPos.y = cam->y;
    camPos.z = cam->z;
    lookAt.x = gPlayerActor->x;
    lookAt.y = gPlayerActor->y + 200.0f;
    lookAt.z = gPlayerActor->z;
    yawRad = cam->yaw;
    yawRad *= 9.587379760742188e-05;
    pitchRad = cam->pitch;
    pitchRad *= 9.587379760742188e-05;
    mtxIdentity3(rotA);
    mtxIdentity3(rotB);
    mtxRotateY(rotA, rotB, yawRad);
    mtxRotateX(rotB, rotA, -pitchRad);
    offsetX = radius * __cosf(pitchRad);
    offsetX *= sinApprox(yawRad);
    camPos.x = lookAt.x + offsetX;
    camPos.y = lookAt.y + radius * sinApprox(pitchRad);
    radius *= __cosf(pitchRad);
    radius *= __cosf(yawRad);
    camPos.z = lookAt.z + radius;
    if (raycastCollision(&lookAt, &camPos, &hitPos) != 0) {
        hitDist = vec3Length(vec3Sub(&offset, &hitPos, &lookAt));
        cam->wantedDist = hitDist;
        if (hitDist < cam->camDist) {
            cam->camDist = hitDist;
            cam->x = hitPos.x;
            cam->z = hitPos.z;
            cam->y = hitPos.y;
            vec3Sub(&offset, &hitPos, &lookAt);
            vec3Scale(&offset, &offset, 1.0 - 150.0 / -vec3Dot(&offset, gRayHitNormal));
            vec3Add(&hitPos, &offset, &lookAt);
        }
    } else {
        cam->wantedDist = gCameraDistTable[cam->distPreset];
    }
}

