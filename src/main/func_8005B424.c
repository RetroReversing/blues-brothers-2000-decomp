#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Actor {
    /* 0x000 */ s32 pad0;
    /* 0x004 */ f32 x;
    /* 0x008 */ f32 y;
    /* 0x00C */ s32 padC;
    /* 0x010 */ s32 flags;
    /* 0x014 */ u8 pad14[0x48];
    /* 0x05C */ s32 alpha;
    /* 0x060 */ u8 pad60[0x14];
    /* 0x074 */ s32 v74;
    /* 0x078 */ s32 pad78;
    /* 0x07C */ s32 state;
    /* 0x080 */ u8 pad80[0x1C];
    /* 0x09C */ void *update;
    /* 0x0A0 */ u8 padA0[8];
    /* 0x0A8 */ struct Actor *target;
    /* 0x0AC */ u8 padAC[0x14];
    /* 0x0C0 */ s32 vC0;
    /* 0x0C4 */ u8 padC4[0xC];
    /* 0x0D0 */ s32 anim;
    /* 0x0D4 */ s32 padD4;
    /* 0x0D8 */ void *next;
    /* 0x0DC */ u8 padDC[0x2C];
} Actor;
void sendAudioCommand(s32, s32);
f32 absF32(f32);
void actorSetAnimIfChanged(Actor *, s32, s32);
void debugPrintf(char *, ...);
extern char D_800085AC[];
extern Actor *gActorPoolStart;
extern Actor *gActorPoolEnd;
extern Actor *gPlayerActor;
void updateCameraTransitionActor(void);
void actorStateRise(void);

/* Waits for a camera transition actor (the gate) within 850 units, fades this actor in, then plays the gate animation or hands off to the next update once the camera has moved on. */ s32 func_8005B424(Actor *self) {
    Actor *candidate;
    f32 dx;
    f32 dy;

    self->flags = 0x8000;
    if (self->state == 0) {
        self->target = NULL;
        for (candidate = gActorPoolStart; candidate < gActorPoolEnd; candidate++) {
            if (candidate->update == updateCameraTransitionActor) {
                dx = absF32(self->x - candidate->x);
                dy = absF32(self->y - candidate->y);
                if (dx < 850.0f && dy < 850.0f) {
                    self->target = candidate;
                    break;
                }
            }
        }
        self->state = 1;
        return 0;
    }
    if (self->state == 1 && self->target == NULL) {
        debugPrintf(D_800085AC);
    }
    if (self->alpha < 0xF4) {
        self->alpha += 0x12;
        if (self->alpha >= 0xF5) {
            self->alpha = 0xFF;
        }
    } else if (absF32(gPlayerActor->x - self->x) < 950.0f) {
        if (self->anim == 0xC6) {
            actorSetAnimIfChanged(self, 0xC8, 0x100);
            if (self->target != NULL) {
                self->target->vC0 = 1;
                self->target->v74 = 1;
            } else {
                actorSetAnimIfChanged(self, 0xCA, 0x100);
            }
        } else if (self->target != NULL && self->target->vC0 == 0) {
            self->next = actorStateRise;
            self->state = 0;
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x21);
        }
    }
}

