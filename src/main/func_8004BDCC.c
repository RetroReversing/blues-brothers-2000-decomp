#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3f;

/* Builds a camera view matrix from an eye position and a look-at point, with a level right vector and the translation in the last row. */ void func_8004BDCC(f32 out[4][4], Vec3f *eye, Vec3f *at)
{
    Vec3f side;
    Vec3f worldUp;
    Vec3f forward;
    Vec3f right;
    Vec3f up;
    f32 forwardLen;
    f32 sideLen;

    forward = *at;
    forward.x -= eye->x;
    forward.y -= eye->y;
    forward.z -= eye->z;
    forwardLen = sqrtf(forward.x * forward.x + forward.y * forward.y + forward.z * forward.z);
    forward.x /= forwardLen;
    forward.y /= forwardLen;
    forward.z /= forwardLen;
    side.x = forward.x;
    side.y = 0.0f;
    side.z = forward.z;
    sideLen = sqrtf(side.x * side.x + side.y * side.y + side.z * side.z);
    side.x /= sideLen;
    side.y /= sideLen;
    side.z /= sideLen;
    worldUp.x = 0.0f;
    worldUp.y = -1.0f;
    worldUp.z = 0.0f;
    right.x = side.y * worldUp.z - side.z * worldUp.y;
    right.y = side.z * worldUp.x - side.x * worldUp.z;
    right.z = side.x * worldUp.y - side.y * worldUp.x;
    up.x = forward.y * right.z - forward.z * right.y;
    up.y = forward.z * right.x - forward.x * right.z;
    up.z = forward.x * right.y - forward.y * right.x;
    out[0][0] = right.x;
    out[0][1] = right.y;
    out[0][2] = right.z;
    out[0][3] = 0.0f;
    out[1][0] = up.x;
    out[1][1] = up.y;
    out[1][2] = up.z;
    out[1][3] = 0.0f;
    out[2][0] = forward.x;
    out[2][1] = forward.y;
    out[2][2] = forward.z;
    out[2][3] = 0.0f;
    out[3][0] = eye->x;
    out[3][1] = eye->y;
    out[3][2] = eye->z;
    out[3][3] = 1.0f;
}

