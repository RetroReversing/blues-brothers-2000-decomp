#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3i;
typedef struct Obj Obj;
struct Obj {
    s32 unk0;
    f32 x, y, z;
    u8 pad10[0x64 - 0x10];
    s32 unk64;
    u8 pad68[0x70 - 0x68];
    s32 unk70;
    s32 unk74;
    u8 pad78[0x7C - 0x78];
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    u8 pad88[0xA4 - 0x88];
    Obj *unkA4;
    s32 unkA8;
    u8 padAC[0xB8 - 0xAC];
    s32 unkB8;
    u8 padBC[0xD0 - 0xBC];
    s32 unkD0;
};

s32 gameFlagOp(s32, s32);
Obj *spawnTrailEmitter(s32);
s32 randomRange(s32, s32);
s32 tickActorTimerExpired(Obj *);
f32 actorDistToCamTarget(Obj *, s32);
void updateActorSpeedAnim(Obj *, s32);
s32 advanceAnimFrame(Obj *);
void actorSetAnimIfChanged(Obj *, s32, s32);
s16 fixedSin(u16);
int abs(int);
extern s32 gTextWaveTime;
extern Obj *gPlayerActor;
extern Vec3i gPlatformMaxOffsets[];

/* Per-frame update for a triggered platform: bobs with a sine wave once its trigger flag is set, spawns dust effects on first contact and pushes the camera target when close. */ void func_80078048(Obj *platform) {
    s32 flagId;
    f32 dist;
    s32 flagSet;
    Obj *child;
    s32 w;

    flagId = platform->unk70;
    if (platform->unk7C == 0) {
        platform->unk0 = 0x142;
        platform->unk84 = 0;
        platform->unkA8 = 0;
        platform->unk7C = 1;
    }
    dist = actorDistToCamTarget(platform, 0);
    flagSet = gameFlagOp(0x100, platform->unk70);
    if (platform->unkA4 != NULL) {
        child = platform->unkA4;
        child->unk80 = randomRange(-10000, 8000) + 0x3000;
        child->unk70 = (fixedSin((gTextWaveTime * 200) & 0xFFF8) >> 12) + 15;
    }
    if (200.0f < dist && flagSet != 0 && platform->unk84 != 0) {
        goto end;
    }
    if (flagSet != 0 && platform->unk84 == 0) {
        gameFlagOp(0x200, flagId);
        if (advanceAnimFrame(platform) != 0) {
            child = spawnTrailEmitter(0);
            child->x = platform->x;
            child->y = platform->y + 100.0f;
            child->z = platform->z;
            child->unk70 = 50;
            child->unk7C = 15;
            child->unk80 = 0x4000;
            child->unk84 = 50;
            child = spawnTrailEmitter(0);
            child->x = platform->x;
            child->y = platform->y + 100.0f;
            child->z = platform->z;
            child->unk70 = 10;
            child->unk84 = 50;
            child->unk80 -= 0x1000;
            child->unk74 += 200;
            platform->unkA4 = child;
            platform->unk84 = 1;
            return;
        }
    }
    if (platform->unk84 == 0) {
        return;
    }
    gPlatformMaxOffsets[platform->unkB8].y = abs((fixedSin((gTextWaveTime * 150) & 0xFFFE) * 225) >> 14) + 150;
    if (dist < 140.0f && platform->unkA8 != 0) {
        actorSetAnimIfChanged(gPlayerActor, 0x20, 0x100);
        platform->unk64 = 50;
        return;
    }
end:
    if (gPlayerActor->unkD0 == 0x20 && tickActorTimerExpired(platform) != 0) {
        updateActorSpeedAnim(gPlayerActor, 1);
    }
}

