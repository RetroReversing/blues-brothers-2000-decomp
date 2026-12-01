#include "decompdecomp_sync_241ddbb4d6ae1c56067c.h"
#line 1 "func.c"
extern void fireActorEvents();
extern f32 actorDistToCamTarget(Actor *, s32);
extern void updatePorcupineRetreat(Actor *);
extern void sendAudioCommand(s32, s32);
extern void playerTakeHit(Actor *);
extern void actorSetAnimIfChanged(Actor *, s32, s32);
extern void actorSetAnim(Actor *, s32, s32);
extern void spawnSmokePuff(Actor *);
extern void updatePorcupineApproach(Actor *);
extern void debugPrintf();
extern s32 advanceAnimFrame(Actor *);
extern Actor *gPlayerActor;

/* Porcupine strike: waits for the strike window, plays a three-step strike animation,
 * then hands back to updatePorcupineApproach (or to updatePorcupineRetreat when flagged). */
void func_80079A08(Actor *actor) {
    f32 distToCam;
    f32 animFrame;

    fireActorEvents();
    distToCam = actorDistToCamTarget(actor, 0);
    if ((actor->animId == 0xDB) && (distToCam < 250.0f)) {
        animFrame = actor->animFrame;
        if (!(animFrame < 30.0f)) {
            if (actor->flags & ~1) {
                actor->update = updatePorcupineRetreat;
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 9);
                return;
            }
        } else if ((actor->hitFlag == 0) && (19.0f < animFrame)) {
            actor->hitFlag = 1;
            playerTakeHit(actor);
        }
    }
    if (actor->animDone == 0) {
        switch (actor->subState) {
        case 0:
            actorSetAnimIfChanged(actor, 0xDB, 0x100);
            actorSetAnim(gPlayerActor, 0x22, 0x80);
            actor->subState = 1;
            actor->hitFlag = 0;
            spawnSmokePuff(actor);
            break;
        case 1:
            actorSetAnimIfChanged(actor, 0xDD, 0x100);
            actor->subState = 2;
            break;
        case 2:
            spawnSmokePuff(actor);
            actor->update = updatePorcupineApproach;
            actor->animDone = 0;
            actor->subState = 0;
            return;
        default:
            debugPrintf("bad porcupine data!");
            break;
        }
    }
    actor->animDone = (advanceAnimFrame(actor) == 0);
}

