#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj8E Obj8E;
struct Obj8E {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    s32 unk10;
    u8 pad14[0x30 - 0x14];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    u8 pad3C[0x50 - 0x3C];
    f32 unk50;
    u8 pad54[0x88 - 0x54];
    s32 unk88;
    Obj8E *unk8C;
    s32 unk90;
    s32 unk94;
    u8 pad98[0xA8 - 0x98];
    Obj8E *unkA8;
    u8 padAC[0xB4 - 0xAC];
    f32 unkB4;
    u8 padB8[0xDC - 0xB8];
    f32 unkDC;
};

s16 fixedCos(u16);
s16 fixedSin(u16);
void playSpatialSound(s32, s32, Obj8E *);
void playerTakeHit(Obj8E *);
s32 advanceAnimFrame(Obj8E *);
void actorSetAnim(Obj8E *, s32, s32);
f32 sqrtf(f32);
extern s32 gCrashTriggered;
extern Obj8E *gPlayerActor;

/* Per-frame update for a hazard: after its countdown, when the camera target is within range of the hazard's attached point it plays a warning sound and knocks the target into its hit animation. */ s32 func_8007E810(Obj8E *hazard) {
    s32 childOffset[3];
    s32 rotOffset[3];
    f32 hitPos[3];
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;
    Obj8E *child;
    s16 sinHeading;
    s16 cosHeading;

    advanceAnimFrame(hazard->unkA8);
    if (advanceAnimFrame(hazard) != 0) {
        if (hazard->unk88 != 0) {
            return 2;
        }
        return 1;
    }
    if (10.0f <= hazard->unkDC && hazard->unkDC < 12.0f) {
        playSpatialSound(0xC9, 0x1770, hazard);
    }
    if (hazard->unk88 == 0 && 10.0f < hazard->unkDC) {
        child = hazard->unk8C;
        childOffset[0] = child->unk30;
        childOffset[1] = child->unk34;
        childOffset[2] = child->unk38;
        rotOffset[0] = ((childOffset[0] * fixedCos(*(u16 *)((u8 *)hazard + 0x12))) >> 15) + ((childOffset[2] * fixedSin(*(u16 *)((u8 *)hazard + 0x12))) >> 15);
        sinHeading = fixedSin(*(u16 *)((u8 *)hazard + 0x12));
        cosHeading = fixedCos(*(u16 *)((u8 *)hazard + 0x12));
        rotOffset[1] = childOffset[1];
        rotOffset[2] = -((childOffset[0] * sinHeading) >> 15) + ((childOffset[2] * cosHeading) >> 15);
        hitPos[0] = hazard->x + rotOffset[0];
        hitPos[1] = hazard->y + rotOffset[1];
        hitPos[2] = hazard->z + rotOffset[2];
        dx = gPlayerActor->x - hitPos[0];
        dz = gPlayerActor->z - hitPos[2];
        dy = gPlayerActor->y - hitPos[1];
        dist = sqrtf(dx * dx + dy * dy + dz * dz);
        hazard->unkB4 = dist;
        if (dist < 1400.0f) {
            gCrashTriggered = 1;
            playerTakeHit(gPlayerActor);
            gCrashTriggered = 0;
            actorSetAnim(gPlayerActor, 0x10, 0x100);
            gPlayerActor->unk94 = 0x1388;
            gPlayerActor->unk90 = 0;
            gPlayerActor->unk10 = hazard->unk10;
            gPlayerActor->unk50 += 900.0f;
            gPlayerActor->y += 600.0f;
            hazard->unk88++;
        }
    }
    return 0;
}

