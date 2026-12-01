#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    s32 active;
    u8 pad4[0x64];
    s32 key;
    u8 pad6C[0x2C];
    void (*fn)(struct Obj *);
    u8 pad9C[0x6C];
} Obj;
extern Obj *gActorPoolStart;
extern Obj *gActorPoolEnd;
/* Returns the next actor in the pool after prev (or the first actor if prev is NULL) whose active field equals wantedKey; NULL if none is found. */ Obj *func_80023874(s32 wantedKey, Obj *prev) {
    if (prev == NULL) {
        prev = gActorPoolStart;
    } else {
        prev++;
    }
    while (prev < gActorPoolEnd) {
        if (prev->active == wantedKey) {
            return prev;
        }
        prev++;
    }
    return NULL;
}

