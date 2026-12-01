#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj { u8 p0[8]; f32 f8; u8 p1[0x90]; void *f9C; } Obj;
extern s32 spawnSpinningDebris();
extern s32 spawnDebrisBurst();
extern Obj *spawnPickupGlow(s32);
extern Obj *spawnCollectEffect(s32);
extern s32 randomValue();
extern s32 gPickupMax;
extern s32 gStageClock;
extern s32 D_800BD0F4;
extern s32 gCourtIndex;
extern void updateWaveText(void);

/* Spawns the reward effect for a collected pickup: glow, debris burst or spinning debris, chosen by pickup count and a random roll. */ void func_800761FC(s32 source) {
    s32 useGlow;
    Obj *fx;

    if (gStageClock <= 0) {
        spawnSpinningDebris();
    }
    if ((gStageClock < 2) && (randomValue() & 3)) {
        fx = spawnCollectEffect(source);
        fx->f8 = fx->f8 + 200.0f;
        return;
    }
    useGlow = 1;
    if (gCourtIndex != 0) {
        useGlow = randomValue(1) & 1;
    }
    if (D_800BD0F4 < gPickupMax) {
        if (useGlow != 0) {
            fx = spawnPickupGlow(source);
            fx->f9C = updateWaveText;
            fx->f8 = fx->f8 + 200.0f;
            return;
        }
    }
    if ((randomValue(useGlow) & 3) == 3) {
        spawnDebrisBurst(source);
        return;
    }
    spawnSpinningDebris(source);
}

