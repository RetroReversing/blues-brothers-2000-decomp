#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u8 b[0x50]; } ViMode80;
typedef struct Sched70 {
    s16 x0;
    s16 x2;
    u8 q4[0x38];
    u8 q3C[0x38];
    u8 pad74[0x38];
    u8 qAC[0x38];
    u8 qE4[0x38];
    u8 q11C[0x3C];
    u8 th158[0x1B0];
    u8 th308[0x1B0];
    u8 th4B8[0x1B0];
    u8 padNext[0x1B0];
} Sched70;
void osCreateMesgQueue(void *, void *, s32);
void osCreateViManager(s32);
void osViSetMode(void *);
void osViBlack(s32);
void osViSetEvent(void *, s32, s32);
void osSetEventMesg(s32, void *, s32);
void osCreateThread(void *, s32, void *, void *, void *, s32);
void osStartThread(void *);
void systemEventThread(void *);
void runRspTaskLoop(void *);
void rspTaskLoop(void *);
extern ViMode80 viModeConfig[];
extern u8 D_8016E0A0[];
extern u8 D_8016F0A0[];
extern u8 D_801700A0[];

/* Sets up the game's OS state and starts its three threads, with the VI retrace, SP and DP event queues wired up. */
void func_80070C60(u8 *sys, u8 mode, s32 arg2) {
    u8 *viQueue;
    u8 *spQueue;
    u8 *dpQueue;
    u8 *thread;

    viQueue = sys + 0x74;
    *(s32 *)(sys + 0x678) = 1;
    *(s16 *)(sys + 0) = 1;
    *(s32 *)(sys + 0x66C) = 0;
    *(s32 *)(sys + 0x670) = 0;
    *(s32 *)(sys + 0x674) = 0;
    *(s32 *)(sys + 0x668) = 0;
    *(s16 *)(sys + 2) = 3;
    osCreateMesgQueue(viQueue, sys + 0x8C, 8);
    spQueue = sys + 0xAC;
    osCreateMesgQueue(spQueue, sys + 0xC4, 8);
    dpQueue = sys + 0xE4;
    osCreateMesgQueue(dpQueue, sys + 0xFC, 8);
    osCreateMesgQueue(sys + 0x3C, sys + 0x54, 8);
    osCreateMesgQueue(sys + 4, sys + 0x1C, 8);
    osCreateMesgQueue(sys + 0x11C, sys + 0x134, 8);
    osCreateViManager(0xFE);
    osViSetMode(&viModeConfig[mode]);
    osViBlack(1);
    osViSetEvent(viQueue, 0x29A, arg2 & 0xFF);
    osSetEventMesg(4, spQueue, 0x29B);
    osSetEventMesg(9, dpQueue, 0x29C);
    thread = sys + 0x158;
    osCreateThread(thread, 0x13, systemEventThread, sys, D_801700A0, 0x78);
    osStartThread(thread);
    thread = sys + 0x308;
    osCreateThread(thread, 0x12, runRspTaskLoop, sys, D_8016F0A0, 0x6E);
    osStartThread(thread);
    thread = sys + 0x4B8;
    osCreateThread(thread, 0x11, rspTaskLoop, sys, D_8016E0A0, 0x64);
    osStartThread(thread);
}
