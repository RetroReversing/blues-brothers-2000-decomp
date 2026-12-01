#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj3CE48 {
    u8 pad0[0x64];
    s32 unk64;
    u8 pad68[0x70 - 0x68];
    s32 unk70;
    s32 unk74;
    u8 pad78[0x84 - 0x78];
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    u8 pad94[0x9C - 0x94];
    void *unk9C;
} Obj3CE48;

typedef struct {
    u8 pad0[0x18];
    s32 unk18;
    u8 pad1C[0x20 - 0x1C];
} Entry3CE48;

typedef struct {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} State3CE48;

int abs(int);
void sendAudioCommand(s32, s32);
s32 approachS32(s32, s32, s32);
s32 tickActorTimerExpired(Obj3CE48 *);
void setScreenFade(s32, s32);
void updatePauseMenuInput(void);
void updateFadeOutTransition(void);
extern Entry3CE48 D_800AA134[];
extern s32 gPauseMenuActive;
extern s32 gLevelReloadPending;
extern s32 gPauseAllowed;
extern s32 gAudioVolume;
extern s32 gFrameScale;
extern s32 gCamSpeedScale;
extern State3CE48 gStageClock;
extern s32 D_800BD274;
extern s32 padButtons[];
extern s32 gPadPressed[];
extern s32 gStickX[];
extern s32 gStickY[];
extern s32 D_80140228;

/* Selection menu update: the stick moves the selection (up/down change the entry index, left/right change the column); the A button confirms and the B button goes back; the start button opens a sub-screen. Each change plays a menu sound. */
void func_8003CE48(Obj3CE48 *menu) {
    s32 changed;
    s32 volume;
    Entry3CE48 *entry;

    changed = 0;
    entry = &D_800AA134[menu->unk90];
    menu->unk70 = approachS32(0xFF, menu->unk70, gCamSpeedScale * 8);
    D_80140228 = 0;
    gPauseAllowed = 0;
    if (abs(gStickX[0]) < 20) {
        if (abs(gStickY[0]) < 20) {
            menu->unk64 = 0;
        }
    }
    if (tickActorTimerExpired(menu) != 0) {
        menu->unk64 = 0;
        if (gStickY[0] >= 31) {
            changed = 1;
            menu->unk64 = 15;
            menu->unk88--;
        }
        if (gStickY[0] < -30) {
            changed = 1;
            menu->unk64 = 15;
            menu->unk88++;
        }
        if (menu->unk84 <= 0) {
            if (padButtons[0] & 0x400) {
                changed = 1;
                menu->unk84 = 15;
                menu->unk88++;
            }
            if (padButtons[0] & 0x800) {
                changed = 1;
                menu->unk84 = 15;
                menu->unk88--;
            }
        } else {
            menu->unk84 -= gFrameScale;
        }
    }
    if (menu->unk88 < 0) {
        changed = 0;
        menu->unk88 = 0;
    }
    if (menu->unk8C == 0) {
        if (menu->unk88 >= entry->unk18) {
            changed = 0;
            menu->unk88 = entry->unk18 - 1;
        }
    } else if (menu->unk88 >= 4) {
        changed = 0;
        menu->unk88 = 3;
    }
    if (changed != 0) {
        sendAudioCommand(12, 0x80);
        sendAudioCommand(8, 0x94);
    }
    if (gPadPressed[0] & 0x8000) {
        sendAudioCommand(12, 0x80);
        sendAudioCommand(8, 0xA3);
        if (menu->unk8C == 0) {
            gStageClock.unk24 = gStageClock.unk1C;
            if (gStageClock.unk20 != menu->unk90) {
                D_800BD274 = 0x41;
            }
            gStageClock.unk20 = menu->unk90;
            gLevelReloadPending = 1;
            gStageClock.unk1C = menu->unk88;
            menu->unk9C = updateFadeOutTransition;
            setScreenFade(1, 0);
            gPauseAllowed = 1;
            menu->unk70 = 0;
            sendAudioCommand(12, 0x80);
            sendAudioCommand(8, 0xC);
            sendAudioCommand(0, gAudioVolume * 327);
        } else {
            menu->unk90 = menu->unk88;
            menu->unk8C = 0;
            menu->unk88 = 0;
        }
    } else if (gPadPressed[0] & 0x4000) {
        sendAudioCommand(12, 0x80);
        sendAudioCommand(8, 0xA3);
        menu->unk8C = 1;
        menu->unk88 = 0;
    } else if (gPadPressed[0] & 0x1000) {
        sendAudioCommand(12, 0x80);
        sendAudioCommand(8, 0xA3);
        menu->unk9C = updatePauseMenuInput;
        gPauseMenuActive = 0;
        gPauseAllowed = 1;
        volume = gAudioVolume * 327;
        D_80140228 = menu->unk74;
        sendAudioCommand(0, volume);
    }
}
