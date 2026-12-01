#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    /* 0x00 */ u8 pad0[0x80];
    /* 0x80 */ s32 f80;
    /* 0x84 */ u8 pad84[0x38];
    /* 0xBC */ s32 fBC;
} Obj;
typedef struct { s32 id; s32 flags; s32 c; } Rec;
s32 loadSoundEffect(s32);
s32 getImageAsset(s32);
void setTextColor(s32, s32, s32, s32);
void drawImage(s32, s32, s32, s32);
void stepFadeUp(s32 *);
s32 isEntryDisabled(s32);
extern Obj *gGameState;
extern s32 D_800B81E0[];
extern Rec gEffectSoundSlots[];
extern s32 gEffectSoundIds[];

/* Draws the item panel: the current item icon, a fading highlight, the flag icons and the disabled-entry icons. */ s32 func_8006F0C0(Obj *panel) {
    setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    if (panel->fBC == 0) {
        drawImage(getImageAsset(gEffectSoundSlots[0].id), 0x1E, 0x14, 0);
    } else if (gEffectSoundSlots[1].id != 0) {
        drawImage(getImageAsset(gEffectSoundSlots[1].id), 0x30, 0x18, 0);
    } else {
        gEffectSoundSlots[1].id = loadSoundEffect(D_800B81E0[gGameState->fBC]);
    }
    stepFadeUp(&panel->f80);
    setTextColor(0xFF, 0xFF, 0xFF, panel->f80);
    if (gEffectSoundSlots[panel->fBC].flags & 1) {
        drawImage(getImageAsset(gEffectSoundIds[2]), 0x6E, 0x82, 0);
    }
    if (gEffectSoundSlots[panel->fBC].flags & 2) {
        drawImage(getImageAsset(gEffectSoundIds[3]), 0xAA, 0x82, 0);
    }
    if (isEntryDisabled(panel->fBC) != 0) {
        drawImage(getImageAsset(gEffectSoundIds[0]), 0x5E, 0xBE, 0);
        drawImage(getImageAsset(gEffectSoundIds[1]), 0xAA, 0xBE, 0);
    }
    return 0;
}

