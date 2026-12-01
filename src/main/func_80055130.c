#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 approachS32(s32, s32, s32);
s32 tickActorTimerExpired(void *);
void animStepKeys(void *);
void enterActorState(void *, void *);
extern f32 gFrameDeltaSec;
extern s32 gCamSpeedScale;
void updateCaponeIdle(void *);

typedef struct {
    u8 pad0[8];
    f32 y;          /* 0x08 */
    u8 padC[4];
    s32 unk10;      /* 0x10 */
    s32 unk14;      /* 0x14 */
    u8 pad18[0x5C - 0x18];
    s32 unk5C;      /* 0x5C */
    u8 pad60[4];
    s32 unk64;      /* 0x64 */
    u8 pad68[8];
    s32 unk70;      /* 0x70 */
    s32 unk74;      /* 0x74 */
    u8 pad78[4];
    s32 unk7C;      /* 0x7C */
} Obj;

/* Capone's spin-up state: on entry it resets the timer, otherwise it rises, spins faster each frame, and returns to idle when the timer runs out. */
void func_80055130(Obj *capone) {
    s32 u;
    s32 v;
    s32 k;

    if (capone->unk7C != 0) {
        capone->unk74 = 0;
        capone->unk7C = 0;
        capone->unk64 = 200;
        return;
    }
    capone->y += gFrameDeltaSec * 100.0f;
    capone->unk10 += capone->unk70;
    capone->unk70 += gCamSpeedScale << 7;
    animStepKeys(capone);
    capone->unk5C = approachS32(0x80, capone->unk5C, gCamSpeedScale * 2);
    if (tickActorTimerExpired(capone) != 0) {
        capone->unk14 = 0;
        enterActorState(capone, updateCaponeIdle);
    }
}

