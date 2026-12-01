#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void actorSetAnim(void *, s32, s32);
void sendAudioCommand(s32, s32);
void queueSoundReset(void);
void waitCaughtAnimDone(void *);
extern s32 deathBurstImages[];

typedef struct {
    s32 unk0;
    u8 pad4[4];
    f32 unk8;
    u8 padC[0x54];
    s32 unk60;
    u8 pad64[0x2C];
    s32 unk90;
    u8 pad94[8];
    void (*unk9C)(void *);
} Obj;

extern Obj *gPlayerActor;
Obj *spawnSpriteEffectTimed(Obj *);

/* On the first call for the player's death state, starts the death animation and spawns a ring of 15 burst sprite effects. */ void func_8003CCB4(void) {
    Obj *player;
    Obj *effect;
    s32 burstIdx;

    player = gPlayerActor;
    if (player->unk90 == 1) {
        actorSetAnim(player, 0x1A, 0x100);
        player->unk9C = waitCaughtAnimDone;
        player->unk0 = 0x101;
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xB);
        queueSoundReset();
    }
    for (burstIdx = 0; burstIdx < 15; burstIdx++) {
        effect = spawnSpriteEffectTimed(player);
        effect->unk60 = deathBurstImages[0];
        effect = spawnSpriteEffectTimed(player);
        effect->unk60 = deathBurstImages[1];
        effect->unk8 += 50.0f;
    }
}

