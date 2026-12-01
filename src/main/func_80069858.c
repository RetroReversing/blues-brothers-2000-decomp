#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct ActorSlot { char pad[0x7C]; s32 releaseFlag; char pad2[0x1C]; void *updateFn; char pad3[0x108 - 0xA0]; } ActorSlot;
typedef struct Actor { char pad[0x5C]; s32 countdown; char pad2[0x40]; void (*destroy)(struct Actor *); } Actor;
extern ActorSlot *gActorPoolStart;
extern ActorSlot *gActorPoolEnd;
void actorArmPickupRelease(void);
/* Counts the actor's release timer down. When it runs out, arms every pooled pickup
 * waiting on actorArmPickupRelease, then runs the actor's destroy callback. */
void func_80069858(Actor *actor) {
    ActorSlot *slot;
    actor->countdown -= 6;
    if (actor->countdown < 6) {
        for (slot = gActorPoolStart; slot <= gActorPoolEnd; slot++) {
            if (slot->updateFn == actorArmPickupRelease) slot->releaseFlag = 1;
        }
        actor->destroy(actor);
    }
}
