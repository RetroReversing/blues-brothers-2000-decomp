#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct B28 {
    u8 b[0x28];
} B28;

typedef struct W20 {
    s32 w[8];
} W20;

typedef struct B40 {
    u8 b[0x40];
} B40;

typedef struct B21C {
    u8 b[0x21C];
} B21C;

typedef struct Slot {
    char pad0[0x10];
    s32 x10;
    s32 x14;
    s32 x18;
    s32 x1C;
    s32 x20;
    s32 x24;
    B28 x28;
    s32 x50;
    W20 x54;
    B40 x74;
} Slot;

typedef struct Game {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    s32 x10;
    s32 x14;
    s32 x18;
    s32 x1C;
    s32 x20;
} Game;

void memsetBytes(void *, s32, s32);
void *memcpy(void *, const void *, unsigned int);
s32 isPakFlagSet(s32);
void writeSaveSlot(char *, void *, s32);

extern char D_8000128C[];
extern s32 gMarcoFlags;
extern s32 D_800B81C8;
extern B40 gCamModeVisited;
extern W20 gGameFlags;
extern Game gStageClock;
extern B28 gPickupCollected;
extern u8 gSaveBuffer[];
extern Slot gSaveSlots[];

/* Copies the current game state into the active save slot, then writes the save buffer to the save device. */ void func_8003245C(void) {
    s32 saveSize = 0x300;

    gSaveSlots[D_800B81C8].x18 = gStageClock.x4;
    gSaveSlots[D_800B81C8].x1C = gStageClock.x8;
    gSaveSlots[D_800B81C8].x20 = gStageClock.xC;
    gSaveSlots[D_800B81C8].x24 = gStageClock.x10;
    memcpy(&gSaveSlots[D_800B81C8].x28, &gPickupCollected, sizeof(B28));
    memcpy(&gSaveSlots[D_800B81C8].x54, &gGameFlags, sizeof(W20));
    memcpy(&gSaveSlots[D_800B81C8].x74, &gCamModeVisited, sizeof(B40));
    gSaveSlots[D_800B81C8].x50 = gMarcoFlags;
    gSaveSlots[D_800B81C8].x10 = gStageClock.x1C;
    gSaveSlots[D_800B81C8].x14 = gStageClock.x20;
    memsetBytes(gSaveBuffer, 0, saveSize);
    memcpy(gSaveBuffer, gSaveSlots, sizeof(Slot) * 3);
    if (isPakFlagSet(0) != 0) {
        writeSaveSlot(D_8000128C, gSaveBuffer, saveSize);
    }
}

