#include "common.h"

typedef struct Obj85 {
    u8 pad0[0x64];
    s32 x64;
} Obj85;
void *findActorByKey(s32, s32);
s32 tickActorTimerExpired(Obj85 *);
void snapPlayerToTopPriorityActor(Obj85 *);

/* Clamps the combo timer to 100; when no actor with key 0x800 exists and the timer runs out, snaps the player to the top-priority actor. */ void updateComboTimer(Obj85 *actor) {
    if (actor->x64 > 100) {
        actor->x64 = 100;
    }
    if (findActorByKey(0x800, 0) == NULL) {
        if (tickActorTimerExpired(actor) != 0) {
            snapPlayerToTopPriorityActor(actor);
        }
    }
}
