#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
void playSpatialSound(s32, s32, void *);
s32 wrapAngle16(s32);
void actorSetAnim(void *, s32, s32);
s32 updateDistanceCull(void *);
void debugPrintf(char *);
void advanceAnimAndNotify();
typedef struct Obj Obj;
struct Obj *spawnModelActor(s32, s32, s32, s32);
struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ s32 f10;
    /* 0x14 */ s32 f14;
    /* 0x18 */ s32 f18;
    /* 0x1C */ u8 pad1C[0x34];
    /* 0x50 */ f32 f50;
    /* 0x54 */ u8 pad54[4];
    /* 0x58 */ s32 f58;
    /* 0x5C */ u8 pad5C[8];
    /* 0x64 */ s32 f64;
    /* 0x68 */ s32 f68;
    /* 0x6C */ s32 f6C;
    /* 0x70 */ u8 pad70[0xC];
    /* 0x7C */ s32 f7C;
    /* 0x80 */ u8 pad80[0x1C];
    /* 0x9C */ void (*f9C)(Obj *);
    /* 0xA0 */ u8 padA0[4];
    /* 0xA4 */ Obj *fA4;
    /* 0xA8 */ Obj *fA8;
    /* 0xAC */ u8 padAC[0xC];
    /* 0xB8 */ s32 fB8;
};
typedef struct { s32 a; s32 h; s32 c; } Rec;
extern char D_80009258[];
extern s32 gWaveTextDrawFlags;
extern Obj *gPlayerActor;
extern Rec gPlatformMaxOffsets[];
extern s32 D_800F7910[];
extern s32 D_80140240;
extern f32 gPursuitRange;

/* Per-frame update for a doppelganger spawner: once the camera target is within range below it, it puts the target into its hit animation, spawns a doppelganger actor that follows it, and plays the spawn sound. */ void func_800764B8(Obj *spawner) {
    Obj *doppel;
    f32 dy;
    f32 pursuitRange;
    f32 threshold;

    doppel = 0;
    if (spawner->f7C == 0) {
        spawner->f0 = 0x102;
        spawner->f7C = 1;
        spawner->f64 = 0;
    }
    if (updateDistanceCull(spawner) != 0) {
        return;
    }
    pursuitRange = gPursuitRange;
    dy = gPlayerActor->y - spawner->y;
    threshold = D_800F7910[spawner->fB8];
    if (pursuitRange < threshold && dy < (f32)(gPlatformMaxOffsets[spawner->fB8].h + 50) && 5.0f < dy) {
        spawner->f64 = 70;
        gPlayerActor->f50 = D_80140240 * 2.12;
        gPlayerActor->y = spawner->y + (f32)gPlatformMaxOffsets[spawner->fB8].h + 52.0f;
        actorSetAnim(gPlayerActor, 5, 0x100);
        gPlayerActor->f9C(gPlayerActor);
        if (spawner->fA8 == 0) {
            switch (spawner->f6C) {
            case 0:
                doppel = spawnModelActor(0x47, spawner->x, spawner->y, spawner->z);
                if (doppel != 0) {
                    actorSetAnim(doppel, 0x14A, 0x100);
                }
                break;
            case 1:
                doppel = spawnModelActor(0x48, spawner->x, spawner->y, spawner->z);
                if (doppel != 0) {
                    actorSetAnim(doppel, 0x14B, 0x100);
                }
                break;
            }
            if (doppel == 0) {
                debugPrintf(D_80009258);
            }
            doppel->f9C = advanceAnimAndNotify;
            doppel->fA4 = spawner;
            doppel->f10 = wrapAngle16(spawner->f10 + 0x8000);
            doppel->f14 = spawner->f14;
            doppel->f18 = spawner->f18;
            doppel->f58 = packDrawFlags(0, 1, 0, 3, gWaveTextDrawFlags, 0, 1, 0);
            spawner->fA8 = doppel;
            spawner->f68 = -1;
            playSpatialSound(0x7F, 4000, spawner);
        }
    }
}

