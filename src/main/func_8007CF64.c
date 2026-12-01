#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
int abs(int);
typedef struct Obj2 {
    u8 pad[0xA0];
    void (*fn)(struct Obj2 *);
} Obj2;
typedef struct {
    u16 a;
    s8 b;
    s8 c;
} Pos2;
typedef struct {
    u8 pad[0xE0];
    s32 e0;
} Cam2;

void heapFreeBlock(s32);
void updatePadInputs(void);
void pollControllers(s32);
void memsetBytes(void *, s32, s32);
void updateFrameTiming(void);
extern s32 gFogColorR;
extern s32 gFogColorG;
extern s32 gFogColorB;
extern s16 gCreditsRestart;
extern s32 (*gCreditsSteps[])(void);
extern Cam2 *gPlayerActor;
extern s32 gPadPrevButtons;
extern s32 gPadStickX;
extern s32 gPadStickY;
extern s32 gTextShortLine;
extern s32 D_80107898;
extern Pos2 gPrevPadState;
extern u8 D_801704D8[3];
extern u8 gCredits[];
extern s32 D_8017055C;
extern s32 gAttractRequested;
extern Obj2 *wandererCloneActor;
extern Obj2 *gWandererActor;
extern s16 gWandererReset;
extern s16 gIdleTicks;

/* Runs one credits frame: resets when a restart is pending, otherwise checks for input changes; then runs the current credit step and returns whether a restart was requested. */ /* Runs one frame of the end credits: a pad input change restarts the credits, otherwise it runs the current credit step and returns whether input changed. */ s32 func_8007CF64(void) {
    s32 inputChanged;
    s32 d;
    u8 a, b, c;

    pollControllers(0xF);
    inputChanged = 0;
    updatePadInputs();
    if (gCreditsRestart != 0) {
        gIdleTicks = 0;
        gWandererActor = NULL;
        gCreditsRestart = 0;
        wandererCloneActor = NULL;
        gWandererReset = 1;
        memsetBytes(gCredits, 0, 0x108);
        if (gPlayerActor->e0 != 0) {
            heapFreeBlock(gPlayerActor->e0);
            gPlayerActor->e0 = 0;
        }
        a = gFogColorR;
        b = gFogColorG;
        c = gFogColorB;
gFogColorB = 0;
gFogColorG = 0;
gFogColorR = 0;
gTextShortLine = 0;
D_801704D8[0] = a;
D_801704D8[1] = b;
D_801704D8[2] = c;
    } else {
        if (gPrevPadState.a != gPadPrevButtons) {
            inputChanged = 1;
        }
        if (abs(gPrevPadState.b - gPadStickX) >= 21) {
            inputChanged++;
        }
        if (abs(gPrevPadState.c - gPadStickY) >= 21) {
            inputChanged++;
        }
    }
    gPrevPadState.a = gPadPrevButtons;
    gPrevPadState.b = gPadStickX;
    gPrevPadState.c = gPadStickY;
    if (gCreditsSteps[gIdleTicks] == NULL) {
        gIdleTicks = 1;
    }
    if (gCreditsSteps[gIdleTicks]() != 0) {
        D_8017055C = 0;
        gWandererReset = 1;
        gIdleTicks++;
    } else {
        gWandererReset = 0;
    }
    updateFrameTiming();
    if (inputChanged != 0) {
        gCreditsRestart = 1;
        gIdleTicks = 0;
        gAttractRequested = 0;
        D_80107898 = 1;
        gTextShortLine = 1;
        gFogColorR = D_801704D8[0];
        gFogColorG = D_801704D8[1];
        gFogColorB = D_801704D8[2];
        if (gWandererActor != NULL) {
            gWandererActor->fn(gWandererActor);
            gWandererActor = NULL;
        }
        if (wandererCloneActor != NULL) {
            wandererCloneActor->fn(wandererCloneActor);
            wandererCloneActor = NULL;
        }
    }
    return inputChanged;
}

