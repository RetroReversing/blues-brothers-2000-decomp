#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 state;
    u8 pad4[4];
    f32 y;
} Player;
s32 findActorByKey(s32, s32);
void setStoryDialogFlag(s32);
s32 lookupStoryDialog(s32, char *);
void *startStoryDialog(s32, char *, void *);
extern Player *gPlayerActor;
extern s32 D_800BD0F4;
void *wardenChase(void *);

/* Runs the warden intro for an actor: plays the intro dialog when the player gets close, then returns the next AI handler (wardenChase) or 0. */ void *func_80066628(u8 *actor) {
    char *dialogName = "warden_intro";
    s32 actorId = *(s32 *) (actor + 0xBC);
    void *next;

    if (D_800BD0F4 <= 0) {
        return 0;
    }
    if (*(void **) (actor + 0x7C) == 0) {
        if (lookupStoryDialog(actorId, dialogName) != 0) {
            return *(void **) (actor + 0xD8) = wardenChase;
        }
    }
    gPlayerActor->state = 3;
    if (*(s32 *) (actor + 0x90) < 500) {
        next = *(void **) (actor + 0x7C);
        if (next == 0) {
            if (gPlayerActor->y < *(f32 *) (actor + 0x8) + 50.0f) {
            setStoryDialogFlag(0x570);
            if (lookupStoryDialog(actorId, dialogName) == 0) {
                *(void **) (actor + 0x7C) = startStoryDialog(actorId, dialogName, actor);
                goto fail;
            } else {
                *(void **) (actor + 0xD8) = wardenChase;
                *(void **) (actor + 0x7C) = 0;
                return 0;
            }
            }
        }
    } else {
        next = *(void **) (actor + 0x7C);
    }
    if (next != 0) {
        if (findActorByKey(0x800, 0) != 0) {
        fail:
            return 0;
        }
        *(void **) (actor + 0x7C) = 0;
        next = wardenChase;
        *(void **) (actor + 0xD8) = next;
    }
    return next;
}

