#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK requestRspYield();                            /* extern */
M2C_UNK osRecvMesg(void *, void **, M2C_UNK);       /* extern */
M2C_UNK osSendMesg(void *, void **, M2C_UNK);       /* extern */
M2C_UNK osSpTaskStartGo(void *);                    /* extern */
s32 osSpTaskYielded(s32);                           /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
M2C_UNK rspStartTask(void *);                       /* extern */

/* Graphics thread loop: waits for an RSP task, starts it, handles yield requests, and replies to the sender. */ void runRspTaskLoop(void *gfx) {
    void *task;
    void *doneMsg;
    s32 yieldTask;
    s32 yieldState;
    void *resumeTask;
    void *yieldQueue;

    yieldQueue = gfx + 0xAC;
    doneMsg = NULL;
    task = NULL;
    for (;;) {
        osRecvMesg(gfx + 4, &task, 1);
        yieldState = 0;
        osWritebackDCacheAll();
        yieldTask = M2C_FIELD(gfx, s32 *, 0x66C);
        do { do { do { do { if (yieldTask != 0) {
            yieldState = 2;
            requestRspYield();
            osRecvMesg(gfx + 0xAC, &doneMsg, 1);
            if (osSpTaskYielded(yieldTask + 0x10) != 0) {
                yieldState = 1;
            }
        } } while (0); } while (0); } while (0); } while (0);
        M2C_FIELD(gfx, void **, 0x670) = task;
        rspStartTask(task + 0x10);
        osSpTaskStartGo(task + 0x10);
        osRecvMesg(yieldQueue, &doneMsg, 1);
        M2C_FIELD(gfx, void **, 0x670) = NULL;
        if (M2C_FIELD(gfx, s32 *, 0x674) != 0) {
            osSendMesg(gfx + 0x11C, &doneMsg, 1);
        }
        if (yieldState == 1) {
            resumeTask = yieldTask + 0x10;
            rspStartTask(resumeTask);
            osSpTaskStartGo(resumeTask);
        } else if (yieldState == 2) {
            osSendMesg(yieldQueue, &doneMsg, 1);
        }
        osSendMesg(M2C_FIELD(task, void **, 0x50), M2C_FIELD(task, void ***, 0x54), 1);
        continue;
        break;
    }
}
