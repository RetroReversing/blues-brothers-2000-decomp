#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3f;
typedef struct {
    s32 pad0;
    Vec3f pos;
} Obj;
f32 __cosf(f32);
f32 sinApprox(f32);
void mtxRotateX(void *, void *, f32);
void mtxRotateY(void *, void *, f32);
void mtxIdentity3(void *);
void mtxTransformVec3(Vec3f *, void *, Vec3f *);
s32 raycastCollision(Vec3f *, Vec3f *, s32);
extern Vec3f cameraRayDirs[];
extern Obj *gPlayerActor;

/* Tests whether a camera placed at the given distance, yaw and pitch around the actor has a clear line of sight to the target: returns 1 if clear. */
s32 func_800369EC(Obj *actor, s32 distance, s32 yaw, s32 pitch) {
    Vec3f camTarget;
    Vec3f rayPt;
    Vec3f camPos;
    u8 matA[0x28];
    u8 matB[0x28];
    f32 offX;
    f32 offZ;
    f32 dist;
    f32 yawRad;
    f32 pitchRad;
    s32 i;

    dist = distance;
    pitchRad = pitch;
    pitchRad *= 9.587379760742188e-05;
    yawRad = yaw;
    yawRad *= 9.587379760742188e-05;
    camPos.x = actor->pos.x;
    camPos.y = actor->pos.y;
    camPos.z = actor->pos.z;
    camTarget.x = gPlayerActor->pos.x;
    camTarget.y = gPlayerActor->pos.y + 200.0f;
    camTarget.z = gPlayerActor->pos.z;
    mtxIdentity3(matA);
    mtxIdentity3(matB);
    mtxRotateY(matA, matB, yawRad);
    mtxRotateX(matB, matA, -pitchRad);
    offX = dist * __cosf(pitchRad);
    offX *= sinApprox(yawRad);
    camPos.x = camTarget.x - offX;
    camPos.y = camTarget.y - dist * sinApprox(pitchRad);
    offZ = dist * __cosf(pitchRad);
    offZ *= __cosf(yawRad);
    camPos.z = camTarget.z - offZ;
    for (i = 1; i < 5; i++) {
        mtxTransformVec3(&rayPt, matB, &cameraRayDirs[i]);
        rayPt.x += camPos.x;
        rayPt.y += camPos.y;
        rayPt.z += camPos.z;
        if (raycastCollision(&camTarget, &rayPt, 0) != 0) {
            return 0;
        }
    }
    return 1;
}
