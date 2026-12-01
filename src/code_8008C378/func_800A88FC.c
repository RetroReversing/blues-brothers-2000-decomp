#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void osWritebackDCacheAll(void);
u64 osGetTime(void);
void rspStartTask(void *);
void osSpTaskStartGo(void *);
s32 osDpSetNextBuffer(void *, u64);
extern s32 D_800BC5D4;
extern s32 D_800BC5D8;

typedef struct {
    u32 type;
    u32 flags;
    u64 *ucode_boot;
    u32 ucode_boot_size;
    u64 *ucode;
    u32 ucode_size;
    u64 *ucode_data;
    u32 ucode_data_size;
    u64 *dram_stack;
    u32 dram_stack_size;
    u64 *output_buff;
    u64 *output_buff_size;
    u64 *data_ptr;
    u32 data_size;
    u64 *yield_data_ptr;
    u32 yield_data_size;
} OSTask_t_;

typedef struct OSScTask_s {
    struct OSScTask_s *next;
    u32 state;
    u32 flags;
    void *framebuffer;
    OSTask_t_ list;
    void *msgQ;
    void *msg;
    u64 startTime;
} OSScTask_;

/* Starts the RSP task if there is one, then sets the DP output buffer for the next task and records both as current. */ void func_800A88FC(void *scheduler, void *rspTaskArg, void *dpTaskArg) {
    OSScTask_ *rspTask = rspTaskArg;
    OSScTask_ *dpTask = dpTaskArg;

    if (rspTask) {
        if (rspTask->list.type == 2) {
            osWritebackDCacheAll();
        }
        rspTask->state &= ~(0x10 | 0x20);
        rspTask->startTime = osGetTime();
        rspStartTask(&rspTask->list);
        osSpTaskStartGo(&rspTask->list);
        *(OSScTask_ **)((u8 *)scheduler + 0x274) = rspTask;
        if (rspTask == dpTask) {
            *(OSScTask_ **)((u8 *)scheduler + 0x278) = dpTask;
        }
    }

    if (dpTask && (dpTask != rspTask)) {
        osDpSetNextBuffer(dpTask->list.output_buff, *dpTask->list.output_buff_size);
        D_800BC5D4 = 1;
        D_800BC5D8 = 0;
        *(OSScTask_ **)((u8 *)scheduler + 0x278) = dpTask;
    }
}


