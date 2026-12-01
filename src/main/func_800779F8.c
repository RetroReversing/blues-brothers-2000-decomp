#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void randomValue(void);
void syncActorPrevPos(void *);
s32 advanceAnimFrame(void *);
void actorSetAnimIfChanged(void *, s32, s32);
s32 updateTrackedActorState(void *);
s32 actorUpdateAttackRange(void *);
s32 updateStoryActorState(void *);
s32 updateActorFacePlayer(void *);
s32 updateActorTimedAnim(void *);
s32 updateTauntDialog(void *);

typedef struct ObjI {
    u8 pad[0x64];
    s32 actionTimer;
    u8 pad68[0x74 - 0x68];
    s32 animBase;
    u32 state;
    s32 initialized;
    u8 pad80[0x88 - 0x80];
    s32 stateCue;
    s32 stateFlag;
    s32 stateSeen;
    u8 pad94[0xBC - 0x94];
    s32 stateTicks;
    u8 padC0[0xD8 - 0xC0];
    s32 (*handler)(struct ObjI *);
} ObjI;

extern ObjI *gGameState;

/* Actor state machine step. Runs the current state handler; when it reports
 * an event (r != 0) it picks the next state and handler, then updates the anim. */
void func_800779F8(ObjI *self) {
    s32 r;

    r = 0;
    if (self->initialized == 0) {
        self->initialized = 1;
        self->state = 4;
        self->handler = updateActorTimedAnim;
        self->stateTicks = 0;
        self->actionTimer = 0x12C;
        self->stateSeen = 0;
        syncActorPrevPos(self);
    }
    if (self->handler != NULL) {
        r = self->handler(self);
    }
    if (gGameState->stateCue == 1) {
        r++;
    }
    if (r != 0) {
        self->stateCue = 0;
        if (gGameState->stateCue != 0) {
            gGameState->stateCue = 0;
            self->state = 2;
            self->handler = advanceAnimFrame;
            self->stateTicks++;
        } else {
            switch (self->state) {
            case 2:
            case 5:
                gGameState->stateFlag = 1;
            case 0:
            case 6:
                self->state = 1;
                self->handler = updateTrackedActorState;
                break;
            case 1:
                if (r == 2) {
                    self->state = 6;
                    self->handler = actorUpdateAttackRange;
                } else if (r == 3) {
                    self->state = 5;
                    self->handler = updateTauntDialog;
                    self->state = 6;
                    self->handler = actorUpdateAttackRange;
                } else {
                    randomValue();
                    self->state = 0;
                    self->handler = updateActorFacePlayer;
                }
                break;
            case 4:
                self->handler = updateStoryActorState;
                self->state = 5;
                break;
            }
        }
        actorSetAnimIfChanged(self, self->animBase + self->state, 0x100);
    }
}
