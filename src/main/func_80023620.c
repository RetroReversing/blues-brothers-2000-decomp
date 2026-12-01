#include "decompdecomp_sync_56e007a0f4f4d7b2a104.h"
#line 1 "func.c"
extern u32 gActorPoolStart;
extern u32 gActorPoolEnd;
/* Destroys every actor whose key matches key: runs its destroy callback, then clears the key to free the slot. */
void func_80023620(s32 key) {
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
