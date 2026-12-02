#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 type;
    s32 acc;
    s32 n;
    s32 pad;
    u8 b[8];
    s16 h[8];
} Rec;
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Info;
typedef struct {
    u8 pad0[0x64];
    s32 timer;
    u8 pad68[0x9C - 0x68];
    void *cb;
    u8 padA0[0xD0 - 0xA0];
    s32 anim;
    u8 padD4[0xDC - 0xD4];
    f32 frame;
} Obj;

s32 randomRange(s32, s32);
s32 tickActorTimerExpired(Obj *);
void actorSetAnim(Obj *, s32, s32);
s32 getComboStageIndex(void);
s32 crossedBeatMark(s32, s32);
void updateComboInput(s32);
void advanceComboSlot(s32);
void updateComboCameraPan(void);
void resolveComboBeat(Obj *);
extern Info gComboDefs[];
extern s32 gCamSpeedScale;
extern s32 gComboBeat;
extern s32 D_80171994;
extern Obj *gComboActorA;
extern Obj *gComboActorB;
extern Rec gComboSlots[];

/* Steps the combo beat each frame: plays the cued side animations, applies queued
 * hits to each side's slot when the beat mark is crossed, and re-arms resolveComboBeat
 * when a slot finishes its sequence. */
void func_80082990(Obj *actor)
{
    s32 cueId[2];
    s32 beatPhase;
    s32 i;
    s32 anyHit;
    f64 f;
    Obj *beatActor;


    getComboStageIndex();
    if (gComboActorA->anim == 0x17B) {
        f = gComboActorA->frame;
        if (f > 0.0) { if (f < 1.0) { beatActor = gComboActorB; } else { beatActor = gComboActorB; } } else { beatActor = gComboActorB; }
    } else {
        beatActor = gComboActorB;
    }
    if (beatActor->anim == 0x18B) {
        f = beatActor->frame;
        if (f > 0.0) { if (f < 1.0) { gComboBeat += gCamSpeedScale; beatPhase = gComboBeat % 144; updateComboInput(0); } else { gComboBeat += gCamSpeedScale; beatPhase = gComboBeat % 144; updateComboInput(0); } } else { gComboBeat += gCamSpeedScale; beatPhase = gComboBeat % 144; updateComboInput(0); }
    } else {
        gComboBeat += gCamSpeedScale; beatPhase = gComboBeat % 144; updateComboInput(0);
    }
    if (D_80171994 != 0) {
        updateComboInput(1);
    } else if (tickActorTimerExpired(actor) != 0) {
        if (randomRange(0, 100) >= 91) {
            advanceComboSlot(1);
        }
        actor->timer = 10;
    }
    if (crossedBeatMark(beatPhase, 0x24) == 0) {
        return;
    }
    anyHit = 0;
    for (i = 0; i < 2; i++) {
        if (gComboSlots[i].pad != 0) {
            cueId[i] = gComboDefs[gComboSlots[i].type].b;
            if (i != 0) {
                cueId[i] += 0x20;
            } else {
                cueId[0] += 0x10;
            }
            gComboSlots[i].pad = 0;
            gComboSlots[i].b[0] = 0;
            gComboSlots[i].b[1] = 0;
            gComboSlots[i].b[2] = 0;
            gComboSlots[i].b[3] = 0;
            gComboSlots[i].b[4] = 0;
            gComboSlots[i].b[5] = 0;
            gComboSlots[i].type++;
            if (gComboSlots[i].type >= 12) {
                actor->cb = (void *)resolveComboBeat;
                gComboSlots[i].type = 0;
                actor->timer = 100;
            }
            gComboSlots[i].n = gComboDefs[gComboSlots[i].type].a;
            anyHit = 1;
        } else if (i == 0) {
            cueId[0] = 0x17B;
        } else {
            cueId[i] = 0x18B;
        }
    }
    if (anyHit) {
        updateComboCameraPan();
    }
    actorSetAnim(gComboActorA, cueId[0], 0x100);
    actorSetAnim(gComboActorB, cueId[1], 0x100);
}
