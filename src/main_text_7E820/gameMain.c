#include "common.h"

typedef struct { u8 pad0[0x20]; s32 x20; u8 pad24[8]; s32 x2C; u8 pad30[0x20]; } ViModeB;
typedef struct { u32 a; u32 b; } FbPair;
void debugPrintHook(char *, ...);
void debugPrintf(char *, ...);
void osCreateMesgQueue(void *, void *, s32);
void setupVideoMode(s32);
void osViBlack(s32);
void initGameThreads(void *, s32, s32);
void osViSetSpecialFeatures(s32);
void startAudioThread(void);
void initVideoClient(void *);
void initControllerSubsystem(void);
void initSoundThread(void);
void loadRscFileTable(void);
void initFrameSystems(void);
void buildFrameDisplayList(s32);
void setupTextRenderState(void);
void setFogColor(s32, s32, s32);
void queueSoundCommand(s32, s32);
void runGameFrame(void);
s32 updateCreditsSequence(void);
void clearLevelState(void);
void resetSceneAndSoundState(void);
extern char D_80009C04[];
extern char D_80009C10[];
extern char D_80009C28[];
extern char D_80009C34[];
extern char D_80009C40[];
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern s32 gRestartObjectPool;
extern s32 gFrameReady;
extern ViModeB viModeConfig[];
extern u8 gDmaMsgQueue[];
extern u8 D_80178150[];
extern u8 gAudioSched[];
extern s32 D_801771B8;
extern s32 D_801771BC;
extern s32 gAttractRequested;
extern FbPair gFramebuffers;
extern s32 osTvType;
extern u8 D_801858A0[];

/* Entry point after boot: sets up framebuffers and the VI mode, then runs the frame loop forever. */ void gameMain(void) {
    s32 viModeIndex;

    viModeIndex = (gScreenHeight == 0x1E0) << 3;
    debugPrintHook(D_80009C04, D_80009C10, D_80009C28, D_80009C34);
    gFramebuffers.a = 0x80200000;
    gFramebuffers.b = 0x80200000 + gScreenWidth * gScreenHeight * 2;
    osCreateMesgQueue(gDmaMsgQueue, D_80178150, 1);
    D_801771B8 = viModeConfig[viModeIndex].x20;
    D_801771BC = viModeConfig[viModeIndex].x2C;
    setupVideoMode(0);
    if (osTvType == 2) {
        viModeIndex = 0x1C;
    } else if (osTvType == 1) {
        viModeIndex = 0;
    } else {
        for (;;) {
            osViBlack(1);
        }
    }
    initGameThreads(gAudioSched, viModeIndex, 1);
    osViSetSpecialFeatures(2);
    osViSetSpecialFeatures(0x40);
    startAudioThread();
    initVideoClient(gAudioSched);
    initControllerSubsystem();
    initSoundThread();
    if ((u8 *)(0x80200000 - gScreenWidth * gScreenHeight * 2) < D_801858A0) {
        debugPrintf(D_80009C40);
    }
    loadRscFileTable();
    initFrameSystems();
    buildFrameDisplayList(0);
    setupTextRenderState();
    setFogColor(0, 0, 0);
    queueSoundCommand(6, 0);
    for (;;) {
        while (gFrameReady == 0) {
            if (gAttractRequested == 0) {
                runGameFrame();
            } else {
                updateCreditsSequence();
            }
        }
        gFrameReady = 0;
        clearLevelState();
        resetSceneAndSoundState();
        gRestartObjectPool = 0;
    }
}
