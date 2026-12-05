#include "common.h"

extern u32 gActorPoolStart;
extern u32 gActorPoolEnd;
/* Scans the actor pool (0x108-byte slots, each starting with its id) for the next actor whose id is in [minId, maxId], starting after afterActor or from the pool start if it is NULL. */ s32 *findActorInIdRange(s32 minId, s32 maxId, s32 afterActor) {
    u32 slot;


    if (afterActor == 0) {
        slot = gActorPoolStart;
    } else {
        slot = afterActor + 0x108;
    }

    for (; slot < gActorPoolEnd; slot += 0x108) {
        s32 slotId = *(s32 *)slot;
        if (slotId >= minId && maxId >= slotId) {
            return (s32 *)slot;
        }
    }
    return NULL;
}
