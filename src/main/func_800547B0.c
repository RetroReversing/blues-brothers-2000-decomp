#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 gameFlagOp(s32, s32);
s32 loadSoundByIndex(s32);
f32 getCameraTargetDist(void *, f32, void *);
void setStoryDialogFlag(s32);
s32 lookupStoryDialog(s32, char *);
void startStoryDialog(s32, char *, void *);
void enterActorState(void *, void *);
void updateCaponeIdle(void *);

typedef struct Obj800547B0 {
    char pad0[8];
    f32 unk8;
    char padC[4];
    char unk10[0x58];
    s32 unk68;
    char pad6C[0x34];
    void (*unkA0)(struct Obj800547B0 *);
    char padA4[0x1C];
    s32 unkC0;
} Obj800547B0;

/* Waits for the camera target to come within 750 units of the actor, then plays
 * the tomb story dialog once (flag 0x200/0x11). Once the dialog flag is set, the
 * actor hands off to its done callback. */
void func_800547B0(Obj800547B0 *obj) {
    f32 dist;
    s32 id;

    if (gameFlagOp(0x100, 0x42) != 0) {
        obj->unkA0(obj);
        return;
    }
    dist = getCameraTargetDist(obj, 750.0f, obj->unk10);
    id = loadSoundByIndex(0xEA5);
    obj->unk68 = -1;
    if (dist < 750.0f) {
        setStoryDialogFlag(0);
        if (lookupStoryDialog(id, "tomb") == 0) {
            startStoryDialog(id, "tomb", obj);
            gameFlagOp(0x200, 0x11);
        }
    }
    if (obj->unkC0 != 0) {
        obj->unk68 = 0xD;
        enterActorState(obj, updateCaponeIdle);
        obj->unk8 += 200.0f;
    }
}
