#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj { u8 pad[0x98]; void *f98; void *fn; u8 pad2[0x108 - 0xA0]; } Obj;
extern Obj *gActorPoolStart;
extern Obj *gActorPoolEnd;
void updatePlatformContact(void);
void objUpdateAndDraw(void);
void func_80023078(void);

/* Walks the actor pool and switches platform actors' update function to updatePlatformContact. */ void func_80074BAC(void) {
    Obj *actor;

    for (actor = gActorPoolStart; actor <= gActorPoolEnd; actor++) {
        if (actor->f98 == objUpdateAndDraw && actor->fn == (s8 *)func_80023078 + 8) {
            actor->fn = updatePlatformContact;
        }
    }
}

