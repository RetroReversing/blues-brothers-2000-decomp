#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 osCreateMesgQueue();
s32 osCreateThread();
s32 osCreateViManager();
s32 osSetEventMesg();
s32 osStartThread();
s32 osViBlack();
s32 osViSetEvent();
s32 osViSetMode();
extern char viModeConfig[];
extern s32 __scMain;
typedef struct { short field_0; unsigned char pad_2[30]; short field_20; unsigned char pad_22[574]; int field_260; int field_264; int field_268; int field_26C; int field_270; int field_274; int field_278; int field_27C; } __repair_record_arg0;

/* Initializes the scheduler at sched: sets up its message queues, the VI manager and video mode, the retrace events, and starts the scheduler thread running __scMain. */
void func_800A8190(void *sched, s32 stackTop, s32 priority, u8 videoMode, u8 retraceCount) {
    void *msgQueue;
    void *thread;

    msgQueue = sched + 0x40;
    ((__repair_record_arg0*)sched)->field_0 = 1;
    ((__repair_record_arg0*)sched)->field_274 = 0;
    ((__repair_record_arg0*)sched)->field_278 = 0;
    ((__repair_record_arg0*)sched)->field_260 = 0;
    ((__repair_record_arg0*)sched)->field_27C = 0;
    ((__repair_record_arg0*)sched)->field_264 = 0;
    ((__repair_record_arg0*)sched)->field_268 = 0;
    ((__repair_record_arg0*)sched)->field_26C = 0;
    ((__repair_record_arg0*)sched)->field_270 = 0;
    ((__repair_record_arg0*)sched)->field_20 = 4;
    osCreateMesgQueue(msgQueue, sched + 0x58, 8);
    osCreateMesgQueue(sched + 0x78, sched + 0x90, 8);
    osCreateViManager(0xFE);
    osViSetMode((videoMode * 0x50) + viModeConfig);
    osViBlack(1);
    osSetEventMesg(4, msgQueue, 0x29B);
    osSetEventMesg(9, msgQueue, 0x29C);
    osSetEventMesg(0xE, msgQueue, 0x29D);
    osViSetEvent(msgQueue, 0x29A, retraceCount);
    thread = sched + 0xB0;
    osCreateThread(thread, 4, &__scMain, sched, stackTop, priority);
    osStartThread(thread);
}
