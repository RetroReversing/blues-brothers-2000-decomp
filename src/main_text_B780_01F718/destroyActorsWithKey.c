#include "common_local_source_158913790360.h"

extern u32 gActorPoolStart;
extern u32 gActorPoolEnd;
/* Destroys every actor whose key matches key: runs its destroy callback, then clears the key to free the slot. */
void destroyActorsWithKey(s32 key) {
    Actor *actor;

    actor = (Actor *)gActorPoolStart;
    if (actor < (Actor *)gActorPoolEnd) {
        do {
            if (actor->key == key) {
                actor->destroy(actor);
                actor->key = 0;
            }
            actor++;
        } while (actor < (Actor *)gActorPoolEnd);
    }
}
