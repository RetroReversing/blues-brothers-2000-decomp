#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Fades a message card in over the music, waits for the timer or A/Start, then fades it out and restores the saved music. */
void setCurrentSoundId(s32);
void stopSoundById(s32);
void setTextColor(s32, s32, s32, s32);
void sendAudioCommand(s32, s32);
s32 approachS32(s32, s32, s32);
s32 tickActorTimerExpired(void *);
void advanceTableEntry(void *, s32);
void func_80023078(void *);
void drawOverlayCard(void *);
extern s32 osMemSize;
extern s32 gCurrentSoundId;
extern s32 gPadPressed;

#define OVERLAY_MUSIC_ID 0xB9458F

typedef struct {
    u8 pad0[0x64];
    s32 timer;
    u8 pad68[4];
    s32 alpha;
    u8 pad70[0xC];
    s32 triggered;
    u8 pad80[0x10];
    s32 savedSoundId;
    s32 active;
    void *drawFn;
} OverlayCard;

void func_800315D8(OverlayCard *card) {
    if (card->triggered != 0) {
        /* 4 MB RAM (no Expansion Pak): skip the card and just advance the table. */
        if (osMemSize == 0x400000) {
            advanceTableEntry(card, 1);
            return;
        }
        card->active = 1;
        card->triggered = 0;
        card->alpha = 0;
        card->drawFn = drawOverlayCard;
        card->savedSoundId = gCurrentSoundId;
        setCurrentSoundId(OVERLAY_MUSIC_ID);
        gPadPressed = 0;
        card->timer = 500;
    }
    if (card->active != 0) {
        card->alpha = approachS32(0xFF, card->alpha, 5);
    } else {
        card->alpha = approachS32(0, card->alpha, 5);
    }
    if (card->active != 0) {
        /* Timer ran out or A/Start pressed: close the card. */
        if (tickActorTimerExpired(card) != 0 || (gPadPressed & 0x9000)) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x9F);
            card->active = 0;
        }
        if (card->active != 0) {
            return;
        }
    }
    if (card->alpha == 0) {
        /* Fully faded out: the callback is the entry at 0x80023080 inside func_80023078. */
        card->drawFn = (void *)((s8 *)&func_80023078 + 8);
        advanceTableEntry(card, 1);
        setCurrentSoundId(card->savedSoundId);
        stopSoundById(OVERLAY_MUSIC_ID);
        setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    }
}
