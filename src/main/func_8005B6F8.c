#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    s32 type;
    f32 x, y, z;
    u8 pad10[0x54 - 0x10];
    s32 steer;
    u8 pad58[0x64 - 0x58];
    s32 chaseTime;
    u8 pad68[0x7C - 0x68];
    s32 stateEntered;
    u8 pad80[0x84 - 0x80];
    s32 blocked;
    u8 pad88[0xC0 - 0x88];
    s32 alertFlags;
    u8 padC4[0xD0 - 0xC4];
    s32 animId;
    u8 padD4[0xD8 - 0xD4];
    void *stateFn;
    u8 padDC[0xF0 - 0xDC];
    s32 fleeTimer;
    u8 padF4[0x108 - 0xF4];
} Obj;

Obj *getObjPoolStart(s32);
Obj *getObjPoolEnd(s32);
void sendAudioCommand(s32, s32);
void queueSoundReset(void);
void actorSetVelocityFromYaw(Obj *, s32);
f32 absF32(f32);
void playerTakeHit(Obj *);
void actorSetAnimIfChanged(Obj *, s32, s32);
void openNearbyGate(Obj *);
extern Obj *gPlayerActor;
void actorStateBrake(void);
void actorStateFlee(void);

/* Chase state: closes on the camera target, switches to brake when a threat is
 * near, and flees once the actor is caught by the player. */
/* Chase state: closes on the camera target, switches to brake when a threat is near, and flees or brakes once alerted. */ s32 func_8005B6F8(Obj *self) {
    Obj *other;
    Obj *end;
    Obj *start;
    f32 dy;
    f32 dx;
    s32 isThreat;

    if (self->stateEntered == 0) {
        self->stateEntered = 1;
        self->chaseTime = 700;
        dx = gPlayerActor->x - self->x;
        if (0.0f < dx) {
            if (self->animId != 0xCC) {
                actorSetAnimIfChanged(self, 0xCC, 0x100);
            }
        } else {
            if (self->animId != 0xCD) {
                actorSetAnimIfChanged(self, 0xCD, 0x100);
            }
        }
    }
    actorSetVelocityFromYaw(self, 450);
    self->steer = 0;
    openNearbyGate(self);
    if (self->blocked != 0) {
        if (self->animId == 0xCC) {
            actorSetAnimIfChanged(self, 0xCD, 0x180);
        } else {
            actorSetAnimIfChanged(self, 0xCC, 0x180);
        }
    }
    start = getObjPoolStart(0);
    end = getObjPoolEnd(0);
    for (other = start; other <= end; other++) {
        isThreat = 0;
        if (other->type == 0x129) {
            isThreat = other->alertFlags != 0x29A;
        }
        if (other->type == 0x100D || isThreat) {
            dx = other->x - self->x;
            dy = other->y - self->y;
            if (absF32(dx) < 250.0f && absF32(dy) < 500.0f) {
                actorSetVelocityFromYaw(self, 0);
                self->stateFn = actorStateBrake;
                self->stateEntered = 0;
                return;
            }
        }
    }
    if (self->alertFlags != 0) {
        self->stateEntered = 0;
        if (self->alertFlags & 1) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xAD);
            queueSoundReset();
            playerTakeHit(gPlayerActor);
            self->stateFn = actorStateBrake;
            actorSetVelocityFromYaw(self, 0);
        } else {
            self->stateFn = actorStateFlee;
            self->fleeTimer = 0xFF;
        }
    }
}

