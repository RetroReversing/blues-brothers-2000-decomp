#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void *findActorByKey(s32, s32);
void syncActorPrevPos(void *);
void func_80023078(void *);
void updateElroomLanding(void *);
extern void *gPlayerActor;

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x3C];
    s32 unk4C;
    f32 unk50;
    s32 unk54;
    u8 pad58[0xC];
    s32 unk64;
    s32 unk68;
    u8 pad6C[0x30];
    void *unk9C;
} Obj;

/* If the keyed actor is in its waiting state, positions it 105 units above the player, sets its next update to updateElroomLanding and its timing fields. */ void func_80063E50(void) {
    Obj *actor;

    actor = findActorByKey(0x140, 0);
    if (actor != NULL && actor->unk9C == (void *)((s8 *)&func_80023078 + 8)) {
        actor->unk4 = 200.0f;
        actor->unk8 = ((Obj *)gPlayerActor)->unk8 + 105.0f;
        actor->unkC = -500.0f;
        syncActorPrevPos(actor);
        actor->unk68 = 3;
        actor->unk9C = updateElroomLanding;
        actor->unk4C = 0;
        actor->unk54 = 0;
        actor->unk64 = 0x15E;
        actor->unk50 = 2500.0f;
    }
}

