#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj { u8 pad[0x7C]; s32 state; u8 pad1[0x9C - 0x80]; void *fn; u8 pad2[0x108 - 0xA0]; } Obj;
extern Obj *gActorPoolStart;
extern Obj *gActorPoolEnd;
void updateDropPointActor(void);

/* Sets the state of every drop-point actor (4 when active, 1 otherwise); returns whether two or more exist. */ s32 func_80069520(s32 active) {
    Obj *actor;
    s32 count;

    count = 0;
    for (actor = gActorPoolStart; actor <= gActorPoolEnd; actor++) {
        if (actor->fn == updateDropPointActor) {
            if (active != 0) {
                actor->state = 4;
            } else {
                actor->state = 1;
            }
            count++;
        }
    }
    return count >= 2;
}

