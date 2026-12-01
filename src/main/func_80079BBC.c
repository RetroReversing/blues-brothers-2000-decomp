#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct PorcupineActor PorcupineActor;
struct PorcupineActor {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    s32 yaw;
    u8 pad14[0x40 - 0x14];
    f32 homeX;
    u8 pad44[4];
    f32 homeZ;
    f32 velX;
    u8 pad50[4];
    f32 velZ;
    u8 pad58[0x68 - 0x58];
    s32 mode;
    u8 pad6C[0x78 - 0x6C];
    s32 resetTimer;
    s32 initialized;
    u8 pad80[0x9C - 0x80];
    void (*callback)(PorcupineActor *);
    u8 padA0[0xD0 - 0xA0];
    s32 animId;
};

s32 wrapAngle16(s32);
s32 setActorVelocityFromHeading(void *, s32);
f32 actorDistToCamTarget(void *, s32);
s32 actorApplyVelocity(void *);
f32 absF32(f32);
s32 animStepKeys(void *);
s32 actorSetAnimIfChanged(void *, s32, s32);
s32 actorSetAnim(void *, s32, s32);
s32 fireActorEvents(void *);
extern PorcupineActor *gPlayerActor;
void updatePorcupineStrike(PorcupineActor *);

/* Porcupine approach: when the player is within 1250 units vertically the
 * porcupine walks toward its home (clamped to 800 units), turning around at
 * the end of each cycle. Once the player is within 200 units it strikes. */
void func_80079BBC(PorcupineActor *self) {
    f32 yDist;
    f32 maxDrift;
    s32 newYaw;

    yDist = absF32(self->y - gPlayerActor->y);
    if (self->initialized == 0) {
        actorSetAnim(self, 0xDA, 0x100);
        setActorVelocityFromHeading(self, 0xFA);
        self->initialized = 1;
    }
    if (yDist > 1250.0f) {
        self->mode = -1;
        return;
    }
    self->mode = 4;
    fireActorEvents(self);
    maxDrift = 800.0f;
    if (maxDrift < absF32(self->x - self->homeX)) {
        self->x = (f32) (self->homeX);
    }
    if (maxDrift < absF32(self->z - self->homeZ)) {
        self->z = (f32) (self->homeZ);
    }
    if (actorDistToCamTarget(self, 0) < 200.0f) {
        self->callback = updatePorcupineStrike;
        self->initialized = 0;
        self->resetTimer = 0;
        return;
    }
    if (animStepKeys(self) != 0) {
        if (self->animId == 0xDC) {
            newYaw = self->yaw + 0x8000;
            self->yaw = newYaw;
            wrapAngle16(newYaw);
            actorSetAnimIfChanged(self, 0xDA, 0x100);
            setActorVelocityFromHeading(self, 0xFA);
        } else {
            f32 __repair_fzero = 0.0f;
            actorSetAnimIfChanged(self, 0xDC, 0x100);
            self->velZ = __repair_fzero;
            self->velX = (unsigned short) __repair_fzero;
        }
    }
    actorApplyVelocity(self);
}
