#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3i;
typedef struct Obj {
    f32 x00;
    f32 x;      /* 0x04 */
    f32 y;      /* 0x08 */
    f32 z;      /* 0x0C */
    s32 yaw;    /* 0x10 */
    s32 pitch;  /* 0x14 */
} Obj;

f32 atan2F32(f32, f32);
s32 wrapAngle16(s32);

/* Sets the object's yaw and pitch (16-bit angles) so it faces the target point. */ void func_80034FEC(Obj *obj, Vec3i *target) {
    f32 dx;
    f32 dz;
    f32 dy;
    f32 dist;
    f32 yaw;
    f32 pitch;

    dx = target->x - obj->x;
    dz = target->z - obj->z;
    dy = target->y - obj->y;
    dist = sqrtf(dx * dx + dz * dz);
    yaw = atan2F32(dx, dz);
    pitch = atan2F32(dy, dist);
    yaw = yaw * 32768.0f / 3.141459;
    pitch = pitch * 32768.0f / 3.141459;
    obj->yaw = wrapAngle16(yaw);
    obj->pitch = wrapAngle16(pitch);
}

