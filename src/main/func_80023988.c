#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    s32 active;
    u8 pad4[0x64];
    s32 key;
    u8 pad6C[0x2C];
    void (*fn)(struct Obj *);
    s32 x9C;
    u8 padA0[0x68];
} Obj;
extern Obj *gActorPoolStart;
extern Obj *gActorPoolEnd;
/* Returns the next actor in the pool after prev (or the first actor if prev is NULL) whose altKey field at 0x9C equals wantedKey; NULL if none is found. */ Obj *func_80023988(s32 wantedKey, Obj *prev) {
    if (prev == NULL) {
        prev = gActorPoolStart;
    } else {
        prev++;
    }
    while (prev < gActorPoolEnd) {
        if (prev->x9C == wantedKey) {
            return prev;
        }
        prev++;
    }
    return NULL;
}

