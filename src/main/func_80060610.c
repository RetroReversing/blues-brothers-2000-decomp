#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct BoxActor {
    s32 unk0;
    f32 x;
    u8 pad8[4];
    f32 z;
    s32 yaw;
    u8 pad14[0x40 - 0x14];
    f32 homeX;
    u8 pad44[4];
    f32 homeZ;
    f32 velX;
    u8 pad50[4];
    f32 velZ;
    u8 pad58[0x80 - 0x58];
    s32 paused;
} BoxActor;

s32 atan2Angle(f32, f32);
s32 actorApplyVelocity(void *);
f32 absF32(f32);
s32 updateBlockerEnemy(void *);
s32 updatePursuerDamage(void *);
s32 updateDistanceCull();

/* Moves a bouncing actor inside a box of 200 x 1000 units around its home
 * position. Reflects the velocity off each wall, updates yaw to match the
 * new heading, and runs the enemy update only while not paused. */
void func_80060610(BoxActor *self) {
    s32 minX;
    s32 maxX;
    s32 minZ;
    s32 maxZ;
    s32 flag;

    minX = self->homeX - 100.0f;
    maxX = self->homeX + 100.0f;
    minZ = self->homeZ - 500.0f;
    maxZ = self->homeZ + 500.0f;
    if (updateDistanceCull() == 0) {
        updatePursuerDamage(self);
        if (self->paused == 0) {
            actorApplyVelocity(self);
            flag = 0;
            if (self->x < minX) {
                self->velX = absF32(self->velX);
                flag = 1;
            }
            if (maxX < self->x) {
                self->velX = -absF32(self->velX);
                flag = 1;
            }
            if (self->z < minZ) {
                self->velZ = absF32(self->velZ);
                flag = 1;
            }
            if (maxZ < self->z) {
                self->velZ = -absF32(self->velZ);
                flag = 1;
            }
            if (flag != 0) {
                self->yaw = atan2Angle(self->velX, self->velZ);
            }
            updateBlockerEnemy(self);
        }
    }
}
