#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u16 id;
    u16 sub;
    s32 val;
} Entry;

s32 cameraGetMode(void *);
void debugPrintHook(char *, s32);
extern char D_80009AB0[];
extern Entry D_800B99C0[];
void destroyActor(void);

typedef struct {
    u8 pad0[0x70];
    s32 i70;
    u8 pad74[0xA0 - 0x74];
    void (*cbA0)(void);
    u8 padA4[0xF4 - 0xA4];
    s32 iF4;
} Obj;

/* Scans the camera region table for an entry matching the current camera mode and this actor's tag; on a match, stores its value and sets the region callback. */ s32 func_80085900(Obj *actor) {
    s32 cameraMode;
    Entry *entry;
    s32 ret;

    entry = D_800B99C0;
    cameraMode = cameraGetMode(actor);
    for (;;) {
        if (entry->id == 0x400) {
            goto end;
        }
        if (entry->id == cameraMode && entry->sub == actor->i70) {
            actor->iF4 = entry->val;
            actor->cbA0 = destroyActor;
            debugPrintHook(D_80009AB0, actor->i70);
            return 1;
        }
        entry++;
    }
end:
    return 0;
}

