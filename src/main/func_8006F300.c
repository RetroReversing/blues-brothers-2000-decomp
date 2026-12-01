#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 tickActorTimerExpired(void *);
s32 isEntryDisabled(s32, s32);
s32 pollMenuInput(s32);
void sendAudioCommand(s32, s32);
typedef struct { u8 pad[0x9C]; void *f9C; } Obj232B4;
Obj232B4 *spawnEffectObj(s32, s32, s32, s32);
s32 isPadConnected(s32);
void stepFadeUp(void *);
void setTextColor(s32, s32, s32, s32);
s32 getImageAsset(s32);
void drawImage(s32, s32, s32, s32);
void easeCameraHeight(void);
void drawMenuTitleFade(void);
void updateOptionPanel(void);
void updateOptionMenuSelect(void);
typedef struct { s32 f0; s32 f4; s32 f8; } Rec81F4;
extern u8 *gCameraRig;
extern u8 *gGameState;
extern Rec81F4 gEffectSoundSlots[];
typedef struct { u8 pad[0x10]; s32 f10; s32 f14; } S14ADE0;
extern S14ADE0 gEffectSoundIds;

/* Per-frame update for a two-row option menu item: moves the selection on up/down, confirms on A, and draws the two option images. */ s32 func_8006F300(u8 *menuItem) {
    s32 action;
    s32 pressed;
    s32 entry;
    s32 mask;
    Obj232B4 *fx;
    S14ADE0 *images;
    s32 color;

    action = 0;
    pressed = tickActorTimerExpired(menuItem) != 0;
    entry = *(s32 *)(menuItem + 0xBC);
    if (entry != 0) {
        mask = gEffectSoundSlots[entry].f4;
        if (isEntryDisabled(*(s32 *)(gGameState + 0xBC), entry) != 0) {
            mask |= 0x28;
        }
        if (pressed) {
            action = pollMenuInput(mask);
        }
        if (action != 0) {
            if (action & 0x28) {
                *(void **)(gCameraRig + 0x9C) = easeCameraHeight;
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0xA1);
            } else if (action & 0x10) {
                *(void **)(menuItem + 0x98) = drawMenuTitleFade;
                *(void **)(menuItem + 0x9C) = updateOptionPanel;
                *(s32 *)(menuItem + 0x64) = 50;
                *(s32 *)(menuItem + 0x68) = -1;
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x9C);
            } else {
                *(s32 *)(gGameState + 0x90) = action | 0x1000;
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0xA0);
            }
        }
        return 0;
    }
    if (pressed) {
        action = pollMenuInput(0x2C);
    }
    if (action & 4) {
        (*(s32 *)(menuItem + 0x88))--;
    }
    if (action & 8) {
        (*(s32 *)(menuItem + 0x88))++;
    }
    if (*(s32 *)(menuItem + 0x88) > 0) {
        *(s32 *)(menuItem + 0x88) = 1;
    }
    if (*(s32 *)(menuItem + 0x88) < 0) {
        *(s32 *)(menuItem + 0x88) = 0;
    }
    if (*(s32 *)(menuItem + 0x88) != *(s32 *)(menuItem + 0x8C)) {
        *(s32 *)(menuItem + 0x8C) = *(s32 *)(menuItem + 0x88);
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xA1);
    }
    if (action & 0x20) {
        if (*(s32 *)(menuItem + 0x88) == 0) {
            fx = spawnEffectObj(0x103, 0, 0, 0);
            fx->f9C = updateOptionMenuSelect;
            return ++*(s32 *)(gCameraRig + 0x74);
        }
        if (isPadConnected(0) != 0 && isPadConnected(1) != 0) {
            *(s32 *)(gGameState + 0x90) = 0x2000;
        } else {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x74);
        }
    }
    stepFadeUp(menuItem + 0x80);
    *(s32 *)(gGameState + 0x88) = *(s32 *)(menuItem + 0x88);
    images = &gEffectSoundIds;
    if (images->f10 == 0) {
        return;
    }
    if (*(s32 *)(menuItem + 0x88) == 0) {
        setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
        drawImage(getImageAsset(images->f10), 0x60, 0x1E, 0);
        color = 0x80;
    } else {
        setTextColor(0x80, 0x80, 0x80, 0x80);
        drawImage(getImageAsset(images->f10), 0x60, 0x1E, 0);
        color = 0xFF;
    }
    setTextColor(color, color, color, color);
    drawImage(getImageAsset(images->f14), 0x60, 0x37, 0);
    return 0;
}

