#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void spawnJitteredSpriteEffect(void *);
s32 randomRange(s32, s32);
s32 tickActorTimerExpired(void *);
void syncActorPrevPos(void *);
void sinkSpriteBurstActor(void *);

typedef struct {
    char pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    char pad10[0x30];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    char pad4C[0x18];
    s32 unk64;
    char pad68[0x14];
    s32 unk7C;
    char pad80[0x1C];
    void *unk9C;
} Obj8000D52C;

/* Per-frame update for a sprite burst. It jitters around its spawn point until its timer runs out, then it rises, switches to the callback at sinkSpriteBurstActor and spawns 2 to 6 jittered sprite effects. */ void func_8000D52C(Obj8000D52C *actor) {
    s32 i;

    if (actor->unk7C == 0) {
        syncActorPrevPos(actor);
        actor->unk7C = 1;
    }
    actor->unk4 = actor->unk40 + randomRange(-0x14, 0x14);
    actor->unkC = actor->unk48 + randomRange(-0x14, 0x14);
    if (tickActorTimerExpired(actor) != 0) {
        actor->unk64 = 0x64;
        actor->unk9C = sinkSpriteBurstActor;
        actor->unk4 = actor->unk40;
        actor->unkC = actor->unk48;
        actor->unk8 = actor->unk44 + 600.0f;
        for (i = 0; i < randomRange(2, 7); i++) {
            spawnJitteredSpriteEffect(actor);
        }
    }
}

