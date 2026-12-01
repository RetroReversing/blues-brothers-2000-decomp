#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
void *spawnEffectObj(s32, s32, s32, s32);
void sendAudioCommand(s32, s32);
s32 wrapAngle16(s32);
void drawQuadSpriteUnculled(void *);
void updatePursuitTurnCycle(void *);
void emptyEffectUpdate(void *);

typedef struct Obj {
    char pad0[0x10];
    s32 x10;
    s32 x14;
    s32 x18;
    char pad1C[0x28 - 0x1C];
    f32 x28;
    f32 x2C;
    f32 x30;
    char pad34[0x58 - 0x34];
    s32 x58;
    s32 x5C;
    s32 x60;
    s32 x64;
    s32 x68;
    char pad6C[0x70 - 0x6C];
    s32 x70;
    s32 x74;
    s32 x78;
    s32 x7C;
    s32 x80;
    char pad84[0x98 - 0x84];
    void *x98;
    void *x9C;
    char padA0[0xC0 - 0xA0];
    s32 xC0;
} Obj;

extern f32 D_8000959C;
extern f32 D_800095A0;
extern f32 D_800095A4;
extern f32 D_800095A8;
extern f32 D_800095AC;
extern f32 D_800095B0;
extern u8 gCameraRig[];
extern u8 gPlayerActor[];
#define B60 (*(Obj **)gCameraRig)
#define BD (*(Obj **)gPlayerActor)
extern s32 D_801700F8[];

/* Spawns the two sprite effects used during a pursuit round, placing each relative to the camera target and rig, and returns the last one. */ Obj *func_8007C54C(void) {
    Obj *effect;

    effect = spawnEffectObj(0x1008, 0, 0, 0);
    effect->x98 = drawQuadSpriteUnculled;
    effect->x28 = D_8000959C;
    effect->x2C = D_800095A0;
    effect->x30 = D_800095A4;
    effect->x60 = D_801700F8[0];
    effect->x58 = packDrawFlags(0, 0, 2, 2, 0, 0, 1, 1);
    effect->x68 = 14;
    effect->x5C = 0xFF;
    effect->x64 = 25;
    effect->xC0 = 0;
    effect->x70 = 0x40;
    effect->x74 = 0;
    effect->x78 = 0xFFFFFF;
    effect->x7C = 1;
    effect->x80 = 0;
    effect->x10 = wrapAngle16(BD->x10);
    effect->x14 = B60->x14;
    effect->x18 = 0x8000;
    effect->x9C = emptyEffectUpdate;
    effect = spawnEffectObj(0x1008, 0, 0, 0);
    effect->x98 = drawQuadSpriteUnculled;
    effect->x28 = D_800095A8;
    effect->x2C = D_800095AC;
    effect->x30 = D_800095B0;
    effect->x60 = D_801700F8[1];
    effect->x58 = packDrawFlags(0, 0, 2, 2, 0, 0, 1, 1);
    effect->x68 = 14;
    effect->x5C = 0xFF;
    effect->x64 = 25;
    effect->xC0 = 0;
    effect->x70 = 0x40;
    effect->x74 = 0;
    effect->x78 = 0xFFFFFF;
    effect->x7C = 1;
    effect->x80 = 0;
    effect->x10 = BD->x10;
    effect->x14 = B60->x14;
    effect->x18 = 0;
    effect->x9C = updatePursuitTurnCycle;
    sendAudioCommand(0xC, 0x80);
    sendAudioCommand(8, 0x42);
    return effect;
}

