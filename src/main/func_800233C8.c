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

void drawActorShadow(void *, f32, s32);
extern Obj *gActorPoolStart;
extern Obj *gActorPoolEnd;
extern u8 *gPlayerActor;
extern s32 gDrawRecordCount;

/* Runs each object's update callback once per group (keys 0-15). Before group 13, it applies the camera-target effect when the camera target is a type-3 object that is not flagged 0x40. */ void func_800233C8(void) {
    s32 group;
    Obj *obj;

    for (group = 0; group < 16; group++) {
        if (group == 13 && gPlayerActor != NULL && *(s32 *)(gPlayerActor + 0x68) != -1 && *(s32 *)gPlayerActor == 3 &&
            !(*(s32 *)(gPlayerActor + 0xF8) & 0x40)) {
            drawActorShadow(gPlayerActor + 4, 125.0f, 0);
            gDrawRecordCount = 0;
        }
        for (obj = gActorPoolStart; obj < gActorPoolEnd; obj++) {
            if (obj->active != 0 && obj->key == group) {
                obj->fn(obj);
            }
        }
    }
}

