#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void playerTakeHit(void *);
void actorSetAnimIfChanged(void *, s32, s32);
extern void *gPlayerActor;
extern s32 gPlayerHurtTimer;
void updateHazardWindup(void *);

typedef struct {
    u8 pad0[8];
    f32 unk8;
    u8 padC[4];
    s32 unk10;
    u8 pad14[0x50];
    s32 unk64;
    u8 pad68[0x14];
    s32 unk7C;
    u8 pad80[4];
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    u8 pad94[0x44];
    void (*unkD8)(void *);
    f32 unkDC;
    u8 padE0[0x10];
    s32 unkF0;
} Obj;

/* Strike phase of a hazard: once the player is close and the hazard is in its hit height window, it hurts the player once; when it is disabled it returns to the windup state. */ s32 func_8006C264(Obj *hazard) {
    hazard->unk10 = hazard->unk8C;
    if (hazard->unk7C == 0) {
        hazard->unk7C = 1;
        hazard->unk88 = 1;
        actorSetAnimIfChanged(hazard, 0xEF, 0x100);
        hazard->unk64 = 0xC8;
        return;
    }
    if (hazard->unk90 < 0x190 && hazard->unk7C == 1 && hazard->unkF0 == 0 &&
        ((Obj *)gPlayerActor)->unk8 < hazard->unk8 + 300.0f) {
        if (13.0f < hazard->unkDC && hazard->unkDC < 20.0f) {
            playerTakeHit(gPlayerActor);
            gPlayerHurtTimer = 0x96;
            hazard->unk7C++;
        }
    }
    if (hazard->unk84 != 0) {
        hazard->unk7C = 0;
        hazard->unk88 = 0;
        hazard->unkD8 = updateHazardWindup;
    }
}

