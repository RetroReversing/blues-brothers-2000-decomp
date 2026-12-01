#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void *findActorByKey(s32, s32);
s32 advanceAnimFrame(void *);
typedef struct Obj { u8 pad[0x9C]; void *fn; u8 pad2[0x108 - 0xA0]; } Obj;
extern Obj *gActorPoolStart;
extern Obj *gActorPoolEnd;
void updateDropPoint(void);
void dropPointSmokeBurst(void);
void updatePursuitFinish(void);

/* Lunch drop sequence: on first run, flags the actor with key 0x1004, switches all drop points to the smoke burst, then plays the animation and hands off to updatePursuitFinish when it ends. */ s32 func_80068BF8(void *actor) {
    Obj *obj;
    Obj *end;
    void *t;

    if (*(s32 *)((s8 *)actor + 0x88) == 0) {
        obj = findActorByKey(0x1004, 0);
        if (obj != NULL) {
            *(s32 *)((s8 *)obj + 0xC0) = 1;
        }

        for (obj = gActorPoolStart; obj <= gActorPoolEnd; obj++) {
            if (obj->fn == updateDropPoint) {
                obj->fn = dropPointSmokeBurst;
            }
        }
        *(s32 *)((s8 *)actor + 0x88) = 1;
    }
    if (advanceAnimFrame(actor) != 0) {
        *(void **)((s8 *)actor + 0x9C) = updatePursuitFinish;
        *(s32 *)((s8 *)actor + 0xD8) = 0;
        return 1;
    }
    return 0;
}

