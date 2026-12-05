#include "common.h"

int abs(int);
typedef struct {
    u16 a;
    s8 b;
    s8 c;
} Pos2;
typedef struct {
    u8 pad[0x9C];
    void (*fn)(void);
} Obj3;
void updateStageSequence(void);
extern Obj3 *levelEndObj;
extern s32 D_800AE17C;
extern s32 gPadPrevButtons;
extern s32 gPadStickX;
extern s32 gPadStickY;
extern Pos2 gPrevPadState;
extern s32 gAttractRequested;
extern u16 gIdleTicks;
extern u16 gIdleStep;

/* Counts pad changes since last frame (buttons or stick moved past a dead zone of 21); with no input it advances the idle counter and requests attract mode after 30000 ticks, otherwise it resets the counter. Returns the change count. */ s32 updateIdleInput(void) {
    s32 changeCount;

    changeCount = 0;
    if (levelEndObj->fn != updateStageSequence) {
        return 0;
    }
    if (D_800AE17C != 0) {
        return 0;
    }
    if (gPrevPadState.a != gPadPrevButtons) {
        changeCount = 1;
    }
    if (abs(gPrevPadState.b - gPadStickX) >= 21) {
        changeCount++;
    }
    if (abs(gPrevPadState.c - gPadStickY) >= 21) {
        changeCount++;
    }
    gPrevPadState.a = gPadPrevButtons;
    gPrevPadState.b = gPadStickX;
    gPrevPadState.c = gPadStickY;
    if (changeCount == 0) {
        gIdleTicks += gIdleStep;
        if ((s16)gIdleTicks >= 30000) {
            gAttractRequested = 1;
        }
    } else {
        gIdleTicks = 0;
    }
    return changeCount;
}
