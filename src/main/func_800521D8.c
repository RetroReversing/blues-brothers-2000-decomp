#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 advanceAnimFrame(void);
void fireActorEvents(void *);
void sampleActorAnimKeys(void *);
void func_80023078(void *);
typedef struct {
    u8 pad0[0x9C];
    void *unk9C;
    u8 padA0[0x20];
    s32 unkC0;
    u8 padC4[0x18];
    f32 unkDC;
} Obj;

/* Runs one frame of an actor's animation state machine: advances the animation, fires its events, and switches between the idle, pose and landing states as the animation finishes or the actor reaches its target height. */ void func_800521D8(Obj *actor)
{
    s32 animDone;

    animDone = advanceAnimFrame();
    fireActorEvents(actor);
    switch (actor->unkC0) {
    case 2:
        if (animDone != 0) {
            actor->unk9C = (void *)((s8 *)&func_80023078 + 8);
            actor->unkC0 = 1;
        }
        break;
    case 3:
    case 7:
        if (269.0f <= actor->unkDC) {
            actor->unkC0 = 7;
            actor->unkDC = 219.0f;
            sampleActorAnimKeys(actor);
        }
        break;
    case 5:
    case 6:
        if (animDone != 0 || 355.0f <= actor->unkDC) {
            actor->unkC0 = 6;
            actor->unkDC = 284.0f;
            sampleActorAnimKeys(actor);
        }
        break;
    }
}

