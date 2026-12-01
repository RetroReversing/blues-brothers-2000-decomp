#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 *codes;
    void (*fn)(void);
    s16 active;
    s16 level;
} Cheat;

typedef struct {
    u8 pad0[0x9C];
    void *state;
} Player14A84;

typedef struct {
    u8 pad0[0x6C];
    s32 timer;
    u8 pad70[0x94 - 0x70];
    s32 pos;
} Input14A84;

void sendAudioCommand(s32, s32);
void updatePlayerControl(void);
extern Cheat D_800AA388[];
extern s32 gSaveCharacter;
extern s32 gFrameScale;
extern Player14A84 *gPlayerActor;
extern s32 gPadPressed;

/* Cheat entry: while gameplay runs, matches the pad presses against each cheat's button sequence and fires any cheat that was fully entered. */ void func_80014A84(Input14A84 *input) {
    Cheat *cheat;
    s32 matched;
    s32 *padSource;
    s32 pressed;

    if (gPlayerActor->state == updatePlayerControl) {
        input->timer -= gFrameScale;
        if (input->timer < 0) {
            if (input->pos != 0) {
                for (cheat = D_800AA388; cheat->codes != NULL; cheat++) {
                    if (cheat->active != 0 && cheat->codes[input->pos] == 0 && gSaveCharacter >= cheat->level) {
                        cheat->fn();
                        sendAudioCommand(12, 0x80);
                        sendAudioCommand(8, 0x12);
                    }
                }
            }
            input->timer = 50;
            input->pos = 0;
            for (cheat = D_800AA388; cheat->codes != NULL; cheat++) {
                cheat->active = 1;
            }
        } else {
            do { pressed = gPadPressed; } while (0);
            if (pressed != 0) {
            matched = 0;
            cheat = D_800AA388;
            if (cheat->codes != NULL) {
                padSource = &gPadPressed;
                do {
                if (cheat->active != 0) {
                    if (*padSource != cheat->codes[input->pos]) {
                        cheat->active = 0;
                    } else {
                        matched = 1;
                    }
                }
                    cheat++;
                } while (cheat->codes != NULL);
            }
            if (matched) {
                input->timer = 50;
                input->pos++;
            }
            }
        }
    }
}

