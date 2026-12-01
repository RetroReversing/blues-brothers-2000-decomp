#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj68E0C {
    u8 pad0[0x10];
    s32 f10;
    u8 pad14[0x78 - 0x14];
    s32 state;          /* 0x78 */
    s32 inited;         /* 0x7C */
    u8 pad80[0x88 - 0x80];
    s32 f88;
    u8 pad8C[0xD8 - 0x8C];
    s32 (*fn)(struct Obj68E0C *); /* 0xD8 */
    u8 padDC[0xF0 - 0xDC];
    s32 fF0;
    u8 padF4[0xFC - 0xF4];
    s32 count;          /* 0xFC */
} Obj68E0C;

void sendAudioCommand(s32, s32);
void queueSoundReset(void);
f32 actorDistToCamTarget(void *, s32 *);
s32 advanceAnimFrame(Obj68E0C *);
void actorSetAnimIfChanged(void *, s32, s32);
s32 lunchWaitForDropStep(Obj68E0C *);
s32 updateChaserTrigger(Obj68E0C *);
s32 runLunchDropSequence(Obj68E0C *);
s32 updateLunchIdle(Obj68E0C *);
void debugPrintf(char *);
extern char D_80008DCC[];
extern u8 *gCameraRig;
extern u8 *gGameState;

/* Per-frame controller for the lunch-scene actor: runs its current state callback, reacts to the game's lunch event (advancing or ending the sequence), and moves to the next state when the callback reports a result. */ void func_80068E0C(Obj68E0C *actor) {
    s32 stepResult;

    stepResult = 0;
    if (actor->inited == 0) {
        actor->fn = lunchWaitForDropStep;
        actor->state = 1;
        actorSetAnimIfChanged(actor, 0x113, 0x100);
        actor->inited = 1;
    }
    actorDistToCamTarget(actor, &actor->f10);
    if (actor->fn != NULL) {
        stepResult = actor->fn(actor);
    }
    if (*(s32 *)(gGameState + 0x6C) == 0x10) {
        if (--actor->count != 0) {
            actor->state = 2;
            actor->fn = advanceAnimFrame;
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x52);
        } else {
            actor->state = 5;
            actor->fn = runLunchDropSequence;
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x51);
        }
        queueSoundReset();
        actor->fF0 = 0xFA;
        actor->f88 = 0;
        actorSetAnimIfChanged(actor, actor->state + 0x112, 0x100);
        *(s32 *)(gGameState + 0x6C) = 0;
        return;
    }
    if (stepResult != 0) {
        actor->f88 = 0;
        switch (actor->state) {
        case 0:
            actor->state = 3;
            actor->fn = updateChaserTrigger;
            break;
        case 1:
            actor->state = 0;
            actor->fn = advanceAnimFrame;
            break;
        case 3:
            switch (stepResult) {
            case 1:
                actor->state = stepResult;
                actor->fn = updateLunchIdle;
                break;
            case 2:
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x53);
                actor->state = 4;
                actor->fn = advanceAnimFrame;
                break;
            }
            break;
        case 2:
        case 4:
            actor->state = 1;
            actor->fn = updateLunchIdle;
            break;
        default:
            debugPrintf(D_80008DCC);
            break;
        case 5:
            return;
        }
        *(s32 *)(gCameraRig + 0xA8) = 0;
        actorSetAnimIfChanged(actor, actor->state + 0x112, 0x100);
    }
}

