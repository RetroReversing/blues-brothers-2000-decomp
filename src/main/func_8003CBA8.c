#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct G G;
typedef void (*Fn)(G *);
struct G {
    s32 f0; u8 p0[4]; f32 f8; u8 p1[0x54]; s32 f60; u8 p2[0x2C]; s32 f90; u8 p3[8]; Fn f9C;
};
extern void actorSetAnim(G *, s32, s32);
extern void waitCaughtAnimDone(G *);
extern void sendAudioCommand(s32, s32);
extern void queueSoundReset();
extern G *spawnSpriteEffectTimed(G *);
extern G *gPlayerActor;
extern s32 D_800BD170[];

/* Starts the death sequence for the camera target when it is in state 1, then spawns a burst of ten rising sprite effects around it. */
void func_8003CBA8(void) {
    f32 highRise;
    f32 lowRise;
    s32 i;
    G *target;
    G *effect;

    target = gPlayerActor;
    if (target->f90 == 1) {
        actorSetAnim(target, 0x18, 0x100);
        target->f9C = waitCaughtAnimDone;
        target->f0 = 0x101;
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xB);
        queueSoundReset();
    }
    i = 0;
    lowRise = 50.0f;
    highRise = 100.0f;
    do {
        spawnSpriteEffectTimed(target)->f60 = D_800BD170[3];
        effect = spawnSpriteEffectTimed(target);
        effect->f60 = D_800BD170[2];
        effect->f8 = effect->f8 + lowRise;
        effect = spawnSpriteEffectTimed(target);
        i += 1;
        effect->f60 = D_800BD170[1];
        effect->f8 = effect->f8 + highRise;
    } while (i < 0xA);
}
