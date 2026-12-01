#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct State {
    u8 pad0[0x6C];
    s32 f6C;
    s32 f70;
    u8 pad74[8];
    s32 f7C;
    u8 pad80[0x14];
    s32 f94;
} State;
void setTextColor(s32, s32, s32, s32);
void setTextLine(s32, s32);
s32 approachS32(s32, s32, s32);
void drawCenteredMessage(s32);
void updateCreditsWanderer(void);
extern State gCredits;

/* Runs one frame of the credits roll: fades the three credit lines in and out in turn, and returns 1 once all lines have been shown. */ s32 func_8007D1FC(void) {
    State *credits = &gCredits;
    s32 finished = 0;

    if (credits->f7C == 0) {
        credits->f6C = 0;
        credits->f70 = 0;
        credits->f94 = 1;
        credits->f7C = 1;
    }
    updateCreditsWanderer();
    setTextColor(0xC0, 0xC0, 0xC0, credits->f6C);
    setTextLine(0xA0, 0x78);
    switch (credits->f70) {
    case 0:
        drawCenteredMessage(0xAB);
        break;
    case 1:
        drawCenteredMessage(0xAC);
        break;
    case 2:
        drawCenteredMessage(0xAD);
        break;
    default:
        finished = 1;
        break;
    }
    if (credits->f94 != 0) {
        credits->f6C = approachS32(0xFF, credits->f6C, 2);
        if (credits->f6C == 0xFF) {
            credits->f94 ^= 1;
        }
    } else {
        credits->f6C = approachS32(0, credits->f6C, 2);
        if (credits->f6C == 0) {
            credits->f94 ^= 1;
            credits->f70++;
        }
    }
    return finished;
}

